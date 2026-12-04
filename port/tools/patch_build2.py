
p = r'C:/Users/User/Documents/windowsphotoviewerdecompile/port/tools/build_pv.py'
s = open(p, encoding='utf-8').read()
s = s.replace("""LIBDIRS = [os.path.normpath(os.path.join(BIN,'..','lib')),
           os.path.normpath(os.path.join(BIN,'..','x86_64-w64-mingw32','lib'))]""",
"""_libgcc = subprocess.run([os.path.join(BIN,'g++.exe'),'-print-libgcc-file-name'], capture_output=True, text=True).stdout.strip()
LIBDIRS = [os.path.normpath(os.path.join(BIN,'..','lib')),
           os.path.normpath(os.path.join(BIN,'..','x86_64-w64-mingw32','lib')),
           os.path.dirname(_libgcc)]""")
s = s.replace("""def lib_path(l):
    nm = 'lib' + l[2:] + '.a'
    for d in LIBDIRS:
        p = os.path.join(d, nm)
        if os.path.exists(p): return p
    return None""",
"""def lib_path(l):
    for d in LIBDIRS:
        for nm in ('lib' + l[2:] + '.a', 'lib' + l[2:] + '.dll.a'):
            p = os.path.join(d, nm)
            if os.path.exists(p): return p
    return None""")
s = s.replace("extra_libs = ['-lstdc++','-lmingw32','-lmsvcrt','-lgcc','-lmingwex']",
              "extra_libs = ['-lstdc++','-lmingw32','-lmsvcrt','-lgcc','-lgcc_eh','-lmingwex']")
open(p, 'w', encoding='utf-8').write(s)
print('patched')
