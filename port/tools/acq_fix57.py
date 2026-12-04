import re
for f in ('globals.cpp','globals.h'):
    p = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq\%s' % f
    s = open(p,encoding='utf-8',errors='replace').read()
    s2 = s.replace('PNG-Image', 'PNG_Image')
    s2 = re.sub(r'^([A-Za-z_]\w*)-([A-Za-z_]\w*)(\s+\w+;)', r'\1_\2\3', s2, flags=re.M)
    if s2 != s: open(p,'w',encoding='utf-8',newline='\n').write(s2); print('fixed', f)
