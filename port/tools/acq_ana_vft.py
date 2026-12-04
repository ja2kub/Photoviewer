import re, glob, collections, os
wc = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
c=collections.Counter(); ex={}
for fn in glob.glob(os.path.join(wc,'src','**','*.cpp'),recursive=True):
    s=open(fn,encoding='utf-8',errors='replace').read()
    for m in re.finditer(r'([A-Za-z_]\w*)::(_vftable_[\w]*)', s):
        c[m.group(2)]+=1; ex.setdefault(m.group(2), m.group(1))
for k,v in c.most_common(15): print(v,'|',k,'| e.g. class',ex[k])
print('--- globals with vftable')
g=open(os.path.join(wc,'globals.h'),encoding='utf-8',errors='replace').read()
for m in re.finditer(r'extern[^;]*vftable[^;]*;', g): print(m.group(0)[:130])
print('--- compat GhidraVftableAny?')
cp=open(os.path.join(wc,'compat.h'),encoding='utf-8',errors='replace').read()
print('GhidraVftableAny' in cp, 'GhidraAnyPtr' in cp)