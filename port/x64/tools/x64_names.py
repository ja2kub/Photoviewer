"""Sanityzacja nazw z backtickami Ghidry (tylko w kodzie, nie w komentarzach)."""
import os, re, sys, zlib

mod = os.path.abspath(sys.argv[1])
apply = '--apply' in sys.argv


def mangle(s):
    if len(s) > 60:
        return 'h%08x' % (zlib.crc32(s.encode('utf-8', 'ignore')) & 0xffffffff)
    s = re.sub(r'[^A-Za-z0-9]', '_', s)
    return re.sub(r'_+', '_', s).strip('_') or 'x'


CHARLIT = re.compile(r"'(?:\\.|[^'\\\n])'")
STR = re.compile(r'"(?:\\.|[^"\\\n])*"')


def fix_line(s):
    n = 0
    # literaly znakowe/napisowe moga zawierac backtick - nie sanityzujemy ich
    keep = []

    def stash(m):
        keep.append(m.group(0))
        return "\x01%d\x01" % (len(keep) - 1)

    s = CHARLIT.sub(stash, s)
    s = STR.sub(stash, s)
    def rep1(m):
        nonlocal n
        n += 1
        return 'Gh_' + mangle(m.group(1)) + '_l' + m.group(2) + '_' + mangle(m.group(3))
    s = re.sub(r"\x60([^\x60'\n]*)'::__l(\d+)::([A-Za-z_]\w*)", rep1, s)
    def rep2(m):
        nonlocal n
        n += 1
        return 'Gh_' + mangle(m.group(1))
    s = re.sub(r"\x60([^\x60'\n]*)'", rep2, s)
    for i, lit in enumerate(keep):
        s = s.replace("\x01%d\x01" % i, lit)
    return s, n


total = 0
for dp, _, fs in os.walk(os.path.join(mod, 'src')):
    for f in fs:
        if not f.endswith('.cpp'):
            continue
        p = os.path.join(dp, f)
        lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
        out = []
        for l in lines:
            st = l.lstrip()
            if st.startswith(('//', '/*', '*', '*/')) or '\x60' not in l:
                out.append(l)
                continue
            l2, k = fix_line(l)
            total += k
            out.append(l2)
        if apply:
            open(p, 'w', encoding='utf-8', newline='\n').write('\n'.join(out) + '\n')
print('%s: nazw Gh_ %d (zapis: %s)' % (os.path.basename(mod), total, 'tak' if apply else 'nie'))
