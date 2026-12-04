// PhotoViewer64 runtime initialization:
// - DllMain + ordered static initializers (PhotoViewer_InitStatics)
// - Reconstructed ATL _ATL_OBJMAP_ENTRY30 table (8 COM classes from original PE @ 0x1800ac050)
// - Reconstructed CComObjectCached<CComClassFactory> vftable + _ATL_INTMAP_ENTRY (IID_IClassFactory)
// - Reconstructed WTL::CAppModule vftable (Lock / Unlock synchronized with DAT_1800ae2ec)
// - Real heap allocator shims for BasePrivate__New / BasePrivate__Delete

#include "../types.h"
#include <stdlib.h>

extern "C" {
  void *calloc(size_t, size_t);
  void *realloc(void *, size_t);
  void free(void *);
}

// ---------------------------------------------------------------------------
// Real ATL IAtlStringMgr for Base::String::GetBaseStringManager() (PhotoBase)
// CStringData layout (0x18 bytes):
//   +0x00: IAtlStringMgr *pStringMgr
//   +0x08: int nDataLength
//   +0x0c: int nAllocLength
//   +0x10: long nRefs
//   +0x18: WCHAR data[]
// ---------------------------------------------------------------------------
struct PvCStringData {
  void *pStringMgr;
  int nDataLength;
  int nAllocLength;
  long nRefs;
  unsigned short nul[2];
};

struct PvAtlStringMgr {
  void **vftable;
};

static PvAtlStringMgr s_base_str_mgr;
static PvCStringData s_nil_str_data = { &s_base_str_mgr, 0, 0, 2, {0, 0} };

static void *pv_strmgr_alloc(void *self, int nChars, int nCharSize) {
  if (nChars < 0) nChars = 0;
  if (nCharSize <= 0) nCharSize = 2;
  size_t total = 0x18 + (size_t)(nChars + 1) * (size_t)nCharSize;
  PvCStringData *d = (PvCStringData *)calloc(1, total);
  if (!d) return nullptr;
  d->pStringMgr = self;
  d->nDataLength = 0;
  d->nAllocLength = nChars;
  d->nRefs = 1;
  return d;
}

static void pv_strmgr_free(void *self, void *pData) {
  (void)self;
  if (pData == &s_nil_str_data) {
    s_nil_str_data.nRefs = 2;
    return;
  }
  if (pData)
    free(pData);
}

static void *pv_strmgr_realloc(void *self, void *pData, int nChars, int nCharSize) {
  if (nChars < 0) nChars = 0;
  if (nCharSize <= 0) nCharSize = 2;
  if (!pData || pData == &s_nil_str_data)
    return pv_strmgr_alloc(self, nChars, nCharSize);
  size_t total = 0x18 + (size_t)(nChars + 1) * (size_t)nCharSize;
  PvCStringData *d = (PvCStringData *)realloc(pData, total);
  if (!d) return nullptr;
  d->nAllocLength = nChars;
  return d;
}

static void *pv_strmgr_nil(void *self) {
  (void)self;
  s_nil_str_data.nRefs = 2;
  s_nil_str_data.nDataLength = 0;
  s_nil_str_data.nul[0] = 0;
  return &s_nil_str_data;
}

static void *pv_strmgr_clone(void *self) {
  (void)self;
  return &s_base_str_mgr;
}

static void *s_base_str_mgr_vft[5] = {
  (void *)&pv_strmgr_alloc,
  (void *)&pv_strmgr_free,
  (void *)&pv_strmgr_realloc,
  (void *)&pv_strmgr_nil,
  (void *)&pv_strmgr_clone,
};

extern "C" void *pv_get_base_string_manager(...) asm("_Z34Base__String__GetBaseStringManagerz");
extern "C" void *pv_get_base_string_manager(...) {
  s_base_str_mgr.vftable = s_base_str_mgr_vft;
  return &s_base_str_mgr;
}

// ---------------------------------------------------------------------------
// Real heap allocation for BasePrivate::New / Delete (until PhotoBase64 import lib)
// ---------------------------------------------------------------------------
extern "C" void *pv_baseprivate_new(size_t sz, ...) asm("_Z16BasePrivate__Newz");
extern "C" void *pv_baseprivate_new(size_t sz, ...) {
  return calloc(1, sz ? sz : 1);
}

extern "C" void pv_baseprivate_del(void *p, ...) asm("_Z19BasePrivate__Deletez");
extern "C" void pv_baseprivate_del(void *p, ...) {
  free(p);
}

// Ghidra emits `pcVar = (code *)swi(3); (*pcVar)(); return;` after noreturn
// Base__ThrowLastError() calls. Returning a no-op function pointer instead of 0
// ensures an error path cleanly returns instead of jumping to RIP=0x0.
static unsigned long long pv_swi_noop(...) {
  return 0;
}
extern "C" void *pv_swi(int) asm("_Z3swii");
extern "C" void *pv_swi(int) {
  return (void *)&pv_swi_noop;
}

