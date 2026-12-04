import re, sys, collections
ERR = r'%s\logs\acq_errs.txt' % r'C:\Users\User\Documents\windowsphotoviewerdecompile\port'
pat = sys.argv[1] if len(sys.argv)>1 else 'void value not ignored'
n = int(sys.argv[2]) if len(sys.argv)>2 else 12
lines = [l.rstrip('\n') for l in open(ERR, encoding='utf-8', errors='replace')]
sel = [l for l in lines if pat.lower() in l.lower()]
print('total', len(sel))
seen = collections.Counter()
for l in sel:
    m = re.match(r'(.+?):(\d+):(\d+): error: (.*)', l)
    if not m: print(l); continue
    fn, ln = m.group(1), int(m.group(2))
    try: src = open(fn, encoding='utf-8', errors='replace').read().splitlines()[ln-1].strip()
    except Exception: src = '<?>'
    key = re.sub(r'\b\d+\b','N', m.group(4))
    if seen[key] < n:
        seen[key] += 1
        print('%-55s| %s' % (m.group(4)[:55], src[:150]))