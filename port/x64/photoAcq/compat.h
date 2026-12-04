#ifndef X64_COMPAT_H
#define X64_COMPAT_H
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <type_traits>
#include <memory>
#include <math.h>

#define __ptr64
#define __cdecl
#define __stdcall
#define __thiscall
#define __fastcall
#define __unaligned
#define LOCK()
#define UNLOCK()

typedef unsigned int pointer32;
typedef unsigned long long pointer64;
typedef unsigned long long SIZE_T;
typedef unsigned long long ULONG_PTR;
typedef unsigned long long DWORD_PTR;
typedef long long LONG_PTR;
typedef long long SSIZE_T;
typedef unsigned long long __uint64;
typedef unsigned long long undefined5;
typedef unsigned long long undefined6;
typedef unsigned long long undefined7;
typedef unsigned int uint5;
typedef unsigned long long uint6;
typedef unsigned long long uint7;
typedef unsigned int undefined3;
typedef unsigned int uint3;
typedef long double float10;
typedef unsigned long long (*code)(...);

/* operatory p-code Ghidry, ktore nie sa wywolywane przez kod aplikacji */
inline void operator_delete__(...) {}
inline void operator_delete(...) {}
void *swi(int);
void halt_baddata();

struct GhidraVftableAny {
  struct Ptr { template <typename T> operator T*() const { return nullptr; } operator unsigned int() const { return 0; } };
  Ptr operator&() const { return {}; }
  template <typename T> GhidraVftableAny &operator=(T *) { return *this; }
  template <typename T> operator T*() const { return nullptr; }
};
extern GhidraVftableAny _vftable_;
struct GhidraAtlModule {
  unsigned long long pad_0x0, field_0x8, field_0x10, field_0x18;
  GhidraVftableAny vftable;
  void *m_pModule;
  unsigned long m_dwAtlBuildVer;
  unsigned long long field_0x20, field_0x28, field_0x30, field_0x38, field_0x40;
  GhidraAtlModule *operator->() const { static GhidraAtlModule x{}; return std::addressof(x); }
  template <typename T> GhidraAtlModule &operator=(const T &) { return *this; }
  GhidraAtlModule &operator=(const void *) { return *this; }
  operator unsigned long long() const { return 0; }
  template <typename T> operator T*() const { return nullptr; }
};
extern GhidraAtlModule _pAtlModule;
extern GhidraAtlModule g_AtlModule;
extern unsigned long long _tls_index;
inline unsigned long long GhidraSecurityCheck(unsigned long long x) { return x; }
inline void GhidraSecurityInit(void) {}
inline void GhidraReportGs(void) {}
inline void GhidraFastFail(void) {}
inline void GhidraInvalidParam(void) {}
inline void GhidraChkstk(void) {}
inline void GhidraSetNewHandler(void *h) { (void)h; }

template <typename T, typename = typename std::enable_if<!std::is_arithmetic<T>::value>::type>
inline bool GhidraStructEq(const T &, const T &) { return false; }

#include "types_base.h"

