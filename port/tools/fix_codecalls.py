"""Poprawia wywołania pośrednie typu (*(code *)X)(...) -> ((code)X)(...).

W wyjściu Ghidry "code" to typ funkcyjny, więc (*(code *)X)(...) oznacza
"wywołaj funkcję pod adresem X". W porcie "code" jest zdefiniowane jako
wskaźnik do funkcji, przez co ta sama konstrukcja robi dodatkowe
odczytanie wskaźnika spod adresu X (skok do przypadkowych bajtów kodu).
Podwójna gwiazdka (**(code **)X) zostaje bez zmian - tam odczyt jest celowy.

Użycie: python fix_codecalls.py <katalog_modułu> [--apply]
"""
import os, sys

PREFIX = '(*(code *)'


def skip_literal(s, i):
    """Zwraca indeks po literale/komentarzu zaczynającym się na i, albo i."""
    c = s[i]
    if c in '"\'':
        q = c
        i += 1
        while i < len(s):
            if s[i] == '\\':
                i += 2
                continue
            if s[i] == q:
                return i + 1
            i += 1
        return i
    if s.startswith('//', i):
        j = s.find('\n', i)
        return len(s) if j < 0 else j
    if s.startswith('/*', i):
        j = s.find('*/', i)
        return len(s) if j < 0 else j + 2
    return i


def match_paren(s, i):
    depth = 0
    while i < len(s):
        n = skip_literal(s, i)
        if n != i:
            i = n
            continue
        if s[i] == '(':
            depth += 1
        elif s[i] == ')':
            depth -= 1
            if depth == 0:
                return i
        i += 1
    return -1


def fix_text(s):
    out = []
    pos = 0
    changed = skipped = 0
    while True:
        i = s.find(PREFIX, pos)
        if i < 0:
            out.append(s[pos:])
            break
        # cofamy się do '(' otwierającego całe wyrażenie - to jest i
        j = match_paren(s, i)
        if j < 0:
            out.append(s[pos:i + len(PREFIX)])
            pos = i + len(PREFIX)
            continue
        if j + 1 >= len(s) or s[j + 1] != '(':
            out.append(s[pos:j + 1])
            pos = j + 1
            skipped += 1
            continue
        inner = s[i + len(PREFIX):j]
        out.append(s[pos:i])
        out.append('((code)' + inner + ')')
        pos = j + 1
        changed += 1
    return ''.join(out), changed, skipped


def main():
    mod = os.path.abspath(sys.argv[1])
    apply = '--apply' in sys.argv
    total = skip = 0
    files = []
    for dp, _, fs in os.walk(os.path.join(mod, 'src')):
        for f in fs:
            if f.endswith('.cpp'):
                files.append(os.path.join(dp, f))
    for fn in files:
        s = open(fn, encoding='utf-8', errors='replace').read()
        new, ch, sk = fix_text(s)
        total += ch
        skip += sk
        if ch and apply:
            open(fn, 'w', encoding='utf-8', newline='\n').write(new)
    print('%s: wywołań poprawionych %d, pominiętych %d (zapis: %s)' % (
        os.path.basename(mod), total, skip, 'tak' if apply else 'nie'))


if __name__ == '__main__':
    main()