// ---------------------------------------------------------------------------
// Real EnterpriseDataGetStatus (EFSWRT.DLL) so non-WIP files unlock Email,
// Burn, Copy, and Make a Copy on the top CommandBar.
// ---------------------------------------------------------------------------
extern "C" long pv_enterprise_data_get_status(const wchar_t *path, int *status, ...)
    asm("_Z23EnterpriseDataGetStatusz");
extern "C" long pv_enterprise_data_get_status(const wchar_t *path, int *status, ...) {
  if (!status) return (long)0x80070057;
  *status = 1; // FileProtectionStatus::Unprotected
  typedef long (__stdcall *PFN_EnterpriseDataGetStatus)(const wchar_t *, int *);
  static PFN_EnterpriseDataGetStatus s_pfn = nullptr;
  static int s_resolved = 0;
  if (!s_resolved) {
    s_resolved = 1;
    HMODULE hMod = LoadLibraryW(L"efswrt.dll");
    if (hMod) {
      s_pfn = (PFN_EnterpriseDataGetStatus)GetProcAddress(hMod, "EnterpriseDataGetStatus");
    }
  }
  if (s_pfn && path) {
    int st = 0;
    long hr = s_pfn(path, &st);
    if (hr >= 0 && st != 0) {
      *status = st;
      return hr;
    }
  }
  return 0;
}

// ---------------------------------------------------------------------------
// Adequately sized buffers for GdipUtilPrivate caches (orig sizes > 128 B)
// ---------------------------------------------------------------------------
extern "C" __attribute__((aligned(16))) unsigned char pv_buf_g_FontCache[0x200] asm("g_FontCache") = {0};
extern "C" __attribute__((aligned(16))) unsigned char pv_buf_ae758[0x200] asm("DAT_1800ae758") = {0};

// ---------------------------------------------------------------------------
// Real Win32 / ATL window defaults (DefWindowProcW_exref, CWindow::rcDefault, PEB)
// ---------------------------------------------------------------------------
extern "C" LRESULT __stdcall DefWindowProcW(HWND, UINT, WPARAM, LPARAM);
extern "C" void *pv_defwndproc_exref asm("DefWindowProcW_exref") = (void *)&DefWindowProcW;
extern "C" void *pv_atl_wndproc asm("WindowProc") = (void *)&ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_47120384_256__WindowProc;
extern "C" void *pv_atl_wndproc2 asm("CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536__WindowProc") = (void *)&ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_47120384_256__WindowProc;
extern "C" tagRECT pv_atl_rcDefault asm("ATL__CWindow__rcDefault") = { (LONG)0x80000000, (LONG)0x80000000, 0, 0 };
extern "C" tagRECT pv_cwin_rcDefault asm("CWindow__rcDefault") = { (LONG)0x80000000, (LONG)0x80000000, 0, 0 };
extern "C" void *pv_peb asm("ProcessEnvironmentBlock") = nullptr;
// Provide a valid MSVC magic-static TLS epoch slot (INT_MAX) so ThreadLocalStoragePointer[_tls_index] never dereferences NULL
static int s_pv_tls_slot[4] = { 0, 0x7fffffff, 0, 0 };
static void *s_pv_tls_array[128];
extern "C" void *pv_tls_ptr asm("ThreadLocalStoragePointer") = s_pv_tls_array;
// Bypass broken decompiled SxS IsolationAware ActCtx wrapper so IsolationAware* calls real Win32 APIs directly
extern "C" int pv_iso_sabn asm("IsolationAwarePrivateT_SAbnPgpgk") = 1;
extern "C" int pv_iso_sqbj asm("IsolationAwarePrivateT_SqbjaYRiRY") = 1;
extern "C" HMODULE __stdcall pv_LoadLibraryW_win32(LPCWSTR) asm("LoadLibraryW");
extern "C" void *pv_commctrl_c[2] asm("Gh_CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY_l2_c") = { (void *)&pv_LoadLibraryW_win32, (void *)L"Comctl32.dll" };
extern "C" void *pv_commdlg_c[2]  asm("Gh_CommdlgIsolationAwarePrivatetRgCebPnQQeRff_pbZQYTQP_QYY_l2_c")  = { (void *)&pv_LoadLibraryW_win32, (void *)L"Comdlg32.dll" };

