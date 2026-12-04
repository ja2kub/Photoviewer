"""Zamienia nazwy operatorow C++ na bezpieczne identyfikatory.

Po splaszczeniu kwalifikatorow dekompilacja zawiera nazwy typu
`X__operator[]`/`X::operator=`, ktore nie sa poprawnymi
identyfikatorami (albo - jak `X__operator=` - parsuja sie jako przypisanie).

Uzycie: python x64_ops.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = '--apply' in sys.argv

OPS = [
    ('<<=', 'lshift_assign'), ('>>=', 'rshift_assign'), ('->*', 'arrow_star'),
    ('<=>', 'spaceship'), ('[]', 'index'), ('()', 'call'), ('->', 'arrow'),
    ('==', 'eq'), ('!=', 'ne'), ('<=', 'le'), ('>=', 'ge'), ('&&', 'land'),
    ('||', 'lor'), ('++', 'inc'), ('--', 'dec'), ('<<', 'lshift'), ('>>', 'rshift'),
    ('+=', 'plus_assign'), ('-=', 'minus_assign'), ('*=', 'mul_assign'),
    ('/=', 'div_assign'), ('%=', 'mod_assign'), ('^=', 'xor_assign'),
    ('&=', 'and_assign'), ('|=', 'or_assign'),
    ('=', 'assign'), ('+', 'plus'), ('-', 'minus'), ('*', 'mul'), ('/', 'div'),
    ('%', 'mod'), ('^', 'xor'), ('&', 'bitand'), ('|', 'bitor'), ('~', 'compl'),
    ('!', 'lnot'), ('<', 'lt'), ('>', 'gt'), (',', 'comma'),
    ('new[]', 'new_array'), ('delete[]', 'delete_array'),
    ('new', 'new'), ('delete', 'delete'),
]
_word = dict(OPS)
_alts = '|'.join(re.escape(k) for k, _ in OPS)
# class qualifier + operator spelling
QUAL = re.compile(r'([A-Za-z_]\w*)(\s*::\s*|__)operator\s*(' + _alts + r')(?![A-Za-z0-9_])')
BARE = re.compile(r'\boperator\s*(' + _alts + r')(?![A-Za-z0-9_])')


def fix(s):
    n = [0]

    def rep(m):
        n[0] += 1
        return m.group(1) + '__operator_' + _word[m.group(3)]

    s = QUAL.sub(rep, s)

    def rep2(m):
        n[0] += 1
        return 'operator_' + _word[m.group(1)]

    s = BARE.sub(rep2, s)
    return s, n[0]


targets = []
for dp, _, fs in os.walk(os.path.join(mod, 'src')):
    targets += [os.path.join(dp, f) for f in fs if f.endswith('.cpp')]
for extra in ('protos.h', 'autoext.h'):
    p = os.path.join(mod, extra)
    if os.path.exists(p):
        targets.append(p)

total = 0
for p in targets:
    s = open(p, encoding='utf-8', errors='replace').read()
    s2, k = fix(s)
    total += k
    if k and apply:
        open(p, 'w', encoding='utf-8', newline='\n').write(s2)
print('%s: nazw operatorow %d (zapis: %s)' % (os.path.basename(mod), total, 'tak' if apply else 'nie'))
