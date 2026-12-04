// ImagingEngine64 runtime initialization:
// - DllMain + ordered static initializers (ImagingEngine_InitStatics)
// - Real ATL IAtlStringMgr for Base::String::GetBaseStringManager()
// - Real heap allocators for BasePrivate::New / BasePrivate::Delete
// - PhotoBase OS::IsVistaOrGreater() -> true
// - Reconstructed _ATL_WNDCLASSINFOW for WindowForCreateDevice (D3D9 hidden window)
// - Bypass SxS IsolationAware ActCtx wrapper so IsolationAware* calls real Win32 APIs directly

#include "../types.h"
#include <stdlib.h>

extern "C" {
  void *calloc(size_t, size_t);
  void *realloc(void *, size_t);
  void free(void *);
}

// ---------------------------------------------------------------------------
// Real ATL IAtlStringMgr for Base::String::GetBaseStringManager() (PhotoBase)
// ---------------------------------------------------------------------------
struct IeCStringData {
  void *pStringMgr;
  int nDataLength;
  int nAllocLength;
  long nRefs;
  unsigned short nul[2];
};

struct IeAtlStringMgr {
  void **vftable;
};

static IeAtlStringMgr s_ie_str_mgr;
static IeCStringData s_ie_nil_str_data = { &s_ie_str_mgr, 0, 0, 2, {0, 0} };

static void *ie_strmgr_alloc(void *self, int nChars, int nCharSize) {
  if (nChars < 0) nChars = 0;
  if (nCharSize <= 0) nCharSize = 2;
  size_t total = 0x18 + (size_t)(nChars + 1) * (size_t)nCharSize;
  IeCStringData *d = (IeCStringData *)calloc(1, total);
  if (!d) return nullptr;
  d->pStringMgr = self;
  d->nDataLength = 0;
  d->nAllocLength = nChars;
  d->nRefs = 1;
  return d;
}

static void ie_strmgr_free(void *self, void *pData) {
  (void)self;
  if (pData == &s_ie_nil_str_data) {
    s_ie_nil_str_data.nRefs = 2;
    return;
  }
  if (pData) free(pData);
}

static void *ie_strmgr_realloc(void *self, void *pData, int nChars, int nCharSize) {
  if (nChars < 0) nChars = 0;
  if (nCharSize <= 0) nCharSize = 2;
  if (!pData || pData == &s_ie_nil_str_data)
    return ie_strmgr_alloc(self, nChars, nCharSize);
  size_t total = 0x18 + (size_t)(nChars + 1) * (size_t)nCharSize;
  IeCStringData *d = (IeCStringData *)realloc(pData, total);
  if (!d) return nullptr;
  d->nAllocLength = nChars;
  return d;
}

static void *ie_strmgr_nil(void *self) {
  (void)self;
  s_ie_nil_str_data.nRefs = 2;
  s_ie_nil_str_data.nDataLength = 0;
  s_ie_nil_str_data.nul[0] = 0;
  return &s_ie_nil_str_data;
}

static void *ie_strmgr_clone(void *self) {
  (void)self;
  return &s_ie_str_mgr;
}

static void *s_ie_str_mgr_vft[5] = {
  (void *)&ie_strmgr_alloc,
  (void *)&ie_strmgr_free,
  (void *)&ie_strmgr_realloc,
  (void *)&ie_strmgr_nil,
  (void *)&ie_strmgr_clone,
};

extern "C" void *ie_get_base_string_manager(...) asm("_Z34Base__String__GetBaseStringManagerz");
extern "C" void *ie_get_base_string_manager(...) {
  s_ie_str_mgr.vftable = s_ie_str_mgr_vft;
  return &s_ie_str_mgr;
}

// ---------------------------------------------------------------------------
// Real heap allocation & OS helpers (PhotoBase imports)
// ---------------------------------------------------------------------------
extern "C" void *ie_baseprivate_new(size_t sz, ...) asm("_Z16BasePrivate__Newz");
extern "C" void *ie_baseprivate_new(size_t sz, ...) {
  return calloc(1, sz ? sz : 1);
}