// ---------------------------------------------------------------------------
// Reconstructed ATL _ATL_WNDCLASSINFOW statics from original PE .data (0x1800ac300+)
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct PvAtlWndClassInfoW {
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

#define PV_DEF_WCI(cname, sym, st, hbr, cls, cur, sys) \
  extern "C" __attribute__((aligned(16))) PvAtlWndClassInfoW cname asm(sym) = { \
    { 0x50, (UINT)(st), (WNDPROC)&ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_47120384_256__StartWindowProc, \
      0, 0, nullptr, nullptr, nullptr, (HBRUSH)(uintptr_t)(hbr), nullptr, (LPCWSTR)(cls), nullptr }, \
    nullptr, nullptr, (LPCWSTR)(uintptr_t)(cur), (sys), 0, {0}, {0} \
  }

PV_DEF_WCI(pv_wci_sli,      "Gh_h03828b66____l2__wc", 0x0b, 6, nullptr,                  0x7f00, 1);
PV_DEF_WCI(pv_wci_stex,     "Gh_h3c901ea1____l2__wc", 0x80, 6, L"Photos_StaticTextEx",   0x7f00, 1);
PV_DEF_WCI(pv_wci_pdoc,     "Gh_h56629084____l2__wc", 0x0b, 6, nullptr,                  0x7f00, 1);
PV_DEF_WCI(pv_wci_ssdisp,   "Gh_h725e7eae____l2__wc", 0x0b, 6, nullptr,                  0x7f00, 1);
PV_DEF_WCI(pv_wci_pmhc,     "Gh_h8065f955____l2__wc", 0x80, 0, nullptr,                  0x0000, 0);
PV_DEF_WCI(pv_wci_navpane,  "pv_wci_navpane",         0x80, 6, L"Photos_NavigationPane", 0x7f00, 1);
PV_DEF_WCI(pv_wci_pagepane, "pv_wci_pagepane",        0x0b, 6, nullptr,                  0x7f00, 1);
PV_DEF_WCI(pv_wci_cmdbar,   "pv_wci_cmdbar",          0x80, 6, L"Photos_CommandBar",     0x7f00, 1);
PV_DEF_WCI(pv_wci_navbar,   "pv_wci_navbar",          0x80, 6, L"Photos_NavigationBar",  0x7f00, 1);
PV_DEF_WCI(pv_wci_twdisp,   "pv_wci_twdisp",          0x0b, 6, nullptr,                  0x7f00, 1);
PV_DEF_WCI(pv_wci_btnex,    "pv_wci_btnex",           0x80, 0x10, L"Photos_ButtonEx",    0x7f00, 1);
PV_DEF_WCI(pv_wci_slider,   "pv_wci_slider",          0x20000, 0x10, L"Photos_PopupSlider", 0x7f00, 1);
PV_DEF_WCI(pv_wci_ssbg,     "pv_wci_ssbg",            0x0b, 6, nullptr,                  0x7f00, 1);
PV_DEF_WCI(pv_wci_notify,   "pv_wci_notify",          0x0b, 6, nullptr,                  0x7f00, 1);
PV_DEF_WCI(pv_wci_wgc,      "pv_wci_wgc",             0x0b, 6, nullptr,                  0x7f00, 1);
PV_DEF_WCI(pv_wci_ctxmenu,  "pv_wci_ctxmenu",         0x0b, 6, nullptr,                  0x7f00, 1);
extern "C" __attribute__((aligned(16))) PvAtlWndClassInfoW pv_wci_trackbar asm("pv_wci_trackbar") = {
  { 0x50, 0, (WNDPROC)&ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_47120384_256__StartWindowProc,
    0, 0, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr },
  L"msctls_trackbar32", nullptr, nullptr, 1, 0, {0}, {0}
};
extern "C" __attribute__((aligned(16))) unsigned char pv_buf_ae958[0x200] asm("DAT_1800ae958") = {0};
extern "C" __attribute__((aligned(16))) unsigned char pv_buf_ae448[0x100] asm("DAT_1800ae448") = {0};

// Alias Ghidra overlapping-global pairs (_X <-> X) so both names share the same storage
#define PV_ALIAS_OVERLAP(cname, sym, asym) \
  extern "C" __attribute__((aligned(16))) unsigned char cname[128] asm(sym) = {0}; \
  __asm__(".globl " asym "\n.set " asym ", " sym "\n")

PV_ALIAS_OVERLAP(pv_ov_engwrap, "s_engineWrapper", "_s_engineWrapper");
PV_ALIAS_OVERLAP(pv_ov_winmod,  "_AtlWinModule",   "__AtlWinModule");
PV_ALIAS_OVERLAP(pv_ov_palette, "palette",         "_palette");
PV_ALIAS_OVERLAP(pv_ov_ae138,   "DAT_1800ae138",   "_DAT_1800ae138");
PV_ALIAS_OVERLAP(pv_ov_ae238,   "DAT_1800ae238",   "_DAT_1800ae238");
PV_ALIAS_OVERLAP(pv_ov_ae2e8,   "DAT_1800ae2e8",   "_DAT_1800ae2e8");
PV_ALIAS_OVERLAP(pv_ov_ae2f8,   "DAT_1800ae2f8",   "_DAT_1800ae2f8");
PV_ALIAS_OVERLAP(pv_ov_ae3a8,   "DAT_1800ae3a8",   "_DAT_1800ae3a8");
PV_ALIAS_OVERLAP(pv_ov_aedd8,   "DAT_1800aedd8",   "_DAT_1800aedd8");

// ---------------------------------------------------------------------------
// Missing atexit destructor for s_critSecNavBarMetricsDpi (previously a data stub)
// ---------------------------------------------------------------------------
extern "C" void pv_dtor_critsec_dpi(void) asm("_dynamic_atexit_destructor_for__s_critSecNavBarMetricsDpi__");
extern "C" void pv_dtor_critsec_dpi(void) {
  // All 3 static CS initializers register this same symbol with atexit;
  // guard with a one-shot flag so we delete each CS exactly once.
  static int s_done = 0;
  if (s_done) return;
  s_done = 1;
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1800ae418);
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1800ae3c8);
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1800ae3f0);
}

