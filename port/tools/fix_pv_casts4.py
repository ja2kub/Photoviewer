import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
# GhidraFieldRef numeric conversion
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
if 'operator unsigned long long() const' not in c:
    c=c.replace('  template <typename T> GhidraFieldRef &operator=(const T &v)', '  operator unsigned long long() const { unsigned long long v=0; size_t n=sizeof(v)<(size_t)size?sizeof(v):(size_t)size; memcpy(&v,(char*)base+off,n); return v; }\n  template <typename T> GhidraFieldRef &operator=(const T &v)')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
# known struct types
known=set()
for f in ('types.h','autotypes.h'):
    t=open(os.path.join(PORT,f),encoding='utf-8',errors='replace').read()
    known |= set(re.findall(r'typedef struct (\w+)', t))
    known |= set(re.findall(r'\bstruct (\w+) \{', t))
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s=re.sub(r'\*(\w+)\s*==\s*\(([A-Za-z_]\w*)\)0x0', r'\1 == 0', s)
    def rep(m):
        T=m.group(1)
        return (T+'()') if T in known else m.group(0)
    s=re.sub(r'\(([A-Za-z_]\w*)\)0x0', rep, s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('files',n)