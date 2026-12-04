import re
p = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq\types.h'
s = open(p,encoding='utf-8',errors='replace').read()
pat = re.compile(r'(\w+)\(\) \{\n\s*operator unsigned long long\(\) const \{ return 0; \}\n\} template <typename\.\.\. A> \1\(A\.\.\.\) \{\}')
s2, n = pat.subn(lambda m: '%s() {}\n    template <typename... A> %s(A...) {}\n    operator unsigned long long() const { return 0; }' % (m.group(1), m.group(1)), s)
open(p,'w',encoding='utf-8',newline='\n').write(s2)
print('fixed', n)
