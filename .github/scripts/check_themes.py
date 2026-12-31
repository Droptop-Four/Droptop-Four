#!/usr/bin/env python3
"""Check that themes 1-22 only list values that differ from ThemeBase.inc, without duplicates.

Every include of one of them must follow an include of ThemeBase.inc. Themes 23+ and 99.inc are complete files.
"""
import os
import re
import subprocess
import sys

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), '..', '..'))
TD = os.path.join(ROOT, '@Resources', 'Themes')
KV = re.compile(r'^([^=;\[\s][^=]*)=(.*)$')
SITE = re.compile(r'^@IncludeThemeDesign=.*Themes\\(#ThemeNum#|#SettingsMenuIndex#|\d+)\.inc$')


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
    base, dups = parse(os.path.join(TD, 'ThemeBase.inc'))
    problems += ['ThemeBase.inc: duplicate key ' + k for k in dups]
    for i in range(1, 23):
        path = os.path.join(TD, '%d.inc' % i)
        if not os.path.exists(path):  # themes 5-22 come from the Supporter package
            continue
        d, dups = parse(path)
        problems += ['%d.inc: duplicate key %s' % (i, k) for k in dups]
        same = [k for k, v in d.items() if base.get(k) == v]
        if same:
            problems.append('%d.inc: %d values equal ThemeBase.inc (drop them): %s' % (i, len(same), ', '.join(same[:5])))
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
            m = SITE.match(line)
            if m and m.group(1) not in ('99',):
                sites += 1
                if not prev.startswith('@IncludeThemeDesignBase=') or not prev.endswith('Themes\\ThemeBase.inc'):
                    problems.append('%s:%d: @IncludeThemeDesign without @IncludeThemeDesignBase before it' % (f, i))
            prev = line
    for p in problems:
        print('FAIL', p)
    print('%d base keys, %d include sites, %d problem(s)' % (len(base), sites, len(problems)))
    return 1 if problems else 0


if __name__ == '__main__':
    sys.exit(main())
