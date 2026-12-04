import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
if 'operator<(const T &l, const GhidraExtAny' not in c:
    block = 'template <typename T> bool operator<(const T &l, const GhidraExtAny &) { return false; }\ntemplate <typename T> bool operator>(const T &l, const GhidraExtAny &) { return false; }\ntemplate <typename T> bool operator==(const T &l, const GhidraExtAny &) { return false; }\ntemplate <typename T> bool operator!=(const T &l, const GhidraExtAny &) { return false; }\ntemplate <typename T> GhidraExtAny operator+(const T &l, const GhidraExtAny &) { return {}; }\ntemplate <typename T> GhidraExtAny operator-(const T &l, const GhidraExtAny &) { return {}; }\ntemplate <typename T> GhidraExtAny operator|(const T &l, const GhidraExtAny &) { return {}; }\ntemplate <typename T> GhidraExtAny operator&(const T &l, const GhidraExtAny &) { return {}; }\ntemplate <typename T> GhidraExtAny operator^(const T &l, const GhidraExtAny &) { return {}; }\n'
    c=c.replace('struct GhidraFieldRef {', block+'struct GhidraFieldRef {')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('ops added')