// ---------------------------------------------------------------------------
// Reconstructed 8 COM CLSIDs from original PhotoViewer.dll (.rdata)
// ---------------------------------------------------------------------------
static const GUID kCLSID_PhotoViewerDropTarget  = { 0xd63a1416, 0xfcec, 0x4431, {0x86,0x2f,0xe8,0x05,0x62,0x23,0xdd,0x03} };
static const GUID kCLSID_PhotoViewerLocalServer = { 0x76d0cb12, 0x7604, 0x4048, {0xb8,0x3c,0x10,0x05,0xc7,0xdd,0xc5,0x03} };
static const GUID kCLSID_TweakerEasel           = { 0x7a833bf9, 0x1cad, 0x4cd0, {0xb2,0x54,0xf0,0x3d,0x19,0x60,0x5b,0x58} };
static const GUID kCLSID_SlideshowEasel         = { 0x44a534e7, 0x3583, 0x48cc, {0xa1,0xb6,0x7e,0x0c,0x58,0x4e,0x6b,0x78} };
static const GUID kCLSID_SlideshowUserInterface = { 0x0f22fdc4, 0x242e, 0x4fca, {0x8c,0x80,0x33,0xf6,0x04,0xdf,0x29,0x17} };
static const GUID kCLSID_PhotoVerbs             = { 0xffe2a43c, 0x56b9, 0x4bf5, {0x9a,0x79,0xcc,0x6d,0x42,0x85,0x60,0x8a} };
static const GUID kCLSID_VideoVerbs             = { 0xe598560b, 0x28d5, 0x46aa, {0xa1,0x4a,0x8a,0x3b,0xea,0x34,0xb5,0x76} };
static const GUID kCLSID_AutoplayForViewer      = { 0x9d687a4c, 0x1404, 0x41ef, {0xa0,0x89,0x88,0x3b,0x6f,0xbe,0xcd,0xe6} };
static const GUID kIID_IClassFactory            = { 0x00000001, 0x0000, 0x0000, {0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x46} };

// ---------------------------------------------------------------------------
// Reconstructed CComClassFactory::_entries (_ATL_INTMAP_ENTRY)
// DAT_18008b248 points at offset +8 (entry[0].dw) because QueryInterface reads plVar6[-1]
// ---------------------------------------------------------------------------
struct CcfIntMapBlock {
  const void *piid;
  long long dw;
  long long pFunc;
  const void *end_piid;
  long long end_dw;
  long long end_pFunc;
};

extern "C" const CcfIntMapBlock pv_ccf_intmap_block = {
  &kIID_IClassFactory, 0, 1,
  nullptr, 0, 0
};

__asm__(
  ".globl DAT_18008b248\n"
  ".set DAT_18008b248, pv_ccf_intmap_block + 8\n"
);

// ---------------------------------------------------------------------------
// Reconstructed ModularWindow::BaseChildImpl::_GetEntries()::_entries (@ 0x18008bc80)
// Used by COM_INTERFACE_ENTRY_CHAIN in PhotoMediaHandlerCanvas, NavigationBar,
// CommandBar, PagePane, and NavigationPane for IModularWindowBaseChild & IModularWindowHwnd.
// ---------------------------------------------------------------------------
static const GUID kIID_IModularWindowBaseChild = { 0x35b73ffe, 0x1931, 0x45b8, {0xa8,0xd1,0x43,0x14,0xe1,0x37,0x4a,0xe9} };
static const GUID kIID_IModularWindowHwnd      = { 0xe83e6f95, 0x6de6, 0x4c4c, {0x90,0x7f,0x7c,0xea,0xc0,0xf3,0x69,0x60} };

struct BaseChildIntMapBlock {
  const void *piid0; long long dw0; long long pFunc0;
  const void *piid1; long long dw1; long long pFunc1;
  const void *end_piid; long long end_dw; long long end_pFunc;
};

extern "C" __attribute__((aligned(16))) const BaseChildIntMapBlock pv_basechild_entries asm("Gh_hc0c0b428____l2___entries") = {
  &kIID_IModularWindowBaseChild, 0x48, 1,
  &kIID_IModularWindowHwnd,      0x50, 1,
  nullptr, 0, 0
};

// ---------------------------------------------------------------------------
// Reconstructed ATL::CComObjectCached<ATL::CComClassFactory>::vftable (@ 0x18008b1e8)
// ---------------------------------------------------------------------------
extern "C" __attribute__((aligned(16))) void *pv_ccf_vftable[8] asm("CComObjectCached__ATL_CComClassFactory___vftable_") = {
  (void *)&ATL__CComObjectCached__ATL_CComClassFactory__QueryInterface,
  (void *)&ATL__CComObjectCached__ATL_CComClassFactory__AddRef,
  (void *)&ATL__CComObjectCached__ATL_CComClassFactory__Release,
  (void *)&ATL__CComClassFactory__CreateInstance,
  (void *)&ATL__CComClassFactory__LockServer,
  nullptr,
  nullptr,
  nullptr
};

