import os, re
p = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase\compat.h'
s = open(p, encoding='utf-8').read()
if 'struct GhidraExtAny' not in s:
    s = s.replace('#include "types.h"', '''struct GhidraExtAny {
  template <typename T> operator T() const { return T(); }
  template <typename T> GhidraExtAny& operator=(const T&) { return *this; }
  GhidraExtAny& operator=(const GhidraExtAny&) { return *this; }
};
#include "types.h"''')
    s = s.replace('#include "ext.h"', '#include "autotypes.h"\n#include "autoext.h"\n#include "ext.h"')
    open(p, 'w', encoding='utf-8', newline='\n').write(s)
    print('compat patched')
q = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\tools\autofix.py'
t = open(q, encoding='utf-8').read()
if 'line_cache' not in t:
    t = t.replace("    for fn in files:", "    line_cache = {}\n    for fn in files:")
    t = t.replace('''            m = re.search(r"'([A-Za-z_]\\w*)' was not declared in this scope", line)''',
                  '''            m = re.search(r"'([A-Za-z_]\\w*)' was not declared in this scope", line)''')
    # insert function/variable discrimination using the source line from the error
    t = t.replace("                if n not in KW: (funcs if (n + '(') in line else vars).add(n)",
                  "                if n in KW: continue\n                em = re.match(r'([^:]+):(\\d+):', line)\n                isfun = (n + '(') in line\n                if em:\n                    path, ln = em.group(1), int(em.group(2))\n                    key = (path, ln)\n                    if key not in line_cache:\n                        try: line_cache[key] = open(path, encoding='utf-8', errors='ignore').read().splitlines()[ln-1]\n                        except Exception: line_cache[key] = ''\n                    isfun = (n + '(') in line_cache[key]\n                (funcs if isfun else vars).add(n)")
    open(q, 'w', encoding='utf-8').write(t)
    print('autofix patched')