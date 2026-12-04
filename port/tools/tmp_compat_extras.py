import os
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
p = os.path.join(PORT, 'compat.h')
c = open(p, encoding='utf-8').read()
if 'struct GhidraExtAny' not in c:
    block = r'''
typedef long double float10;
inline void *GhidraSetNewHandler(void *h) { (void)h; return 0; }
#define __security_check_cookie(x) ((unsigned long long)(x))
#define __security_init_cookie() ((void)0)
#define __report_gsfailure(...) ((void)0)
#define __fastfail(...) ((void)0)
#define _invalid_parameter_noinfo_noreturn() ((void)0)
#define __chkstk() ((void)0)
#include <string.h>
struct GhidraAnyPtr { template <typename T> operator T*() const { return nullptr; } };
struct GhidraExtAny {
  template <typename T> operator T() const { return T(); }
  template <typename T> GhidraExtAny& operator=(const T&) { return *this; }
  GhidraExtAny& operator=(const GhidraExtAny&) { return *this; }
  template <typename T> GhidraExtAny operator+(const T&) const { return {}; }
  template <typename T> GhidraExtAny operator-(const T&) const { return {}; }
  template <typename T> GhidraExtAny operator*(const T&) const { return {}; }
  template <typename T> GhidraExtAny operator/(const T&) const { return {}; }
  template <typename T> GhidraExtAny operator|(const T&) const { return {}; }
  template <typename T> GhidraExtAny operator&(const T&) const { return {}; }
  template <typename T> GhidraExtAny operator^(const T&) const { return {}; }
  template <typename T> GhidraExtAny operator<<(const T&) const { return {}; }
  template <typename T> GhidraExtAny operator>>(const T&) const { return {}; }
  template <typename T> GhidraExtAny& operator+=(const T&) { return *this; }
  template <typename T> GhidraExtAny& operator-=(const T&) { return *this; }
  template <typename T> GhidraExtAny& operator|=(const T&) { return *this; }
  template <typename T> GhidraExtAny& operator&=(const T&) { return *this; }
  template <typename T> bool operator==(const T&) const { return false; }
  template <typename T> bool operator!=(const T&) const { return false; }
  template <typename T> bool operator<(const T&) const { return false; }
  template <typename T> bool operator>(const T&) const { return false; }
  GhidraAnyPtr operator&() const { return {}; }
  GhidraExtAny operator[](int) const { return {}; }
  GhidraExtAny operator*() const { return {}; }
};
struct GhidraFieldRef {
  void *base; int off; int size;
  GhidraFieldRef(void *b, int o, int s) : base(b), off(o), size(s) {}
  template <typename T> operator T() const { T v{}; size_t n = sizeof(T) < (size_t)size ? sizeof(T) : (size_t)size; memcpy(&v, (char *)base + off, n); return v; }
  template <typename T> GhidraFieldRef &operator=(const T &v) { size_t n = sizeof(T) < (size_t)size ? sizeof(T) : (size_t)size; memcpy((char *)base + off, &v, n); return *this; }
};
inline GhidraFieldRef GhidraSub(void *b, int o, int s) { return GhidraFieldRef(b, o, s); }
'''
    c = c.replace('#include "types.h"', block + '\n#include "types.h"')
    open(p, 'w', encoding='utf-8', newline='\n').write(c)
    print('compat extras added')
else:
    print('already')
