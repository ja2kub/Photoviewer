
p = r'C:/Users/User/Documents/windowsphotoviewerdecompile/port/tools/build_pv.py'
s = open(p, encoding='utf-8').read()
old = """def suffix_target(base):
    cands = []
    for db, syms in base_map.items():
        if db == base: continue
        if db.endswith('__' + base) or db.endswith('_' + base):
            cands.extend(syms)
    return cands[0] if len(cands) == 1 else None"""
new = """def suffix_target(base):
    cands = []
    for db, syms in base_map.items():
        if db == base: continue
        if db.endswith('__' + base) or db.endswith('_' + base):
            cands.extend(syms)
    return cands[0] if len(cands) == 1 else None

def strict_target(base):
    if '__' not in base:
        return None
    head, M = base.rsplit('__', 1)
    core = [t for t in head.split('_') if t][-1]
    heads = {head, head.replace('__', '_')}
    cands = []
    for db, syms in base_map.items():
        if db == base: continue
        if not (db.endswith('_' + M) or db.endswith('__' + M)): continue
        ok = False
        for h in heads:
            if db.endswith('_' + h + '_' + M) or db.endswith('__' + h + '_' + M) or db == h + '_' + M:
                ok = True
        if not ok and core and (db.endswith('_' + core + '_' + M) or db.endswith('__' + core + '_' + M)):
            ok = True
        if ok: cands.extend(syms)
    cands = sorted(set(cands))
    return cands[0] if len(cands) == 1 else None"""
if old not in s: raise SystemExit('anchor')
s = s.replace(old, new, 1)
old2 = """        if target is None:
            target = suffix_target(base)"""
new2 = """        if target is None:
            target = suffix_target(base)
        if target is None:
            target = strict_target(base)"""
if old2 not in s: raise SystemExit('anchor2')
s = s.replace(old2, new2, 1)
open(p,'w',encoding='utf-8').write(s)
print('patched')
