import os, re
p = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq\globals.h'
s = open(p,encoding='utf-8',errors='replace').read()
lines = s.splitlines()
# find endif context
for i,l in enumerate(lines):
    if l.strip() == '#endif':
        print('endif at', i+1, 'prev:', lines[max(0,i-3):i])
# remove stray extern if it landed wrongly
lines = [l for l in lines if l.strip() != 'extern unsigned long _tls_index;']
if lines[0].startswith('#ifndef'):
    lines.insert(2, 'extern unsigned long _tls_index;')
# close guard if not closed
opens = sum(1 for l in lines if re.match(r'#if', l))
closes = sum(1 for l in lines if l.strip().startswith('#endif'))
print('if', opens, 'endif', closes)
if opens > closes:
    for _ in range(opens-closes):
        lines.append('#endif')
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
print('fixed globals.h guard')
