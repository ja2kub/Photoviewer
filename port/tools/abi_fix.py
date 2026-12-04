"""Naprawy ABI wspólne dla wszystkich modułów portu (idempotentne).

1. GhidraRet: funkcje o nieznanej sygnaturze (`GhidraExtAny f(...)` w autoext.h) zwracały
   duży nietrywialny obiekt -> ukryty wskaźnik sret w pierwszym rejestrze/argumencie
   (przesuwał wszystkie prawdziwe argumenty wywołań WinAPI) i wynik zawsze 0.
   Teraz zwracają 8-bajtowy, trywialnie kopiowalny GhidraRet (RAX / EDX:EAX).
2. Prawdziwe implementacje operacji p-code Ghidry (CONCATxy, SUBxy, CARRY4, ...).
3. Poprawne makra CONCAT31/CONCAT22/CONCAT13 (było `(a & 0xffffff00) | b`, ma być `(a << 8) | b`).

Użycie: python abi_fix.py <katalog_modułu> [...]
"""
import os, re, sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
BLOCK = open(os.path.join(TOOLS, 'abi_ghidra_ret.h'), encoding='utf-8').read()

FIXED_MACROS = {
    'CONCAT31': '#define CONCAT31(a,b) ((((unsigned int)(intptr_t)(a)) << 8) | (unsigned char)(intptr_t)(b))',
    'CONCAT22': '#define CONCAT22(a,b) ((((unsigned int)(intptr_t)(a)) << 16) | (unsigned short)(intptr_t)(b))',
    'CONCAT13': '#define CONCAT13(a,b) ((((unsigned int)(intptr_t)(a)) << 24) | ((unsigned int)(intptr_t)(b) & 0xffffff))',
}
# operacje zdefiniowane w BLOCK (funkcje szablonowe)
OPS = ['CONCAT11', 'CONCAT12', 'CONCAT14', 'CONCAT15', 'CONCAT16', 'CONCAT17', 'CONCAT21', 'CONCAT24',
       'CONCAT26', 'SUB41', 'SEXT24', 'CARRY4', 'SBORROW4', 'POPCOUNT', 'ROUND', 'SQRT']
KEEP_EXTANY = {'ABS'}  # wynik używany w wyrażeniach, które nie kompilują się dla liczby


def fix_module(mod):
    cp = os.path.join(mod, 'compat.h')
    s = open(cp, encoding='utf-8', errors='replace').read()
    for name, line in FIXED_MACROS.items():
        s = re.sub(r'(?m)^#define %s\(a,b\) .*$' % name, line.replace('\\', '\\\\'), s)
    macros = set(re.findall(r'(?m)^#define (\w+)\(', s))
    if 'struct GhidraRet' not in s:
        m = re.search(r'(?m)^struct GhidraExtAny \{', s)
        if not m:
            raise SystemExit('%s: brak definicji GhidraExtAny' % cp)
        inc = re.compile(r'(?m)^#include "').search(s, m.end())
        block = BLOCK
        for op in OPS:
            if op in macros:  # makro w compat.h ma pierwszeństwo
                block = re.sub(r'(?m)^.*\b%s\b.*\n' % op, '', block)
        s = s[:inc.start()] + block + s[inc.start():]
    open(cp, 'w', encoding='utf-8', newline='\n').write(s)

    ap = os.path.join(mod, 'autoext.h')
    a = open(ap, encoding='utf-8', errors='replace').read()
    removed = 0
    for op in OPS:
        if op in macros: continue
        a, k = re.subn(r'(?m)^Ghidra(?:Ret|ExtAny) %s\(\.\.\.\);\n' % op, '', a)
        removed += k
    def rep(m):
        return m.group(0) if m.group(1) in KEEP_EXTANY else 'GhidraRet %s(...);' % m.group(1)
    a, n = re.subn(r'(?m)^GhidraExtAny ([A-Za-z_]\w*)\(\.\.\.\);', rep, a)
    open(ap, 'w', encoding='utf-8', newline='\n').write(a)
    conv = len(re.findall(r'(?m)^GhidraRet \w+\(\.\.\.\);', a))
    print('%s: GhidraRet decl %d, usunięte deklaracje op %d' % (os.path.basename(mod), conv, removed))


if __name__ == '__main__':
    for d in sys.argv[1:]:
        fix_module(os.path.abspath(d))
