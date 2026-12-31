#!/usr/bin/env python3
"""Release text: the titles of the pull requests merged since the previous release.

    release_notes.py v4.451.00   -> Markdown list on stdout

Needs the full history and the tags. A stable release skips the betas, so its list starts at the last
stable one. Internal types (docs, ci, chore, ...) are left out.
"""
import re
import subprocess
import sys

import release_channel

MERGE = re.compile(r"Merge pull request #(\d+) from ")
SQUASH = re.compile(r"(.*) \(#(\d+)\)")
TYPE = re.compile(r"(\w+)(?:\(([^)]*)\))?(!)?: (.*)")
BREAKING = "Breaking changes"
GROUPS = {"feat": "New", "fix": "Fixed", "perf": "Faster and smaller"}
INTERNAL = {"docs", "ci", "chore", "refactor", "test", "build", "style", "revert"}
OTHER = "Other changes"


def git(*args):
    return subprocess.run(["git", *args], check=True, stdout=subprocess.PIPE).stdout.decode("utf-8")


def previous(tag, tags):
    mine = release_channel.numbers(tag)
    stable = not release_channel.is_prerelease(tag)
    older = [(n, t) for t in tags for n in [release_channel.numbers(t)]
             if n and n[0] == mine[0] and n < mine and not (stable and release_channel.is_prerelease(t))]
    return max(older)[1] if older else None


def pull_request(message):
    """(number, title), or None for a commit without a pull request."""
    subject, _, body = message.strip().partition("\n")
    if m := MERGE.match(subject):
        return m[1], body.strip().partition("\n")[0] or subject
    if m := SQUASH.fullmatch(subject):
        return m[2], m[1]
    return None


def entry(title):
    """(section, text) of a title, section None when users don't need to see it."""
    kind, scope, breaking, text = m.groups() if (m := TYPE.fullmatch(title)) else (None, None, None, title)
    if kind not in GROUPS and kind not in INTERNAL:
        return OTHER, title
    if scope:
        scope = scope.replace("-", " ")
        text = f"**{scope[0].upper()}{scope[1:]}:** {text}"
    else:
        text = text[0].upper() + text[1:]
    return BREAKING if breaking else GROUPS.get(kind), text


def notes(messages):
    groups = {}
    for message in messages:
        if pr := pull_request(message):
            number, title = pr
            group, text = entry(title.strip())
            groups.setdefault(group, []).append(f"- {text} (#{number})")
    return "\n\n".join(f"## {g}\n\n" + "\n".join(groups[g]) for g in [BREAKING, *GROUPS.values(), OTHER] if g in groups)


def main():
    if len(sys.argv) != 2 or not release_channel.numbers(sys.argv[1]):
        sys.exit("usage: release_notes.py <tag>")
    tag = sys.argv[1]
    base = previous(tag, git("tag", "--merged", tag).split())
    print(f"{tag}: pull requests since {base or 'the first commit'}", file=sys.stderr)
    log = git("log", "--first-parent", "-z", "--format=%B", f"{base}..{tag}" if base else tag)
    sys.stdout.buffer.write((notes(log.split("\0")) + "\n").encode("utf-8"))


if __name__ == "__main__":
    main()