struct GhidraAnyPtr {
  template <typename T> GhidraAnyPtr &operator=(T *) { return *this; }
  GhidraAnyPtr &operator=(int) { return *this; }
  GhidraAnyPtr &operator=(unsigned int) { return *this; }
  template <typename T> GhidraAnyPtr operator[](const T &) const { return {}; }
  const void *p;
  GhidraAnyPtr(const void *q = 0) : p(q) {}
  GhidraAnyPtr operator*() const { return *this; }
  operator int() const { return 0; }
  operator unsigned int() const { return 0; }
  operator long() const { return 0; }
  operator unsigned long() const { return 0; }
  operator long long() const { return 0; }
  operator unsigned long long() const { return 0; }
  operator bool() const { return false; }
  template <typename T> operator T*() const { return nullptr; }
  template <typename T> GhidraAnyPtr operator+(const T &) const { return *this; }
  template <typename T> GhidraAnyPtr operator-(const T &) const { return *this; }
  template <typename T> unsigned long long operator|(const T &) const { return 0; }
  template <typename T> unsigned long long operator&(const T &) const { return 0; }
  template <typename T> GhidraAnyPtr &operator+=(const T &) { return *this; }
};
struct GhidraExtAny {
  template <typename T> operator T() const { return T(); }
  template <typename T> GhidraExtAny &operator=(const T &) { return *this; }
  GhidraExtAny &operator=(const GhidraExtAny &) { return *this; }
  template <typename T> GhidraExtAny operator+(const T &) const { return {}; }
  template <typename T> GhidraExtAny operator-(const T &) const { return {}; }
  template <typename T> GhidraExtAny operator*(const T &) const { return {}; }
  template <typename T> GhidraExtAny operator/(const T &) const { return {}; }
  template <typename T> GhidraExtAny operator|(const T &) const { return {}; }
  template <typename T> GhidraExtAny operator&(const T &) const { return {}; }
  template <typename T> GhidraExtAny operator^(const T &) const { return {}; }
  template <typename T> GhidraExtAny operator<<(const T &) const { return {}; }
  template <typename T> GhidraExtAny operator>>(const T &) const { return {}; }
  template <typename T> GhidraExtAny operator%(const T &) const { return {}; }
  template <typename T> GhidraExtAny &operator+=(const T &) { return *this; }
  template <typename T> GhidraExtAny &operator-=(const T &) { return *this; }
  template <typename T> GhidraExtAny &operator|=(const T &) { return *this; }
  template <typename T> GhidraExtAny &operator&=(const T &) { return *this; }
  template <typename T> bool operator==(const T &) const { return false; }
  template <typename T> bool operator!=(const T &) const { return false; }
  template <typename T> bool operator<(const T &) const { return false; }
  template <typename T> bool operator>(const T &) const { return false; }
  template <typename T> bool operator<=(const T &) const { return false; }
  template <typename T> bool operator>=(const T &) const { return false; }
  bool operator!() const { return true; }
  template <typename... A> GhidraExtAny operator()(A...) const { return {}; }
  GhidraAnyPtr operator&() const { return {}; }
  GhidraExtAny operator[](int) const { return {}; }
  GhidraExtAny operator*() const { return {}; }
  GhidraExtAny *operator->() const { static GhidraExtAny x{}; return std::addressof(x); }
  GhidraExtAny operator~() const { return {}; }
  GhidraExtAny operator-() const { return {}; }
  GhidraExtAny &operator++() { return *this; }
  GhidraExtAny &operator--() { return *this; }
  unsigned long long vftable;
  unsigned long long claim;
  unsigned char pad_0x0[8];
  unsigned long long field_0x8, field_0x10, field_0x18, field_0x20, field_0x28, field_0x30, field_0x38,
      field_0x40, field_0x48, field_0x50, field_0x58, field_0x60, field_0x68, field_0x70, field_0x78,
      field_0x80, field_0x88, field_0x90, field_0x98, field_0xa8, field_0xb0, field_0xb8, field_0xc8,
      field_0xd0, field_0x100, field_0x118, field_0x198, field_0x200, field_0x218, field_0x238,
      field_0x258, field_0x310, field_0x390, field_0x398, field_0x3b0, field_0x458, field_0x468, field_0x480;
  unsigned int Data1;
  unsigned short Data2, Data3;
  unsigned char Data4[8];
};

/* GhidraRet: wartosc zwracana przez funkcje o nieznanej sygnaturze; 8 B -> RAX. */
struct GhidraRet {
  unsigned long long v;
  template <typename T> static T ghidra_bits(unsigned long long x) {
    if constexpr (std::is_same<T, GhidraExtAny>::value) return GhidraExtAny{};
    else if constexpr (std::is_pointer<T>::value) return (T)(uintptr_t)x;
    else if constexpr (std::is_integral<T>::value || std::is_enum<T>::value) return (T)x;
    else if constexpr (std::is_floating_point<T>::value) { T r; memcpy(&r, &x, sizeof(T)); return r; }
    else if constexpr (std::is_trivially_copyable<T>::value && sizeof(T) <= 8 && std::is_default_constructible<T>::value) { T r; memset(&r, 0, sizeof(T)); memcpy(&r, &x, sizeof(T)); return r; }
    else if constexpr (std::is_constructible<T, uintptr_t>::value) return T((uintptr_t)x);
    else if constexpr (std::is_default_constructible<T>::value) return T();
    else return *(T *)nullptr;
  }
  template <typename T> operator T() const { return ghidra_bits<T>(v); }
  long long sv() const { return (long long)v; }
  template <typename T> static long long sx(const T &o) {
    if constexpr (std::is_pointer<T>::value) return (long long)(intptr_t)o;
    else if constexpr (std::is_integral<T>::value || std::is_enum<T>::value || std::is_floating_point<T>::value) return (long long)o;
    else if constexpr (std::is_same<T, GhidraRet>::value) return o.sv();
    else return 0;
  }
#define GHIDRA_RET_BIN(op) template <typename T> long long operator op(const T &o) const { return sv() op sx(o); }
  GHIDRA_RET_BIN(+) GHIDRA_RET_BIN(-) GHIDRA_RET_BIN(*) GHIDRA_RET_BIN(|) GHIDRA_RET_BIN(&) GHIDRA_RET_BIN(^)
  GHIDRA_RET_BIN(<<) GHIDRA_RET_BIN(>>)
  template <typename T> long long operator/(const T &o) const { long long d = sx(o); return d ? sv() / d : 0; }
  template <typename T> long long operator%(const T &o) const { long long d = sx(o); return d ? sv() % d : 0; }
#undef GHIDRA_RET_BIN
#define GHIDRA_RET_CMP(op) template <typename T> bool operator op(const T &o) const { return sv() op sx(o); }
  GHIDRA_RET_CMP(==) GHIDRA_RET_CMP(!=) GHIDRA_RET_CMP(<) GHIDRA_RET_CMP(>) GHIDRA_RET_CMP(<=) GHIDRA_RET_CMP(>=)
#undef GHIDRA_RET_CMP
  bool operator!() const { return v == 0; }
  long long operator-() const { return -sv(); }
  long long operator~() const { return ~sv(); }
  GhidraExtAny *operator->() const { static GhidraExtAny x{}; return &x; }
  GhidraExtAny &operator[](int) const { static GhidraExtAny x{}; return x; }
  GhidraExtAny operator*() const { return {}; }
  template <typename... A> GhidraExtAny operator()(A...) const { return {}; }
};
static_assert(sizeof(GhidraRet) == 8 && std::is_trivially_copyable<GhidraRet>::value, "GhidraRet ABI");