// ---------------------------------------------------------------------------
// Reconstructed WTL::CAppModule::vftable (@ 0x18008bdd0)
// Lock/Unlock atomically update DAT_1800ae2ec (checked by DllCanUnloadNow)
// ---------------------------------------------------------------------------
static long pv_appmod_lock(void) {
  long v = __atomic_add_fetch((volatile long *)&DAT_1800ae2ec, 1, __ATOMIC_SEQ_CST);
  *(long *)((char *)&_Module + 0x0c) = v;
  return v;
}

static long pv_appmod_unlock(void) {
  long v = __atomic_sub_fetch((volatile long *)&DAT_1800ae2ec, 1, __ATOMIC_SEQ_CST);
  *(long *)((char *)&_Module + 0x0c) = v;
  return v;
}

static long pv_appmod_getlock(void) {
  return *(volatile long *)&DAT_1800ae2ec;
}

extern "C" void *pv_module_lock_helper(void *self, ...) asm("_Z34ModuleLockHelper__ModuleLockHelperz");
extern "C" void *pv_module_lock_helper(void *self, ...) {
  pv_appmod_lock();
  return self;
}

static void *pv_appmod_vftable[8] = {
  (void *)&WTL__CAppModule___vector_deleting_destructor_,
  (void *)&pv_appmod_lock,
  (void *)&pv_appmod_unlock,
  (void *)&pv_appmod_getlock,
  (void *)&ATL__CAtlModule__GetGITPtr,
  nullptr,
  nullptr,
  nullptr
};

// ---------------------------------------------------------------------------
// Reconstructed _ATL_OBJMAP_ENTRY30 table (@ 0x1800ac050, 8 entries + terminator)
// Layout: 9 qwords (72 bytes) per entry:
//   [0] pclsid, [1] pfnUpdateRegistry, [2] pfnGetClassObject, [3] pfnCreateInstance,
//   [4] pCF, [5] dwRegister, [6] pfnGetObjectDescription, [7] pfnGetCategoryMap, [8] pfnObjectMain
// ---------------------------------------------------------------------------
static void pv_object_main_noop(int) {}
static long pv_return_zero(void) { return 0; }

extern "C" __attribute__((aligned(16))) void *pv_objmap[9 * 9] asm("PTR_CLSID_PhotoViewerDropTarget_1800ac050") = {
  // Entry 0: CLSID_PhotoViewerDropTarget -> ShellEaselDropTarget
  (void *)&kCLSID_PhotoViewerDropTarget,
  (void *)&ShellEaselLocalServer__UpdateRegistry,
  (void *)&ATL__CComCreator__ATL_CComObjectCached_ATL_CComClassFactory__CreateInstance,
  (void *)&ATL__CComCreator2__ATL_CComCreator_ATL_CComObject_ShellEaselDropTarget_ATL_CComFailCreator_2147221232__CreateInstance,
  nullptr, nullptr,
  (void *)&pv_return_zero, (void *)&pv_return_zero, (void *)&pv_object_main_noop,

  // Entry 1: CLSID_PhotoViewerLocalServer -> ShellEaselLocalServer
  (void *)&kCLSID_PhotoViewerLocalServer,
  (void *)&ShellEaselLocalServer__UpdateRegistry,
  (void *)&ATL__CComCreator__ATL_CComObjectCached_ATL_CComClassFactory__CreateInstance,
  (void *)&ATL__CComCreator2__ATL_CComCreator_ATL_CComObject_ShellEaselLocalServer_ATL_CComFailCreator_2147221232__CreateInstance,
  nullptr, nullptr,
  (void *)&pv_return_zero, (void *)&pv_return_zero, (void *)&pv_object_main_noop,

  // Entry 2: CLSID_TweakerEasel -> TweakerModeControl
  (void *)&kCLSID_TweakerEasel,
  (void *)&pv_return_zero,
  (void *)&ATL__CComCreator__ATL_CComObjectCached_ATL_CComClassFactory__CreateInstance,
  (void *)&ATL__CComCreator2__ATL_CComCreator_ATL_CComObject_TweakerModeControl_ATL_CComFailCreator_2147221232__CreateInstance,
  nullptr, nullptr,
  (void *)&pv_return_zero, (void *)&pv_return_zero, (void *)&pv_object_main_noop,

  // Entry 3: CLSID_SlideshowEasel -> SlideshowModeControl
  (void *)&kCLSID_SlideshowEasel,
  (void *)&pv_return_zero,
  (void *)&ATL__CComCreator__ATL_CComObjectCached_ATL_CComClassFactory__CreateInstance,
  (void *)&ATL__CComCreator2__ATL_CComCreator_ATL_CComObject_SlideshowModeControl_ATL_CComFailCreator_2147221232__CreateInstance,
  nullptr, nullptr,
  (void *)&pv_return_zero, (void *)&pv_return_zero, (void *)&pv_object_main_noop,

  // Entry 4: CLSID_SlideshowUserInterface -> SlideshowUserInterface
  (void *)&kCLSID_SlideshowUserInterface,
  (void *)&pv_return_zero,
  (void *)&ATL__CComCreator__ATL_CComObjectCached_ATL_CComClassFactory__CreateInstance,
  (void *)&ATL__CComCreator2__ATL_CComCreator_ATL_CComObject_SlideshowUserInterface_ATL_CComFailCreator_2147221232__CreateInstance,
  nullptr, nullptr,
  (void *)&pv_return_zero, (void *)&pv_return_zero, (void *)&pv_object_main_noop,

  // Entry 5: CLSID_PhotoVerbs -> CPhotoVerbs
  (void *)&kCLSID_PhotoVerbs,
  (void *)&pv_return_zero,
  (void *)&ATL__CComCreator__ATL_CComObjectCached_ATL_CComClassFactory__CreateInstance,
  (void *)&ATL__CComCreator2__ATL_CComCreator_ATL_CComObject_CPhotoVerbs_ATL_CComFailCreator_2147221232__CreateInstance,
  nullptr, nullptr,
  (void *)&pv_return_zero, (void *)&pv_return_zero, (void *)&pv_object_main_noop,

  // Entry 6: CLSID_VideoVerbs -> CVideoVerbs
  (void *)&kCLSID_VideoVerbs,
  (void *)&pv_return_zero,
  (void *)&ATL__CComCreator__ATL_CComObjectCached_ATL_CComClassFactory__CreateInstance,
  (void *)&ATL__CComCreator2__ATL_CComCreator_ATL_CComObject_CVideoVerbs_ATL_CComFailCreator_2147221232__CreateInstance,
  nullptr, nullptr,
  (void *)&pv_return_zero, (void *)&pv_return_zero, (void *)&pv_object_main_noop,

  // Entry 7: CLSID_AutoplayForViewer -> CAutoplay
  (void *)&kCLSID_AutoplayForViewer,
  (void *)&pv_return_zero,
  (void *)&ATL__CComCreator__ATL_CComObjectCached_ATL_CComClassFactory__CreateInstance,
  (void *)&ATL__CComCreator2__ATL_CComCreator_ATL_CComObject_CAutoplay_ATL_CComFailCreator_2147221232__CreateInstance,
  nullptr, nullptr,
  (void *)&pv_return_zero, (void *)&pv_return_zero, (void *)&pv_object_main_noop,

  // Terminator
  nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr
};

