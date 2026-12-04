import os
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
p = os.path.join(PORT,'compat.h')
s = open(p, encoding='utf-8').read()
if 'operator()' not in s:
    s = s.replace('  GhidraAnyPtr operator&() const { return {}; }', '  template <typename... A> GhidraExtAny operator()(A...) const { return {}; }\n  GhidraAnyPtr operator&() const { return {}; }')
    open(p,'w',encoding='utf-8',newline='\n').write(s)
    print('call operator added')
else:
    print('already')