extern "C" void ie_baseprivate_del(void *p, ...) asm("_Z19BasePrivate__Deletez");
extern "C" void ie_baseprivate_del(void *p, ...) {
  free(p);
}

extern "C" int ie_is_vista_or_greater(...) asm("_Z26Base__OS__IsVistaOrGreaterz");
extern "C" int ie_is_vista_or_greater(...) {
  return 1;
}

extern "C" void ie_base_throw(long hr, ...) asm("_Z11Base__Throwz");
extern "C" void ie_base_throw(long hr, ...) {
  throw hr;
}

extern "C" void ie_base_throw_last_error(...) asm("_Z20Base__ThrowLastErrorz");
extern "C" void ie_base_throw_last_error(...) {
  DWORD err = GetLastError();
  long hr = err ? (long)(0x80070000u | (err & 0xffffu)) : (long)0x80004005u;
  throw hr;
}

static void ie_swi_noop() {}
extern "C" void *ie_swi(int) asm("_Z3swii");
extern "C" void *ie_swi(int) {
  return (void *)&ie_swi_noop;
}

// ---------------------------------------------------------------------------
// Win32 / ATL window defaults & IsolationAware bypass
// ---------------------------------------------------------------------------
extern "C" LRESULT __stdcall DefWindowProcW(HWND, UINT, WPARAM, LPARAM);
extern "C" void *ie_defwndproc_exref asm("DefWindowProcW_exref") = (void *)&DefWindowProcW;
extern "C" void *ie_atl_wndproc asm("WindowProc") =
    (void *)&ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__WindowProc;
extern "C" tagRECT ie_atl_rcDefault asm("ATL__CWindow__rcDefault") = { (LONG)0x80000000, (LONG)0x80000000, 0, 0 };
extern "C" tagRECT ie_cwin_rcDefault asm("CWindow__rcDefault") = { (LONG)0x80000000, (LONG)0x80000000, 0, 0 };
extern "C" void *ie_peb asm("ProcessEnvironmentBlock") = nullptr;
extern "C" int ie_iso_sabn asm("IsolationAwarePrivateT_SAbnPgpgk") = 1;
extern "C" int ie_iso_sqbj asm("IsolationAwarePrivateT_SqbjaYRiRY") = 1;
Engine *Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton = nullptr;

// Provide a valid MSVC magic-static TLS epoch slot (INT_MAX) so all 55 reconstructed
// _mapEntries tables skip broken _Init_thread_header/uRam writes; non-mapEntries
// statics are initialized directly in ImagingEngine_InitStatics().
static int s_ie_tls_slot[4] = { 0, 0x7fffffff, 0, 0 };
static void *s_ie_tls_array[4] = { s_ie_tls_slot, s_ie_tls_slot, s_ie_tls_slot, s_ie_tls_slot };
extern "C" void *ie_tls_ptr asm("ThreadLocalStoragePointer") = s_ie_tls_array;
extern "C" unsigned long long ie_tls_index asm("_tls_index") = 0;

// ---------------------------------------------------------------------------
// Reconstructed _ATL_WNDCLASSINFOW for ImagingEngine::WindowForCreateDevice
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct IeAtlWndClassInfoW {
  tagWNDCLASSEXW m_wc;          // 0x00..0x4F (80 B)
  LPCWSTR m_lpszOrigName;       // 0x50
  WNDPROC pWndProc;             // 0x58
  LPCWSTR m_lpszCursorID;       // 0x60
  int m_bSystemCursor;          // 0x68
  ATOM m_atom;                  // 0x6C
  WCHAR m_szAutoName[0x45];     // 0x6E..0xF7
  unsigned char pad[8];         // -> 0x100
};
#pragma pack(pop)

extern "C" __attribute__((aligned(16))) IeAtlWndClassInfoW ie_wci_device asm("ie_wci_device") = {
  { 0x50, 0x0bu,
    (WNDPROC)&ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__StartWindowProc,
    0, 0, nullptr, nullptr, nullptr, (HBRUSH)(uintptr_t)6, nullptr, nullptr, nullptr },
  nullptr, nullptr, (LPCWSTR)(uintptr_t)0x7f00, 1, 0, {0}, {0}
};

