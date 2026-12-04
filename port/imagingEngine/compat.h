#ifndef GHIDRA_COMPAT_H
#define GHIDRA_COMPAT_H
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
typedef unsigned char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned long ulong;
typedef unsigned char undefined1;
typedef unsigned short undefined2;
typedef unsigned int undefined4;
typedef unsigned long long undefined8;
typedef long long longlong;
typedef unsigned long long ulonglong;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned short wchar16;
typedef unsigned long long (*code)(...);
typedef uint32_t pointer32;
typedef unsigned long ULONG;
typedef unsigned long SIZE_T;
typedef int BOOL;
typedef long HRESULT;
void operator_delete__(void *, ...);
#ifndef __thiscall
#define __thiscall
#define __security_check_cookie(x) GhidraSecurityCheck((unsigned long long)(x))
#endif
#define __stdcall
#define __fastcall
#define __cdecl
#define LOCK()
#define UNLOCK()
#define CONCAT44(a,b) (((unsigned long long)(a)<<32)|(unsigned int)(b))
#define CONCAT31(a,b) ((((unsigned int)(intptr_t)(a)) << 8) | (unsigned char)(intptr_t)(b))
#define CONCAT22(a,b) ((((unsigned int)(intptr_t)(a)) << 16) | (unsigned short)(intptr_t)(b))
#define CONCAT13(a,b) ((((unsigned int)(intptr_t)(a)) << 24) | ((unsigned int)(intptr_t)(b) & 0xffffff))
#define SUB84(a,b) ((unsigned int)((unsigned long long)(a)>>((b)*8)))
#define SUB42(a,b) ((unsigned short)((unsigned int)(a)>>((b)*8)))
#define ZEXT48(a) ((unsigned long long)(unsigned int)(a))
#define ZEXT44(a) ((unsigned long long)(unsigned int)(a))
#define SEXT48(a) ((unsigned long long)(long long)(int)(a))
#define SEXT44(a) ((long long)(int)(a))
void *swi(int);
void halt_baddata();

typedef wchar_t unicode;
typedef wchar_t *BSTR;
typedef unsigned long LCID;
typedef unsigned int undefined3;
typedef unsigned int uint3;
typedef struct __type_info_node _type_info_node;
inline void operator_delete(...) {}
typedef struct PNG_Image { char _pad[0x40]; } PNG_Image;
typedef struct tagDISPPARAMS DISPPARAMS;
typedef struct _FILETIME FILETIME;
typedef long double float10;
inline unsigned long long GhidraSecurityCheck(unsigned long long x) { return x; }
inline void GhidraSecurityInit(void) {}
inline void GhidraReportGs(void) {}
inline void GhidraFastFail(void) {}
inline void GhidraInvalidParam(void) {}
inline void GhidraChkstk(void) {}
inline void *GhidraSetNewHandler(void *h) { (void)h; return 0; }
#include <string.h>
#include <math.h>
extern "C" unsigned long _tls_index;
inline int GhidraIsNan(double x) { return x != x; }
#include <type_traits>
#include <memory>
template <typename T, typename = typename std::enable_if<!std::is_arithmetic<T>::value>::type> inline bool GhidraStructEq(const T &, const T &) { return false; }
struct GhidraVftablePtr {
  template <typename T> unsigned long long operator*(const T &) const { return 0; }
  template <typename T> unsigned long long operator+(const T &) const { return 0; }
  template <typename T> unsigned long long operator-(const T &) const { return 0; }
  template <typename T> operator T*() const { return nullptr; }
  operator unsigned int() const { return 0; }
};
struct GhidraAtlModule {
  undefined8 pad_0x0; undefined8 field_0x8; undefined8 field_0x10; undefined8 field_0x18;
  GhidraAtlModule& operator=(const void *) { return *this; }
  operator unsigned long long() const { return 0; }
  template <typename T> operator T*() const { return nullptr; }
};
struct GhidraVftableAny {
  struct Ptr {
    template <typename T> unsigned long long operator*(const T &) const { return 0; }
    template <typename T> unsigned long long operator+(const T &) const { return 0; }
    template <typename T> unsigned long long operator-(const T &) const { return 0; } template <typename T> operator T*() const { return nullptr; } operator unsigned int() const { return 0; } };
  Ptr operator&() const { return {}; }
};
extern GhidraVftableAny _vftable_;
struct GhidraAnyPtr {
  template <typename T> GhidraAnyPtr &operator=(T *) { return *this; }
  GhidraAnyPtr &operator=(int) { return *this; }
  GhidraAnyPtr &operator=(unsigned int) { return *this; }
  template <typename T> GhidraAnyPtr operator[](const T&) const { return {}; }
  const void *p;
  GhidraAnyPtr(const void *q = 0) : p(q) {}
  GhidraAnyPtr operator*() const { return *this; }
  operator int() const { return 0; } template <typename T> operator T*() const { return nullptr; } };
