#!/usr/bin/env python3
"""Check that the language files only list keys of en-US.inc with a different value, without duplicates.

Every @IncludeLanguage line must follow an @IncludeLanguageBase line for en-US.inc, otherwise missing keys
show up as raw #Names#.
"""
import glob
import os
import re
import subprocess
import sys

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), '..', '..'))
LANG = os.path.join(ROOT, '@Resources', 'GlobalVar', 'Languages')
KV = re.compile(r'^([^=;\[\s][^=]*)=(.*)$')


def read(path):
    b = open(path, 'rb').read()
    if b[:2] == b'\xff\xfe':
        return b[2:].decode('utf-16-le')
    if b[:3] == b'\xef\xbb\xbf':
        return b[3:].decode('utf-8')
    return b.decode('utf-8')


def parse(path):
    d, dups = {}, []
    for line in read(path).splitlines():
        m = KV.match(line)
        if m:
            k = m.group(1).strip()
            if k in d:
                dups.append(k)
            d[k] = m.group(2)
    return d, dups


def main():
    problems = []
    en, en_dups = parse(os.path.join(LANG, 'en-US.inc'))
    problems += ['en-US.inc: duplicate key ' + k for k in en_dups]
    for f in sorted(glob.glob(os.path.join(LANG, '*.inc'))):
        name = os.path.basename(f)
        if name == 'en-US.inc':
            continue
        d, dups = parse(f)
        problems += ['%s: duplicate key %s' % (name, k) for k in dups]
        problems += ['%s: key not in en-US.inc: %s' % (name, k) for k in d if k not in en]
        same = [k for k, v in d.items() if en.get(k) == v]
        if same:
            problems.append('%s: %d values equal en-US (drop them): %s' % (name, len(same), ', '.join(same[:5])))
    files = subprocess.check_output(['git', 'ls-files', '-z'], cwd=ROOT).decode('utf-8').split('\0')
    sites = 0
    for f in files:
        if not f.lower().endswith(('.ini', '.inc')):
            continue
        p = os.path.join(ROOT, f)
        if not os.path.exists(p):
            continue
        prev = ''
        for i, line in enumerate(read(p).splitlines(), 1):
            if line.startswith('@IncludeLanguage=') and '[#Language[#LanguageNum]]' in line:
                sites += 1
                if not prev.startswith('@IncludeLanguageBase=') or not prev.lower().endswith('languages\\en-us.inc'):
                    problems.append('%s:%d: @IncludeLanguage without @IncludeLanguageBase before it' % (f, i))
            prev = line
    for p in problems:
        print('FAIL', p)
    print('%d locale files, %d include sites, %d problem(s)' % (len(glob.glob(os.path.join(LANG, '*.inc'))) - 1, sites, len(problems)))
    return 1 if problems else 0


if __name__ == '__main__':
    sys.exit(main())
