
import os, re, csv

PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
SRC = os.path.join(PORT, 'src')

protos = []
seen = set()

def clean_sig(block):
    # remove /* ... */ comments and // lines
    block = re.sub(r'/\*.*?\*/', ' ', block, flags=re.S)
    block = '\n'.join(l for l in block.splitlines() if not l.strip().startswith('//'))
    block = re.sub(r'\s+', ' ', block).strip()
    return block

for dp, _, fns in os.walk(SRC):
    for fn in sorted(fns):
        if not fn.endswith('.cpp'): continue
        txt = open(os.path.join(dp, fn), encoding='utf-8', errors='replace').read()
        # split at function headers
        parts = re.split(r'// =+\r?\n// .+?\r?\n// Address: \w+[^\r\n]*\r?\n// =+\r?\n', txt)
        for part in parts[1:]:
            idx = part.find('{')
            if idx < 0: continue
            sig = clean_sig(part[:idx])
            sig = re.sub(r'_func_\d+', 'void *', sig)
            # strip trailing warnings like "WARNING: ..." comments already removed
            m = re.search(r'([A-Za-z_][\w:<>~, ]*?)\s*\((.*)\)\s*$', sig)
            if not m: continue
            name = m.group(1).strip()
            # drop leading return type: take the last token/qualified name
            name = re.sub(r'^.*\s+', '', name) if ' ' in name and 'operator' not in name else name
            if not re.fullmatch(r'[A-Za-z_]\w*', name): continue
            if chr(96) in sig or chr(39) in sig: continue
            params = m.group(2).strip()
            full = sig
            key = re.sub(r'\s+', ' ', full)
            if key in seen: continue
            seen.add(key)
            protos.append(full + ';')

open(os.path.join(PORT, 'protos.h'), 'w', encoding='utf-8', newline='\n').write(
    '#ifndef PORT_PROTOS_H\n#define PORT_PROTOS_H\n' + '\n'.join(protos) + '\n#endif\n')
print('protos from sources:', len(protos))
print('\n'.join(protos[:6]))