// ---------------------------------------------------------------------------
// Ordered static initialization + DllMain
// ---------------------------------------------------------------------------
extern void _dynamic_initializer_for__s_critSecNavBarMetricsDpi__2(void);
extern void _dynamic_initializer_for__s_critSecNavBarMetricsDpi__3(void);
extern void GdipUtilPrivate___dynamic_initializer_for__g_theBitmapCache__(
    undefined8, __uint64, __uint64, _func_void_ptr_void_ptr *);

static int s_pv_initialized = 0;

static void PhotoViewer_InitStatics(HINSTANCE hinstDLL) {
  if (s_pv_initialized)
    return;
  s_pv_initialized = 1;

  for (int i = 0; i < 128; ++i)
    s_pv_tls_array[i] = s_pv_tls_slot;

  {
    void *peb = nullptr;
    __asm__ volatile ("mov %%gs:0x60, %0" : "=r"(peb));
    pv_peb = peb;
  }

  PTR_IMAGE_DOS_HEADER_1800ad718 = (undefined *)hinstDLL;
  PTR_IMAGE_DOS_HEADER_1800ad720 = (undefined *)hinstDLL;

  // 1. Core ATL modules
  ATL___dynamic_initializer_for___AtlBaseModule__();
  ATL___dynamic_initializer_for___AtlComModule__();
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1800ad790);
  ATL___dynamic_initializer_for___AtlWinModule__();

  // 2. WTL _Module + vftable + _pAtlModule wiring
  _dynamic_initializer_for___Module__(&_Module);
  _Module.vftable = (CAppModule_vtbl *)pv_appmod_vftable;
  _pAtlModule.pad_0x0 = (unsigned long long)&_Module;
  ATL___pAtlModule = (CAtlModule *)&_Module;

  // 3. Critical sections & engine wrapper
  InitializeCriticalSection((LPCRITICAL_SECTION)&s_critSecThumbnailRequestTicks);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1800ae190);
  _dynamic_initializer_for__s_localComLibrariesInstance__();
  _dynamic_initializer_for__s_critSecNavBarMetricsDpi__();
  _dynamic_initializer_for__s_critSecNavBarMetricsDpi__2();
  _dynamic_initializer_for__s_critSecNavBarMetricsDpi__3();
  _dynamic_initializer_for__s_engineWrapper__();

  // 4. DragDrop clipboard formats (CF_* first, then kformat*)
  DragDropPrivate___dynamic_initializer_for__CF_PREFERREDDROPEFFECT__();
  DragDropPrivate___dynamic_initializer_for__CF_FILENAMEMAPA__();
  DragDropPrivate___dynamic_initializer_for__CF_FILENAMEMAPW__();
  DragDropPrivate___dynamic_initializer_for__CF_PASTESUCCEEDED__();
  DragDropPrivate___dynamic_initializer_for__CF_PROCESSID__();
  DragDropPrivate___dynamic_initializer_for__CF_SHELLIDLIST__();
  DragDropPrivate___dynamic_initializer_for__CF_LOGICALPERFORMEDDROPEFFECT__();
  DragDropPrivate___dynamic_initializer_for__CF_PERFORMEDDROPEFFECT__();
  DragDropPrivate___dynamic_initializer_for__kformatPreferredDropEffect__();
  DragDropPrivate___dynamic_initializer_for__kformatLogicalPerformedDropEffect__();
  DragDropPrivate___dynamic_initializer_for__kformatPerformedDropEffect__();
  DragDropPrivate___dynamic_initializer_for__kformatPasteSucceeded__();
  DragDropPrivate___dynamic_initializer_for__kformatShellIDList__();
  DragDropPrivate___dynamic_initializer_for__kformatProcessID__();

  // 5. GDI+ caches
  GdipUtilPrivate___dynamic_initializer_for__g_theBitmapCache__(0, 0, 0, nullptr);
  GdipUtilPrivate___dynamic_initializer_for__g_FontCache__();

  // 6. Original ATL_DllMain (DLL_PROCESS_ATTACH = 1)
  ATL_DllMain((CAppModule *)hinstDLL, (_ATL_OBJMAP_ENTRY30 *)1, (HINSTANCE__ *)hinstDLL, nullptr);
}

