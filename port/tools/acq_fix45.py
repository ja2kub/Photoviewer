import os, re, glob, collections
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)

# --- dedupe known duplicate definitions in single files
p = os.path.join(PORT,'src','_global.cpp')
s = open(p,encoding='utf-8',errors='replace').read()
cnt = [0]
def rep(m):
    cnt[0] += 1
    return 'PVOID GetProcAddressAll(void)' if cnt[0] == 1 else 'PVOID GetProcAddressAll_dup%d(void)' % cnt[0]
s = re.sub(r'PVOID GetProcAddressAll\(void\)', rep, s)
open(p,'w',encoding='utf-8',newline='\n').write(s)
print('GetProcAddressAll occurrences', cnt[0])

p = os.path.join(PORT,'src','PhotoPickerClientCallbackProxy_AcquisitionWizard_.cpp')
s = open(p,encoding='utf-8',errors='replace').read()
cnt = [0]
def rep2(m):
    cnt[0] += 1
    return 'long PhotoPickerClientCallbackProxy__GetInterface' if cnt[0] == 1 else 'long PhotoPickerClientCallbackProxy__GetInterface_dup%d' % cnt[0]
s = re.sub(r'long PhotoPickerClientCallbackProxy__GetInterface', rep2, s)
open(p,'w',encoding='utf-8',newline='\n').write(s)
print('GetInterface occurrences', cnt[0])

# --- "did you mean" suggestion replacements
ERR = os.path.join(PORT,'..','logs','acq_errs.txt')
errs = open(ERR,encoding='utf-8',errors='replace').read().splitlines()
ed = collections.defaultdict(list)
for l in errs:
    m = re.match(r'^(.+?):(\d+):(\d+): error: (.*)$', l)
    if not m: continue
    msg = m.group(4)
    mm = re.search(r"'([A-Za-z_]\w*)' (?:was not declared in this scope|has not been declared); did you mean '([A-Za-z_]\w*)'", msg)
    if mm: ed[m.group(1)].append((int(m.group(2)), mm.group(1), mm.group(2)))
cntr = 0
for path, items in ed.items():
    if not os.path.exists(path): continue
    ls = open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln, A, B in sorted(set(items), reverse=True):
        if not (0 < ln <= len(ls)): continue
        ls[ln-1], k = re.subn(r'\b'+re.escape(A)+r'\b', B, ls[ln-1]); cntr += k
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('did-you-mean replaced', cntr)

# --- re-run array fixes with fresh log semantics
with open(ERR,encoding='utf-8',errors='replace') as f:
    errs = f.read().splitlines()
ed = collections.defaultdict(list)
for l in errs:
    m = re.match(r'^(.+?):(\d+):(\d+): error: (.*)$', l)
    if m: ed[m.group(1)].append((int(m.group(2)), m.group(4)))
cnt = collections.Counter()
for path, items in ed.items():
    if not os.path.exists(path): continue
    ls = open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln, msg in sorted(set(items), reverse=True):
        if not (0 < ln <= len(ls)): continue
        line = ls[ln-1]
        if 'incompatible types in assignment' in msg and '[' in msg:
            m = re.match(r'\s*(\w+)\s*=\s*(.+);', line)
            if m:
                ls[ln-1] = '  memcpy(&%s, &(%s), sizeof(%s));' % (m.group(1), m.group(2), m.group(1)); cnt['arrx'] += 1
        elif 'ISO C++ forbids casting to an array type' in msg:
            t2 = line.replace('(undefined1  [4])0x0', '0')
            t2 = re.sub(r'\(wchar_t\s+\[\d+\]\)\s*\(([^;]*)\)', r'\1', t2)
            ls[ln-1] = t2; cnt['arrc'] += 1
        elif 'invalid array assignment' in msg:
            m = re.match(r'\s*(\w+)\s*=\s*(\w+);', line)
            if m:
                ls[ln-1] = '  memcpy(&%s, &%s, sizeof(%s));' % (m.group(1), m.group(2), m.group(1)); cnt['arr'] += 1
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print(dict(cnt))