template <typename T> static inline unsigned long long ghidra_u64(const T &x) {
  if constexpr (std::is_pointer<T>::value) return (unsigned long long)(uintptr_t)x;
  else if constexpr (std::is_integral<T>::value || std::is_enum<T>::value) return (unsigned long long)x;
  else if constexpr (std::is_floating_point<T>::value) return (unsigned long long)(long long)x;
  else if constexpr (std::is_same<T, GhidraRet>::value) return x.v;
  else if constexpr (std::is_trivially_copyable<T>::value && sizeof(T) <= 8) { unsigned long long r = 0; memcpy(&r, &x, sizeof(T)); return r; }
  else return 0;
}
template <typename T> static inline double ghidra_f64(const T &x) {
  if constexpr (std::is_floating_point<T>::value) return (double)x;
  else if constexpr (std::is_integral<T>::value || std::is_enum<T>::value) return (double)x;
  else return 0.0;
}
#define GHIDRA_MASK(n) ((n) >= 8 ? ~0ULL : ((1ULL << ((n) * 8)) - 1))
#define GHIDRA_CONCAT(x, y) \
  template <typename A, typename B> static inline unsigned long long CONCAT##x##y(const A &a, const B &b) { \
    return ((ghidra_u64(a) & GHIDRA_MASK(x)) << ((y) * 8)) | (ghidra_u64(b) & GHIDRA_MASK(y)); }
GHIDRA_CONCAT(1,1) GHIDRA_CONCAT(1,2) GHIDRA_CONCAT(1,4) GHIDRA_CONCAT(1,5) GHIDRA_CONCAT(1,6) GHIDRA_CONCAT(1,7)
GHIDRA_CONCAT(2,1) GHIDRA_CONCAT(2,4) GHIDRA_CONCAT(2,6)
#undef GHIDRA_CONCAT
template <typename A> static inline unsigned char SUB41(const A &a, int c) { return (unsigned char)(ghidra_u64(a) >> (c * 8)); }
template <typename A> static inline int SEXT24(const A &a) { return (int)(short)ghidra_u64(a); }
template <typename A> static inline double ROUND(const A &a) { return rint(ghidra_f64(a)); }
template <typename A> static inline double SQRT(const A &a) { return sqrt(ghidra_f64(a)); }
template <typename A> static inline int POPCOUNT(const A &a) { unsigned long long x = ghidra_u64(a); int n = 0; while (x) { n += (int)(x & 1); x >>= 1; } return n; }