// Win32 DeferWindowPos collided with class UIBase::DeferWindowPos -> Ghidra emitted DeferWindowPos__DeferWindowPos
extern "C" void * __stdcall pv_win32_DeferWindowPos(void *, void *, void *, int, int, int, int, unsigned int) asm("DeferWindowPos");
extern "C" void * pv_DeferWindowPos_bridge(void *hDwp, void *hWnd, void *hAfter, int x, int y, int cx, int cy, unsigned int flags)
    asm("_Z30DeferWindowPos__DeferWindowPosz");
extern "C" void * pv_DeferWindowPos_bridge(void *hDwp, void *hWnd, void *hAfter, int x, int y, int cx, int cy, unsigned int flags) {
  return pv_win32_DeferWindowPos(hDwp, hWnd, hAfter, x, y, cx, cy, flags);
}

// ---------------------------------------------------------------------------
// Restored functions accidentally stripped by x64_fix.py (tail-call warning)
// ---------------------------------------------------------------------------
extern "C" void *pv_MemoryAlloc(size_t sz) asm("_Z11MemoryAllocz");
extern "C" void *pv_MemoryAlloc(size_t sz) {
  return HeapAlloc(GetProcessHeap(), 0, sz);
}

extern "C" void pv_MemoryFree(void *p) asm("_Z10MemoryFreez");
extern "C" void pv_MemoryFree(void *p) {
  if (p) HeapFree(GetProcessHeap(), 0, p);
}

extern "C" void pv_LockLayerExclusive_dtor(void **self)
    asm("_Z68PhotoDocumentLoadWorker__LockLayerExclusive__dtor_LockLayerExclusivez");
extern "C" void pv_LockLayerExclusive_dtor(void **self) {
  if (!self || !*self) return;
  char *layer = (char *)(*self);
  AcquireSRWLockExclusive((PSRWLOCK)(layer + 0x80));
  *(int *)(layer + 0x88) -= 1;
  ReleaseSRWLockExclusive((PSRWLOCK)(layer + 0x80));
  ReleaseSRWLockExclusive((PSRWLOCK)(layer + 0x78));
}

extern "C" {
  int __stdcall GdipSetClipRegion(void *, void *, int);
  int __stdcall GdipDeleteRegion(void *);
  int __stdcall GdipSetWorldTransform(void *, void *);
}

extern "C" void pv_GetClipAndRestore_dtor(void *self)
    asm("_Z51GdipUtil__GetClipAndRestore__dtor_GetClipAndRestorez");
extern "C" void pv_GetClipAndRestore_dtor(void *self) {
  if (!self) return;
  unsigned long long *puVar1 = *(unsigned long long **)self;
  void *rgn = *(void **)((char *)self + 8);
  if (puVar1 && rgn) {
    int st = GdipSetClipRegion((void *)*puVar1, rgn, 0);
    if (st != 0) *(int *)(puVar1 + 1) = st;
  }
  if (rgn) GdipDeleteRegion(rgn);
}

extern "C" void pv_GetTransformAndRestore_dtor(void *self)
    asm("_Z61GdipUtil__GetTransformAndRestore__dtor_GetTransformAndRestorez");
extern "C" void pv_GetTransformAndRestore_dtor(void *self) {
  if (!self) return;
  unsigned long long *puVar1 = *(unsigned long long **)self;
  void *mtx = *(void **)((char *)self + 8);
  if (puVar1 && mtx) {
    int st = GdipSetWorldTransform((void *)*puVar1, mtx);
    if (st != 0) *(int *)(puVar1 + 1) = st;
  }
  if (mtx) GdipDeleteMatrix(mtx);
}

extern "C" void pv_GetControlRectRelativeToParent(HWND hCtrl, HWND hParent, RECT *pRect)
    asm("_Z38UIBase__GetControlRectRelativeToParentz");
extern "C" void pv_GetControlRectRelativeToParent(HWND hCtrl, HWND hParent, RECT *pRect) {
  GetWindowRect(hCtrl, pRect);
  MapWindowPoints((HWND)0, hParent, (LPPOINT)pRect, 2);
}

