
p = r'C:/Users/User/Documents/windowsphotoviewerdecompile/port/tools/build_pv.py'
s = open(p, encoding='utf-8').read()
old = """base_map = collect_real_defs()
print('real definition bases', len(base_map))"""
new = """base_map = collect_real_defs()
print('real definition bases', len(base_map))

def suffix_target(base):
    cands = []
    for db, syms in base_map.items():
        if db == base: continue
        if db.endswith('__' + base) or db.endswith('_' + base):
            cands.extend(syms)
    return cands[0] if len(cands) == 1 else None"""
if old not in s: raise SystemExit('anchor missing')
s = s.replace(old, new, 1)
old2 = """        if target is None:
            cands = [c for c in base_map.get(base, []) if c != n]
            if len(cands) == 1:
                target = cands[0]"""
new2 = """        if target is None:
            cands = [c for c in base_map.get(base, []) if c != n]
            if len(cands) == 1:
                target = cands[0]
        if target is None:
            target = suffix_target(base)"""
if old2 not in s: raise SystemExit('anchor2 missing')
s = s.replace(old2, new2, 1)
open(p,'w',encoding='utf-8').write(s)
print('patched')
