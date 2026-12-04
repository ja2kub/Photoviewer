"""Mapowanie brakujących symboli na definicje w innych modułach portu.

Moduły portu flattenowały nazwy klas różnie (PhotoBase: A::B -> A_B,
pozostałe: A::B -> A__B), więc ten sam symbol z oryginału ma w różnych
modułach inną nazwę. Dopasowujemy po zdemanglowanej bazie z pojedynczymi
podkreśleniami, a przy wielu kandydatach po sygnaturze (sufiks Itanium).
"""
import re


def mangle_suffix(name):
    if not (name.startswith('_Z') or name.startswith('__Z')):
        return None
    s = name[2:] if name.startswith('_Z') else name[3:]
    m = re.match(r'(\d+)', s)
    if not m:
        return None
    n = int(m.group(1))
    rest = s[m.end():]
    if len(rest) < n:
        return None
    return rest[n:]


def norm(base):
    return re.sub(r'_+', '_', base).strip('_')


def build_map(port_syms, demangle):
    mp = {}
    for sym in port_syms:
        base = demangle(sym).split('(')[0].strip()
        mp.setdefault(norm(base), []).append(sym)
    return mp


def resolve(sym, demangle, mp):
    base = demangle(sym).split('(')[0].strip()
    cands = list(mp.get(norm(base), []))
    suf = mangle_suffix(sym)
    # Wołanie przez deklarację variadic (...) mangluje się na "z", ale
    # prawdziwą implementacją w innym module jest zwykle wersja z typami.
    if suf == 'z' and len(cands) > 1:
        nonz = [c for c in cands if mangle_suffix(c) != 'z']
        if len(nonz) == 1:
            cands = nonz
    if len(cands) > 1:
        same = [c for c in cands if mangle_suffix(c) == suf]
        if same:
            cands = same
    return cands[0] if len(cands) == 1 else None