// ---------------------------------------------------------------------------
// Ordered static initializers + DllMain
// ---------------------------------------------------------------------------
extern void ImagingEngine___dynamic_initializer_for__g_aBlendModeNameMap___1800010b0(void);
extern void ImagingEngine___dynamic_initializer_for__g_aBlendModeNameMap___180001120(void);
extern void ImagingEngine___dynamic_initializer_for__g_aBlendModeNameMap___180001190(void);
extern void ImagingEngine___dynamic_initializer_for__g_aBlendModeNameMap___180001200(void);

static int s_ie_initialized = 0;

static void ImagingEngine_InitStatics(HINSTANCE hinstDLL) {
  if (s_ie_initialized)
    return;
  s_ie_initialized = 1;

  {
    void *peb = nullptr;
    __asm__ volatile ("mov %%gs:0x60, %0" : "=r"(peb));
    ie_peb = peb;
  }

  // 1. Engine singleton critical section
  Gh_dynamic_initializer_forBase__RefCountBaseSingleton__ImagingEngine_Engine__s_csSingleton__();

  // 2. Blend mode name map (5 entries)
  ImagingEngine___dynamic_initializer_for__g_aBlendModeNameMap__();
  ImagingEngine___dynamic_initializer_for__g_aBlendModeNameMap___1800010b0();
  ImagingEngine___dynamic_initializer_for__g_aBlendModeNameMap___180001120();
  ImagingEngine___dynamic_initializer_for__g_aBlendModeNameMap___180001190();
  ImagingEngine___dynamic_initializer_for__g_aBlendModeNameMap___180001200();

  // 3. ATL base & window modules (override hardcoded 0x180000000 with real hinstDLL!)
  ATL___dynamic_initializer_for___AtlBaseModule__(&_AtlBaseModule);
  *(HINSTANCE *)((char *)&_AtlBaseModule + 8) = hinstDLL;
  *(HINSTANCE *)((char *)&_AtlBaseModule + 16) = hinstDLL;
  DAT_1801d8c78 = hinstDLL;
  DAT_1801d8c80 = hinstDLL;
  ATL___dynamic_initializer_for___AtlWinModule__();

  // 4. D3D9 Device statics & CWICWrapper
  Gh_dynamic_initializer_forImagingEngine__Device__s_criticalSection__();
  Gh_dynamic_initializer_forImagingEngine__Device__s_spIDirect3D9__();
  Gh_dynamic_initializer_forD3DXTex__CWICWrapper__m_Wrapper__();

  // 4b. Pre-initialize non-mapEntries magic-static constants (bypassed via INT_MAX TLS epoch)
  Gh_h76e22e09____l2__kMaxValueForChannel = 0xff;
  Gh_h9a0db8a4____l2__kMaxValueForChannel = 0xffff;
  Gh_h738a6d04____l2__kMaxValueForChannel = 1.0;
  Gh_h727fb07f____l10__kflCoefficient = 0.003921569f;
  Gh_hfd4a9dea____l10__kflCoefficient = 0.003921569f;
  DAT_1801d8f80 = 1;
  _kBigBufferSize = 0x101;
  DAT_1801d8fec = 0x100;
  _kBufferSize = 0x100;
  DAT_1801d8ffc = 1;

  // 5. Original DllMain (DLL_PROCESS_ATTACH = 1)
  Orig_DllMain((HMODULE)hinstDLL, 1);
}

extern "C" BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved) {
  (void)lpvReserved;
  if (fdwReason == 1) { // DLL_PROCESS_ATTACH
    ImagingEngine_InitStatics(hinstDLL);
  } else if (fdwReason == 0) { // DLL_PROCESS_DETACH
    if (s_ie_initialized) {
      Orig_DllMain((HMODULE)hinstDLL, 0);
      s_ie_initialized = 0;
    }
  }
  return 1;
}