struct GhidraExtAny;
struct GhidraVftableChain {
  GhidraExtAny *operator->() const;
  template <typename T> GhidraVftableChain &operator=(const T &) { return *this; }
  operator unsigned long long() const { return 0; }
};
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
  template <typename T> bool operator<=(const T&) const { return false; }
  template <typename T> bool operator>=(const T&) const { return false; }
  template <typename T> GhidraExtAny operator%(const T&) const { return {}; }
  template <typename... A> GhidraExtAny operator()(A...) const { return {}; }
  GhidraAnyPtr operator&() const { return {}; }
  GhidraExtAny &operator[](int) const { static GhidraExtAny x{}; return x; }
  GhidraExtAny operator*() const { return {}; }
  GhidraVftableChain vftable;
  undefined8 __o__purecall;
  undefined8 __o__purecall_0x4;
  undefined8 __o__purecall_0x8;
  undefined8 claim;
  undefined1 pad_0x0[8];
  undefined8 field_0x8;
  undefined8 field_0x10;
  undefined8 field_0x18;
  undefined8 field_0x258;
  undefined8 field_0x398;
  undefined4 Data1;
  undefined2 Data2;
  undefined2 Data3;
  undefined1 Data4[8];
  GhidraExtAny *operator->() const { static GhidraExtAny x{}; return &x; }
  undefined8 e_magic;
  undefined8 field_0x20;
  undefined8 field_0x4;
  undefined8 pad_0x20;
};
inline GhidraExtAny *GhidraVftableChain::operator->() const { static GhidraExtAny x{}; return &x; }
// GhidraRet: wartość zwracana przez funkcje o nieznanej sygnaturze.
// Trywialnie kopiowalna, 8 bajtów -> zwracana w RAX (x64) / EDX:EAX (x86),
// więc nie ma ukrytego wskaźnika sret i wynik nie jest gubiony (GhidraExtAny zwraca zawsze 0).
struct GhidraRet {
  unsigned long long v;
  template <typename T> static T ghidra_bits(unsigned long long x) {
    if constexpr (std::is_same<T, GhidraExtAny>::value) return GhidraExtAny{};
    else if constexpr (std::is_pointer<T>::value || std::is_member_pointer<T>::value) { if constexpr (std::is_pointer<T>::value) return (T)(uintptr_t)x; else return T(); }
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
// Prawdziwe implementacje operacji p-code Ghidry (wcześniej zaślepki zwracające 0).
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
template <typename A, typename B> static inline bool CARRY4(const A &a, const B &b) {
  unsigned int x = (unsigned int)ghidra_u64(a), y = (unsigned int)ghidra_u64(b); return (unsigned int)(x + y) < x; }
template <typename A, typename B> static inline bool SBORROW4(const A &a, const B &b) {
  int x = (int)ghidra_u64(a), y = (int)ghidra_u64(b); int r = (int)((unsigned)x - (unsigned)y);
  return ((x ^ y) & (x ^ r)) < 0; }
template <typename A> static inline int POPCOUNT(const A &a) { unsigned long long x = ghidra_u64(a); int n = 0; while (x) { n += (int)(x & 1); x >>= 1; } return n; }
template <typename A> static inline double ROUND(const A &a) { return rint(ghidra_f64(a)); }
template <typename A> static inline double SQRT(const A &a) { return sqrt(ghidra_f64(a)); }
#include "autotypes.h"
#include "types.h"
#include "globals.h"
#include "protos.h"
#include "ext.h"
#include "autoext.h"
template <typename T> GhidraExtAny operator*(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator/(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator<<(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator>>(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> bool operator<(const T &l, const GhidraExtAny &) { return false; }
template <typename T> bool operator>(const T &l, const GhidraExtAny &) { return false; }
template <typename T> bool operator==(const T &l, const GhidraExtAny &) { return false; }
template <typename T> bool operator!=(const T &l, const GhidraExtAny &) { return false; }
template <typename T> GhidraExtAny operator+(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator-(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator|(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator&(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator^(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator%(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> bool operator<=(const T &l, const GhidraExtAny &) { return false; }
template <typename T> bool operator>=(const T &l, const GhidraExtAny &) { return false; }
template <typename... A> inline GhidraExtAny GhidraAnyCall(A&&...) { return {}; }
template <size_t N, typename T> inline void GhidraArrSet(unsigned char (&d)[N], const T &v) { size_t n = sizeof(T) < N ? sizeof(T) : N; memset(d, 0, N); memcpy((void *)d, (const void *)&v, n); }
struct GhidraBytes16 { unsigned char b[16]; };
inline GhidraBytes16 GhidraArrShl64(const unsigned char *a) { GhidraBytes16 r{}; memcpy(r.b + 8, a, 8); return r; }
inline _GUID GhidraGUIDShl64(const unsigned char *a) { _GUID g{}; memcpy((char *)&g + 8, a, 8); return g; }
template <size_t N> inline void GhidraArrAssign(unsigned char (&d)[N], const unsigned char (&s)[N]) { memcpy(d, s, N); }
template <size_t N, typename T> inline void GhidraArrAssign(unsigned char (&d)[N], const T &s) { size_t n = sizeof(T) < N ? sizeof(T) : N; memset(d, 0, N); memcpy((void *)d, (const void *)&s, n); }
template <typename T, typename = typename std::enable_if<!std::is_arithmetic<T>::value>::type> inline bool operator==(const T &a, const T &b) { return GhidraStructEq(a,b); }
template <typename T, typename = typename std::enable_if<!std::is_arithmetic<T>::value>::type> inline bool operator!=(const T &a, const T &b) { return !GhidraStructEq(a,b); }
template <typename T> inline unsigned long long GhidraToULL(const T &v) { if constexpr (std::is_convertible<const T&, unsigned long long>::value) { return GhidraToULL(v); } else { return 0ULL; } }
struct GhidraFieldRef {
  void *base; int off; int size;
  GhidraFieldRef(void *b, int o, int s) : base(b), off(o), size(s) {}
  template <typename T> operator T() const { T v{}; size_t n = sizeof(T) < (size_t)size ? sizeof(T) : (size_t)size; memcpy(&v, (char *)base + off, n); return v; }

  template <typename T> unsigned long long operator*(const T &v) const { return (unsigned long long)(*this) * GhidraToULL(v); }
  template <typename T> unsigned long long operator+(const T &v) const { return (unsigned long long)(*this) + GhidraToULL(v); }
  template <typename T> unsigned long long operator-(const T &v) const { return (unsigned long long)(*this) - GhidraToULL(v); }
  template <typename T> unsigned long long operator|(const T &v) const { return (unsigned long long)(*this) | GhidraToULL(v); }
  template <typename T> unsigned long long operator&(const T &v) const { return (unsigned long long)(*this) & GhidraToULL(v); }
  template <typename T> unsigned long long operator^(const T &v) const { return (unsigned long long)(*this) ^ GhidraToULL(v); }
  template <typename T> unsigned long long operator<<(const T &v) const { return (unsigned long long)(*this) << GhidraToULL(v); }
  template <typename T> unsigned long long operator>>(const T &v) const { return (unsigned long long)(*this) >> GhidraToULL(v); }
  template <typename T> bool operator==(const T &v) const { return (unsigned long long)(*this) == GhidraToULL(v); }
  template <typename T> bool operator!=(const T &v) const { return (unsigned long long)(*this) != GhidraToULL(v); }
  template <typename T> bool operator<(const T &v) const { return (unsigned long long)(*this) < GhidraToULL(v); }
  template <typename T> bool operator>(const T &v) const { return (unsigned long long)(*this) > GhidraToULL(v); }
  GhidraExtAny operator*() const { return {}; }
  GhidraExtAny &operator[](int) const { static GhidraExtAny x{}; return x; }
  GhidraExtAny *operator->() const { static GhidraExtAny x{}; return &x; }
  operator unsigned long long() const { unsigned long long v=0; size_t n=sizeof(v)<(size_t)size?sizeof(v):(size_t)size; memcpy(&v,(char*)base+off,n); return v; }
  template <typename T> GhidraFieldRef &operator=(const T &v) { size_t n = sizeof(T) < (size_t)size ? sizeof(T) : (size_t)size; memcpy((char *)base + off, &v, n); return *this; }
};
inline GhidraFieldRef GhidraSub(void *b, int o, int s) { return GhidraFieldRef(b, o, s); }

#define __security_check_cookie(x) GhidraSecurityCheck((unsigned long long)(x))
#endif