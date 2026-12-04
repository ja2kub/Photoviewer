// Tymczasowy obiekt COM dla IEngine/IEngineTest.
//
// Do czasu odtworzenia native Engine + AdaptToComObject: fabryka klasy
// (EngineFactory::CreateInstance -> EngineCom::CreateInstance) zwraca ten
// obiekt, żeby klient COM dostał poprawne S_OK i mógł bezpiecznie robić
// QueryInterface/AddRef/Release. Wszystkie metody IEngine poza IUnknown
// zwracają E_NOTIMPL (oryginalne implementacje są w ImagingEngine__EngineCom.cpp,
// na razie pod #if 0).
//
// Układ obiektu (x64):
//   +0  vptr IEngine
//   +8  vptr IEngineTest
//   +16 licznik referencji
#include "../compat.h"

#define ENG_S_OK           ((long)0)
#define ENG_E_NOTIMPL      ((long)0x80004001)
#define ENG_E_NOINTERFACE  ((long)0x80004002)
#define ENG_E_POINTER      ((long)0x80004003)
#define ENG_E_OUTOFMEMORY  ((long)0x8007000E)

struct EngSkeleton {
  void **vtEngine;
  void **vtTest;
  long ref;
};

static bool eng_guid_eq(const _GUID *a, const _GUID *b)
{
  const unsigned char *x = (const unsigned char *)a;
  const unsigned char *y = (const unsigned char *)b;
  for (int i = 0; i < 16; i++) {
    if (x[i] != y[i]) return false;
  }
  return true;
}

static inline EngSkeleton *eng_base(void *iface) { return (EngSkeleton *)iface; }
static inline EngSkeleton *eng_base_test(void *iface) { return (EngSkeleton *)((char *)iface - 8); }

static long __stdcall eng_qi_impl(EngSkeleton *o, _GUID *riid, void **ppv)
{
  if (ppv == (void **)0x0) return ENG_E_POINTER;
  if (eng_guid_eq(riid, &__GUID_00000000_0000_0000_c000_000000000046) ||
      eng_guid_eq(riid, &__GUID_e87d4e9c_769e_4790_9bbb_9e4eda5f8f40)) {
    *ppv = o;
    __atomic_add_fetch(&o->ref, 1, __ATOMIC_SEQ_CST);
    return ENG_S_OK;
  }
  /* IID_IEngineTest (ef0af0f9-...) - w oryginale interfejs pod adjustorem +4 (x86),
     u nas pod +8 (drugi wskaźnik vtable). */
  if (eng_guid_eq(riid, &__GUID_ef0af0f9_7434_4362_8c6e_1e8cc7e986de)) {
    *ppv = (char *)o + 8;
    __atomic_add_fetch(&o->ref, 1, __ATOMIC_SEQ_CST);
    return ENG_S_OK;
  }
  *ppv = (void *)0x0;
  return ENG_E_NOINTERFACE;
}

static long __stdcall eng_qi(void *self, _GUID *riid, void **ppv) { return eng_qi_impl(eng_base(self), riid, ppv); }
static long __stdcall eng_test_qi(void *self, _GUID *riid, void **ppv) { return eng_qi_impl(eng_base_test(self), riid, ppv); }

static ulong __stdcall eng_addref(void *self) { return (ulong)__atomic_add_fetch(&eng_base(self)->ref, 1, __ATOMIC_SEQ_CST); }
static ulong __stdcall eng_test_addref(void *self) { return (ulong)__atomic_add_fetch(&eng_base_test(self)->ref, 1, __ATOMIC_SEQ_CST); }

static ulong __stdcall eng_release_impl(EngSkeleton *o)
{
  long n = __atomic_sub_fetch(&o->ref, 1, __ATOMIC_SEQ_CST);
  if (n == 0) {
    free(o);
  }
  return (ulong)n;
}
static ulong __stdcall eng_release(void *self) { return eng_release_impl(eng_base(self)); }
static ulong __stdcall eng_test_release(void *self) { return eng_release_impl(eng_base_test(self)); }

static long __stdcall eng_notimpl(void *self, ...)
{
  (void)self;
  return ENG_E_NOTIMPL;
}

static void *eng_dtor(void *self, unsigned int param_1)
{
  EngSkeleton *o = eng_base(self);
  if ((param_1 & 1) != 0) {
    free(o);
  }
  return o;
}

static void *g_eng_vt_engine[21];
static void *g_eng_vt_test[18];
static int g_eng_vt_ready = 0;

static void eng_vt_init(void)
{
  if (g_eng_vt_ready) return;
  for (int i = 0; i < 21; i++) g_eng_vt_engine[i] = (void *)&eng_notimpl;
  for (int i = 0; i < 18; i++) g_eng_vt_test[i] = (void *)&eng_notimpl;
  g_eng_vt_engine[0] = (void *)&eng_qi;
  g_eng_vt_engine[1] = (void *)&eng_addref;
  g_eng_vt_engine[2] = (void *)&eng_release;
  g_eng_vt_engine[20] = (void *)&eng_dtor;
  g_eng_vt_test[0] = (void *)&eng_test_qi;
  g_eng_vt_test[1] = (void *)&eng_test_addref;
  g_eng_vt_test[2] = (void *)&eng_test_release;
  g_eng_vt_ready = 1;
}

extern "C" long EngineComSkeleton_Create(void **ppv)
{
  if (ppv == (void **)0x0) return ENG_E_POINTER;
  eng_vt_init();
  EngSkeleton *o = (EngSkeleton *)calloc(1, sizeof(EngSkeleton));
  if (o == (EngSkeleton *)0x0) return ENG_E_OUTOFMEMORY;
  o->vtEngine = g_eng_vt_engine;
  o->vtTest = g_eng_vt_test;
  o->ref = 1;
  *ppv = o;
  return ENG_S_OK;
}