struct GhidraFieldRef {
  void *base; int off; int size;
  GhidraFieldRef(void *b, int o, int s) : base(b), off(o), size(s) {}
  template <typename T> operator T() const { T v{}; size_t n = sizeof(T) < (size_t)size ? sizeof(T) : (size_t)size; memcpy(&v, (char *)base + off, n); return v; }
  template <typename T> GhidraFieldRef &operator=(const T &v) { size_t n = sizeof(T) < (size_t)size ? sizeof(T) : (size_t)size; memcpy((char *)base + off, &v, n); return *this; }
  GhidraFieldRef &operator=(const GhidraFieldRef &v) { size_t n = (size_t)size; memcpy((char *)base + off, (char *)v.base + v.off, n); return *this; }
  operator unsigned long long() const { unsigned long long v = 0; size_t n = sizeof(v) < (size_t)size ? sizeof(v) : (size_t)size; memcpy(&v, (char *)base + off, n); return v; }
  GhidraExtAny operator*() const { return {}; }
  void *operator&() const { return (char *)base + off; }
  template <typename T> unsigned long long operator*(const T &v) const { return (unsigned long long)(*this) * ghidra_u64(v); }
  template <typename T> unsigned long long operator+(const T &v) const { return (unsigned long long)(*this) + ghidra_u64(v); }
  template <typename T> unsigned long long operator-(const T &v) const { return (unsigned long long)(*this) - ghidra_u64(v); }
  template <typename T> unsigned long long operator|(const T &v) const { return (unsigned long long)(*this) | ghidra_u64(v); }
  template <typename T> unsigned long long operator&(const T &v) const { return (unsigned long long)(*this) & ghidra_u64(v); }
  template <typename T> unsigned long long operator^(const T &v) const { return (unsigned long long)(*this) ^ ghidra_u64(v); }
  template <typename T> unsigned long long operator<<(const T &v) const { return (unsigned long long)(*this) << ghidra_u64(v); }
  template <typename T> unsigned long long operator>>(const T &v) const { return (unsigned long long)(*this) >> ghidra_u64(v); }
  template <typename T> bool operator==(const T &v) const { return (unsigned long long)(*this) == ghidra_u64(v); }
  template <typename T> bool operator!=(const T &v) const { return (unsigned long long)(*this) != ghidra_u64(v); }
  template <typename T> bool operator<(const T &v) const { return (unsigned long long)(*this) < ghidra_u64(v); }
  template <typename T> bool operator>(const T &v) const { return (unsigned long long)(*this) > ghidra_u64(v); }
};
inline GhidraFieldRef GhidraSub(void *b, int o, int s) { return GhidraFieldRef(b, o, s); }

/* przypisanie wartosci skalarnej do pola-tablicy (artefakt dekompilacji) */
template <typename T> inline void GhidraArrFill(void *dst, const T &v, int n) {
  unsigned long long x = ghidra_u64(v);
  if (x == 0) { memset(dst, 0, (size_t)n); return; }
  unsigned char *p = (unsigned char *)dst;
  for (int i = 0; i < n; i++) p[i] = (unsigned char)(x >> (8 * (i % 8)));
}

template <typename T> inline unsigned long long GhidraToULL(const T &v) { return ghidra_u64(v); }
inline unsigned long long GhidraToULL(const GhidraRet &v) { return v.v; }

template <typename T, typename = typename std::enable_if<!std::is_arithmetic<T>::value>::type>
inline bool operator==(const T &a, const T &b) { return GhidraStructEq(a, b); }
template <typename T, typename = typename std::enable_if<!std::is_arithmetic<T>::value>::type>
inline bool operator!=(const T &a, const T &b) { return !GhidraStructEq(a, b); }

/* operatory mieszane: skalar z lewej, GhidraExtAny z prawej (artefakty dekompilacji) */
template <typename T> GhidraExtAny operator*(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator/(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator<<(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator>>(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator+(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator-(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator|(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator&(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator^(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator%(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> bool operator<(const T &l, const GhidraExtAny &) { return false; }
template <typename T> bool operator>(const T &l, const GhidraExtAny &) { return false; }
template <typename T> bool operator==(const T &l, const GhidraExtAny &) { return false; }
template <typename T> bool operator!=(const T &l, const GhidraExtAny &) { return false; }
template <typename T> bool operator<=(const T &l, const GhidraExtAny &) { return false; }
template <typename T> bool operator>=(const T &l, const GhidraExtAny &) { return false; }

/* kasta skalar -> struktura (Ghidra czesto rzutuje liczby na struktury) */
template <typename T, typename V> inline T GhidraCast(const V &v) {
  T r{};
  size_t n = sizeof(v) < sizeof(T) ? sizeof(v) : sizeof(T);
  memcpy(&r, std::addressof(v), n);
  return r;
}
inline GhidraRet DeferWindowPos__(...) { return GhidraRet{0}; }
inline double ceil(...) { return 0.0; }
inline double floor(...) { return 0.0; }

struct GhidraBytes16 { unsigned char b[16]; };
inline GhidraBytes16 GhidraArrShl64(const unsigned char *a) { GhidraBytes16 r{}; memcpy(r.b + 8, a, 8); return r; }
template <size_t N> inline void GhidraArrAssign(unsigned char (&d)[N], const unsigned char (&s)[N]) { memcpy(d, s, N); }
template <size_t N, typename T> inline void GhidraArrAssign(unsigned char (&d)[N], const T &s) { size_t n = sizeof(T) < N ? sizeof(T) : N; memset(d, 0, N); memcpy(d, std::addressof(s), n); }

#include "autoext.h"
#include "protos.h"
#include "autotypes.h"
extern uintptr_t __security_cookie;
extern uintptr_t __security_cookie_complement;
#endif