extern "C" long long pv_UIBase_NotifyParent(HWND hWnd, unsigned int code, char *nmhdr)
    asm("_Z20UIBase__NotifyParentz");
extern "C" long long pv_UIBase_NotifyParent(HWND hWnd, unsigned int code, char *nmhdr) {
  *(HWND *)nmhdr = hWnd;
  LONG id = GetWindowLongW(hWnd, -12);
  *(unsigned int *)(nmhdr + 0x10) = code;
  *(long long *)(nmhdr + 8) = (long long)id;
  HWND hParent = GetParent(hWnd);
  return SendMessageW(hParent, 0x4e, (WPARAM)*(long long *)(nmhdr + 8), (LPARAM)nmhdr);
}

extern "C" void pv_ButtonList_EnableButton(char *self, int btnType, bool enable)
    asm("_Z24ButtonList__EnableButtonz");
extern "C" void pv_ButtonList_EnableButton(char *self, int btnType, bool enable) {
  char *arr = *(char **)(self + 8);
  HWND hw = *(HWND *)(arr + (long long)btnType * 0x230 + 0x10);
  if (IsWindow(hw)) {
    EnableWindow(hw, enable ? 1 : 0);
  }
}

extern "C" void pv_SplitButtonEx_GetDpiScaledImageSize(char *self, int *outSz)
    asm("_Z21GetDpiScaledImageSizez");
extern "C" void pv_SplitButtonEx_GetDpiScaledImageSize(char *self, int *outSz) {
  HWND hWnd = *(HWND *)(self + 8);
  HDC hdc = GetDC(hWnd);
  UIControls__ButtonEx__UpdateImage((ButtonEx *)self);
  outSz[0] = *(int *)(self + 0xc8);
  outSz[1] = *(int *)(self + 0xcc);
  if (hdc) {
    outSz[0] = MulDiv(outSz[0], GetDeviceCaps(hdc, 0x58), 0x60);
    outSz[1] = MulDiv(outSz[1], GetDeviceCaps(hdc, 0x5a), 0x60);
    ReleaseDC(hWnd, hdc);
  }
}

extern "C" {
  unsigned int __stdcall SysStringByteLen(void *);
  void * __stdcall SysAllocStringByteLen(const char *, unsigned int);
}

extern "C" unsigned short *pv_CComBSTR_Copy(void **self) asm("_Z19ATL__CComBSTR__Copyz");
extern "C" unsigned short *pv_CComBSTR_Copy(void **self) {
  if (!self || !*self) return nullptr;
  unsigned int len = SysStringByteLen(*self);
  return (unsigned short *)SysAllocStringByteLen((const char *)*self, len);
}

extern "C" void pv_StaticTextEx_PaintContentHelper(char *self, Graphics *gfx, tagRECT *rc, ulong color)
    asm("_Z44UIControls__StaticTextEx__PaintContentHelperz");
extern "C" void pv_StaticTextEx_PaintContentHelper(char *self, Graphics *gfx, tagRECT *rc, ulong color) {
  ulong c = color;
  SolidBrush brush;
  Gdiplus__SolidBrush__SolidBrush(&brush, (Color *)&c);
  Font *font = UIControls__StaticTextEx__GetFont((StaticTextEx *)self);
  UIBase__DrawTextHandleRTL(*(HWND__ **)(self + 8), gfx, *(ushort **)(self + 0xa8), font, rc,
                            (StringFormat *)(self + 0x88), (Brush *)&brush);
  GdipDeleteBrush(brush.field_0x8);
}
__asm__(".globl _Z18PaintContentHelperz\n.set _Z18PaintContentHelperz, _Z44UIControls__StaticTextEx__PaintContentHelperz\n");

extern "C" void pv_PagePane_PaintClient(PagePane *self, Graphics *gfx, tagRECT *rcClient, tagRECT *rcDirty)
    asm("_Z21PagePane__PaintClientz");
extern "C" void pv_PagePane_PaintClient(PagePane *self, Graphics *gfx, tagRECT *rcClient, tagRECT *rcDirty) {
  (void)self;
  tagRECT *rc = rcDirty ? rcDirty : rcClient;
  if (!gfx || !rc) return;
  unsigned int argb = 0xFFEEF3FAu;
  SolidBrush brush;
  Gdiplus__SolidBrush__SolidBrush(&brush, (Color *)&argb);
  if ((int)brush.field_0x10 == 0) {
    Gdiplus__Graphics__FillRectangle(gfx, (Brush *)&brush, rc->left, rc->top,
                                     rc->right - rc->left, rc->bottom - rc->top);
  }
  GdipDeleteBrush(brush.field_0x8);
}

extern "C" BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved) {
  (void)lpvReserved;
  if (fdwReason == 1) { // DLL_PROCESS_ATTACH
    PhotoViewer_InitStatics(hinstDLL);
  } else if (fdwReason == 0) { // DLL_PROCESS_DETACH
    if (s_pv_initialized) {
      ATL_DllMain((CAppModule *)hinstDLL, (_ATL_OBJMAP_ENTRY30 *)0, (HINSTANCE__ *)hinstDLL, nullptr);
      DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1800ad790);
      s_pv_initialized = 0;
    }
  }
  return 1;
}
