// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _global
#include "../types.h"

// ==========================================================================
// `dynamic_initializer_for_'_Module''
// Address: 1000aeb0   Size: 56 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_initializer_for___Module__(void)

{
  long lVar1;
  
  ATL::_pAtlModule = (CAtlModule *)&_Module;
  lVar1 = ATL::CComCriticalSection::Init((CComCriticalSection *)&DAT_100904b8);
  if (-1 < lVar1) {
    _DAT_100904ac = 0x24;
  }
  _Module.vftable = (CAppModule_vtbl *)&WTL::CAppModule::_vftable_;
  _atexit(_dynamic_atexit_destructor_for___Module__);
  return;
}

// ==========================================================================
// `dynamic_initializer_for_'s_engineWrapper''
// Address: 1000af70   Size: 12 bytes
// ==========================================================================
void _dynamic_initializer_for__s_engineWrapper__(void)

{
  _atexit(_dynamic_atexit_destructor_for__s_engineWrapper__);
  return;
}

// ==========================================================================
// `dynamic_initializer_for_'s_localComLibrariesInstance''
// Address: 1000afd0   Size: 32 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_initializer_for__s_localComLibrariesInstance__(void)

{
  ATL::CComAutoCriticalSection::CComAutoCriticalSection((CComAutoCriticalSection *)&DAT_10090504);
  _DAT_1009051c = 0;
  DAT_10090520 = 0;
  uRam10090524 = 0;
  uRam10090528 = 0;
  _atexit(_dynamic_atexit_destructor_for__s_localComLibrariesInstance__);
  return;
}

// ==========================================================================
// `dynamic_initializer_for_'s_critSecNavBarMetricsDpi''
// Address: 1000b000   Size: 22 bytes
// ==========================================================================
void _dynamic_initializer_for__s_critSecNavBarMetricsDpi__(void)

{
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&DAT_1009052c);
  _atexit(_dynamic_atexit_destructor_for__s_critSecNavBarMetricsDpi__);
  return;
}

// ==========================================================================
// `dynamic_initializer_for_'s_critSecNavBarMetricsDpi''
// Address: 1000b020   Size: 22 bytes
// ==========================================================================
void _dynamic_initializer_for__s_critSecNavBarMetricsDpi__(void)

{
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&DAT_10090544);
  _atexit(_dynamic_atexit_destructor_for__s_critSecNavBarMetricsDpi__);
  return;
}

// ==========================================================================
// `dynamic_initializer_for_'s_critSecNavBarMetricsDpi''
// Address: 1000b040   Size: 22 bytes
// ==========================================================================
void _dynamic_initializer_for__s_critSecNavBarMetricsDpi__(void)

{
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&DAT_1009055c);
  _atexit(_dynamic_atexit_destructor_for__s_critSecNavBarMetricsDpi__);
  return;
}

// ==========================================================================
// operator_delete
// Address: 1000b2d3   Size: 6 bytes
// Mangled: ??3@YAXPAX@Z
// ==========================================================================
/* void __cdecl operator delete(void *) */

void __cdecl operator_delete(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x1000b2d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BasePrivate::Delete(param_1);
  return;
}

// ==========================================================================
// __empty_global_delete
// Address: 1000b2f0   Size: 3 bytes
// Mangled: ?__empty_global_delete@@YAXPAXI@Z
// ==========================================================================
/* void __cdecl __empty_global_delete(void *,unsigned int) */

void __cdecl __empty_global_delete(void)

{
  return;
}

// ==========================================================================
// _WppControlCallback@16
// Address: 1000b620   Size: 129 bytes
// ==========================================================================
undefined4 _WppControlCallback_16(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar2 = 0;
  *param_3 = 0;
  if (param_1 == 4) {
    uVar3 = GetTraceLoggerHandle(param_4);
    uVar1 = GetTraceEnableLevel(uVar3);
    uVar2 = GetTraceEnableFlags(uVar3);
  }
  else {
    if (param_1 != 5) {
      return 0x57;
    }
    uVar1 = 0;
    uVar3 = 0;
  }
  if (((*(byte *)(param_2 + 0x1a) & 2) != 0) && (*(int *)(param_2 + 0x10) != 0)) {
    param_2 = *(int *)(param_2 + 0x10);
  }
  *(undefined1 *)(param_2 + 0x19) = uVar1;
  *(undefined8 *)(param_2 + 0x10) = uVar3;
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  return 0;
}

// ==========================================================================
// _WppInitUm@4
// Address: 1000b6a7   Size: 74 bytes
// ==========================================================================
void _WppInitUm_4(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = &_WPP_REGISTRATION_GUIDS;
  for (puVar1 = (undefined4 *)_WPP_GLOBAL_Control; puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    local_c = *puVar2;
    local_8 = 0;
    puVar2 = puVar2 + 1;
    puVar1[8] = local_c;
    RegisterTraceGuidsW(_WppControlCallback_16,puVar1,local_c,1,&local_c,0,0,puVar1 + 2);
  }
  return;
}

// ==========================================================================
// _DllMain@12
// Address: 1000b730   Size: 216 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall _DllMain_12(void *this,HMODULE param_1,int param_2)

{
  undefined4 *puVar1;
  CAppModule *extraout_ECX;
  _ATL_OBJMAP_ENTRY30 *in_stack_ffffffec;
  HINSTANCE__ *in_stack_fffffff0;
  _GUID *in_stack_fffffff4;
  
  if (param_2 == 1) {
    WTL::CAppModule::Init(this,in_stack_ffffffec,in_stack_fffffff0,in_stack_fffffff4);
    DisableThreadLibraryCalls(param_1);
    Base::Initialize();
    __WPP_MAIN_CB = &DAT_10090430;
    _DAT_10090418 = 0;
    _DAT_10090420 = 1;
    _DAT_10090424 = 0;
    _DAT_10090440 = 0;
    _DAT_10090430 = 0;
    _DAT_10090448 = 1;
    _DAT_1009044c = 0;
    _WPP_REGISTRATION_GUIDS = &_WPP_ThisDir_CTLGUID_COMPONENTNAMEDebugTraceProvider;
    _DAT_1009045c = &_WPP_ThisDir_CTLGUID_COMPONENTNAMEPerfTraceProvider;
    _WPP_GLOBAL_Control = &_WPP_MAIN_CB;
    _WppInitUm_4();
  }
  else if (param_2 == 0) {
    puVar1 = (undefined4 *)_WPP_GLOBAL_Control;
    if ((undefined **)_WPP_GLOBAL_Control != &_WPP_GLOBAL_Control) {
      for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
        if (puVar1[2] != 0 || puVar1[3] != 0) {
          UnregisterTraceGuids(puVar1[2],puVar1[3]);
          puVar1[2] = 0;
          puVar1[3] = 0;
          this = extraout_ECX;
        }
      }
      _WPP_GLOBAL_Control = (undefined *)&_WPP_GLOBAL_Control;
    }
    WTL::CAppModule::Term(this);
  }
  return 1;
}

// ==========================================================================
// DllGetClassObject
// Address: 1000b810   Size: 11 bytes
// ==========================================================================
HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
  long lVar1;
  CComModule *in_ECX;
  
                    /* 0xb810  2  DllGetClassObject */
  lVar1 = ATL::CComModule::GetClassObject(in_ECX,rclsid,riid,ppv);
  return lVar1;
}

// ==========================================================================
// DllCanUnloadNow
// Address: 1000b830   Size: 12 bytes
// ==========================================================================
HRESULT DllCanUnloadNow(void)

{
                    /* 0xb830  1  DllCanUnloadNow */
  return (uint)(DAT_100904b0 != 0);
}

// ==========================================================================
// DllUnregisterServer
// Address: 1000b850   Size: 121 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */

void __fastcall DllUnregisterServer(undefined4 param_1)

{
  code *pcVar1;
  _func_long *p_Var2;
  int iVar3;
  long lVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *puVar6;
  int *piVar5;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined1 auStack_20 [24];
  undefined4 local_8;
  undefined4 uStack_4;
  
                    /* 0xb850  4  DllUnregisterServer */
  uStack_4 = 0;
  piVar5 = (int *)auStack_20;
  local_8 = 0;
  piVar9 = DAT_100904d4;
  if (DAT_100904d4 != (int *)0x0) {
    for (; *piVar9 != 0; piVar9 = piVar9 + 9) {
      pcVar1 = (code *)piVar9[7];
      *(undefined4 *)((int)piVar5 + -4) = 0x1000b878;
      __empty_global_delete();
      puVar6 = (undefined4 *)((int)piVar5 + -4);
      piVar5 = (int *)((int)piVar5 + -4);
      *puVar6 = 0x1000b87a;
      (*pcVar1)();
      piVar5[-1] = 0;
      piVar5[-2] = 0x1000b884;
      lVar4 = ATL::AtlRegisterClassCategoriesHelper
                        ((_GUID *)piVar5[-1],(_ATL_CATMAP_ENTRY *)*piVar5,piVar5[1]);
      if (lVar4 < 0) goto LAB_1000b8c3;
      pcVar1 = (code *)piVar9[1];
      piVar5[-1] = 0;
      piVar5[-2] = 0x1000b894;
      __empty_global_delete();
      puVar7 = piVar5 + -2;
      piVar5 = piVar5 + -2;
      *puVar7 = 0x1000b896;
      iVar3 = (*pcVar1)();
      if (iVar3 < 0) goto LAB_1000b8c3;
      param_1 = extraout_ECX;
    }
  }
  p_Var2 = ATL::_pPerfUnRegFunc;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (ATL::_pPerfUnRegFunc != (_func_long *)0x0) {
    *(undefined4 *)((int)piVar5 + -4) = 0x1000b8b7;
    __empty_global_delete();
    puVar8 = (undefined4 *)((int)piVar5 + -4);
    piVar5 = (int *)((int)piVar5 + -4);
    *puVar8 = 0x1000b8b9;
    lVar4 = (*p_Var2)();
    param_1 = extraout_ECX_00;
    if (lVar4 < 0) goto LAB_1000b8c3;
  }
  piVar5[-1] = param_1;
  piVar5[-2] = 0x1000b8c3;
  ATL::AtlComModuleUnregisterServer((_ATL_COM_MODULE70 *)piVar5[-1],*piVar5,(_GUID *)piVar5[1]);
LAB_1000b8c3:
  *(undefined4 *)((int)piVar5 + -4) = 0x1000b8c8;
  return;
}

// ==========================================================================
// DllRegisterServer
// Address: 1000b8e0   Size: 10 bytes
// ==========================================================================
void __fastcall DllRegisterServer(CComModule *param_1)

{
                    /* 0xb8e0  3  DllRegisterServer */
  ATL::CComModule::RegisterServer(param_1,(int)param_1,(_GUID *)param_1);
  return;
}

// ==========================================================================
// ImageView_FullscreenW
// Address: 1000b8f0   Size: 18 bytes
// ==========================================================================
void ImageView_FullscreenW(undefined4 param_1,undefined4 param_2,LPCWSTR param_3)

{
                    /* 0xb8f0  6  ImageView_FullscreenW
                       0xb8f0  7  imageview_fullscreenW */
  _ImageView_Fullscreen_16(param_3);
  return;
}

// ==========================================================================
// ImageView_COMServerW
// Address: 1000b910   Size: 12 bytes
// ==========================================================================
void ImageView_COMServerW(void)

{
                    /* 0xb910  5  ImageView_COMServerW */
  _ImageView_COMServer_16();
  return;
}

// ==========================================================================
// Catch_All@1000bbdc
// Address: 1000bbdc   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1000bbdc(void)

{
  return &DAT_1000bbe2;
}

// ==========================================================================
// Catch_All@1000bde3
// Address: 1000bde3   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1000bde3(void)

{
  return &DAT_1000bde9;
}

// ==========================================================================
// Catch_All@1000be98
// Address: 1000be98   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1000be98(void)

{
  return &DAT_1000be9e;
}

// ==========================================================================
// Catch_All@1000bf57
// Address: 1000bf57   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1000bf57(void)

{
  return &DAT_1000bf5d;
}

// ==========================================================================
// Catch_All@1000c00a
// Address: 1000c00a   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1000c00a(void)

{
  return &DAT_1000c010;
}

// ==========================================================================
// Catch_All@1000c0c2
// Address: 1000c0c2   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1000c0c2(void)

{
  return &DAT_1000c0c8;
}

// ==========================================================================
// Catch_All@1000c177
// Address: 1000c177   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1000c177(void)

{
  return &DAT_1000c17d;
}

// ==========================================================================
// Catch_All@1000c22c
// Address: 1000c22c   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1000c22c(void)

{
  return &DAT_1000c232;
}

// ==========================================================================
// Catch_All@1000c30a
// Address: 1000c30a   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1000c30a(void)

{
  return &DAT_1000c310;
}

// ==========================================================================
// Catch_All@1000dec0
// Address: 1000dec0   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1000dec0(void)

{
  return &DAT_1000dec6;
}

// ==========================================================================
// FUN_1000decd
// Address: 1000decd   Size: 27 bytes
// ==========================================================================
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined4 FUN_1000decd(void)

{
  int in_EAX;
  undefined4 uVar1;
  undefined4 unaff_EDI;
  
  if (in_EAX == 0) {
    uVar1 = 0x8007000e;
  }
  else {
    uVar1 = 0;
    DAT_100904e0 = unaff_EDI;
  }
  return uVar1;
}

// ==========================================================================
// ocscpy_s
// Address: 1000e56f   Size: 52 bytes
// Mangled: ?ocscpy_s@@YG_NPAGIPBG@Z
// ==========================================================================
/* bool __stdcall ocscpy_s(unsigned short *,unsigned int,unsigned short const *) */

bool ocscpy_s(ushort *param_1,uint param_2,ushort *param_3)

{
  int iVar1;
  errno_t eVar2;
  rsize_t unaff_EBP;
  ushort *unaff_ESI;
  
  iVar1 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(unaff_ESI);
  eVar2 = memcpy_s(param_1,iVar1 * 2 + 2,unaff_ESI,unaff_EBP);
  return (bool)('\x01' - (eVar2 != 0));
}

// ==========================================================================
// Catch_All@1000e6be
// Address: 1000e6be   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1000e6be(void)

{
  return &DAT_1000e6c4;
}

// ==========================================================================
// FUN_1000e6cc
// Address: 1000e6cc   Size: 74 bytes
// ==========================================================================
void FUN_1000e6cc(rsize_t param_1)

{
  uint uVar1;
  longlong lVar2;
  void *in_EAX;
  int iVar3;
  void *pvVar4;
  undefined4 unaff_EBX;
  int unaff_EBP;
  uint unaff_ESI;
  ushort *unaff_retaddr;
  
  *(void **)(unaff_EBP + -0x1c) = in_EAX;
  *(uint *)(unaff_EBP + -4) = unaff_ESI;
  *(void **)(unaff_EBP + -0x20) = in_EAX;
  iVar3 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(unaff_retaddr);
  *(undefined4 *)(unaff_EBP + -0x18) = unaff_EBX;
  *(undefined1 *)(unaff_EBP + -4) = 3;
  uVar1 = iVar3 * 2 + 2;
  *(uint *)(unaff_EBP + -0x28) = uVar1;
  lVar2 = (ulonglong)uVar1 * (ulonglong)unaff_ESI;
  pvVar4 = BasePrivate::New(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,true);
  *(undefined4 *)(unaff_EBP + -4) = 2;
  *(void **)(unaff_EBP + -0x18) = pvVar4;
  FUN_1000e72e(in_EAX,param_1);
  return;
}

// ==========================================================================
// Catch_All@1000e716
// Address: 1000e716   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1000e716(void)

{
  return &DAT_1000e71c;
}

// ==========================================================================
// FUN_1000e72e
// Address: 1000e72e   Size: 126 bytes
// ==========================================================================
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

uint __thiscall FUN_1000e72e(void *this,rsize_t param_1)

{
  int iVar1;
  void *unaff_EBX;
  uint uVar2;
  int unaff_EBP;
  void *unaff_ESI;
  void *unaff_EDI;
  void *unaff_retaddr;
  
  *(undefined1 *)(unaff_EBP + -4) = 5;
  *(void **)(unaff_EBP + -0x1c) = unaff_ESI;
  if ((this != (void *)0x0) && (unaff_ESI != (void *)0x0)) {
    memcpy_s(*(void **)(unaff_EBP + 8),*(rsize_t *)(unaff_EBP + -0x24),unaff_retaddr,param_1);
    ATL::AtlCrtErrorCheck((int)unaff_retaddr);
    memcpy_s(*(void **)(unaff_EBP + 0xc),*(rsize_t *)(unaff_EBP + -0x28),unaff_retaddr,param_1);
    ATL::AtlCrtErrorCheck((int)unaff_retaddr);
    iVar1 = ATL::
            CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
            ::Add(*(CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
                    **)(unaff_EBP + -0x2c),(ulong *)(unaff_EBP + -0x14),
                  (CMessageLoop **)(unaff_EBP + -0x18));
    if (iVar1 != 0) {
      uVar2 = *(uint *)(unaff_EBP + -0x30);
      unaff_ESI = unaff_EBX;
      unaff_EDI = unaff_EBX;
      goto LAB_1000e78b;
    }
  }
  uVar2 = 0x8007000e;
LAB_1000e78b:
  BasePrivate::Delete(unaff_ESI);
  BasePrivate::Delete(unaff_EDI);
  return ~uVar2 >> 0x1f;
}

// ==========================================================================
// Catch_All@1000eef1
// Address: 1000eef1   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1000eef1(void)

{
  return &DAT_1000eef7;
}

// ==========================================================================
// FUN_1000ef0e
// Address: 1000ef0e   Size: 208 bytes
// ==========================================================================
void FUN_1000ef0e(void)

{
  CRegKey *this;
  LPWSTR lpsz;
  LPCWSTR lpsz_00;
  int iVar1;
  WCHAR unaff_BX;
  uint unaff_EBP;
  WCHAR *unaff_ESI;
  int iVar2;
  ulong unaff_retaddr;
  undefined4 uStack0000000c;
  
  if (unaff_ESI == (WCHAR *)0x0) {
    iVar1 = 0xe;
    iVar2 = 0;
  }
  else {
    lpsz_00 = (LPCWSTR)(unaff_EBP - 0x2014);
    if (*(short *)(unaff_EBP - 0x2014) != 0) {
      do {
        lpsz = CharNextW(lpsz_00);
        if ((*lpsz_00 == L'\\') && (*lpsz == L'0')) {
          *unaff_ESI = L'\0';
          lpsz_00 = CharNextW(lpsz);
        }
        else {
          *unaff_ESI = *lpsz_00;
          lpsz_00 = lpsz_00 + 1;
        }
        unaff_ESI = unaff_ESI + 1;
      } while (*lpsz_00 != unaff_BX);
    }
    this = *(CRegKey **)(unaff_EBP - 0x2230);
    unaff_ESI[0] = L'\0';
    unaff_ESI[1] = L'\0';
    iVar1 = ATL::CRegKey::SetMultiStringValue
                      (this,*(ushort **)(unaff_EBP - 0x222c),*(ushort **)(unaff_EBP - 0x221c));
    iVar2 = *(int *)(unaff_EBP - 0x221c);
  }
  if (iVar2 != unaff_EBP - 0x2218) {
    ATL::CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>::FreeHeap
              ((CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator> *)(unaff_EBP - 0x221c));
  }
  if (iVar1 == 0) {
    ATL::CRegParser::NextToken
              (*(CRegParser **)(unaff_EBP - 0x2224),*(ushort **)(unaff_EBP - 0x223c));
  }
  else {
    ATL::AtlHresultFromWin32(unaff_retaddr);
  }
  ExceptionList = *(void **)(unaff_EBP - 0xc);
  uStack0000000c = 0x1000f1ab;
  __security_check_cookie(*(uint *)(unaff_EBP - 0x14) ^ unaff_EBP);
  return;
}

// ==========================================================================
// Catch_All@1000f06c
// Address: 1000f06c   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1000f06c(void)

{
  return &DAT_1000f072;
}

// ==========================================================================
// _IsolationAwareLoadLibraryExW@12
// Address: 1000f3d2   Size: 112 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

HMODULE __thiscall _IsolationAwareLoadLibraryExW_12(void *this,DWORD param_1)

{
  bool bVar1;
  int iVar2;
  HMODULE pHVar3;
  undefined4 extraout_ECX;
  undefined4 local_24;
  HMODULE local_20;
  void *local_14;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_100834a0;
  uStack_c = 0x1000f3de;
  local_20 = (HMODULE)0x0;
  local_24 = 0;
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) && (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    iVar2 = _IsolationAwarePrivatenPgViNgRzlnPgpgk_4(&local_24);
    if (iVar2 == 0) {
      bVar1 = false;
      goto LAB_1000f40b;
    }
  }
  bVar1 = true;
LAB_1000f40b:
  pHVar3 = (HMODULE)0x0;
  if (bVar1) {
    local_8 = (undefined *)0x0;
    pHVar3 = LoadLibraryExW(this,(HANDLE)0x0,param_1);
    local_8 = (undefined *)0xfffffffe;
    local_20 = pHVar3;
    FUN_1000f447(extraout_ECX);
  }
  ExceptionList = local_14;
  return pHVar3;
}

// ==========================================================================
// FUN_1000f447
// Address: 1000f447   Size: 57 bytes
// ==========================================================================
void __fastcall FUN_1000f447(undefined4 param_1)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  DWORD unaff_ESI;
  int unaff_EDI;
  
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) || (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (unaff_EDI == 0) {
      unaff_ESI = GetLastError();
      param_1 = extraout_ECX;
    }
    _IsolationAwareDeactivateActCtx_8(param_1,*(undefined4 *)(unaff_EBP + -0x20));
    if (unaff_EDI == 0) {
      SetLastError(unaff_ESI);
    }
  }
  return;
}

// ==========================================================================
// Catch_All@1000ff6f
// Address: 1000ff6f   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1000ff6f(void)

{
  return &DAT_1000ff75;
}

// ==========================================================================
// FUN_1000ff90
// Address: 1000ff90   Size: 115 bytes
// ==========================================================================
void FUN_1000ff90(void)

{
  int iVar1;
  LPWSTR in_EAX;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  DWORD unaff_ESI;
  HMODULE unaff_EDI;
  
  if (in_EAX != (LPWSTR)0x0) {
    iVar2 = MultiByteToWideChar(3,unaff_ESI,*(LPCSTR *)(unaff_EBP + -0x424),unaff_EBX,in_EAX,
                                unaff_EBX);
    if (iVar2 == 0) {
      ATL::AtlHresultFromLastError();
    }
    else {
      iVar1 = *(int *)(unaff_EBP + 0x14);
      *(undefined2 *)(*(int *)(unaff_EBP + -0x418) + iVar2 * 2) = 0;
      ATL::CRegParser::RegisterBuffer
                ((CRegParser *)(unaff_EBP + -0x42c),*(ushort **)(unaff_EBP + -0x418),iVar1);
    }
  }
  FreeLibrary(unaff_EDI);
  if (*(int *)(unaff_EBP + -0x418) != unaff_EBP + -0x414) {
    ATL::CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>::FreeHeap
              ((CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator> *)(unaff_EBP + -0x418));
  }
  __EH_epilog3_catch_GS();
  return;
}

// ==========================================================================
// memcpy_s
// Address: 100102d4   Size: 129 bytes
// ==========================================================================
errno_t __cdecl memcpy_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  errno_t eVar1;
  undefined4 *puVar2;
  errno_t *peVar3;
  void *in_ECX;
  uint in_EDX;
  
  if (_DstSize == 0) {
    eVar1 = 0;
  }
  else if (in_ECX == (void *)0x0) {
    puVar2 = (undefined4 *)o__errno();
    eVar1 = 0x16;
    *puVar2 = 0x16;
    __o__invalid_parameter_noinfo();
  }
  else if ((_Dst == (void *)0x0) || (in_EDX < _DstSize)) {
    memset(in_ECX,0,in_EDX);
    if (_Dst == (void *)0x0) {
      peVar3 = (errno_t *)o__errno();
      eVar1 = 0x16;
    }
    else {
      if (_DstSize <= in_EDX) {
        return 0x16;
      }
      peVar3 = (errno_t *)o__errno();
      eVar1 = 0x22;
    }
    *peVar3 = eVar1;
    __o__invalid_parameter_noinfo();
  }
  else {
    memcpy(in_ECX,_Dst,_DstSize);
    eVar1 = 0;
  }
  return eVar1;
}

// ==========================================================================
// _IsolationAwareQueryActCtxW@28
// Address: 100107bd   Size: 84 bytes
// ==========================================================================
void _IsolationAwareQueryActCtxW_28(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FARPROC pFVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (_s_pfn__1__IsolationAwareQueryActCtxW__9_28_4P6GHKPAX0K0KPAK_ZA == (FARPROC)0x0) {
    pFVar1 = _IsolationAwarePrivatezltRgCebPnQQeRff_12
                       (&
                        _c__1__WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY__9_4_4UIsolationAwarePrivate_pBAFGnAG_zBqHyr_vAsB__B
                        ,(int *)&
                                _m__1__WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY__9_4_4UIsolationAwarePrivate_zHGnoyr_zBqHyr_vAsB__A
                        ,"QueryActCtxW");
    if (pFVar1 == (FARPROC)0x0) {
      return;
    }
    _s_pfn__1__IsolationAwareQueryActCtxW__9_28_4P6GHKPAX0K0KPAK_ZA = pFVar1;
  }
  pFVar1 = _s_pfn__1__IsolationAwareQueryActCtxW__9_28_4P6GHKPAX0K0KPAK_ZA;
  uVar7 = 0;
  uVar6 = 8;
  uVar5 = 1;
  uVar4 = 0;
  puVar3 = &_WinbaseIsolationAwarePrivateT_UnPgpgk;
  uVar2 = 0x80000010;
  __empty_global_delete();
  (*pFVar1)(uVar2,puVar3,uVar4,uVar5,param_3,uVar6,uVar7);
  return;
}

// ==========================================================================
// _IsolationAwareFindActCtxSectionStringW@20
// Address: 10010817   Size: 77 bytes
// ==========================================================================
void _IsolationAwareFindActCtxSectionStringW_20
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FARPROC pFVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  
  if (_s_pfn__1__IsolationAwareFindActCtxSectionStringW__9_20_4P6GHKPBU_GUID__KPBGPAUtagACTCTX_SECTION_KEYED_DATA___ZA
      == (FARPROC)0x0) {
    pFVar1 = _IsolationAwarePrivatezltRgCebPnQQeRff_12
                       (&
                        _c__1__WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY__9_4_4UIsolationAwarePrivate_pBAFGnAG_zBqHyr_vAsB__B
                        ,(int *)&
                                _m__1__WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY__9_4_4UIsolationAwarePrivate_zHGnoyr_zBqHyr_vAsB__A
                        ,"FindActCtxSectionStringW");
    if (pFVar1 == (FARPROC)0x0) {
      return;
    }
    _s_pfn__1__IsolationAwareFindActCtxSectionStringW__9_20_4P6GHKPBU_GUID__KPBGPAUtagACTCTX_SECTION_KEYED_DATA___ZA
         = pFVar1;
  }
  pFVar1 = 
  _s_pfn__1__IsolationAwareFindActCtxSectionStringW__9_20_4P6GHKPBU_GUID__KPBGPAUtagACTCTX_SECTION_KEYED_DATA___ZA
  ;
  pwVar5 = L"Comctl32.dll";
  uVar4 = 2;
  uVar3 = 0;
  uVar2 = 0;
  __empty_global_delete();
  (*pFVar1)(uVar2,uVar3,uVar4,pwVar5,param_3);
  return;
}

// ==========================================================================
// _WinbaseIsolationAwarePrivatetRgzlnPgpgk@0
// Address: 1001086a   Size: 476 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4 */

undefined4 __fastcall _WinbaseIsolationAwarePrivatetRgzlnPgpgk_0(undefined4 param_1)

{
  int iVar1;
  FARPROC pFVar2;
  DWORD DVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  int *piVar5;
  HMODULE *ppHVar6;
  undefined4 *puVar7;
  undefined4 local_284 [8];
  undefined4 local_264;
  undefined4 local_260;
  WCHAR *local_25c;
  undefined4 local_250;
  HMODULE local_248;
  int local_244 [2];
  undefined4 local_23c;
  HMODULE local_238;
  WCHAR local_234 [272];
  void *local_14;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_100835e8;
  uStack_c = 0x10010879;
  local_23c = 0;
  if (_IsolationAwarePrivateT_SqbjaYRiRY != 0) {
    ExceptionList = local_14;
    return 1;
  }
  if (_WinbaseIsolationAwarePrivateT_UnPgpgk != -1) {
    ExceptionList = local_14;
    return 1;
  }
  iVar1 = _IsolationAwareQueryActCtxW_28(param_1,param_1,local_244);
  if (iVar1 == 0) {
    ExceptionList = local_14;
    return 0;
  }
  if (local_244[0] != 0) goto LAB_100109e5;
  pFVar2 = _IsolationAwarePrivatezltRgCebPnQQeRff_12
                     (&
                      _c__1__WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY__9_4_4UIsolationAwarePrivate_pBAFGnAG_zBqHyr_vAsB__B
                      ,(int *)&
                              _m__1__WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY__9_4_4UIsolationAwarePrivate_zHGnoyr_zBqHyr_vAsB__A
                      ,"GetModuleHandleExW");
  if (pFVar2 == (FARPROC)0x0) {
    ExceptionList = local_14;
    return 0;
  }
  ppHVar6 = &local_238;
  piVar5 = &_WinbaseIsolationAwarePrivateT_UnPgpgk;
  uVar4 = 6;
  __empty_global_delete();
  iVar1 = (*pFVar2)(uVar4,piVar5,ppHVar6);
  if (iVar1 == 0) {
    ExceptionList = local_14;
    return 0;
  }
  DVar3 = GetModuleFileNameW(local_238,local_234,0x105);
  if (DVar3 == 0) {
    ExceptionList = local_14;
    return 0;
  }
  if (0x104 < DVar3) {
    SetLastError(0x6f);
    ExceptionList = local_14;
    return 0;
  }
  local_264 = 0x20;
  local_260 = 0x88;
  local_25c = local_234;
  local_250 = 3;
  local_248 = local_238;
  if (_s_pfn__1__IsolationAwareCreateActCtxW__9_4_4P6GPAXPBUtagACTCTXW___ZA == (FARPROC)0x0) {
    pFVar2 = _IsolationAwarePrivatezltRgCebPnQQeRff_12
                       (&
                        _c__1__WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY__9_4_4UIsolationAwarePrivate_pBAFGnAG_zBqHyr_vAsB__B
                        ,(int *)&
                                _m__1__WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY__9_4_4UIsolationAwarePrivate_zHGnoyr_zBqHyr_vAsB__A
                        ,"CreateActCtxW");
    if (pFVar2 != (FARPROC)0x0) {
      _s_pfn__1__IsolationAwareCreateActCtxW__9_4_4P6GPAXPBUtagACTCTXW___ZA = pFVar2;
      goto LAB_10010995;
    }
    local_244[0] = -1;
  }
  else {
LAB_10010995:
    pFVar2 = _s_pfn__1__IsolationAwareCreateActCtxW__9_4_4P6GPAXPBUtagACTCTXW___ZA;
    puVar7 = &local_264;
    __empty_global_delete();
    local_244[0] = (*pFVar2)(puVar7);
  }
  if (local_244[0] == -1) {
    DVar3 = GetLastError();
    if ((((DVar3 != 0x714) && (DVar3 != 0x715)) && (DVar3 != 0x717)) &&
       (((DVar3 != 0x716 && (DVar3 != 2)) && (DVar3 != 3)))) {
      ExceptionList = local_14;
      return 0;
    }
    local_244[0] = 0;
  }
LAB_100109e5:
  _WinbaseIsolationAwarePrivateT_UnPgpgk = local_244[0];
  iVar1 = _IsolationAwareActivateActCtx_8(local_244[0],&local_23c);
  if (iVar1 != 0) {
    local_8 = (undefined *)0x0;
    local_284[0] = 0x40;
    iVar1 = _IsolationAwareFindActCtxSectionStringW_20(extraout_ECX,extraout_ECX,local_284);
    uVar4 = extraout_ECX_00;
    if (iVar1 != 0) {
      LoadLibraryW(L"Comctl32.dll");
      uVar4 = extraout_ECX_01;
    }
    local_8 = (undefined *)0xfffffffe;
    FUN_10010a46(uVar4);
  }
  ExceptionList = local_14;
  return 1;
}

// ==========================================================================
// FUN_10010a46
// Address: 10010a46   Size: 12 bytes
// ==========================================================================
void __fastcall FUN_10010a46(undefined4 param_1)

{
  int unaff_EBP;
  
  _IsolationAwareDeactivateActCtx_8(param_1,*(undefined4 *)(unaff_EBP + -0x238));
  return;
}

// ==========================================================================
// _IsolationAwareActivateActCtx@8
// Address: 10010a58   Size: 67 bytes
// ==========================================================================
void __fastcall _IsolationAwareActivateActCtx_8(undefined4 param_1,undefined4 param_2)

{
  FARPROC pFVar1;
  
  if (_s_pfn__1__IsolationAwareActivateActCtx__9_8_4P6GHPAXPAK_ZA == (FARPROC)0x0) {
    pFVar1 = _IsolationAwarePrivatezltRgCebPnQQeRff_12
                       (&
                        _c__1__WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY__9_4_4UIsolationAwarePrivate_pBAFGnAG_zBqHyr_vAsB__B
                        ,(int *)&
                                _m__1__WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY__9_4_4UIsolationAwarePrivate_zHGnoyr_zBqHyr_vAsB__A
                        ,"ActivateActCtx");
    if (pFVar1 == (FARPROC)0x0) {
      return;
    }
    _s_pfn__1__IsolationAwareActivateActCtx__9_8_4P6GHPAXPAK_ZA = pFVar1;
  }
  pFVar1 = _s_pfn__1__IsolationAwareActivateActCtx__9_8_4P6GHPAXPAK_ZA;
  __empty_global_delete();
  (*pFVar1)(param_1,param_2);
  return;
}

// ==========================================================================
// _IsolationAwarePrivatenPgViNgRzlnPgpgk@4
// Address: 10010aa1   Size: 124 bytes
// ==========================================================================
undefined4 __fastcall _IsolationAwarePrivatenPgViNgRzlnPgpgk_4(undefined4 param_1)

{
  int iVar1;
  DWORD DVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  uVar3 = param_1;
  if (_WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ != 0) {
    OutputDebugStringA("IsolationAware function called after IsolationAwareCleanup\n");
    uVar3 = extraout_ECX;
  }
  if (_IsolationAwarePrivateT_SqbjaYRiRY == 0) {
    if (_WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ == 0) {
      iVar1 = _WinbaseIsolationAwarePrivatetRgzlnPgpgk_0(uVar3);
      if (iVar1 != 0) goto LAB_10010add;
    }
    else {
LAB_10010add:
      iVar1 = _IsolationAwareActivateActCtx_8(_WinbaseIsolationAwarePrivateT_UnPgpgk,param_1);
      if (iVar1 != 0) goto LAB_10010acb;
    }
    DVar2 = GetLastError();
    if ((((DVar2 == 0x7f) || (DVar2 == 0x7e)) || (DVar2 == 0x78)) ||
       ((DVar2 == 1 || (DVar2 == 0x32)))) {
      _IsolationAwarePrivateT_SqbjaYRiRY = 1;
      uVar4 = 1;
    }
  }
  else {
LAB_10010acb:
    uVar4 = 1;
  }
  return uVar4;
}

// ==========================================================================
// _IsolationAwarePrivatezltRgCebPnQQeRff@12
// Address: 10010b23   Size: 60 bytes
// ==========================================================================
FARPROC __fastcall
_IsolationAwarePrivatezltRgCebPnQQeRff_12(undefined4 *param_1,int *param_2,LPCSTR param_3)

{
  code *pcVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  undefined4 uVar3;
  
  hModule = (HMODULE)*param_2;
  if (hModule == (HMODULE)0x0) {
    pcVar1 = (code *)*param_1;
    uVar3 = param_1[1];
    __empty_global_delete();
    hModule = (HMODULE)(*pcVar1)(uVar3);
    if (hModule == (HMODULE)0x0) {
      return (FARPROC)0x0;
    }
    *param_2 = (int)hModule;
  }
  pFVar2 = GetProcAddress(hModule,param_3);
  return pFVar2;
}

// ==========================================================================
// _IsolationAwarePrivatezltRgzbQhYRuNaQYRJ@4
// Address: 10010b70   Size: 12 bytes
// ==========================================================================
void _IsolationAwarePrivatezltRgzbQhYRuNaQYRJ_4(LPCWSTR param_1)

{
                    /* WARNING: Could not recover jumptable at 0x10010b76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetModuleHandleW(param_1);
  return;
}

// ==========================================================================
// _IsolationAwarePrivatezltRgzbQhYRuNaQYRn@4
// Address: 10010b90   Size: 12 bytes
// ==========================================================================
void _IsolationAwarePrivatezltRgzbQhYRuNaQYRn_4(void)

{
                    /* WARNING: Could not recover jumptable at 0x10010b96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetModuleHandleA();
  return;
}

// ==========================================================================
// _IsolationAwareDeactivateActCtx@8
// Address: 10010ba2   Size: 64 bytes
// ==========================================================================
void __fastcall _IsolationAwareDeactivateActCtx_8(undefined4 param_1,undefined4 param_2)

{
  FARPROC pFVar1;
  undefined4 uVar2;
  
  if (_s_pfn__1__IsolationAwareDeactivateActCtx__9_8_4P6GHKK_ZA == (FARPROC)0x0) {
    pFVar1 = _IsolationAwarePrivatezltRgCebPnQQeRff_12
                       (&
                        _c__1__WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY__9_4_4UIsolationAwarePrivate_pBAFGnAG_zBqHyr_vAsB__B
                        ,(int *)&
                                _m__1__WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY__9_4_4UIsolationAwarePrivate_zHGnoyr_zBqHyr_vAsB__A
                        ,"DeactivateActCtx");
    if (pFVar1 == (FARPROC)0x0) {
      return;
    }
    _s_pfn__1__IsolationAwareDeactivateActCtx__9_8_4P6GHKK_ZA = pFVar1;
  }
  pFVar1 = _s_pfn__1__IsolationAwareDeactivateActCtx__9_8_4P6GHKK_ZA;
  uVar2 = 0;
  __empty_global_delete();
  (*pFVar1)(uVar2,param_2);
  return;
}

// ==========================================================================
// _InlineIsEqualGUID@8
// Address: 10010be8   Size: 37 bytes
// ==========================================================================
undefined4 __fastcall _InlineIsEqualGUID_8(int *param_1,int *param_2)

{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 1;
  }
  return 0;
}

// ==========================================================================
// Catch_All@10011129
// Address: 10011129   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10011129(void)

{
  return &DAT_1001112f;
}

// ==========================================================================
// _IsolationAwareGetSaveFileNameW@4
// Address: 10011157   Size: 142 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

int _IsolationAwareGetSaveFileNameW_4(void)

{
  bool bVar1;
  int iVar2;
  FARPROC pFVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_var;
  undefined4 local_24;
  int local_20;
  void *local_14;
  undefined4 uStack_c;
  undefined *local_8;
  
  pFVar3 = _s_pfn__1__IsolationAwareGetSaveFileNameW__9_4_4P6GHPAUtagOFNW___ZA;
  local_8 = &DAT_10083660;
  uStack_c = 0x10011163;
  iVar5 = 0;
  local_20 = 0;
  local_24 = 0;
  if (((_IsolationAwarePrivateT_SAbnPgpgk == 0) && (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) &&
     (iVar2 = _IsolationAwarePrivatenPgViNgRzlnPgpgk_4(&local_24), iVar2 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    ExceptionList = local_14;
    return 0;
  }
  local_8 = (undefined *)0x0;
  if (pFVar3 == (FARPROC)0x0) {
    pFVar3 = _CommdlgIsolationAwarePrivatetRgCebPnQQeRff_pbZQYTQP_QYY_4();
    uVar4 = extraout_ECX;
    if (pFVar3 == (FARPROC)0x0) goto LAB_100111c7;
    _s_pfn__1__IsolationAwareGetSaveFileNameW__9_4_4P6GHPAUtagOFNW___ZA = pFVar3;
  }
  __empty_global_delete();
  iVar5 = (*pFVar3)(extraout_var);
  uVar4 = extraout_ECX_00;
  local_20 = iVar5;
LAB_100111c7:
  local_8 = (undefined *)0xfffffffe;
  FUN_100111ea(uVar4);
  ExceptionList = local_14;
  return iVar5;
}

// ==========================================================================
// FUN_100111ea
// Address: 100111ea   Size: 57 bytes
// ==========================================================================
void __fastcall FUN_100111ea(undefined4 param_1)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  DWORD unaff_ESI;
  int unaff_EDI;
  
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) || (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (unaff_EDI == 0) {
      unaff_ESI = GetLastError();
      param_1 = extraout_ECX;
    }
    _IsolationAwareDeactivateActCtx_8(param_1,*(undefined4 *)(unaff_EBP + -0x20));
    if (unaff_EDI == 0) {
      SetLastError(unaff_ESI);
    }
  }
  return;
}

// ==========================================================================
// _CommdlgIsolationAwarePrivatetRgCebPnQQeRff_pbZQYTQP_QYY@4
// Address: 10011229   Size: 110 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

FARPROC _CommdlgIsolationAwarePrivatetRgCebPnQQeRff_pbZQYTQP_QYY_4(void)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar1;
  FARPROC pFVar2;
  undefined4 local_28;
  int local_24;
  FARPROC local_20;
  void *local_14;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x10011235;
  pFVar2 = (FARPROC)0x0;
  local_20 = (FARPROC)0x0;
  local_24 = 0;
  local_28 = 0;
  local_8 = 0;
  if (_IsolationAwarePrivateT_SqbjaYRiRY == 0) {
    local_24 = _IsolationAwarePrivatenPgViNgRzlnPgpgk_4(&local_28);
    uVar1 = extraout_ECX;
    if (local_24 == 0) goto LAB_10011279;
  }
  pFVar2 = _IsolationAwarePrivatezltRgCebPnQQeRff_12
                     (&
                      _c__1__CommdlgIsolationAwarePrivatetRgCebPnQQeRff_pbZQYTQP_QYY__9_4_4UIsolationAwarePrivate_pBAFGnAG_zBqHyr_vAsB__B
                      ,(int *)&
                              _m__1__CommdlgIsolationAwarePrivatetRgCebPnQQeRff_pbZQYTQP_QYY__9_4_4UIsolationAwarePrivate_zHGnoyr_zBqHyr_vAsB__A
                      ,"GetSaveFileNameW");
  uVar1 = extraout_ECX_00;
  local_20 = pFVar2;
LAB_10011279:
  local_8 = 0xfffffffe;
  FUN_1001129f(uVar1);
  ExceptionList = local_14;
  return pFVar2;
}

// ==========================================================================
// FUN_1001129f
// Address: 1001129f   Size: 45 bytes
// ==========================================================================
void __fastcall FUN_1001129f(undefined4 param_1)

{
  undefined4 extraout_ECX;
  int unaff_EBX;
  int unaff_EBP;
  DWORD unaff_ESI;
  int unaff_EDI;
  
  if ((_IsolationAwarePrivateT_SqbjaYRiRY == 0) && (unaff_EBX != 0)) {
    if (unaff_EDI == 0) {
      unaff_ESI = GetLastError();
      param_1 = extraout_ECX;
    }
    _IsolationAwareDeactivateActCtx_8(param_1,*(undefined4 *)(unaff_EBP + -0x24));
    if (unaff_EDI == 0) {
      SetLastError(unaff_ESI);
    }
  }
  return;
}

// ==========================================================================
// GetMyPicturesFolder
// Address: 100112d2   Size: 54 bytes
// Mangled: ?GetMyPicturesFolder@@YG_NPAVPath@Base@@@Z
// ==========================================================================
/* bool __stdcall GetMyPicturesFolder(class Base::Path *) */

bool GetMyPicturesFolder(Path *param_1)

{
  LPWSTR pszPath;
  BOOL BVar1;
  int iVar2;
  CSimpleStringT<unsigned_short,0> *in_ECX;
  ushort *unaff_EDI;
  
  pszPath = (LPWSTR)ATL::CSimpleStringT<unsigned_short,0>::GetBuffer(in_ECX,0x104);
  BVar1 = SHGetSpecialFolderPathW((HWND)0x0,pszPath,0x27,0);
  iVar2 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(unaff_EDI);
  ATL::CSimpleStringT<unsigned_short,0>::SetLength(in_ECX,iVar2);
  return BVar1 != 0;
}

// ==========================================================================
// GetRangedIntRegValue
// Address: 1001130e   Size: 107 bytes
// Mangled: ?GetRangedIntRegValue@@YGHPBG0HHH@Z
// ==========================================================================
/* int __stdcall GetRangedIntRegValue(unsigned short const *,unsigned short const *,int,int,int) */

int GetRangedIntRegValue(ushort *param_1,ushort *param_2,int param_3,int param_4,int param_5)

{
  long lVar1;
  ushort *in_EDX;
  HKEY local_14;
  undefined4 local_10;
  undefined4 local_c;
  ushort *local_8;
  
  local_14 = (HKEY)0x0;
  local_10 = 0;
  local_c = 0;
  lVar1 = ATL::CRegKey::Open((CRegKey *)&local_14,(HKEY__ *)0x80000001,
                             (ushort *)L"Software\\Microsoft\\Windows Photo Viewer\\Viewer",0x2001f)
  ;
  if (lVar1 == 0) {
    lVar1 = ATL::CRegKey::QueryDWORDValue((CRegKey *)&local_14,in_EDX,(ulong *)&local_8);
    if (((lVar1 == 0) && ((int)param_2 <= (int)local_8)) && ((int)local_8 <= param_3)) {
      param_1 = local_8;
    }
  }
  if (local_14 != (HKEY)0x0) {
    RegCloseKey(local_14);
  }
  return (int)param_1;
}

// ==========================================================================
// CreateShellItemContainer
// Address: 10011aad   Size: 127 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

HRESULT CreateShellItemContainer(undefined4 *param_1)

{
  code *pcVar1;
  HRESULT HVar2;
  int *piVar3;
  undefined *puVar4;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_14[0] = (int *)0x0;
  *param_1 = 0;
  local_8 = 0;
  HVar2 = SHCoCreateInstance((LPCWSTR)0x0,(CLSID *)&_CLSID_FTItemContainer,(IUnknown *)0x0,
                             (IID *)&__GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841,local_14);
  if (-1 < HVar2) {
    pcVar1 = *(code **)(*local_14[0] + 0xc);
    piVar3 = local_14[0];
    __empty_global_delete();
    HVar2 = (*pcVar1)(piVar3);
    if (-1 < HVar2) {
      puVar4 = &__GUID_0c904b4a_164a_4d81_92d9_a5fc866f7fb8;
      pcVar1 = *(code **)*local_14[0];
      piVar3 = local_14[0];
      __empty_global_delete();
      HVar2 = (*pcVar1)(piVar3,puVar4,param_1);
    }
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
  return HVar2;
}

// ==========================================================================
// GetTargetItem
// Address: 10011b32   Size: 181 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

int __thiscall GetTargetItem(void *this,void **param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  LPCITEMIDLIST *ppIVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined *puVar8;
  undefined *puVar9;
  int **ppiVar10;
  int *local_18;
  LPCITEMIDLIST local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_18 = (int *)0x0;
  *param_1 = (void *)0x0;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)this + 0xc);
  ppiVar10 = &local_18;
  puVar9 = &__GUID_000214f9_0000_0000_c000_000000000046;
  puVar8 = &_BHID_SFUIObject;
  uVar7 = 0;
  pvVar6 = this;
  __empty_global_delete();
  iVar2 = (*pcVar1)(pvVar6,uVar7,puVar8,puVar9,ppiVar10);
  if (iVar2 < 0) {
    puVar4 = &__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
    pcVar1 = (code *)**(undefined4 **)this;
    __empty_global_delete();
    iVar2 = (*pcVar1)(this,puVar4,param_1);
  }
  else {
    local_14[0] = (LPCITEMIDLIST)0x0;
    local_8 = CONCAT31(local_8._1_3_,1);
    pcVar1 = *(code **)(*local_18 + 0x10);
    ppIVar5 = local_14;
    piVar3 = local_18;
    __empty_global_delete();
    iVar2 = (*pcVar1)(piVar3,ppIVar5);
    if (-1 < iVar2) {
      if (local_14[0] == (LPCITEMIDLIST)0x0) {
        iVar2 = -0x7fffbffb;
      }
      else {
        iVar2 = SHCreateItemFromIDList
                          (local_14[0],(IID *)&__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,param_1);
      }
    }
    CoTaskMemFree(local_14[0]);
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  return iVar2;
}

// ==========================================================================
// GetFileExtensionOrFileName
// Address: 10011c05   Size: 173 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __fastcall GetFileExtensionOrFileName(void *param_1,undefined4 *param_2)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int **ppiVar7;
  undefined4 *puVar8;
  int *local_18;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  *param_2 = 0;
  local_14[0] = (int *)0x0;
  local_8 = 0;
  lVar2 = GetTargetItem(param_1,local_14);
  if (-1 < lVar2) {
    local_8._0_1_ = 1;
    local_18 = (int *)0x0;
    if (local_14[0] != (int *)0x0) {
      pcVar1 = *(code **)*local_14[0];
      ppiVar7 = &local_18;
      puVar5 = &__GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93;
      piVar4 = local_14[0];
      __empty_global_delete();
      (*pcVar1)(piVar4,puVar5,ppiVar7);
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    if (local_18 != (int *)0x0) {
      puVar5 = &_PKEY_ItemType;
      pcVar1 = *(code **)(*local_18 + 0x44);
      piVar4 = local_18;
      puVar8 = param_2;
      __empty_global_delete();
      iVar3 = (*pcVar1)(piVar4,puVar5,puVar8);
      if (-1 < iVar3) goto LAB_10011c9c;
    }
    uVar6 = 0x80018001;
    pcVar1 = *(code **)(*local_14[0] + 0x14);
    piVar4 = local_14[0];
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar4,uVar6,param_2);
    if (-1 < lVar2) {
LAB_10011c9c:
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// IsExistingObject
// Address: 10011cb8   Size: 44 bytes
// ==========================================================================
byte __fastcall IsExistingObject(int *param_1)

{
  code *pcVar1;
  byte extraout_var;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_8;
  
  local_8 = 0x1000000;
  pcVar1 = *(code **)(*param_1 + 0x18);
  puVar3 = &local_8;
  uVar2 = 0x1000000;
  __empty_global_delete();
  (*pcVar1)(param_1,uVar2,puVar3);
  return extraout_var >> 7 ^ 1;
}

// ==========================================================================
// InvokeContextMenuCommand
// Address: 10011cea   Size: 102 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined4 __fastcall InvokeContextMenuCommand(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  int **ppiVar7;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_14[0] = (int *)0x0;
  local_8 = 0;
  pcVar1 = *(code **)(*param_1 + 0xc);
  ppiVar7 = local_14;
  puVar6 = &__GUID_000214e4_0000_0000_c000_000000000046;
  puVar5 = &_BHID_SFUIObject;
  uVar4 = 0;
  __empty_global_delete();
  iVar2 = (*pcVar1)(param_1,uVar4,puVar5,puVar6,ppiVar7);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  pcVar1 = *(code **)(*local_14[0] + 0x10);
  piVar3 = local_14[0];
  __empty_global_delete();
  uVar4 = (*pcVar1)(piVar3,param_2);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
  return uVar4;
}

// ==========================================================================
// Catch@10011e59
// Address: 10011e59   Size: 21 bytes
// ==========================================================================
undefined * Catch_10011e59(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10011e6e;
}

// ==========================================================================
// FUN_10011e71
// Address: 10011e71   Size: 16 bytes
// ==========================================================================
void FUN_10011e71(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10011ee3
// Address: 10011ee3   Size: 21 bytes
// ==========================================================================
undefined * Catch_10011ee3(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10011ef8;
}

// ==========================================================================
// Catch@100120f9
// Address: 100120f9   Size: 21 bytes
// ==========================================================================
undefined * Catch_100120f9(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x34);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x38));
  return &DAT_1001210e;
}

// ==========================================================================
// FUN_10012111
// Address: 10012111   Size: 28 bytes
// ==========================================================================
void FUN_10012111(void)

{
  uint unaff_EBP;
  undefined4 uStack0000000c;
  
  ExceptionList = *(void **)(unaff_EBP - 0xc);
  uStack0000000c = 0x1001212b;
  __security_check_cookie(*(uint *)(unaff_EBP - 0x14) ^ unaff_EBP);
  return;
}

// ==========================================================================
// Catch@100121da
// Address: 100121da   Size: 21 bytes
// ==========================================================================
undefined * Catch_100121da(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x24);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x28));
  return &DAT_100121ef;
}

// ==========================================================================
// FUN_10012207
// Address: 10012207   Size: 16 bytes
// ==========================================================================
void FUN_10012207(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@100122c8
// Address: 100122c8   Size: 21 bytes
// ==========================================================================
undefined * Catch_100122c8(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x2c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x30));
  return &DAT_100122dd;
}

// ==========================================================================
// FUN_100122e0
// Address: 100122e0   Size: 20 bytes
// ==========================================================================
void FUN_100122e0(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10012563
// Address: 10012563   Size: 21 bytes
// ==========================================================================
undefined * Catch_10012563(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_10012578;
}

// ==========================================================================
// FUN_1001257b
// Address: 1001257b   Size: 16 bytes
// ==========================================================================
void FUN_1001257b(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1001264f
// Address: 1001264f   Size: 21 bytes
// ==========================================================================
undefined * Catch_1001264f(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10012664;
}

// ==========================================================================
// Catch@100126ef
// Address: 100126ef   Size: 21 bytes
// ==========================================================================
undefined * Catch_100126ef(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10012704;
}

// ==========================================================================
// Catch@100127cc
// Address: 100127cc   Size: 21 bytes
// ==========================================================================
undefined * Catch_100127cc(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_100127e1;
}

// ==========================================================================
// FUN_100127e4
// Address: 100127e4   Size: 16 bytes
// ==========================================================================
void FUN_100127e4(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10020054
// Address: 10020054   Size: 30 bytes
// ==========================================================================
undefined * Catch_10020054(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0xafc) = *(undefined4 *)(unaff_EBP + -0xcac);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0xcb0));
  return &DAT_10020072;
}

// ==========================================================================
// FUN_10020082
// Address: 10020082   Size: 9 bytes
// ==========================================================================
void FUN_10020082(void)

{
  ShellEasel *unaff_ESI;
  
  ShellEasel::Uninitialize(unaff_ESI);
  FUN_100200af();
  return;
}

// ==========================================================================
// Catch@1002008b
// Address: 1002008b   Size: 30 bytes
// ==========================================================================
undefined * Catch_1002008b(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0xafc) = *(undefined4 *)(unaff_EBP + -0xc94);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0xc98));
  return &DAT_100200a9;
}

// ==========================================================================
// FUN_100200af
// Address: 100200af   Size: 30 bytes
// ==========================================================================
void FUN_100200af(void)

{
  uint unaff_EBP;
  undefined4 uStack0000000c;
  
  ExceptionList = *(void **)(unaff_EBP - 0xc);
  uStack0000000c = 0x100200c9;
  __security_check_cookie(*(uint *)(unaff_EBP - 0x14) ^ unaff_EBP);
  return;
}

// ==========================================================================
// Catch@10020184
// Address: 10020184   Size: 21 bytes
// ==========================================================================
undefined * Catch_10020184(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10020199;
}

// ==========================================================================
// Catch@100202c2
// Address: 100202c2   Size: 59 bytes
// ==========================================================================
undefined * Catch_100202c2(void)

{
  code *pcVar1;
  int iVar2;
  int unaff_EBP;
  int *piVar3;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  piVar3 = *(int **)(unaff_EBP + 8);
  pcVar1 = *(code **)(*piVar3 + 0x1c);
  __empty_global_delete();
  iVar2 = (*pcVar1)(piVar3);
  *(int *)(unaff_EBP + -0x14) = iVar2;
  if (iVar2 < 0) {
    Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
    return &DAT_100202f1;
  }
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_10020302;
}

// ==========================================================================
// Catch@10020595
// Address: 10020595   Size: 21 bytes
// ==========================================================================
undefined * Catch_10020595(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_100205aa;
}

// ==========================================================================
// Catch@10020623
// Address: 10020623   Size: 37 bytes
// ==========================================================================
undefined4 Catch_10020623(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 3;
  if (*(int *)(unaff_EBP + -0x1c) != -0x7fffbffc) {
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8((void *)0x0,(ThrowInfo *)0x0);
  }
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return 0x1002061d;
}

// ==========================================================================
// Catch@10020791
// Address: 10020791   Size: 21 bytes
// ==========================================================================
undefined * Catch_10020791(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_100207a6;
}

// ==========================================================================
// FUN_100207a9
// Address: 100207a9   Size: 20 bytes
// ==========================================================================
void FUN_100207a9(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10020954
// Address: 10020954   Size: 21 bytes
// ==========================================================================
undefined * Catch_10020954(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10020969;
}

// ==========================================================================
// Catch@10020a4c
// Address: 10020a4c   Size: 21 bytes
// ==========================================================================
undefined * Catch_10020a4c(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10020a61;
}

// ==========================================================================
// FUN_10020a64
// Address: 10020a64   Size: 18 bytes
// ==========================================================================
void FUN_10020a64(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// PurgeEncodersThatDontHaveSaveAsTypeNames
// Address: 10020e79   Size: 166 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __fastcall
PurgeEncodersThatDontHaveSaveAsTypeNames
          (CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  IWICBitmapEncoderInfo *in_stack_ffffffd8;
  String *in_stack_ffffffdc;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10020e85;
  Base::String::String((String *)local_14);
  local_8 = 0;
  uVar4 = *(uint *)(param_1->pad_0x0 + 4);
  uVar3 = uVar4;
  do {
    if (uVar4 == 0) {
      ATL::CStringData::Release((CStringData *)(local_14[0] + -0x10));
      return;
    }
    uVar3 = uVar3 - 1;
    ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[](param_1,uVar3);
    CodecUtil::CodecEncDecHelper::GetSaveAsTypeName(in_stack_ffffffd8,in_stack_ffffffdc);
    if (*(int *)(local_14[0] + -0xc) == 0) {
      if (((uVar4 < uVar3) || (uVar4 == 0)) || (*(uint *)(param_1->pad_0x0 + 4) < uVar4)) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      iVar2 = *(uint *)(param_1->pad_0x0 + 4) - uVar4;
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                ((CComPtrBase<IEngine> *)(*(int *)param_1->pad_0x0 + uVar3 * 4));
      if (iVar2 != 0) {
        ATL::Checked::memmove_s
                  ((void *)(*(int *)param_1->pad_0x0 + 4 + uVar3 * 4),iVar2 * 4,in_stack_ffffffd8,
                   (uint)in_stack_ffffffdc);
      }
      *(int *)(param_1->pad_0x0 + 4) = *(int *)(param_1->pad_0x0 + 4) + -1;
    }
    uVar4 = uVar4 - 1;
  } while( true );
}

// ==========================================================================
// GetUINTCommandData
// Address: 10021360   Size: 123 bytes
// ==========================================================================
undefined4 __fastcall GetUINTCommandData(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  _union_2683 *p_Var5;
  _union_2683 local_20;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007ca5b;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  VariantInit((VARIANTARG *)&local_20.n2);
  pcVar1 = *(code **)(*param_1 + 0x18);
  p_Var5 = &local_20;
  __empty_global_delete();
  iVar3 = (*pcVar1)(param_1,param_2,p_Var5,uVar2);
  if ((iVar3 < 0) || (local_20.n2.vt != 0x13)) {
    uVar4 = 0;
  }
  else {
    uVar4 = local_20._8_4_;
  }
  VariantClear((VARIANTARG *)&local_20.n2);
  ExceptionList = local_10;
  return uVar4;
}

// ==========================================================================
// Catch@1002156f
// Address: 1002156f   Size: 117 bytes
// ==========================================================================
void Catch_1002156f(uint param_1)

{
  CSimpleStringT<unsigned_short,0> *pCVar1;
  HWND__ *pHVar2;
  int unaff_EBP;
  ushort *unaff_retaddr;
  
  *(undefined1 *)(unaff_EBP + -4) = 2;
  pCVar1 = (CSimpleStringT<unsigned_short,0> *)
           Base::ResourceString::ResourceString((ResourceString *)(unaff_EBP + -0x28),0xbc1);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  pHVar2 = (HWND__ *)ATL::CSimpleStringT<unsigned_short,0>::operator_unsigned_short_const_(pCVar1);
  pCVar1 = (CSimpleStringT<unsigned_short,0> *)
           Base::ResourceString::ResourceString((ResourceString *)(unaff_EBP + -0x2c),0xbcb);
  ATL::CSimpleStringT<unsigned_short,0>::operator_unsigned_short_const_(pCVar1);
  GetActiveWindow();
  UIBase::MessageBoxRTL(pHVar2,(ushort *)0x10,unaff_retaddr,param_1);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x2c));
  *(undefined1 *)(unaff_EBP + -4) = 2;
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x28));
  Base::Exception::Exception((Exception *)(unaff_EBP + -0x3c),(Exception *)(unaff_EBP + -0x48));
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((void *)(unaff_EBP + -0x3c),(ThrowInfo *)&__TI1_AVException_Base__);
}

// ==========================================================================
// Catch@10021b60
// Address: 10021b60   Size: 21 bytes
// ==========================================================================
undefined * Catch_10021b60(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10021b75;
}

// ==========================================================================
// FUN_10021b78
// Address: 10021b78   Size: 18 bytes
// ==========================================================================
void FUN_10021b78(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10021bfc
// Address: 10021bfc   Size: 21 bytes
// ==========================================================================
undefined * Catch_10021bfc(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10021c11;
}

// ==========================================================================
// Catch@10021d29
// Address: 10021d29   Size: 40 bytes
// ==========================================================================
undefined * Catch_10021d29(void)

{
  int iVar1;
  BOOL BVar2;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x14);
  BVar2 = IsWindow(*(HWND *)(iVar1 + 0x1c));
  if (BVar2 != 0) {
    DestroyWindow(*(HWND *)(iVar1 + 0x1c));
  }
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10021d51;
}

// ==========================================================================
// Catch@10021fbb
// Address: 10021fbb   Size: 21 bytes
// ==========================================================================
undefined * Catch_10021fbb(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10021fd0;
}

// ==========================================================================
// FUN_10021fd3
// Address: 10021fd3   Size: 18 bytes
// ==========================================================================
void FUN_10021fd3(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@100220c3
// Address: 100220c3   Size: 21 bytes
// ==========================================================================
undefined * Catch_100220c3(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_100220d8;
}

// ==========================================================================
// Catch@100221b6
// Address: 100221b6   Size: 21 bytes
// ==========================================================================
undefined * Catch_100221b6(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_100221cb;
}

// ==========================================================================
// Catch@10022207
// Address: 10022207   Size: 21 bytes
// ==========================================================================
undefined * Catch_10022207(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x28);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x2c));
  return &DAT_100221cb;
}

// ==========================================================================
// Catch@100222a8
// Address: 100222a8   Size: 21 bytes
// ==========================================================================
undefined * Catch_100222a8(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_100222bd;
}

// ==========================================================================
// Catch@100222f4
// Address: 100222f4   Size: 21 bytes
// ==========================================================================
undefined * Catch_100222f4(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x28);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x2c));
  return &DAT_100222bd;
}

// ==========================================================================
// Catch@100223ab
// Address: 100223ab   Size: 21 bytes
// ==========================================================================
undefined * Catch_100223ab(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_100223c0;
}

// ==========================================================================
// Catch@1002246d
// Address: 1002246d   Size: 21 bytes
// ==========================================================================
undefined * Catch_1002246d(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10022482;
}

// ==========================================================================
// Catch@100225d2
// Address: 100225d2   Size: 21 bytes
// ==========================================================================
undefined * Catch_100225d2(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_100225e7;
}

// ==========================================================================
// Catch@100226ba
// Address: 100226ba   Size: 21 bytes
// ==========================================================================
undefined * Catch_100226ba(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_100226cf;
}

// ==========================================================================
// FUN_100226d2
// Address: 100226d2   Size: 18 bytes
// ==========================================================================
void FUN_100226d2(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10022afd
// Address: 10022afd   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10022afd(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return 0x10022ae9;
}

// ==========================================================================
// Catch@10022c2a
// Address: 10022c2a   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10022c2a(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x28));
  return 0x10022c16;
}

// ==========================================================================
// Catch@10022d1a
// Address: 10022d1a   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10022d1a(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return 0x10022d06;
}

// ==========================================================================
// Catch@1002308e
// Address: 1002308e   Size: 15 bytes
// ==========================================================================
undefined * Catch_1002308e(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x3c));
  return &DAT_1002309d;
}

// ==========================================================================
// Catch@10023321
// Address: 10023321   Size: 15 bytes
// ==========================================================================
undefined * Catch_10023321(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x28));
  return &DAT_10023330;
}

// ==========================================================================
// FUN_10023333
// Address: 10023333   Size: 34 bytes
// ==========================================================================
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_10023333(void)

{
  int unaff_EBP;
  undefined4 unaff_EDI;
  
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  **(undefined4 **)(unaff_EBP + 0xc) = unaff_EDI;
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)(unaff_EBP + -0x18));
  CoTaskMemFree(*(LPVOID *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Catch@10023865
// Address: 10023865   Size: 21 bytes
// ==========================================================================
undefined * Catch_10023865(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x2c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x30));
  return &DAT_1002387a;
}

// ==========================================================================
// Catch@10023d64
// Address: 10023d64   Size: 21 bytes
// ==========================================================================
undefined * Catch_10023d64(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10023d79;
}

// ==========================================================================
// CreateMutexForRotate
// Address: 10023f61   Size: 157 bytes
// Mangled: ?CreateMutexForRotate@@YGJPBGPAPAX@Z
// ==========================================================================
/* long __stdcall CreateMutexForRotate(unsigned short const *,void * *) */

long CreateMutexForRotate(ushort *param_1,void **param_2)

{
  long lVar1;
  LPWSTR pWVar2;
  HANDLE pvVar3;
  WCHAR WVar4;
  undefined4 *in_EDX;
  WCHAR local_240 [284];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_240 + 0x11e);
  *in_EDX = 0;
  lVar1 = StringCchPrintfW((ushort *)local_240,0x11c,(ushort *)L"Local\\Rotate:%s");
  if (-1 < lVar1) {
    pWVar2 = StrChrW(local_240,L':');
    WVar4 = *pWVar2;
    if (WVar4 != L'\0') {
      do {
        if (WVar4 == L'\\') {
          *pWVar2 = L'/';
        }
        pWVar2 = pWVar2 + 1;
        WVar4 = *pWVar2;
      } while (WVar4 != L'\0');
    }
    pvVar3 = CreateMutexW((LPSECURITY_ATTRIBUTES)0x0,0,local_240);
    *in_EDX = pvVar3;
  }
  lVar1 = __security_check_cookie(local_8 ^ (uint)(local_240 + 0x11e));
  return lVar1;
}

// ==========================================================================
// GetSimpleParent
// Address: 10024004   Size: 39 bytes
// Mangled: ?GetSimpleParent@@YGJPBGPAPAU_ITEMIDLIST@@@Z
// ==========================================================================
/* long __stdcall GetSimpleParent(unsigned short const *,struct _ITEMIDLIST * *) */

long GetSimpleParent(ushort *param_1,_ITEMIDLIST **param_2)

{
  LPITEMIDLIST pidl;
  LPCWSTR in_ECX;
  undefined4 *in_EDX;
  long lVar1;
  
  pidl = SHSimpleIDListFromPath(in_ECX);
  *in_EDX = pidl;
  lVar1 = -0x7ff8fff2;
  if (pidl != (LPITEMIDLIST)0x0) {
    lVar1 = 0;
    ILRemoveLastID(pidl);
  }
  return lVar1;
}

// ==========================================================================
// SuspendResumeParent
// Address: 10024031   Size: 47 bytes
// Mangled: ?SuspendResumeParent@@YGXPBGH@Z
// ==========================================================================
/* void __stdcall SuspendResumeParent(unsigned short const *,int) */

void SuspendResumeParent(ushort *param_1,int param_2)

{
  long lVar1;
  LPITEMIDLIST in_ECX;
  ushort *unaff_ESI;
  
  lVar1 = GetSimpleParent(unaff_ESI,(_ITEMIDLIST **)in_ECX);
  if (-1 < lVar1) {
    SHChangeNotifySuspendResume();
    ILFree(in_ECX);
  }
  return;
}

// ==========================================================================
// Catch_All@10024822
// Address: 10024822   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10024822(void)

{
  return &DAT_10024828;
}

// ==========================================================================
// Catch_All@10024942
// Address: 10024942   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10024942(void)

{
  return &DAT_10024948;
}

// ==========================================================================
// Catch@10024cee
// Address: 10024cee   Size: 21 bytes
// ==========================================================================
undefined * Catch_10024cee(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x2c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x30));
  return &DAT_10024d03;
}

// ==========================================================================
// Catch@10025663
// Address: 10025663   Size: 21 bytes
// ==========================================================================
undefined * Catch_10025663(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_10025678;
}

// ==========================================================================
// FUN_1002567b
// Address: 1002567b   Size: 18 bytes
// ==========================================================================
void FUN_1002567b(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10025754
// Address: 10025754   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10025754(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x30));
  return 0x100256e5;
}

// ==========================================================================
// Catch@100258fd
// Address: 100258fd   Size: 15 bytes
// ==========================================================================
undefined4 Catch_100258fd(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x50));
  return 0x100258df;
}

// ==========================================================================
// Catch@10025a2c
// Address: 10025a2c   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10025a2c(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x5c));
  return 0x10025a0e;
}

// ==========================================================================
// Catch@10025b4a
// Address: 10025b4a   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10025b4a(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x30));
  return 0x10025acc;
}

// ==========================================================================
// ShuffleArray<unsigned_int>
// Address: 10026693   Size: 172 bytes
// Mangled: ??$ShuffleArray@I@@YGXPAV?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@Z
// ==========================================================================
/* void __stdcall ShuffleArray<unsigned int>(class ATL::CAtlArray<unsigned int,class
   ATL::CElementTraits<unsigned int> > *) */

void ShuffleArray<unsigned_int>(CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  __time32_t _Var3;
  Path *pPVar4;
  CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *in_ECX;
  undefined4 uVar5;
  uint local_1c;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c5a4;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_1c = *(uint *)(in_ECX->pad_0x0 + 4);
  uVar5 = 0;
  _Var3 = _time32((__time32_t *)0x0);
  o_srand(_Var3,uVar5,uVar2);
  if (local_1c != 0) {
    local_14 = local_1c;
    do {
      local_14 = local_14 - 1;
      uVar2 = o_rand();
      pPVar4 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                         (in_ECX,uVar2 % local_1c);
      uVar5 = *(undefined4 *)pPVar4;
      pPVar4 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                         (in_ECX,local_14);
      uVar1 = *(undefined4 *)pPVar4;
      pPVar4 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                         (in_ECX,uVar2 % local_1c);
      *(undefined4 *)pPVar4 = uVar1;
      pPVar4 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                         (in_ECX,local_14);
      *(undefined4 *)pPVar4 = uVar5;
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// CreateAndInitializePhodeo<ShellImagePhodeo>
// Address: 1002677c   Size: 127 bytes
// Mangled: ??$CreateAndInitializePhodeo@VShellImagePhodeo@@@@YGXPAUIShellItem@@PAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CreateAndInitializePhodeo<class ShellImagePhodeo>(struct IShellItem *,class
   IEaselPhodeo * *) */

void CreateAndInitializePhodeo<ShellImagePhodeo>(IShellItem *param_1,IEaselPhodeo **param_2)

{
  code *pcVar1;
  long lVar2;
  IShellItem *in_ECX;
  undefined4 *in_EDX;
  int *piVar3;
  CComObject<class_ShellImagePhodeo> **in_stack_ffffffd4;
  ShellPhodeo *local_18;
  undefined4 local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_14[0] = 0;
  local_8 = 0;
  lVar2 = ATL::CComObject<ShellImagePhodeo>::CreateInstance(in_stack_ffffffd4);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  piVar3 = (int *)((int)&local_18->field_0x70 + 4);
  pcVar1 = *(code **)(*piVar3 + 4);
  __empty_global_delete();
  (*pcVar1)(piVar3);
  ShellPhodeo::Initialize(local_18,in_ECX);
  local_18[1].pad_0x0[8] = 1;
  piVar3 = (int *)(-(uint)(local_18 != (ShellPhodeo *)0x0) & (uint)(local_18 + 1));
  *in_EDX = piVar3;
  pcVar1 = *(code **)(*piVar3 + 4);
  __empty_global_delete();
  (*pcVar1)(piVar3);
  Base::PtrRef<ShellImagePhodeo>::~PtrRef<ShellImagePhodeo>((PtrRef<ShellImagePhodeo> *)local_14);
  return;
}

// ==========================================================================
// CreateAndInitializePhodeo<ShellVideoPhodeo>
// Address: 10026801   Size: 127 bytes
// Mangled: ??$CreateAndInitializePhodeo@VShellVideoPhodeo@@@@YGXPAUIShellItem@@PAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CreateAndInitializePhodeo<class ShellVideoPhodeo>(struct IShellItem *,class
   IEaselPhodeo * *) */

void CreateAndInitializePhodeo<ShellVideoPhodeo>(IShellItem *param_1,IEaselPhodeo **param_2)

{
  code *pcVar1;
  long lVar2;
  IShellItem *in_ECX;
  undefined4 *in_EDX;
  int *piVar3;
  CComObject<class_ShellVideoPhodeo> **in_stack_ffffffd4;
  ShellPhodeo *local_18;
  undefined4 local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_14[0] = 0;
  local_8 = 0;
  lVar2 = ATL::CComObject<ShellVideoPhodeo>::CreateInstance(in_stack_ffffffd4);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  piVar3 = (int *)((int)&local_18->field_0x70 + 4);
  pcVar1 = *(code **)(*piVar3 + 4);
  __empty_global_delete();
  (*pcVar1)(piVar3);
  ShellPhodeo::Initialize(local_18,in_ECX);
  local_18[1].pad_0x0[8] = 1;
  piVar3 = (int *)(-(uint)(local_18 != (ShellPhodeo *)0x0) & (uint)(local_18 + 1));
  *in_EDX = piVar3;
  pcVar1 = *(code **)(*piVar3 + 4);
  __empty_global_delete();
  (*pcVar1)(piVar3);
  Base::PtrRef<ShellImagePhodeo>::~PtrRef<ShellImagePhodeo>((PtrRef<ShellImagePhodeo> *)local_14);
  return;
}

// ==========================================================================
// Catch_All@10027201
// Address: 10027201   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10027201(void)

{
  return &DAT_10027207;
}

// ==========================================================================
// Catch_All@100272e2
// Address: 100272e2   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_100272e2(void)

{
  return &DAT_100272e8;
}

// ==========================================================================
// Catch_All@10027afb
// Address: 10027afb   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10027afb(void)

{
  return &DAT_10027b01;
}

// ==========================================================================
// Catch_All@10027cee
// Address: 10027cee   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10027cee(void)

{
  return &DAT_10027cf4;
}

// ==========================================================================
// Catch_All@10027dca
// Address: 10027dca   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10027dca(void)

{
  return &DAT_10027dd0;
}

// ==========================================================================
// Catch_All@10027ea9
// Address: 10027ea9   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10027ea9(void)

{
  return &DAT_10027eaf;
}

// ==========================================================================
// Catch@10027f2f
// Address: 10027f2f   Size: 24 bytes
// ==========================================================================
undefined * Catch_10027f2f(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 8) = *(undefined4 *)(unaff_EBP + -0x18);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return &DAT_10027f47;
}

// ==========================================================================
// FUN_10027f4a
// Address: 10027f4a   Size: 27 bytes
// ==========================================================================
undefined4 FUN_10027f4a(void)

{
  int unaff_EBP;
  RefCountBaseMultiThreaded *unaff_EDI;
  
  Base::RefCountBaseMultiThreaded::BaseRelease(unaff_EDI);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 0;
}

// ==========================================================================
// Catch_All@1002853b
// Address: 1002853b   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1002853b(void)

{
  return &DAT_10028541;
}

// ==========================================================================
// FUN_10028547
// Address: 10028547   Size: 47 bytes
// ==========================================================================
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

bool FUN_10028547(void)

{
  CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
  *unaff_ESI;
  int unaff_EDI;
  bool bVar1;
  
  bVar1 = *(int *)unaff_ESI->pad_0x0 != 0;
  if (bVar1) {
    memset(*(void **)unaff_ESI->pad_0x0,0,unaff_EDI << 2);
    *(int *)&unaff_ESI->field_0x8 = unaff_EDI;
    ATL::
    CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
    ::UpdateRehashThresholds(unaff_ESI);
  }
  return bVar1;
}

// ==========================================================================
// Catch_All@100287e4
// Address: 100287e4   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_100287e4(void)

{
  return &DAT_100287ea;
}

// ==========================================================================
// Catch_All@100288c7
// Address: 100288c7   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_100288c7(void)

{
  return &DAT_100288cd;
}

// ==========================================================================
// Catch_All@10028c45
// Address: 10028c45   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10028c45(void)

{
  return &DAT_10028c4b;
}

// ==========================================================================
// _IsolationAwareCreateWindowExW@48
// Address: 1002928d   Size: 139 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

HWND __fastcall
_IsolationAwareCreateWindowExW_48
          (DWORD param_1,LPCWSTR param_2,LPCWSTR param_3,DWORD param_4,int param_5,int param_6,
          int param_7,int param_8,HWND param_9,HMENU param_10,HINSTANCE param_11)

{
  bool bVar1;
  int iVar2;
  HWND pHVar3;
  undefined4 extraout_ECX;
  undefined4 local_24;
  HWND local_20;
  void *local_14;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_100851a0;
  uStack_c = 0x10029299;
  local_20 = (HWND)0x0;
  local_24 = 0;
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) && (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    iVar2 = _IsolationAwarePrivatenPgViNgRzlnPgpgk_4(&local_24);
    if (iVar2 == 0) {
      bVar1 = false;
      goto LAB_100292c8;
    }
  }
  bVar1 = true;
LAB_100292c8:
  pHVar3 = (HWND)0x0;
  if (bVar1) {
    local_8 = (undefined *)0x0;
    pHVar3 = CreateWindowExW(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,param_10,param_11,(LPVOID)0x0);
    local_8 = (undefined *)0xfffffffe;
    local_20 = pHVar3;
    FUN_1002931d(extraout_ECX);
  }
  ExceptionList = local_14;
  return pHVar3;
}

// ==========================================================================
// FUN_1002931d
// Address: 1002931d   Size: 57 bytes
// ==========================================================================
void __fastcall FUN_1002931d(undefined4 param_1)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  DWORD unaff_ESI;
  int unaff_EDI;
  
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) || (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (unaff_EDI == 0) {
      unaff_ESI = GetLastError();
      param_1 = extraout_ECX;
    }
    _IsolationAwareDeactivateActCtx_8(param_1,*(undefined4 *)(unaff_EBP + -0x20));
    if (unaff_EDI == 0) {
      SetLastError(unaff_ESI);
    }
  }
  return;
}

// ==========================================================================
// _IsolationAwareGetClassInfoExW@12
// Address: 100293f7   Size: 114 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

BOOL __fastcall
_IsolationAwareGetClassInfoExW_12(HINSTANCE param_1,LPCWSTR param_2,LPWNDCLASSEXW param_3)

{
  bool bVar1;
  int iVar2;
  BOOL BVar3;
  undefined4 extraout_ECX;
  undefined4 local_24;
  BOOL local_20;
  void *local_14;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_100851c0;
  uStack_c = 0x10029403;
  local_20 = 0;
  local_24 = 0;
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) && (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    iVar2 = _IsolationAwarePrivatenPgViNgRzlnPgpgk_4(&local_24);
    if (iVar2 == 0) {
      bVar1 = false;
      goto LAB_10029432;
    }
  }
  bVar1 = true;
LAB_10029432:
  BVar3 = 0;
  if (bVar1) {
    local_8 = (undefined *)0x0;
    BVar3 = GetClassInfoExW(param_1,param_2,param_3);
    local_8 = (undefined *)0xfffffffe;
    local_20 = BVar3;
    FUN_1002946e(extraout_ECX);
  }
  ExceptionList = local_14;
  return BVar3;
}

// ==========================================================================
// FUN_1002946e
// Address: 1002946e   Size: 57 bytes
// ==========================================================================
void __fastcall FUN_1002946e(undefined4 param_1)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  DWORD unaff_ESI;
  int unaff_EDI;
  
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) || (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (unaff_EDI == 0) {
      unaff_ESI = GetLastError();
      param_1 = extraout_ECX;
    }
    _IsolationAwareDeactivateActCtx_8(param_1,*(undefined4 *)(unaff_EBP + -0x20));
    if (unaff_EDI == 0) {
      SetLastError(unaff_ESI);
    }
  }
  return;
}

// ==========================================================================
// _IsolationAwareRegisterClassExW@4
// Address: 100294ad   Size: 112 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

ATOM __fastcall _IsolationAwareRegisterClassExW_4(WNDCLASSEXW *param_1)

{
  bool bVar1;
  ATOM AVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 local_24;
  ATOM local_20;
  void *local_14;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_100851e0;
  uStack_c = 0x100294b9;
  local_20 = 0;
  local_24 = 0;
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) && (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    iVar3 = _IsolationAwarePrivatenPgViNgRzlnPgpgk_4(&local_24);
    if (iVar3 == 0) {
      bVar1 = false;
      goto LAB_100294e9;
    }
  }
  bVar1 = true;
LAB_100294e9:
  AVar2 = 0;
  if (bVar1) {
    local_8 = (undefined *)0x0;
    AVar2 = RegisterClassExW(param_1);
    local_8 = (undefined *)0xfffffffe;
    local_20 = AVar2;
    FUN_10029523(extraout_ECX);
  }
  ExceptionList = local_14;
  return AVar2;
}

// ==========================================================================
// FUN_10029523
// Address: 10029523   Size: 58 bytes
// ==========================================================================
void __fastcall FUN_10029523(undefined4 param_1)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  DWORD unaff_ESI;
  short unaff_DI;
  
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) || (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (unaff_DI == 0) {
      unaff_ESI = GetLastError();
      param_1 = extraout_ECX;
    }
    _IsolationAwareDeactivateActCtx_8(param_1,*(undefined4 *)(unaff_EBP + -0x20));
    if (unaff_DI == 0) {
      SetLastError(unaff_ESI);
    }
  }
  return;
}

// ==========================================================================
// StringCchPrintfW
// Address: 10029749   Size: 96 bytes
// Mangled: ?StringCchPrintfW@@YAJPAGIPBGZZ
// ==========================================================================
/* long __cdecl StringCchPrintfW(unsigned short *,unsigned int,unsigned short const *,...) */

long __cdecl StringCchPrintfW(ushort *param_1,uint param_2,ushort *param_3,...)

{
  uint _Count;
  uint uVar1;
  long lVar2;
  char cStack00000010;
  
  if ((param_2 == 0) || (0x7fffffff < param_2)) {
    lVar2 = -0x7ff8ffa9;
    if (param_2 != 0) {
      *param_1 = 0;
    }
  }
  else {
    lVar2 = 0;
    _Count = param_2 - 1;
    uVar1 = __vsnwprintf((wchar_t *)param_1,_Count,(wchar_t *)param_3,&cStack00000010);
    if (((int)uVar1 < 0) || (_Count < uVar1)) {
      lVar2 = -0x7ff8ff86;
    }
    else if (uVar1 != _Count) {
      return 0;
    }
    param_1[_Count] = 0;
  }
  return lVar2;
}

// ==========================================================================
// _IsolationAwareInitCommonControlsEx@4
// Address: 10029bbd   Size: 147 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

int _IsolationAwareInitCommonControlsEx_4(void)

{
  bool bVar1;
  int iVar2;
  FARPROC pFVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_var;
  undefined4 local_24;
  int local_20;
  void *local_14;
  undefined4 uStack_c;
  undefined *local_8;
  
  pFVar3 = _s_pfn__1__IsolationAwareInitCommonControlsEx__9_4_4P6GHPBUtagINITCOMMONCONTROLSEX___ZA;
  local_8 = &DAT_10085230;
  uStack_c = 0x10029bc9;
  iVar5 = 0;
  local_20 = 0;
  local_24 = 0;
  if (((_IsolationAwarePrivateT_SAbnPgpgk == 0) && (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) &&
     (iVar2 = _IsolationAwarePrivatenPgViNgRzlnPgpgk_4(&local_24), iVar2 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    ExceptionList = local_14;
    return 0;
  }
  local_8 = (undefined *)0x0;
  if (pFVar3 == (FARPROC)0x0) {
    pFVar3 = _CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY_4("InitCommonControlsEx");
    uVar4 = extraout_ECX;
    if (pFVar3 == (FARPROC)0x0) goto LAB_10029c32;
    _s_pfn__1__IsolationAwareInitCommonControlsEx__9_4_4P6GHPBUtagINITCOMMONCONTROLSEX___ZA = pFVar3
    ;
  }
  __empty_global_delete();
  iVar5 = (*pFVar3)(extraout_var);
  uVar4 = extraout_ECX_00;
  local_20 = iVar5;
LAB_10029c32:
  local_8 = (undefined *)0xfffffffe;
  FUN_10029c55(uVar4);
  ExceptionList = local_14;
  return iVar5;
}

// ==========================================================================
// FUN_10029c55
// Address: 10029c55   Size: 57 bytes
// ==========================================================================
void __fastcall FUN_10029c55(undefined4 param_1)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  DWORD unaff_ESI;
  int unaff_EDI;
  
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) || (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (unaff_EDI == 0) {
      unaff_ESI = GetLastError();
      param_1 = extraout_ECX;
    }
    _IsolationAwareDeactivateActCtx_8(param_1,*(undefined4 *)(unaff_EBP + -0x20));
    if (unaff_EDI == 0) {
      SetLastError(unaff_ESI);
    }
  }
  return;
}

// ==========================================================================
// _CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY@4
// Address: 10029e50   Size: 114 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

FARPROC __fastcall _CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY_4(LPCSTR param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar1;
  FARPROC pFVar2;
  undefined4 local_28;
  int local_24;
  FARPROC local_20;
  void *local_14;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x10029e5c;
  pFVar2 = (FARPROC)0x0;
  local_20 = (FARPROC)0x0;
  local_24 = 0;
  local_28 = 0;
  local_8 = 0;
  if ((_IsolationAwarePrivateT_SqbjaYRiRY != 0) ||
     (local_24 = _IsolationAwarePrivatenPgViNgRzlnPgpgk_4(&local_28), uVar1 = extraout_ECX,
     local_24 != 0)) {
    pFVar2 = _IsolationAwarePrivatezltRgCebPnQQeRff_12
                       (&
                        _c__1__CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY__9_4_4UIsolationAwarePrivate_pBAFGnAG_zBqHyr_vAsB__B
                        ,(int *)&
                                _m__1__CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY__9_4_4UIsolationAwarePrivate_zHGnoyr_zBqHyr_vAsB__A
                        ,param_1);
    uVar1 = extraout_ECX_00;
    local_20 = pFVar2;
  }
  local_8 = 0xfffffffe;
  FUN_10029eca(uVar1);
  ExceptionList = local_14;
  return pFVar2;
}

// ==========================================================================
// FUN_10029eca
// Address: 10029eca   Size: 45 bytes
// ==========================================================================
void __fastcall FUN_10029eca(undefined4 param_1)

{
  undefined4 extraout_ECX;
  int unaff_EBX;
  int unaff_EBP;
  DWORD unaff_ESI;
  int unaff_EDI;
  
  if ((_IsolationAwarePrivateT_SqbjaYRiRY == 0) && (unaff_EBX != 0)) {
    if (unaff_EDI == 0) {
      unaff_ESI = GetLastError();
      param_1 = extraout_ECX;
    }
    _IsolationAwareDeactivateActCtx_8(param_1,*(undefined4 *)(unaff_EBP + -0x24));
    if (unaff_EDI == 0) {
      SetLastError(unaff_ESI);
    }
  }
  return;
}

// ==========================================================================
// _IsolationAwarePrivatezlybNQyVOeNeln@4
// Address: 10029f10   Size: 12 bytes
// ==========================================================================
void _IsolationAwarePrivatezlybNQyVOeNeln_4(void)

{
                    /* WARNING: Could not recover jumptable at 0x10029f16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LoadLibraryA();
  return;
}

// ==========================================================================
// _IsolationAwarePrivatezlybNQyVOeNelJ@4
// Address: 10029f30   Size: 12 bytes
// ==========================================================================
void _IsolationAwarePrivatezlybNQyVOeNelJ_4(LPCWSTR param_1)

{
                    /* WARNING: Could not recover jumptable at 0x10029f36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LoadLibraryW(param_1);
  return;
}

// ==========================================================================
// Catch@1002a53b
// Address: 1002a53b   Size: 21 bytes
// ==========================================================================
undefined * Catch_1002a53b(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1002a550;
}

// ==========================================================================
// FUN_1002a553
// Address: 1002a553   Size: 18 bytes
// ==========================================================================
void FUN_1002a553(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch_All@1002ae18
// Address: 1002ae18   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1002ae18(void)

{
  return &DAT_1002ae1e;
}

// ==========================================================================
// Catch@1002af8f
// Address: 1002af8f   Size: 21 bytes
// ==========================================================================
undefined * Catch_1002af8f(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1002afa4;
}

// ==========================================================================
// FUN_1002afa7
// Address: 1002afa7   Size: 18 bytes
// ==========================================================================
void FUN_1002afa7(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1002b12f
// Address: 1002b12f   Size: 21 bytes
// ==========================================================================
undefined * Catch_1002b12f(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1002b144;
}

// ==========================================================================
// Catch@1002b211
// Address: 1002b211   Size: 21 bytes
// ==========================================================================
undefined * Catch_1002b211(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1002b226;
}

// ==========================================================================
// FUN_1002b229
// Address: 1002b229   Size: 18 bytes
// ==========================================================================
void FUN_1002b229(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1002b86d
// Address: 1002b86d   Size: 21 bytes
// ==========================================================================
undefined * Catch_1002b86d(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1002b882;
}

// ==========================================================================
// Catch@1002ba69
// Address: 1002ba69   Size: 21 bytes
// ==========================================================================
undefined * Catch_1002ba69(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1002ba7e;
}

// ==========================================================================
// Catch@1002c2cc
// Address: 1002c2cc   Size: 21 bytes
// ==========================================================================
undefined * Catch_1002c2cc(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1002c2e1;
}

// ==========================================================================
// FUN_1002c2e4
// Address: 1002c2e4   Size: 20 bytes
// ==========================================================================
void FUN_1002c2e4(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch_All@10039781
// Address: 10039781   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10039781(void)

{
  return &DAT_10039787;
}

// ==========================================================================
// Catch@10039e6c
// Address: 10039e6c   Size: 77 bytes
// ==========================================================================
undefined * __fastcall Catch_10039e6c(SlideshowModeControl *param_1)

{
  SlideshowModeControl *this;
  code *pcVar1;
  ushort uVar2;
  SlideshowModeControl *this_00;
  int unaff_EBP;
  bool bVar3;
  int *piVar4;
  
  bVar3 = true;
  uVar2 = SlideshowModeControl::GetErrorString(param_1,*(long *)(unaff_EBP + -0x3c));
  SlideshowModeControl::ShowErrorMessage(this_00,uVar2,bVar3);
  this = *(SlideshowModeControl **)(unaff_EBP + 8);
  SlideshowModeControl::DisableHostWindow(this,false);
  *(undefined1 *)(unaff_EBP + -4) = 0xd;
  piVar4 = *(int **)&this->field_0x58;
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)&this->field_0x58 = 0;
    pcVar1 = *(code **)(*piVar4 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar4);
  }
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x40));
  return &DAT_10039eb9;
}

// ==========================================================================
// FUN_10039ebe
// Address: 10039ebe   Size: 18 bytes
// ==========================================================================
void FUN_10039ebe(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1003a0ea
// Address: 1003a0ea   Size: 34 bytes
// ==========================================================================
undefined4 __fastcall Catch_1003a0ea(SlideshowModeControl *param_1)

{
  ushort uVar1;
  SlideshowModeControl *this;
  int unaff_EBP;
  bool bVar2;
  
  bVar2 = true;
  uVar1 = SlideshowModeControl::GetErrorString(param_1,*(long *)(unaff_EBP + -0x1c));
  SlideshowModeControl::ShowErrorMessage(this,uVar1,bVar2);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return 0x10039f8a;
}

// ==========================================================================
// Catch@1003a1d7
// Address: 1003a1d7   Size: 19 bytes
// ==========================================================================
undefined * Catch_1003a1d7(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -0x11) = 1;
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003a1ea;
}

// ==========================================================================
// FUN_1003a1ed
// Address: 1003a1ed   Size: 17 bytes
// ==========================================================================
void FUN_1003a1ed(IUnknown *param_1)

{
  int unaff_EBP;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EBP + -4) = 2;
  ModeControlCommon::Terminate((ModeControlCommon *)(unaff_EDI + 0xc));
  FUN_1003a214(param_1);
  return;
}

// ==========================================================================
// Catch@1003a1fe
// Address: 1003a1fe   Size: 19 bytes
// ==========================================================================
undefined * Catch_1003a1fe(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -0x11) = 1;
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x2c));
  return &DAT_1003a211;
}

// ==========================================================================
// FUN_1003a214
// Address: 1003a214   Size: 146 bytes
// ==========================================================================
bool FUN_1003a214(IUnknown *param_1)

{
  code *pcVar1;
  int unaff_EBP;
  SlideshowModeControl *unaff_EDI;
  IUnknown **unaff_retaddr;
  int *piVar2;
  int *piVar3;
  
  *(undefined4 *)(unaff_EBP + -4) = 4;
  SlideshowModeControl::SaveSlideshowSettings(unaff_EDI);
  piVar3 = *(int **)&unaff_EDI->field_0x48;
  if (piVar3 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar3 + 0x28);
    __empty_global_delete();
    (*pcVar1)(piVar3);
    if (*(int *)&unaff_EDI->field_0x48 != 0) {
      ATL::AtlComPtrAssign(unaff_retaddr,param_1);
    }
  }
  piVar3 = (int *)((int)&unaff_EDI->field_0x48 + 4);
  piVar2 = (int *)*piVar3;
  if (piVar2 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar2 + 0x1c);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    piVar2 = (int *)*piVar3;
    pcVar1 = *(code **)(*piVar2 + 0x24);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    if (*piVar3 != 0) {
      ATL::AtlComPtrAssign(unaff_retaddr,param_1);
    }
  }
  SlideshowModeControl::DisableHostWindow(unaff_EDI,false);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(char *)(unaff_EBP + -0x11) == '\x01';
}

// ==========================================================================
// Catch@1003a2a6
// Address: 1003a2a6   Size: 19 bytes
// ==========================================================================
undefined * Catch_1003a2a6(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -0x11) = 1;
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x38));
  return &DAT_1003a2b9;
}

// ==========================================================================
// Catch@1003a487
// Address: 1003a487   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003a487(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003a49c;
}

// ==========================================================================
// Catch@1003a5c1
// Address: 1003a5c1   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003a5c1(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003a5d6;
}

// ==========================================================================
// Catch@1003a5e9
// Address: 1003a5e9   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003a5e9(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x28);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x2c));
  return &DAT_1003a5d6;
}

// ==========================================================================
// Catch@1003a6e1
// Address: 1003a6e1   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003a6e1(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003a6f6;
}

// ==========================================================================
// Catch@1003a887
// Address: 1003a887   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003a887(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x24);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x28));
  return &DAT_1003a89c;
}

// ==========================================================================
// FUN_1003a89f
// Address: 1003a89f   Size: 18 bytes
// ==========================================================================
void FUN_1003a89f(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1003b1da
// Address: 1003b1da   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003b1da(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_1003b1ef;
}

// ==========================================================================
// FUN_1003b1f2
// Address: 1003b1f2   Size: 18 bytes
// ==========================================================================
void FUN_1003b1f2(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch_All@1003b4bb
// Address: 1003b4bb   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1003b4bb(void)

{
  return &DAT_1003b4c1;
}

// ==========================================================================
// Catch@1003b91e
// Address: 1003b91e   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003b91e(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003b933;
}

// ==========================================================================
// FUN_1003b936
// Address: 1003b936   Size: 18 bytes
// ==========================================================================
void FUN_1003b936(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1003b9af
// Address: 1003b9af   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003b9af(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003b9c4;
}

// ==========================================================================
// Catch@1003bd40
// Address: 1003bd40   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003bd40(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_1003bd55;
}

// ==========================================================================
// Catch@1003be9e
// Address: 1003be9e   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003be9e(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_1003beb3;
}

// ==========================================================================
// Catch@1003c2f7
// Address: 1003c2f7   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003c2f7(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x28);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x2c));
  return &DAT_1003c321;
}

// ==========================================================================
// Catch@1003c30c
// Address: 1003c30c   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003c30c(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x34);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x38));
  return &DAT_1003c321;
}

// ==========================================================================
// Catch@1003c456
// Address: 1003c456   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003c456(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_1003c46b;
}

// ==========================================================================
// Catch@1003c47a
// Address: 1003c47a   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003c47a(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x2c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x30));
  return &DAT_1003c46b;
}

// ==========================================================================
// Catch@1003c69c
// Address: 1003c69c   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003c69c(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003c6b1;
}

// ==========================================================================
// FUN_1003c6b4
// Address: 1003c6b4   Size: 18 bytes
// ==========================================================================
void FUN_1003c6b4(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// RemoveLastRunSettingsRegistryKey
// Address: 1003d3cb   Size: 117 bytes
// Mangled: ?RemoveLastRunSettingsRegistryKey@@YGJXZ
// ==========================================================================
/* long __stdcall RemoveLastRunSettingsRegistryKey(void) */

long RemoveLastRunSettingsRegistryKey(void)

{
  uint uVar1;
  HKEY local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = (HKEY)0x0;
  local_c = 0;
  local_8 = 0;
  uVar1 = ATL::CRegKey::Open((CRegKey *)&local_10,(HKEY__ *)0x80000001,
                             (ushort *)L"Software\\Microsoft\\Windows Photo Viewer\\Slideshow",
                             0x2001f);
  if (((uVar1 == 0) &&
      (uVar1 = ATL::CRegKey::RecurseDeleteKey((CRegKey *)&local_10,(ushort *)L"LastRunSettings"),
      uVar1 == 0)) || (uVar1 == 2)) {
    if (local_10 != (HKEY)0x0) {
      RegCloseKey(local_10);
    }
    return 0;
  }
  if (local_10 != (HKEY)0x0) {
    RegCloseKey(local_10);
  }
  return uVar1 & 0xffff | 0x80070000;
}

// ==========================================================================
// IsPending
// Address: 1003d446   Size: 22 bytes
// Mangled: ?IsPending@@YG_NJ@Z
// ==========================================================================
/* bool __stdcall IsPending(long) */

bool IsPending(long param_1)

{
  int in_ECX;
  
  if ((in_ECX == -0x7ffffff6) || (in_ECX == -0x7ffbf6ff)) {
    return true;
  }
  return false;
}

// ==========================================================================
// SetPixPerfSqmEventData
// Address: 1003d462   Size: 202 bytes
// Mangled: ?SetPixPerfSqmEventData@@YGXKKKKK@Z
// ==========================================================================
/* void __stdcall SetPixPerfSqmEventData(unsigned long,unsigned long,unsigned long,unsigned
   long,unsigned long) */

void SetPixPerfSqmEventData(ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5)

{
  ulong in_ECX;
  _SQM_STREAM_ENTRY *p_Var1;
  uint uStack_50;
  _SQM_STREAM_ENTRY *local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_20;
  ulong local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007dd29;
  local_10 = ExceptionList;
  uStack_50 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_50;
  ExceptionList = &local_10;
  local_3c = (_SQM_STREAM_ENTRY *)0x0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_8 = 1;
  local_20 = 1;
  ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::Add
            ((CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *)&local_3c,
             (_SQM_STREAM_ENTRY *)&local_20);
  local_1c = param_1;
  local_20 = 1;
  ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::Add
            ((CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *)&local_3c,
             (_SQM_STREAM_ENTRY *)&local_20);
  local_1c = 1;
  local_20 = 1;
  ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::Add
            ((CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *)&local_3c,
             (_SQM_STREAM_ENTRY *)&local_20);
  local_1c = param_3;
  local_20 = 1;
  ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::Add
            ((CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *)&local_3c,
             (_SQM_STREAM_ENTRY *)&local_20);
  local_8 = CONCAT31(local_8._1_3_,2);
  p_Var1 = (_SQM_STREAM_ENTRY *)0x0;
  if (local_38 != 0) {
    p_Var1 = local_3c;
  }
  Sqm::SetStreamTimerData(0x948,in_ECX,p_Var1,local_38);
  ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
  ~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>
            ((CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *)&local_3c);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Catch@1003d52c
// Address: 1003d52c   Size: 15 bytes
// ==========================================================================
undefined4 Catch_1003d52c(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x28));
  return 0x1003d51a;
}

// ==========================================================================
// Catch@1003d870
// Address: 1003d870   Size: 216 bytes
// ==========================================================================
undefined4 Catch_1003d870(void)

{
  int iVar1;
  ushort *puVar2;
  undefined4 uVar3;
  HWND__ *pHVar4;
  HICON pHVar5;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this;
  int unaff_EBP;
  uint uVar6;
  
  *(BADSPACEBASE **)(unaff_EBP + -0x10) = register0x00000010;
  Base::String::String((String *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  iVar1 = *(int *)(unaff_EBP + -0x28);
  Base::String::String((String *)(unaff_EBP + -0x1c));
  *(undefined1 *)(unaff_EBP + -4) = 4;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  Format(this,(ushort *)(unaff_EBP + -0x1c),L"%X",iVar1);
  Sqm::AddToStream(0x64a,*(ushort **)(unaff_EBP + -0x1c));
  if (iVar1 < -0x7ff8ffde) {
    if (iVar1 != -0x7ff8ffdf) {
      if ((iVar1 == -0x7ff8fffe) || (iVar1 == -0x7ff8fffd)) {
        *(undefined1 *)(unaff_EBP + -4) = 5;
        uVar6 = 0x1f7f;
        goto LAB_1003d937;
      }
      if (iVar1 == -0x7ff8fffb) {
        *(undefined1 *)(unaff_EBP + -4) = 7;
        uVar6 = 0x1f63;
        goto LAB_1003d937;
      }
      if (iVar1 != -0x7ff8ffe0) goto LAB_1003d92e;
    }
    *(undefined1 *)(unaff_EBP + -4) = 9;
    uVar6 = 0x1f9e;
  }
  else {
    if ((((iVar1 == -0x7ff8ffa9) || (iVar1 == -0x7767d0fb)) || (iVar1 == -0x7767d09f)) ||
       (iVar1 == -0x7767d09d)) {
      *(undefined1 *)(unaff_EBP + -4) = 0xb;
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)(unaff_EBP + -0x14),0x1f67);
      *(undefined4 *)(unaff_EBP + -4) = 4;
      uVar3 = FUN_1003d976();
      return uVar3;
    }
LAB_1003d92e:
    *(undefined1 *)(unaff_EBP + -4) = 0xd;
    uVar6 = 0x1f48;
  }
LAB_1003d937:
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)(unaff_EBP + -0x14),uVar6);
  *(undefined4 *)(unaff_EBP + -4) = 4;
  Base::String::String((String *)(unaff_EBP + -0x20));
  *(undefined1 *)(unaff_EBP + -4) = 0x10;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)(unaff_EBP + -0x20),0x1f4a);
  puVar2 = *(ushort **)(unaff_EBP + -0x20);
  UIControls::IsolationAwareTaskDialog::IsolationAwareTaskDialog
            ((IsolationAwareTaskDialog *)(unaff_EBP + -0xa0),puVar2);
  pHVar4 = TweakerDisplay::GetFrameHwnd(*(TweakerDisplay **)(unaff_EBP + 8));
  iVar1 = *(int *)(unaff_EBP + -0x14);
  *(uint *)(unaff_EBP + -0x94) = *(uint *)(unaff_EBP + -0x94) | 2;
  *(HWND__ **)(unaff_EBP + -0x9c) = pHVar4;
  *(int *)(unaff_EBP + -0x84) = iVar1;
  *(undefined4 *)(unaff_EBP + -0x90) = 1;
  pHVar5 = LoadIconW((HINSTANCE)0x0,(LPCWSTR)0x7f01);
  *(HICON *)(unaff_EBP + -0x88) = pHVar5;
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    UIControls::IsolationAwareTaskDialog::AddHelpLink
              ((IsolationAwareTaskDialog *)(unaff_EBP + -0xa0),(ushort *)0x1f6a,
               *(ushort **)(unaff_EBP + -0x18),(ushort *)L"EASEL_SAVE_ERROR",0xd);
  }
  UIControls::IsolationAwareTaskDialog::DoModal((IsolationAwareTaskDialog *)(unaff_EBP + -0xa0));
  UIControls::IsolationAwareTaskDialog::~IsolationAwareTaskDialog
            ((IsolationAwareTaskDialog *)(unaff_EBP + -0xa0));
  ATL::CStringData::Release((CStringData *)(puVar2 + -8));
  ATL::CStringData::Release((CStringData *)(*(int *)(unaff_EBP + -0x1c) + -0x10));
  ATL::CStringData::Release((CStringData *)(iVar1 + -0x10));
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x2c));
  return 0x1003d85c;
}

// ==========================================================================
// Catch_All@1003d8f1
// Address: 1003d8f1   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1003d8f1(void)

{
  return &DAT_1003d94a;
}

// ==========================================================================
// Catch_All@1003d902
// Address: 1003d902   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1003d902(void)

{
  return &DAT_1003d94a;
}

// ==========================================================================
// Catch_All@1003d908
// Address: 1003d908   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1003d908(void)

{
  return &DAT_1003d94a;
}

// ==========================================================================
// Catch_All@1003d944
// Address: 1003d944   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1003d944(void)

{
  return &DAT_1003d94a;
}

// ==========================================================================
// Catch_All@1003d969
// Address: 1003d969   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1003d969(void)

{
  return &DAT_1003d96f;
}

// ==========================================================================
// FUN_1003d976
// Address: 1003d976   Size: 202 bytes
// ==========================================================================
undefined4 FUN_1003d976(void)

{
  ushort *puVar1;
  int iVar2;
  HWND__ *pHVar3;
  HICON pHVar4;
  int unaff_EBP;
  
  *(wchar_t **)(unaff_EBP + -0x18) = L"mshelp://windows/?id=169189d6-3165-4aba-bdfc-eeb4d05d97d8";
  Base::String::String((String *)(unaff_EBP + -0x20));
  *(undefined1 *)(unaff_EBP + -4) = 0x10;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)(unaff_EBP + -0x20),0x1f4a);
  puVar1 = *(ushort **)(unaff_EBP + -0x20);
  UIControls::IsolationAwareTaskDialog::IsolationAwareTaskDialog
            ((IsolationAwareTaskDialog *)(unaff_EBP + -0xa0),puVar1);
  pHVar3 = TweakerDisplay::GetFrameHwnd(*(TweakerDisplay **)(unaff_EBP + 8));
  iVar2 = *(int *)(unaff_EBP + -0x14);
  *(uint *)(unaff_EBP + -0x94) = *(uint *)(unaff_EBP + -0x94) | 2;
  *(HWND__ **)(unaff_EBP + -0x9c) = pHVar3;
  *(int *)(unaff_EBP + -0x84) = iVar2;
  *(undefined4 *)(unaff_EBP + -0x90) = 1;
  pHVar4 = LoadIconW((HINSTANCE)0x0,(LPCWSTR)0x7f01);
  *(HICON *)(unaff_EBP + -0x88) = pHVar4;
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    UIControls::IsolationAwareTaskDialog::AddHelpLink
              ((IsolationAwareTaskDialog *)(unaff_EBP + -0xa0),(ushort *)0x1f6a,
               *(ushort **)(unaff_EBP + -0x18),(ushort *)L"EASEL_SAVE_ERROR",0xd);
  }
  UIControls::IsolationAwareTaskDialog::DoModal((IsolationAwareTaskDialog *)(unaff_EBP + -0xa0));
  UIControls::IsolationAwareTaskDialog::~IsolationAwareTaskDialog
            ((IsolationAwareTaskDialog *)(unaff_EBP + -0xa0));
  ATL::CStringData::Release((CStringData *)(puVar1 + -8));
  ATL::CStringData::Release((CStringData *)(*(int *)(unaff_EBP + -0x1c) + -0x10));
  ATL::CStringData::Release((CStringData *)(iVar2 + -0x10));
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x2c));
  return 0x1003d85c;
}

// ==========================================================================
// Catch_All@1003da40
// Address: 1003da40   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_1003da40(void)

{
  return 0x1003d996;
}

// ==========================================================================
// Catch@1003db48
// Address: 1003db48   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003db48(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x28);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x2c));
  return &DAT_1003db5d;
}

// ==========================================================================
// Catch@1003dc32
// Address: 1003dc32   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003dc32(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x24);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x28));
  return &DAT_1003dc47;
}

// ==========================================================================
// Catch@1003dcb0
// Address: 1003dcb0   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003dcb0(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003dcc5;
}

// ==========================================================================
// FUN_1003dcc8
// Address: 1003dcc8   Size: 18 bytes
// ==========================================================================
void FUN_1003dcc8(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1003dd40
// Address: 1003dd40   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003dd40(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003dd55;
}

// ==========================================================================
// FUN_1003dd58
// Address: 1003dd58   Size: 18 bytes
// ==========================================================================
void FUN_1003dd58(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1003de30
// Address: 1003de30   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003de30(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_1003de45;
}

// ==========================================================================
// Catch@1003df52
// Address: 1003df52   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003df52(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_1003df67;
}

// ==========================================================================
// Catch@1003e005
// Address: 1003e005   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003e005(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003e01a;
}

// ==========================================================================
// Catch@1003e1dc
// Address: 1003e1dc   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003e1dc(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x24);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x28));
  return &DAT_1003e1f1;
}

// ==========================================================================
// FUN_1003e1f4
// Address: 1003e1f4   Size: 18 bytes
// ==========================================================================
void FUN_1003e1f4(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1003e2fa
// Address: 1003e2fa   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003e2fa(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003e30f;
}

// ==========================================================================
// FUN_1003e312
// Address: 1003e312   Size: 18 bytes
// ==========================================================================
void FUN_1003e312(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1003e39b
// Address: 1003e39b   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003e39b(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003e3b0;
}

// ==========================================================================
// FUN_1003e3b3
// Address: 1003e3b3   Size: 18 bytes
// ==========================================================================
void FUN_1003e3b3(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1003e42c
// Address: 1003e42c   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003e42c(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003e441;
}

// ==========================================================================
// Catch@1003e6c8
// Address: 1003e6c8   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003e6c8(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003e6dd;
}

// ==========================================================================
// FUN_1003e6e0
// Address: 1003e6e0   Size: 18 bytes
// ==========================================================================
void FUN_1003e6e0(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1003e751
// Address: 1003e751   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003e751(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003e766;
}

// ==========================================================================
// Catch@1003eb51
// Address: 1003eb51   Size: 15 bytes
// ==========================================================================
undefined * Catch_1003eb51(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x50));
  return &DAT_1003eb60;
}

// ==========================================================================
// Catch@1003ee0e
// Address: 1003ee0e   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003ee0e(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003ee23;
}

// ==========================================================================
// FUN_1003ee26
// Address: 1003ee26   Size: 18 bytes
// ==========================================================================
void FUN_1003ee26(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1003f2b6
// Address: 1003f2b6   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003f2b6(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x24);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x28));
  return &DAT_1003f2cb;
}

// ==========================================================================
// Catch@1003f3a3
// Address: 1003f3a3   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003f3a3(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x24);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x28));
  return &DAT_1003f3b8;
}

// ==========================================================================
// Catch@1003f4f3
// Address: 1003f4f3   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003f4f3(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_1003f508;
}

// ==========================================================================
// Catch@1003f6ec
// Address: 1003f6ec   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003f6ec(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_1003f701;
}

// ==========================================================================
// Catch@1003f76d
// Address: 1003f76d   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003f76d(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003f782;
}

// ==========================================================================
// FUN_1003f785
// Address: 1003f785   Size: 18 bytes
// ==========================================================================
void FUN_1003f785(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1003f7fd
// Address: 1003f7fd   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003f7fd(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003f812;
}

// ==========================================================================
// FUN_1003f815
// Address: 1003f815   Size: 18 bytes
// ==========================================================================
void FUN_1003f815(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1003f8d2
// Address: 1003f8d2   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003f8d2(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003f8e7;
}

// ==========================================================================
// Catch@1003f976
// Address: 1003f976   Size: 21 bytes
// ==========================================================================
undefined * Catch_1003f976(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1003f98b;
}

// ==========================================================================
// FUN_1003f98e
// Address: 1003f98e   Size: 18 bytes
// ==========================================================================
void FUN_1003f98e(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1003fd87
// Address: 1003fd87   Size: 15 bytes
// ==========================================================================
undefined * Catch_1003fd87(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x28));
  return &DAT_1003fd96;
}

// ==========================================================================
// Catch@1003fe3b
// Address: 1003fe3b   Size: 15 bytes
// ==========================================================================
undefined4 Catch_1003fe3b(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return 0x1003fe27;
}

// ==========================================================================
// Catch_All@1004023c
// Address: 1004023c   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1004023c(void)

{
  return &DAT_10040242;
}

// ==========================================================================
// Catch_All@100402f7
// Address: 100402f7   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_100402f7(void)

{
  return &DAT_100402fd;
}

// ==========================================================================
// Catch@10041236
// Address: 10041236   Size: 21 bytes
// ==========================================================================
undefined * Catch_10041236(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1004124b;
}

// ==========================================================================
// FUN_1004124e
// Address: 1004124e   Size: 18 bytes
// ==========================================================================
void FUN_1004124e(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1004130e
// Address: 1004130e   Size: 21 bytes
// ==========================================================================
undefined * Catch_1004130e(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10041323;
}

// ==========================================================================
// FUN_10041326
// Address: 10041326   Size: 18 bytes
// ==========================================================================
void FUN_10041326(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@100413d0
// Address: 100413d0   Size: 21 bytes
// ==========================================================================
undefined * Catch_100413d0(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_100413e5;
}

// ==========================================================================
// FUN_100413e8
// Address: 100413e8   Size: 18 bytes
// ==========================================================================
void FUN_100413e8(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1004146c
// Address: 1004146c   Size: 21 bytes
// ==========================================================================
undefined * Catch_1004146c(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10041481;
}

// ==========================================================================
// Catch@1004159c
// Address: 1004159c   Size: 21 bytes
// ==========================================================================
undefined * Catch_1004159c(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_100415b1;
}

// ==========================================================================
// FUN_100415b4
// Address: 100415b4   Size: 18 bytes
// ==========================================================================
void FUN_100415b4(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@100416ad
// Address: 100416ad   Size: 21 bytes
// ==========================================================================
undefined * Catch_100416ad(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_100416c2;
}

// ==========================================================================
// Catch@100417c6
// Address: 100417c6   Size: 21 bytes
// ==========================================================================
undefined * Catch_100417c6(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_100417db;
}

// ==========================================================================
// Catch_All@10041924
// Address: 10041924   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10041924(void)

{
  return &DAT_1004192a;
}

// ==========================================================================
// Catch_All@10041be7
// Address: 10041be7   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10041be7(void)

{
  return &DAT_10041bed;
}

// ==========================================================================
// Catch_All@10041ca8
// Address: 10041ca8   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10041ca8(void)

{
  return &DAT_10041cae;
}

// ==========================================================================
// IsotropicResize
// Address: 10042578   Size: 294 bytes
// Mangled: ?IsotropicResize@@YGXAAUtagRECT@@00_N@Z
// ==========================================================================
/* void __stdcall IsotropicResize(struct tagRECT &,struct tagRECT &,struct tagRECT &,bool) */

void IsotropicResize(tagRECT *param_1,tagRECT *param_2,tagRECT *param_3,bool param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  int *in_EDX;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar6 = in_EDX[2];
  param_1->left = *in_EDX;
  param_1->top = in_EDX[1];
  param_1->right = in_EDX[2];
  param_1->bottom = in_EDX[3];
  iVar5 = iVar6 - *in_EDX;
  iVar7 = in_ECX[2] - *in_ECX;
  if (iVar7 <= iVar5) {
    iVar1 = in_ECX[3];
    iVar2 = in_ECX[1];
    iVar8 = iVar1 - iVar2;
    iVar3 = in_EDX[3];
    iVar4 = in_EDX[1];
    if (iVar8 <= iVar3 - iVar4) {
      param_1->left = param_1->left + (((*in_ECX - in_ECX[2]) - *in_EDX) + iVar6) / 2;
      param_1->right = param_1->left + iVar7;
      param_1->top = param_1->top + (((iVar3 - iVar4) - iVar1) + iVar2) / 2;
      param_1->bottom = param_1->top + iVar8;
      return;
    }
  }
  fVar10 = (float)iVar7;
  fVar9 = (float)iVar5;
  fVar12 = (float)(in_ECX[3] - in_ECX[1]);
  fVar11 = (float)(in_EDX[3] - in_EDX[1]);
  if (fVar10 / fVar12 <= fVar9 / fVar11) {
    iVar6 = (int)((fVar9 - (fVar10 * fVar11) / fVar12) * 0.5);
    param_1->left = param_1->left + iVar6;
    param_1->right = param_1->right - iVar6;
  }
  else {
    iVar6 = (int)((fVar11 - (fVar9 * fVar12) / fVar10) * 0.5);
    param_1->top = param_1->top + iVar6;
    param_1->bottom = param_1->bottom - iVar6;
  }
  return;
}

// ==========================================================================
// GetViewerBackgroundColor
// Address: 100426a4   Size: 107 bytes
// Mangled: ?GetViewerBackgroundColor@@YGKPAUHWND__@@@Z
// ==========================================================================
/* unsigned long __stdcall GetViewerBackgroundColor(struct HWND__ *) */

ulong GetViewerBackgroundColor(HWND__ *param_1)

{
  ulong uVar1;
  long lVar2;
  HWND__ *unaff_ESI;
  HKEY local_14;
  undefined4 local_10;
  undefined4 local_c;
  ulong local_8;
  
  uVar1 = GetBackgroundColor(unaff_ESI);
  local_14 = (HKEY)0x0;
  local_10 = 0;
  local_c = 0;
  lVar2 = ATL::CRegKey::Open((CRegKey *)&local_14,(HKEY__ *)0x80000001,
                             (ushort *)L"Software\\Microsoft\\Windows Photo Viewer\\Viewer",0x2001f)
  ;
  if (lVar2 == 0) {
    lVar2 = ATL::CRegKey::QueryDWORDValue
                      ((CRegKey *)&local_14,(ushort *)L"BackgroundColor",&local_8);
    if ((lVar2 == 0) && ((char)(local_8 >> 0x18) == -1)) {
      uVar1 = local_8;
    }
  }
  if (local_14 != (HKEY)0x0) {
    RegCloseKey(local_14);
  }
  return uVar1;
}

// ==========================================================================
// GetViewerTextColor
// Address: 10042715   Size: 113 bytes
// Mangled: ?GetViewerTextColor@@YGKXZ
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x10042778) */
/* unsigned long __stdcall GetViewerTextColor(void) */

ulong GetViewerTextColor(void)

{
  ulong uVar1;
  long lVar2;
  int unaff_ESI;
  uchar in_stack_ffffffec;
  ulong local_8;
  
  uVar1 = GdipUtil::GetSysGdiplusColor(unaff_ESI,in_stack_ffffffec);
  lVar2 = ATL::CRegKey::Open((CRegKey *)((int)register0x00000010 + -0x14),(HKEY__ *)0x80000001,
                             (ushort *)L"Software\\Microsoft\\Windows Photo Viewer\\Viewer",0x2001f)
  ;
  if (((lVar2 == 0) &&
      (lVar2 = ATL::CRegKey::QueryDWORDValue
                         ((CRegKey *)((int)register0x00000010 + -0x14),(ushort *)L"TextColor",
                          &local_8), lVar2 == 0)) && ((char)(local_8 >> 0x18) == -1)) {
    uVar1 = local_8;
  }
  return uVar1;
}

// ==========================================================================
// Catch@10042ce0
// Address: 10042ce0   Size: 21 bytes
// ==========================================================================
undefined * Catch_10042ce0(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10042cf5;
}

// ==========================================================================
// FUN_10042cf8
// Address: 10042cf8   Size: 18 bytes
// ==========================================================================
void FUN_10042cf8(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10042d7c
// Address: 10042d7c   Size: 21 bytes
// ==========================================================================
undefined * Catch_10042d7c(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10042d91;
}

// ==========================================================================
// Catch@10042ff7
// Address: 10042ff7   Size: 21 bytes
// ==========================================================================
undefined * Catch_10042ff7(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x28);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x2c));
  return &DAT_1004300c;
}

// ==========================================================================
// Catch@100430dc
// Address: 100430dc   Size: 21 bytes
// ==========================================================================
undefined * Catch_100430dc(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_100430f1;
}

// ==========================================================================
// FUN_100430f4
// Address: 100430f4   Size: 20 bytes
// ==========================================================================
void FUN_100430f4(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1004322e
// Address: 1004322e   Size: 15 bytes
// ==========================================================================
undefined4 Catch_1004322e(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return 0x1004323d;
}

// ==========================================================================
// Catch@10043310
// Address: 10043310   Size: 21 bytes
// ==========================================================================
undefined * Catch_10043310(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10043325;
}

// ==========================================================================
// FUN_10043328
// Address: 10043328   Size: 18 bytes
// ==========================================================================
void FUN_10043328(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@100433ac
// Address: 100433ac   Size: 21 bytes
// ==========================================================================
undefined * Catch_100433ac(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_100433c1;
}

// ==========================================================================
// Catch@100434f1
// Address: 100434f1   Size: 21 bytes
// ==========================================================================
undefined * Catch_100434f1(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x34);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x38));
  return &DAT_10043506;
}

// ==========================================================================
// Catch@100435e1
// Address: 100435e1   Size: 21 bytes
// ==========================================================================
undefined * Catch_100435e1(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x34);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x38));
  return &DAT_100435f6;
}

// ==========================================================================
// Catch@10043745
// Address: 10043745   Size: 21 bytes
// ==========================================================================
undefined * Catch_10043745(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x34);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x38));
  return &DAT_1004375a;
}

// ==========================================================================
// Catch@1004394b
// Address: 1004394b   Size: 21 bytes
// ==========================================================================
undefined * Catch_1004394b(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10043960;
}

// ==========================================================================
// Catch@10043b9c
// Address: 10043b9c   Size: 21 bytes
// ==========================================================================
undefined * Catch_10043b9c(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_10043bb1;
}

// ==========================================================================
// FUN_10043bb4
// Address: 10043bb4   Size: 18 bytes
// ==========================================================================
void FUN_10043bb4(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10043c34
// Address: 10043c34   Size: 21 bytes
// ==========================================================================
undefined * Catch_10043c34(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10043c49;
}

// ==========================================================================
// Catch@10043cfb
// Address: 10043cfb   Size: 21 bytes
// ==========================================================================
undefined * Catch_10043cfb(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_10043d10;
}

// ==========================================================================
// FUN_10043d13
// Address: 10043d13   Size: 18 bytes
// ==========================================================================
void FUN_10043d13(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10044d6d
// Address: 10044d6d   Size: 15 bytes
// ==========================================================================
undefined * Catch_10044d6d(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return &DAT_10044d7c;
}

// ==========================================================================
// FUN_10044d7f
// Address: 10044d7f   Size: 18 bytes
// ==========================================================================
void FUN_10044d7f(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10044e2a
// Address: 10044e2a   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10044e2a(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return 0x10044e16;
}

// ==========================================================================
// Catch@10044f45
// Address: 10044f45   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10044f45(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return 0x10044f31;
}

// ==========================================================================
// Catch@10044fe0
// Address: 10044fe0   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10044fe0(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return 0x10044fcc;
}

// ==========================================================================
// Catch@100450b6
// Address: 100450b6   Size: 15 bytes
// ==========================================================================
undefined4 Catch_100450b6(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return 0x100450a2;
}

// ==========================================================================
// Catch@10045640
// Address: 10045640   Size: 6 bytes
// ==========================================================================
undefined4 Catch_10045640(void)

{
  return 0x10045622;
}

// ==========================================================================
// Catch@100458d5
// Address: 100458d5   Size: 15 bytes
// ==========================================================================
undefined4 Catch_100458d5(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return 0x100458c1;
}

// ==========================================================================
// Catch@10045c3b
// Address: 10045c3b   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10045c3b(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return 0x10045c0c;
}

// ==========================================================================
// Catch@10046851
// Address: 10046851   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10046851(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return 0x10046849;
}

// ==========================================================================
// Catch@100468b9
// Address: 100468b9   Size: 15 bytes
// ==========================================================================
undefined4 Catch_100468b9(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return 0x100468b1;
}

// ==========================================================================
// Catch@100469fe
// Address: 100469fe   Size: 15 bytes
// ==========================================================================
undefined4 Catch_100469fe(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return 0x10046a0d;
}

// ==========================================================================
// WICGetTransformOptionFromMetadata
// Address: 100472e1   Size: 171 bytes
// Mangled: ?WICGetTransformOptionFromMetadata@@YGJPAUIWICMetadataQueryReader@@PAW4WICBitmapTransformOptions@@@Z
// ==========================================================================
/* long __stdcall WICGetTransformOptionFromMetadata(struct IWICMetadataQueryReader *,enum
   WICBitmapTransformOptions *) */

long WICGetTransformOptionFromMetadata
               (IWICMetadataQueryReader *param_1,WICBitmapTransformOptions *param_2)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  undefined4 *in_EDX;
  short local_14 [4];
  uint local_c;
  undefined4 uStack_8;
  
  local_14[0] = 0;
  local_14[1] = 0;
  *in_EDX = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  local_c = 0;
  uStack_8 = 0;
  pcVar1 = *(code **)(*in_ECX + 0x14);
  __empty_global_delete();
  iVar2 = (*pcVar1)();
  if ((iVar2 == -0x7767d0c0) || (local_14[0] != 0x12)) {
    *in_EDX = 0;
    iVar2 = 0;
  }
  else if (-1 < iVar2) {
    switch(local_c & 0xffff) {
    default:
      *in_EDX = 0;
      break;
    case 2:
      *in_EDX = 8;
      break;
    case 3:
      *in_EDX = 2;
      break;
    case 4:
      *in_EDX = 0x10;
      break;
    case 5:
      *in_EDX = 0x11;
      break;
    case 6:
      *in_EDX = 1;
      break;
    case 7:
      *in_EDX = 0x13;
      break;
    case 8:
      *in_EDX = 3;
    }
  }
  PropVariantClear((PROPVARIANT *)local_14);
  return iVar2;
}

// ==========================================================================
// WICCreateOrientedBitmapSource
// Address: 100473b3   Size: 158 bytes
// Mangled: ?WICCreateOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQueryReader@@PAPAU2@@Z
// ==========================================================================
/* long __stdcall WICCreateOrientedBitmapSource(struct IWICImagingFactory *,struct IWICBitmapSource
   *,struct IWICMetadataQueryReader *,struct IWICBitmapSource * *) */

long WICCreateOrientedBitmapSource
               (IWICImagingFactory *param_1,IWICBitmapSource *param_2,
               IWICMetadataQueryReader *param_3,IWICBitmapSource **param_4)

{
  code *pcVar1;
  long lVar2;
  int *in_ECX;
  undefined4 in_EDX;
  WICBitmapTransformOptions *unaff_ESI;
  IWICMetadataQueryReader *unaff_EDI;
  int *piVar3;
  int **ppiVar4;
  undefined4 local_c;
  int *local_8;
  
  local_c = 0;
  *(undefined4 *)param_2 = 0;
  lVar2 = WICGetTransformOptionFromMetadata(unaff_EDI,unaff_ESI);
  if (-1 < lVar2) {
    local_8 = (int *)0x0;
    pcVar1 = *(code **)(*in_ECX + 0x34);
    ppiVar4 = &local_8;
    __empty_global_delete();
    lVar2 = (*pcVar1)(in_ECX,ppiVar4);
    if (-1 < lVar2) {
      pcVar1 = *(code **)(*local_8 + 0x20);
      piVar3 = local_8;
      __empty_global_delete();
      lVar2 = (*pcVar1)(piVar3,in_EDX,local_c);
      if (-1 < lVar2) {
        *(int **)param_2 = local_8;
        pcVar1 = *(code **)(*local_8 + 4);
        piVar3 = local_8;
        __empty_global_delete();
        (*pcVar1)(piVar3);
      }
      pcVar1 = *(code **)(*local_8 + 8);
      piVar3 = local_8;
      __empty_global_delete();
      (*pcVar1)(piVar3);
    }
  }
  return lVar2;
}

// ==========================================================================
// WICCreateCachedOrientedBitmapSource
// Address: 10047457   Size: 285 bytes
// Mangled: ?WICCreateCachedOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQueryReader@@PAPAU2@@Z
// ==========================================================================
/* long __stdcall WICCreateCachedOrientedBitmapSource(struct IWICImagingFactory *,struct
   IWICBitmapSource *,struct IWICMetadataQueryReader *,struct IWICBitmapSource * *) */

long WICCreateCachedOrientedBitmapSource
               (IWICImagingFactory *param_1,IWICBitmapSource *param_2,
               IWICMetadataQueryReader *param_3,IWICBitmapSource **param_4)

{
  long lVar1;
  int iVar2;
  int *in_ECX;
  int *in_EDX;
  WICBitmapTransformOptions *unaff_ESI;
  code *pcVar3;
  IWICMetadataQueryReader *unaff_EDI;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int **ppiVar7;
  int *piVar8;
  int *local_c;
  int *local_8;
  
  local_c = (int *)0x0;
  *(undefined4 *)param_2 = 0;
  lVar1 = WICGetTransformOptionFromMetadata(unaff_EDI,unaff_ESI);
  piVar6 = local_c;
  if (lVar1 < 0) {
    return lVar1;
  }
  if (local_c == (int *)0x0) {
    *(int **)param_2 = in_EDX;
    pcVar3 = *(code **)(*in_EDX + 4);
    goto LAB_10047561;
  }
  local_8 = (int *)0x0;
  pcVar3 = *(code **)(*in_ECX + 0x34);
  ppiVar7 = &local_8;
  piVar4 = in_ECX;
  __empty_global_delete();
  iVar2 = (*pcVar3)(piVar4,ppiVar7);
  if (iVar2 < 0) {
    return iVar2;
  }
  if ((((uint)piVar6 & 0x11) == 0) && (piVar6 != (int *)0x2)) {
    pcVar3 = *(code **)(*local_8 + 0x20);
    piVar4 = local_8;
    __empty_global_delete();
    lVar1 = (*pcVar3)(piVar4,in_EDX,piVar6);
LAB_1004753c:
    if (-1 < lVar1) {
      *(int **)param_2 = local_8;
      pcVar3 = *(code **)(*local_8 + 4);
      piVar6 = local_8;
      __empty_global_delete();
      (*pcVar3)(piVar6);
    }
  }
  else {
    local_c = (int *)0x0;
    pcVar3 = *(code **)(*in_ECX + 0x48);
    ppiVar7 = &local_c;
    uVar5 = 2;
    __empty_global_delete();
    lVar1 = (*pcVar3)(in_ECX,in_EDX,uVar5,ppiVar7);
    if (-1 < lVar1) {
      pcVar3 = *(code **)(*local_8 + 0x20);
      piVar4 = local_8;
      piVar8 = local_c;
      __empty_global_delete();
      lVar1 = (*pcVar3)(piVar4,piVar8,piVar6);
      pcVar3 = *(code **)(*local_c + 8);
      piVar6 = local_c;
      __empty_global_delete();
      (*pcVar3)(piVar6);
      goto LAB_1004753c;
    }
  }
  pcVar3 = *(code **)(*local_8 + 8);
LAB_10047561:
  __empty_global_delete();
  (*pcVar3)();
  return lVar1;
}

// ==========================================================================
// WICIsOrientationSupported
// Address: 1004757a   Size: 227 bytes
// Mangled: ?WICIsOrientationSupported@@YG_NPAUIWICBitmapDecoder@@@Z
// ==========================================================================
/* bool __stdcall WICIsOrientationSupported(struct IWICBitmapDecoder *) */

bool WICIsOrientationSupported(IWICBitmapDecoder *param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  int *in_ECX;
  int local_28 [9];
  
  local_28[8] = ___security_cookie ^ (uint)(local_28 + 9);
  local_28[4] = 0xfec14e3f;
  local_28[5] = 0x4736427a;
  local_28[0] = 0;
  local_28[6] = 0xed27e6aa;
  local_28[7] = 0x2293f684;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  pcVar1 = *(code **)(*in_ECX + 0x14);
  __empty_global_delete();
  iVar3 = (*pcVar1)();
  if (-1 < iVar3) {
    iVar3 = 0;
    do {
      if (local_28[iVar3] != (&_GUID_ContainerFormatJpeg)[iVar3]) {
        iVar3 = 0;
        goto LAB_100475f4;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
  }
  goto LAB_1004764c;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_100475f4:
    if (local_28[iVar3] != (&_GUID_ContainerFormatAdng)[iVar3]) {
      iVar3 = 0;
      goto LAB_1004760d;
    }
  }
  goto LAB_1004764c;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1004760d:
    if (local_28[iVar3] != (&_GUID_ContainerFormatHeif)[iVar3]) {
      iVar3 = 0;
      goto LAB_10047626;
    }
  }
  goto LAB_1004764c;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_10047626:
    if (local_28[iVar3] != (&_GUID_ContainerFormatRaw)[iVar3]) {
      iVar3 = 0;
      goto LAB_1004763d;
    }
  }
  goto LAB_1004764c;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1004763d:
    if (local_28[iVar3] != local_28[iVar3 + 4]) break;
  }
LAB_1004764c:
  uVar2 = __security_check_cookie(local_28[8] ^ (uint)(local_28 + 9));
  return (bool)uVar2;
}

// ==========================================================================
// WICOrientateFrame
// Address: 10047663   Size: 153 bytes
// Mangled: ?WICOrientateFrame@@YGJPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@_NPAPAUIWICBitmapSource@@@Z
// ==========================================================================
/* long __stdcall WICOrientateFrame(struct IWICImagingFactory *,struct IWICBitmapDecoder *,struct
   IWICBitmapFrameDecode *,bool,struct IWICBitmapSource * *) */

long WICOrientateFrame(IWICImagingFactory *param_1,IWICBitmapDecoder *param_2,
                      IWICBitmapFrameDecode *param_3,bool param_4,IWICBitmapSource **param_5)

{
  bool bVar1;
  int iVar2;
  IWICBitmapSource **unaff_ESI;
  code *pcVar3;
  IWICBitmapDecoder *unaff_EDI;
  long lVar4;
  IWICImagingFactory *pIVar5;
  IWICImagingFactory **ppIVar6;
  IWICImagingFactory *local_8;
  
  lVar4 = 0;
  *(undefined4 *)param_3 = 0;
  bVar1 = WICIsOrientationSupported(unaff_EDI);
  if (bVar1) {
    local_8 = (IWICImagingFactory *)0x0;
    pcVar3 = *(code **)(*(int *)param_1 + 0x20);
    ppIVar6 = &local_8;
    pIVar5 = param_1;
    __empty_global_delete();
    iVar2 = (*pcVar3)(pIVar5,ppIVar6);
    if (iVar2 < 0) {
      *(IWICImagingFactory **)param_3 = param_1;
      pcVar3 = *(code **)(*(int *)param_1 + 4);
      __empty_global_delete();
      (*pcVar3)(param_1);
      return 0;
    }
    if ((char)param_2 == '\0') {
      lVar4 = WICCreateOrientedBitmapSource
                        (local_8,(IWICBitmapSource *)param_3,(IWICMetadataQueryReader *)unaff_EDI,
                         unaff_ESI);
    }
    else {
      lVar4 = WICCreateCachedOrientedBitmapSource
                        (local_8,(IWICBitmapSource *)param_3,(IWICMetadataQueryReader *)unaff_EDI,
                         unaff_ESI);
    }
    pcVar3 = *(code **)(*(int *)local_8 + 8);
    param_1 = local_8;
  }
  else {
    *(IWICImagingFactory **)param_3 = param_1;
    pcVar3 = *(code **)(*(int *)param_1 + 4);
  }
  __empty_global_delete();
  (*pcVar3)(param_1);
  return lVar4;
}

// ==========================================================================
// Catch@100478d9
// Address: 100478d9   Size: 15 bytes
// ==========================================================================
undefined * Catch_100478d9(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x38));
  return &DAT_100478e8;
}

// ==========================================================================
// FUN_100478eb
// Address: 100478eb   Size: 16 bytes
// ==========================================================================
void FUN_100478eb(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// GetBoolRegValue
// Address: 10047901   Size: 96 bytes
// Mangled: ?GetBoolRegValue@@YG_NPBG0_N@Z
// ==========================================================================
/* bool __stdcall GetBoolRegValue(unsigned short const *,unsigned short const *,bool) */

bool GetBoolRegValue(ushort *param_1,ushort *param_2,bool param_3)

{
  long lVar1;
  bool bVar2;
  HKEY local_14;
  undefined4 local_10;
  undefined4 local_c;
  ulong local_8;
  
  bVar2 = false;
  local_14 = (HKEY)0x0;
  local_10 = 0;
  local_c = 0;
  lVar1 = ATL::CRegKey::Open((CRegKey *)&local_14,(HKEY__ *)0x80000001,
                             (ushort *)L"Software\\Microsoft\\Windows Photo Viewer\\Viewer",0x2001f)
  ;
  if (lVar1 == 0) {
    lVar1 = ATL::CRegKey::QueryDWORDValue
                      ((CRegKey *)&local_14,(ushort *)L"UseEmbeddedThumbnails",&local_8);
    if (lVar1 == 0) {
      bVar2 = local_8 != 0;
    }
  }
  if (local_14 != (HKEY)0x0) {
    RegCloseKey(local_14);
  }
  return bVar2;
}

// ==========================================================================
// GetRenderPixelFormatFromWICPixelFormat
// Address: 10047a1d   Size: 73 bytes
// Mangled: ?GetRenderPixelFormatFromWICPixelFormat@@YG?AW4RenderFormat@IView@@PAUIWICImagingFactory@@U_GUID@@@Z
// ==========================================================================
/* enum IView::RenderFormat __stdcall GetRenderPixelFormatFromWICPixelFormat(struct
   IWICImagingFactory *,struct _GUID) */

RenderFormat GetRenderPixelFormatFromWICPixelFormat(IWICImagingFactory *param_1,_GUID param_2)

{
  uint uVar1;
  RenderFormat RVar2;
  _GUID *unaff_ESI;
  IWICImagingFactory *unaff_EDI;
  undefined1 local_18 [20];
  
  uVar1 = ___security_cookie ^ (uint)(local_18 + 0x14);
  CodecUtil::GetWICPixelFormatChannelDepth(unaff_EDI,unaff_ESI);
  RVar2 = __security_check_cookie(uVar1 ^ (uint)(local_18 + 0x14));
  return RVar2;
}

// ==========================================================================
// Catch@100482d5
// Address: 100482d5   Size: 21 bytes
// ==========================================================================
undefined * Catch_100482d5(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_100482ea;
}

// ==========================================================================
// Catch@1004836a
// Address: 1004836a   Size: 21 bytes
// ==========================================================================
undefined * Catch_1004836a(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1004837f;
}

// ==========================================================================
// Catch@10048434
// Address: 10048434   Size: 21 bytes
// ==========================================================================
undefined * Catch_10048434(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10048449;
}

// ==========================================================================
// Catch@10048565
// Address: 10048565   Size: 21 bytes
// ==========================================================================
undefined * Catch_10048565(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1004857a;
}

// ==========================================================================
// FUN_1004857d
// Address: 1004857d   Size: 18 bytes
// ==========================================================================
void FUN_1004857d(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@100486d7
// Address: 100486d7   Size: 21 bytes
// ==========================================================================
undefined * Catch_100486d7(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_100486ec;
}

// ==========================================================================
// FUN_100486ef
// Address: 100486ef   Size: 18 bytes
// ==========================================================================
void FUN_100486ef(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1004887f
// Address: 1004887f   Size: 32 bytes
// ==========================================================================
undefined * Catch_1004887f(void)

{
  int unaff_EBP;
  
  PhotoDocument::SetLoadStatus(*(PhotoDocument **)(unaff_EBP + 8),*(long *)(unaff_EBP + -0x28));
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x28);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x2c));
  return &DAT_1004889f;
}

// ==========================================================================
// FUN_100488a2
// Address: 100488a2   Size: 18 bytes
// ==========================================================================
void FUN_100488a2(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@100489ae
// Address: 100489ae   Size: 21 bytes
// ==========================================================================
undefined * Catch_100489ae(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_100489c3;
}

// ==========================================================================
// Catch@10048a46
// Address: 10048a46   Size: 21 bytes
// ==========================================================================
undefined * Catch_10048a46(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_10048a5b;
}

// ==========================================================================
// FUN_10048a5e
// Address: 10048a5e   Size: 18 bytes
// ==========================================================================
void FUN_10048a5e(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10048b0f
// Address: 10048b0f   Size: 21 bytes
// ==========================================================================
undefined * Catch_10048b0f(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_10048b24;
}

// ==========================================================================
// Catch@10048c59
// Address: 10048c59   Size: 21 bytes
// ==========================================================================
undefined * Catch_10048c59(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10048c6e;
}

// ==========================================================================
// FUN_10048c71
// Address: 10048c71   Size: 18 bytes
// ==========================================================================
void FUN_10048c71(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10048cec
// Address: 10048cec   Size: 21 bytes
// ==========================================================================
undefined * Catch_10048cec(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10048d01;
}

// ==========================================================================
// Catch@10048e4c
// Address: 10048e4c   Size: 69 bytes
// ==========================================================================
undefined * __fastcall Catch_10048e4c(int param_1)

{
  int iVar1;
  long lVar2;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::SetCount
            ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
             (iVar1 + 0xa8),0,param_1);
  *(byte *)(iVar1 + 0x5c) = *(byte *)(iVar1 + 0x5c) & 0xdf;
  lVar2 = *(long *)(unaff_EBP + -0x1c);
  *(undefined4 *)(iVar1 + 0x94) = 0;
  *(undefined4 *)(iVar1 + 0x98) = 0;
  *(undefined4 *)(iVar1 + 0x9c) = 0;
  *(undefined4 *)(iVar1 + 0xa0) = 0;
  PhotoDocument::SetLoadStatus((PhotoDocument *)(iVar1 + -4),lVar2);
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10048e91;
}

// ==========================================================================
// Catch@10049070
// Address: 10049070   Size: 21 bytes
// ==========================================================================
undefined * Catch_10049070(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10049085;
}

// ==========================================================================
// Catch@1004918f
// Address: 1004918f   Size: 21 bytes
// ==========================================================================
undefined * Catch_1004918f(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_100491a4;
}

// ==========================================================================
// FUN_100491a7
// Address: 100491a7   Size: 18 bytes
// ==========================================================================
void FUN_100491a7(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10049203
// Address: 10049203   Size: 21 bytes
// ==========================================================================
undefined * Catch_10049203(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10049218;
}

// ==========================================================================
// Catch@100492a4
// Address: 100492a4   Size: 21 bytes
// ==========================================================================
undefined * Catch_100492a4(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_100492b9;
}

// ==========================================================================
// Catch@100494f2
// Address: 100494f2   Size: 21 bytes
// ==========================================================================
undefined * Catch_100494f2(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x24);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x28));
  return &DAT_10049507;
}

// ==========================================================================
// Catch@1004a4e9
// Address: 1004a4e9   Size: 18 bytes
// ==========================================================================
undefined * Catch_1004a4e9(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0xd4));
  return &DAT_1004a4fb;
}

// ==========================================================================
// FUN_1004a509
// Address: 1004a509   Size: 430 bytes
// ==========================================================================
void FUN_1004a509(IWICBitmapSource **param_1)

{
  code *pcVar1;
  PhotoDocument *this;
  bool bVar2;
  __POSITION *p_Var3;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar4;
  long lVar5;
  undefined3 extraout_var;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *extraout_ECX;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *extraout_ECX_00;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *extraout_ECX_01;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *this_00;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *extraout_ECX_02;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *extraout_ECX_03;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *this_01;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *extraout_ECX_04;
  int iVar6;
  uint uVar7;
  TIMERPROC unaff_EBX;
  int unaff_EBP;
  PhotoDocument *unaff_EDI;
  _GUID *unaff_retaddr;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  *(undefined4 *)(unaff_EBP + -4) = 1;
  uVar7 = *(uint *)(unaff_EBP + -0x8c);
  bVar2 = Sqm::IsStreamTimerActive(0x948,1);
  this_00 = extraout_ECX;
  if (bVar2) {
    Sqm::StopStreamTimer(0x948,1);
    this_00 = extraout_ECX_00;
  }
  if (*(uint *)(unaff_EBP + -0xa0) != uVar7) {
    if (*(uint *)(unaff_EBP + -0xa0) <= *(uint *)&unaff_EDI->field_0xa8) {
      piVar8 = (int *)((int)&unaff_EDI->field_0x8 + 4);
      pcVar1 = *(code **)(*piVar8 + 0x14);
      __empty_global_delete();
      (*pcVar1)(piVar8);
      this_00 = extraout_ECX_01;
    }
    p_Var3 = *(__POSITION **)((int)&unaff_EDI->field_0x78 + 4);
    *(__POSITION **)(unaff_EBP + -0x90) = p_Var3;
    while (p_Var3 != (__POSITION *)0x0) {
      pCVar4 = ATL::
               CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
               ::GetAt(this_00,p_Var3);
      ATL::
      CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
      ::
      CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
                ((CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
                  *)(unaff_EBP + -0x8c),*(IUnknown **)pCVar4);
      *(undefined1 *)(unaff_EBP + -4) = 0xb;
      piVar8 = *(int **)(unaff_EBP + -0x8c);
      this_01 = extraout_ECX_02;
      if (piVar8 != (int *)0x0) {
        uVar10 = *(undefined4 *)(unaff_EBP + -0xa0);
        pcVar1 = *(code **)(*piVar8 + 0xc);
        uVar7 = -(uint)(*(int *)(unaff_EBP + -0xb4) != 0) & *(int *)(unaff_EBP + -0xb4) + 0xcU;
        __empty_global_delete();
        (*pcVar1)(piVar8,uVar7,uVar10);
        this_01 = extraout_ECX_03;
      }
      ATL::
      CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
      ::GetNext(this_01,(__POSITION **)(unaff_EBP + -0x90));
      *(undefined1 *)(unaff_EBP + -4) = 1;
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)(unaff_EBP + -0x8c));
      this_00 = extraout_ECX_04;
      p_Var3 = *(__POSITION **)(unaff_EBP + -0x90);
    }
  }
  PhotoDocument::SetLoadStatus(unaff_EDI,-0x7ffffff6);
  *(TIMERPROC *)(unaff_EBP + -0xa4) = unaff_EBX;
  *(undefined1 *)(unaff_EBP + -4) = 0xc;
  lVar5 = ATL::CComCreator<ATL::CComObject<PhotoDocumentLoadWorker>_>::CreateInstance
                    ((void *)(unaff_EBP + -0xa4),unaff_retaddr,param_1);
  if (-1 < lVar5) {
    piVar8 = *(int **)(unaff_EBP + -0xa4);
    pcVar1 = *(code **)(*piVar8 + 0x20);
    bVar2 = PhotoDocument::IsMultiPageNavigationAllowed(*(PhotoDocument **)(unaff_EBP + -0x9c));
    uVar7 = CONCAT31(extraout_var,bVar2) ^ 1;
    uVar10 = *(undefined4 *)(*(int *)(unaff_EBP + -0x9c) + 0x18);
    uVar9 = *(undefined4 *)(*(int *)(unaff_EBP + -0x9c) + 0xc0);
    __empty_global_delete();
    lVar5 = (*pcVar1)(piVar8,uVar9,uVar10,uVar7);
    if (-1 < lVar5) {
      piVar8 = *(int **)(unaff_EBP + -0xa4);
      this = *(PhotoDocument **)(unaff_EBP + -0x9c);
      pcVar1 = *(code **)(*piVar8 + 0x14);
      iVar6 = ((*(byte *)&this->field_0x60 & 8) != 0) - 1;
      __empty_global_delete();
      lVar5 = (*pcVar1)(piVar8,iVar6);
      if (-1 < lVar5) {
        PhotoDocument::SetLoadWorker(this,*(IPhotoDocumentLoadWorker **)(unaff_EBP + -0xa4));
        if ((*(byte *)&this->field_0x60 & 4) == 0) {
          SetTimer(*(HWND *)&this->field_0x18,0x6d61,1,unaff_EBX);
        }
        else {
          PhotoDocument::StartBackgroundLoad(this);
        }
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                  ((CComPtrBase<IEngine> *)(unaff_EBP + -0xa4));
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                  ((CComPtrBase<IEngine> *)(unaff_EBP + -0x88));
        __EH_epilog3_catch_GS();
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar5);
}

// ==========================================================================
// Catch@1004a6b7
// Address: 1004a6b7   Size: 37 bytes
// ==========================================================================
void Catch_1004a6b7(void)

{
  long lVar1;
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 0xe;
  lVar1 = Base::Exception::operator_long((Exception *)(unaff_EBP + -0xe0));
  PhotoDocument::SetLoadStatus(*(PhotoDocument **)(unaff_EBP + -0xac),lVar1);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((void *)0x0,(ThrowInfo *)0x0);
}

// ==========================================================================
// Catch@1004ab8c
// Address: 1004ab8c   Size: 26 bytes
// ==========================================================================
void Catch_1004ab8c(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 0xe;
  PhotoDocument::SetSaveStatus(*(PhotoDocument **)(unaff_EBP + -0x40),-0x7fffbffb);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((void *)0x0,(ThrowInfo *)0x0);
}

// ==========================================================================
// Catch@1004ad7e
// Address: 1004ad7e   Size: 15 bytes
// ==========================================================================
undefined * Catch_1004ad7e(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x2c));
  return &DAT_1004ad8d;
}

// ==========================================================================
// Catch@1004ae70
// Address: 1004ae70   Size: 21 bytes
// ==========================================================================
undefined * Catch_1004ae70(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1004ae85;
}

// ==========================================================================
// Catch@1004b052
// Address: 1004b052   Size: 18 bytes
// ==========================================================================
undefined4 Catch_1004b052(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x8c));
  return 0x1004b034;
}

// ==========================================================================
// Catch@1004b184
// Address: 1004b184   Size: 18 bytes
// ==========================================================================
undefined4 Catch_1004b184(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x94));
  return 0x1004b166;
}

// ==========================================================================
// Catch@1004b22c
// Address: 1004b22c   Size: 15 bytes
// ==========================================================================
undefined4 Catch_1004b22c(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return 0x1004b218;
}

// ==========================================================================
// Catch@1004b302
// Address: 1004b302   Size: 31 bytes
// ==========================================================================
undefined4 Catch_1004b302(void)

{
  PhotoDocument *this;
  int unaff_EBP;
  
  PhotoDocument::SetLoadStatus(*(PhotoDocument **)(unaff_EBP + -0x14),*(long *)(unaff_EBP + -0x1c));
  PhotoDocument::StopSqmTimer(this);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return 0x1004b297;
}

// ==========================================================================
// Catch@1004b321
// Address: 1004b321   Size: 15 bytes
// ==========================================================================
undefined4 Catch_1004b321(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x2c));
  return 0x1004b297;
}

// ==========================================================================
// Catch@1004b48b
// Address: 1004b48b   Size: 15 bytes
// ==========================================================================
undefined4 Catch_1004b48b(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x78));
  return 0x1004b46d;
}

// ==========================================================================
// Catch@1004b516
// Address: 1004b516   Size: 15 bytes
// ==========================================================================
undefined4 Catch_1004b516(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return 0x1004b525;
}

// ==========================================================================
// Catch_All@1004b7ea
// Address: 1004b7ea   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_1004b7ea(void)

{
  return 0x1004b7e5;
}

// ==========================================================================
// Catch_All@1004b89f
// Address: 1004b89f   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1004b89f(void)

{
  return &DAT_1004b8a5;
}

// ==========================================================================
// Catch_All@1004bf93
// Address: 1004bf93   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1004bf93(void)

{
  return &DAT_1004bf99;
}

// ==========================================================================
// FUN_1004bf9f
// Address: 1004bf9f   Size: 59 bytes
// ==========================================================================
void FUN_1004bf9f(void)

{
  BOOL BVar1;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  
  BVar1 = IsWindow(*(HWND *)(unaff_ESI + 4));
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)(unaff_ESI + 4));
  }
  *unaff_EDI = 2;
  if (*(char *)(unaff_EBP + -0x1c) != '\0') {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EBP + -0x20));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch_All@1004c128
// Address: 1004c128   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_1004c128(void)

{
  return 0x1004c114;
}

// ==========================================================================
// Catch@1004c5b8
// Address: 1004c5b8   Size: 21 bytes
// ==========================================================================
undefined * Catch_1004c5b8(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1004c5cd;
}

// ==========================================================================
// FUN_1004c5d0
// Address: 1004c5d0   Size: 18 bytes
// ==========================================================================
void FUN_1004c5d0(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1004c648
// Address: 1004c648   Size: 21 bytes
// ==========================================================================
undefined * Catch_1004c648(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1004c65d;
}

// ==========================================================================
// FUN_1004c660
// Address: 1004c660   Size: 18 bytes
// ==========================================================================
void FUN_1004c660(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1004c774
// Address: 1004c774   Size: 21 bytes
// ==========================================================================
undefined * Catch_1004c774(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x38);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x3c));
  return &DAT_1004c789;
}

// ==========================================================================
// FUN_1004c78c
// Address: 1004c78c   Size: 28 bytes
// ==========================================================================
void FUN_1004c78c(void)

{
  uint unaff_EBP;
  undefined4 uStack0000000c;
  
  ExceptionList = *(void **)(unaff_EBP - 0xc);
  uStack0000000c = 0x1004c7a4;
  __security_check_cookie(*(uint *)(unaff_EBP - 0x14) ^ unaff_EBP);
  return;
}

// ==========================================================================
// Catch@1004c7f3
// Address: 1004c7f3   Size: 27 bytes
// ==========================================================================
undefined * Catch_1004c7f3(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x60) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1004c80e;
}

// ==========================================================================
// FUN_1004c811
// Address: 1004c811   Size: 18 bytes
// ==========================================================================
void FUN_1004c811(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1004c893
// Address: 1004c893   Size: 21 bytes
// ==========================================================================
undefined * Catch_1004c893(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1004c8a8;
}

// ==========================================================================
// FUN_1004c8ab
// Address: 1004c8ab   Size: 18 bytes
// ==========================================================================
void FUN_1004c8ab(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1004ca14
// Address: 1004ca14   Size: 24 bytes
// ==========================================================================
undefined4 Catch_1004ca14(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 0x58) = *(undefined4 *)(unaff_EBP + -0x24);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x28));
  return 0x1004ca04;
}

// ==========================================================================
// Catch@1004cf3f
// Address: 1004cf3f   Size: 18 bytes
// ==========================================================================
undefined4 Catch_1004cf3f(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x8c));
  return 0x1004cf6a;
}

// ==========================================================================
// Catch@1004cfb8
// Address: 1004cfb8   Size: 47 bytes
// ==========================================================================
undefined4 Catch_1004cfb8(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 2;
  if (*(int *)(unaff_EBP + -0x1c) != -0x7767d0ae) {
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8((void *)0x0,(ThrowInfo *)0x0);
  }
  PhotoDocumentSaveWorker::SaveInternal(*(PhotoDocumentSaveWorker **)(unaff_EBP + -0x14),true);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return 0x1004cfb2;
}

// ==========================================================================
// Catch@1004d76f
// Address: 1004d76f   Size: 21 bytes
// ==========================================================================
undefined * Catch_1004d76f(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1004d784;
}

// ==========================================================================
// FUN_1004d787
// Address: 1004d787   Size: 18 bytes
// ==========================================================================
void FUN_1004d787(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1004d850
// Address: 1004d850   Size: 21 bytes
// ==========================================================================
undefined * Catch_1004d850(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1004d865;
}

// ==========================================================================
// Catch@1004dac9
// Address: 1004dac9   Size: 21 bytes
// ==========================================================================
undefined * Catch_1004dac9(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1004dade;
}

// ==========================================================================
// Catch@1004db46
// Address: 1004db46   Size: 21 bytes
// ==========================================================================
undefined * Catch_1004db46(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1004db5b;
}

// ==========================================================================
// Catch@1004dbfe
// Address: 1004dbfe   Size: 21 bytes
// ==========================================================================
undefined * Catch_1004dbfe(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1004dc13;
}

// ==========================================================================
// Catch@1004ddb9
// Address: 1004ddb9   Size: 21 bytes
// ==========================================================================
undefined * Catch_1004ddb9(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_1004ddce;
}

// ==========================================================================
// FUN_1004ddd1
// Address: 1004ddd1   Size: 18 bytes
// ==========================================================================
void FUN_1004ddd1(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1004df04
// Address: 1004df04   Size: 21 bytes
// ==========================================================================
undefined * Catch_1004df04(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1004df19;
}

// ==========================================================================
// Catch@1004e1ea
// Address: 1004e1ea   Size: 15 bytes
// ==========================================================================
undefined4 Catch_1004e1ea(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -100));
  return 0x1004e12a;
}

// ==========================================================================
// Catch@1004e2fa
// Address: 1004e2fa   Size: 38 bytes
// ==========================================================================
undefined * Catch_1004e2fa(void)

{
  code *pcVar1;
  int iVar2;
  int unaff_EBP;
  
  iVar2 = *(int *)(unaff_EBP + -0x1c) + -8;
  pcVar1 = *(code **)(*(int *)(*(int *)(unaff_EBP + -0x1c) + -8) + 0x10);
  __empty_global_delete();
  (*pcVar1)(iVar2);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x2c));
  return &DAT_1004e320;
}

// ==========================================================================
// FUN_1004e328
// Address: 1004e328   Size: 90 bytes
// ==========================================================================
void __cdecl FUN_1004e328(IUnknown *param_1)

{
  int unaff_EBX;
  int unaff_EBP;
  PhotoDocumentLoadWorker *unaff_ESI;
  int unaff_EDI;
  IUnknown **unaff_retaddr;
  
  *(int *)(unaff_EBP + -4) = unaff_EBX;
  if ((*(char *)(unaff_EDI + 0x108) == '\0') && (1 < *(uint *)(unaff_EBP + -0x18))) {
    *(undefined1 *)(unaff_EBP + -4) = 3;
    PhotoDocumentLoadWorker::LazyLoadFullRes(unaff_ESI);
  }
  if (*(int *)(unaff_EDI + 0xe4) != unaff_EBX) {
    ATL::AtlComPtrAssign(unaff_retaddr,param_1);
  }
  if (**(int **)(unaff_EBP + -0x20) != unaff_EBX) {
    ATL::AtlComPtrAssign(unaff_retaddr,param_1);
  }
  if (*(char *)(unaff_EBP + -0x11) != '\0') {
    CoUninitialize();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch_All@1004e347
// Address: 1004e347   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1004e347(void)

{
  return &DAT_1004e34d;
}

// ==========================================================================
// Catch@1004e4ea
// Address: 1004e4ea   Size: 88 bytes
// ==========================================================================
void __fastcall Catch_1004e4ea(bool param_1)

{
  int iVar1;
  BOOL BVar2;
  WPARAM wParam;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x24);
  *(undefined1 *)(unaff_EBP + -4) = 5;
  ATL::CCritSecLock::CCritSecLock
            ((CCritSecLock *)(unaff_EBP + -0x2c),(_RTL_CRITICAL_SECTION *)(iVar1 + 0xcc),param_1);
  *(undefined1 *)(unaff_EBP + -4) = 6;
  if (*(int *)(iVar1 + 0xe4) != 0) {
    BVar2 = IsWindow(*(HWND *)(iVar1 + 0xe4));
    if (BVar2 != 0) {
      wParam = Base::Exception::operator_long((Exception *)(unaff_EBP + -0x38));
      PostMessageW(*(HWND *)(iVar1 + 0xe4),0x404,wParam,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((void *)0x0,(ThrowInfo *)0x0);
}

// ==========================================================================
// Catch@1004e7e9
// Address: 1004e7e9   Size: 27 bytes
// ==========================================================================
undefined * Catch_1004e7e9(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x2c) + 0xb8) = *(undefined4 *)(unaff_EBP + -0x50);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x54));
  return &DAT_1004e804;
}

// ==========================================================================
// FUN_1004e80b
// Address: 1004e80b   Size: 93 bytes
// ==========================================================================
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_1004e80b(void)

{
  BOOL BVar1;
  int unaff_EBX;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBX + 0xb8) != 1) {
    *(undefined1 *)(unaff_EBP + -0x2c) = 0;
    *(int *)(unaff_EBP + -0x30) = unaff_EBX + 0xcc;
    ATL::CCritSecLock::Lock((CCritSecLock *)(unaff_EBP + -0x30));
    if (*(HWND *)(unaff_EBX + 0xe4) != (HWND)0x0) {
      BVar1 = IsWindow(*(HWND *)(unaff_EBX + 0xe4));
      if (BVar1 != 0) {
        PostMessageW(*(HWND *)(unaff_EBX + 0xe4),0x400,0,0);
      }
    }
    if (*(char *)(unaff_EBP + -0x2c) != '\0') {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EBP + -0x30));
    }
  }
  return;
}

// ==========================================================================
// Catch@1004e99f
// Address: 1004e99f   Size: 57 bytes
// ==========================================================================
undefined * Catch_1004e99f(void)

{
  PhotoDocumentLoadWorker *this;
  undefined4 uVar1;
  LayerDefinition *pLVar2;
  int unaff_EBP;
  
  this = *(PhotoDocumentLoadWorker **)(unaff_EBP + -0x28);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x40);
  pLVar2 = ATL::
           CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
           ::GetAt((CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
                    *)((int)&this->field_0xb8 + 4),*(uint *)(unaff_EBP + -0x18));
  *(undefined4 *)((int)&pLVar2->field_0x50 + 4) = uVar1;
  *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x40);
  PhotoDocumentLoadWorker::SetBackgroundMode(this,false);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x44));
  return &DAT_1004e9d8;
}

// ==========================================================================
// FUN_1004e9e6
// Address: 1004e9e6   Size: 129 bytes
// ==========================================================================
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined * __cdecl FUN_1004e9e6(IUnknown *param_1)

{
  CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
  *this;
  HANDLE hHandle;
  HWND hWnd;
  int iVar1;
  bool bVar2;
  DWORD DVar3;
  uint uVar4;
  LayerDefinition *pLVar5;
  undefined *puVar6;
  BOOL BVar7;
  bool bVar8;
  LPLONG unaff_EBX;
  int unaff_EBP;
  LPLONG unaff_ESI;
  uint uVar9;
  PhotoDocumentLoadWorker *unaff_EDI;
  IUnknown **unaff_retaddr;
  UINT Msg;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  PhotoDocumentLoadWorker::LockLayerExclusive::~LockLayerExclusive
            ((LockLayerExclusive *)(unaff_EBP + -0x20));
  bVar8 = SUB41(unaff_EBX,0);
  *(bool *)(unaff_EBP + -0x34) = bVar8;
  *(undefined1 **)(unaff_EBP + -0x38) = (undefined1 *)((int)&unaff_EDI->field_0xc8 + 4);
  ATL::CCritSecLock::Lock((CCritSecLock *)(unaff_EBP + -0x38));
  hWnd = *(HWND *)((int)&unaff_EDI->field_0xe0 + 4);
  if (hWnd != (HWND)0x0) {
    BVar7 = IsWindow(hWnd);
    if (BVar7 != 0) {
      if (*(int *)(unaff_EBP + -0x1c) < 0) {
        Msg = 0x402;
        unaff_ESI = unaff_EBX;
      }
      else {
        Msg = 0x401;
      }
      PostMessageW(*(HWND *)((int)&unaff_EDI->field_0xe0 + 4),Msg,(WPARAM)unaff_ESI,
                   (LPARAM)unaff_EBX);
    }
  }
  if (*(char *)(unaff_EBP + -0x34) != '\0') {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EBP + -0x38));
    *(bool *)(unaff_EBP + -0x34) = bVar8;
  }
  while( true ) {
    iVar1 = *(int *)(unaff_EBP + -0x24);
    uVar9 = iVar1 + 1;
    *(uint *)(unaff_EBP + -0x24) = uVar9;
    if (((*(uint *)(unaff_EBP + -0x2c) <= uVar9) || (*(int *)(unaff_EBP + -0x1c) < 0)) ||
       (*(char *)&unaff_EDI->field_0x110 != '\0')) goto LAB_1004e97c;
    hHandle = *(HANDLE *)((int)&unaff_EDI->field_0x118 + 4);
    *(uint *)(unaff_EBP + -0x18) = uVar9;
    DVar3 = WaitForSingleObject(hHandle,(DWORD)unaff_EBX);
    *(DWORD *)(unaff_EBP + -0x30) = DVar3;
    if (DVar3 == 0) {
      uVar4 = *(uint *)((int)&unaff_EDI->field_0x120 + 4);
      *(uint *)(unaff_EBP + -0x18) = uVar4;
      if (uVar4 != uVar9) {
        *(int *)(unaff_EBP + -0x24) = iVar1;
      }
    }
    else {
      uVar4 = *(uint *)(unaff_EBP + -0x18);
    }
    this = (CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
            *)((int)&unaff_EDI->field_0xb8 + 4);
    pLVar5 = ATL::
             CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
             ::GetAt(this,uVar4);
    PhotoDocumentLoadWorker::LockLayerExclusive::LockLayerExclusive
              ((LockLayerExclusive *)(unaff_EBP + -0x20),pLVar5);
    *(LPLONG *)(unaff_EBP + -4) = unaff_EBX;
    pLVar5 = ATL::
             CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
             ::GetAt(this,*(uint *)(unaff_EBP + -0x18));
    if (*(LPLONG *)((int)&pLVar5->field_0x50 + 4) != unaff_EBX) break;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    PhotoDocumentLoadWorker::LockLayerExclusive::~LockLayerExclusive
              ((LockLayerExclusive *)(unaff_EBP + -0x20));
  }
  uVar9 = *(uint *)(unaff_EBP + -0x18);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  if (*(char *)(unaff_EBP + -0x11) == '\0') {
    PhotoDocumentLoadWorker::HandleLowMemory(unaff_EDI,uVar9);
  }
  else {
    bVar2 = PhotoDocumentLoadWorker::EnoughMemoryForFrame(unaff_EDI,uVar9);
    if (!bVar2) {
      if (*(int *)(unaff_EBP + -0x30) == 0) {
        ReleaseSemaphore(*(HANDLE *)((int)&unaff_EDI->field_0x118 + 4),1,unaff_EBX);
      }
      PhotoDocumentLoadWorker::LockLayerExclusive::~LockLayerExclusive
                ((LockLayerExclusive *)(unaff_EBP + -0x20));
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
LAB_1004e97c:
      if (*(LPLONG *)((int)&unaff_EDI->field_0xe8 + 4) != unaff_EBX) {
        ATL::AtlComPtrAssign(unaff_retaddr,param_1);
      }
      puVar6 = *(undefined **)(unaff_EBP + -0x1c);
      if ((int)puVar6 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw((long)puVar6);
      }
      return puVar6;
    }
  }
  PhotoDocumentLoadWorker::LoadFrame(unaff_EDI,uVar9);
  PhotoDocumentLoadWorker::SetBackgroundMode(unaff_EDI,bVar8);
  *(undefined1 *)(unaff_EBP + -0x11) = 1;
  puVar6 = FUN_1004e9e6(param_1);
  return puVar6;
}

// ==========================================================================
// Catch@1004ec0c
// Address: 1004ec0c   Size: 42 bytes
// ==========================================================================
undefined * Catch_1004ec0c(void)

{
  undefined4 uVar1;
  LayerDefinition *pLVar2;
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 3;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x3c);
  pLVar2 = ATL::
           CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
           ::GetAt((CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
                    *)(*(int *)(unaff_EBP + -0x24) + 0xbc),*(uint *)(unaff_EBP + -0x20));
  *(undefined4 *)((int)&pLVar2->field_0x50 + 4) = uVar1;
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x40));
  return &DAT_1004ec36;
}

// ==========================================================================
// Catch@1004f1cd
// Address: 1004f1cd   Size: 15 bytes
// ==========================================================================
undefined4 Catch_1004f1cd(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x2c));
  return 0x1004f1bb;
}

// ==========================================================================
// Catch@1004f41a
// Address: 1004f41a   Size: 34 bytes
// ==========================================================================
undefined4 Catch_1004f41a(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 2;
  if (*(char *)(unaff_EBP + 8) != '\0') {
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8((void *)0x0,(ThrowInfo *)0x0);
  }
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return 0x1004f412;
}

// ==========================================================================
// Catch@1004f6fa
// Address: 1004f6fa   Size: 21 bytes
// ==========================================================================
undefined * Catch_1004f6fa(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x38);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x3c));
  return &DAT_1004f70f;
}

// ==========================================================================
// FUN_1004f71e
// Address: 1004f71e   Size: 134 bytes
// ==========================================================================
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_1004f71e(void)

{
  BOOL BVar1;
  undefined1 unaff_BL;
  int unaff_EBP;
  WPARAM unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EBP + -4) = unaff_BL;
  Base::File::~File((File *)(unaff_EBP + -0x30));
  *(undefined1 *)(unaff_EBP + -0x20) = unaff_BL;
  *(int *)(unaff_EBP + -0x24) = unaff_EDI + 0xcc;
  ATL::CCritSecLock::Lock((CCritSecLock *)(unaff_EBP + -0x24));
  *(undefined1 *)(unaff_EBP + -4) = 5;
  if (*(HWND *)(unaff_EDI + 0xe4) != (HWND)0x0) {
    BVar1 = IsWindow(*(HWND *)(unaff_EDI + 0xe4));
    if (BVar1 != 0) {
      BVar1 = PostMessageW(*(HWND *)(unaff_EDI + 0xe4),0x405,unaff_ESI,
                           *(LPARAM *)(unaff_EDI + 0x120));
      if (BVar1 == 0) {
        Base::ThrowLastError();
      }
    }
  }
  if (*(char *)(unaff_EBP + -0x20) != '\0') {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EBP + -0x24));
  }
  WaitForSingleObject(*(HANDLE *)(unaff_EDI + 0x120),0xffffffff);
  SysFreeString(*(BSTR *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// InsertSeparatorHelper
// Address: 1005024a   Size: 66 bytes
// Mangled: ?InsertSeparatorHelper@@YGXPAUHMENU__@@@Z
// ==========================================================================
/* void __stdcall InsertSeparatorHelper(struct HMENU__ *) */

void InsertSeparatorHelper(HMENU__ *param_1)

{
  HMENU in_ECX;
  MENUITEMINFOW local_34;
  
  memset(&local_34,0,0x30);
  local_34.cbSize = 0x30;
  local_34.fMask = 0x100;
  local_34.fType = 0x800;
  InsertMenuItemW(in_ECX,0xffffffff,1,&local_34);
  return;
}

// ==========================================================================
// InsertMenuItemHelper
// Address: 10050292   Size: 251 bytes
// Mangled: ?InsertMenuItemHelper@@YGXPAUHMENU__@@PAGU_GUID@@I_N333@Z
// ==========================================================================
/* void __stdcall InsertMenuItemHelper(struct HMENU__ *,unsigned short *,struct _GUID,unsigned
   int,bool,bool,bool,bool) */

void InsertMenuItemHelper
               (HMENU__ *param_1,ushort *param_2,_GUID param_3,uint param_4,bool param_5,
               bool param_6,bool param_7,bool param_8)

{
  undefined4 item;
  uint uVar1;
  HMENU in_ECX;
  int iVar2;
  MENUITEMINFOW local_58;
  HMENU local_28;
  HMENU__ *local_24;
  ushort *puStack_20;
  ulong uStack_1c;
  ushort uStack_18;
  ushort uStack_16;
  HMENU__ *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  item = param_3.Data4._0_4_;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007fee1;
  local_10 = ExceptionList;
  local_14 = (HMENU__ *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_24 = param_1;
  puStack_20 = param_2;
  uStack_1c = param_3.Data1;
  uStack_18 = param_3.Data2;
  uStack_16 = param_3.Data3;
  local_28 = in_ECX;
  if (param_5) {
    InsertSeparatorHelper(local_14);
  }
  iVar2 = 0;
  local_58.cbSize = 0x30;
  uVar1 = 0;
  local_58.hSubMenu = (HMENU)0x0;
  local_58.fState = 0;
  local_58.dwItemData = 0;
  local_58.cch = 0;
  local_58.hbmpItem = (HBITMAP)0x0;
  local_58.fMask = 0x14b;
  local_58.fType = 0x200;
  local_58.hbmpChecked = (HBITMAP)0x0;
  local_58.hbmpUnchecked = (HBITMAP)0x0;
  if (param_3.Data4[4] != '\0') {
    uVar1 = 8;
    local_58.fState = 8;
  }
  if ((char)param_4 == '\0') {
    local_58.fState = uVar1 | 3;
  }
  local_58.wID._0_1_ = param_3.Data4[0];
  local_58.wID._1_1_ = param_3.Data4[1];
  local_58.wID._2_1_ = param_3.Data4[2];
  local_58.wID._3_1_ = param_3.Data4[3];
  do {
    if ((&local_24)[iVar2] != (HMENU__ *)(&_GUID_NULL)[iVar2]) {
      local_58.fMask = 0x16b;
      local_58.dwItemData = (ULONG_PTR)BasePrivate::New(0x10,true);
      *(HMENU__ **)local_58.dwItemData = local_24;
      *(ushort **)(local_58.dwItemData + 4) = puStack_20;
      *(ulong *)(local_58.dwItemData + 8) = uStack_1c;
      *(undefined4 *)(local_58.dwItemData + 0xc) = _uStack_18;
      break;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  InsertMenuItemW(local_28,item,0,&local_58);
  ExceptionList = local_10;
  __security_check_cookie((uint)local_14 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// CleanUpMenuHelper
// Address: 10050398   Size: 94 bytes
// Mangled: ?CleanUpMenuHelper@@YGXPAUHMENU__@@@Z
// ==========================================================================
/* void __stdcall CleanUpMenuHelper(struct HMENU__ *) */

void CleanUpMenuHelper(HMENU__ *param_1)

{
  int iVar1;
  HMENU in_ECX;
  UINT item;
  tagMENUITEMINFOW local_38;
  
  iVar1 = GetMenuItemCount(in_ECX);
  item = 0;
  if (0 < iVar1) {
    do {
      local_38.cbSize = 0x30;
      local_38.fMask = 0x22;
      GetMenuItemInfoW(in_ECX,item,1,&local_38);
      if ((void *)local_38.dwItemData != (void *)0x0) {
        operator_delete((void *)local_38.dwItemData,0x10);
      }
      item = item + 1;
    } while ((int)item < iVar1);
  }
  return;
}

// ==========================================================================
// Catch@10050f87
// Address: 10050f87   Size: 21 bytes
// ==========================================================================
undefined * Catch_10050f87(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10050f9c;
}

// ==========================================================================
// FUN_10050f9f
// Address: 10050f9f   Size: 18 bytes
// ==========================================================================
void FUN_10050f9f(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10051007
// Address: 10051007   Size: 21 bytes
// ==========================================================================
undefined * Catch_10051007(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1005101c;
}

// ==========================================================================
// FUN_1005101f
// Address: 1005101f   Size: 18 bytes
// ==========================================================================
void FUN_1005101f(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10051087
// Address: 10051087   Size: 21 bytes
// ==========================================================================
undefined * Catch_10051087(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1005109c;
}

// ==========================================================================
// FUN_1005109f
// Address: 1005109f   Size: 18 bytes
// ==========================================================================
void FUN_1005109f(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10051107
// Address: 10051107   Size: 21 bytes
// ==========================================================================
undefined * Catch_10051107(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1005111c;
}

// ==========================================================================
// FUN_1005111f
// Address: 1005111f   Size: 18 bytes
// ==========================================================================
void FUN_1005111f(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10051187
// Address: 10051187   Size: 21 bytes
// ==========================================================================
undefined * Catch_10051187(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1005119c;
}

// ==========================================================================
// FUN_1005119f
// Address: 1005119f   Size: 18 bytes
// ==========================================================================
void FUN_1005119f(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10051207
// Address: 10051207   Size: 21 bytes
// ==========================================================================
undefined * Catch_10051207(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1005121c;
}

// ==========================================================================
// FUN_1005121f
// Address: 1005121f   Size: 18 bytes
// ==========================================================================
void FUN_1005121f(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10051307
// Address: 10051307   Size: 21 bytes
// ==========================================================================
undefined * Catch_10051307(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1005131c;
}

// ==========================================================================
// FUN_1005131f
// Address: 1005131f   Size: 18 bytes
// ==========================================================================
void FUN_1005131f(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10051387
// Address: 10051387   Size: 21 bytes
// ==========================================================================
undefined * Catch_10051387(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1005139c;
}

// ==========================================================================
// FUN_1005139f
// Address: 1005139f   Size: 18 bytes
// ==========================================================================
void FUN_1005139f(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@100519f1
// Address: 100519f1   Size: 58 bytes
// ==========================================================================
undefined * Catch_100519f1(void)

{
  int iVar1;
  code *pcVar2;
  int unaff_EBP;
  int *piVar3;
  
  iVar1 = *(int *)(unaff_EBP + -0x34);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  SlideshowUserInterface::CleanUpContextMenuAndToolTip
            ((SlideshowUserInterface *)(iVar1 + -0x10),*(HMENU__ **)(unaff_EBP + -0x28));
  piVar3 = *(int **)(iVar1 + 0x34);
  pcVar2 = *(code **)(*piVar3 + 0x2c);
  __empty_global_delete();
  (*pcVar2)(piVar3);
  *(undefined4 *)(unaff_EBP + -0x34) = *(undefined4 *)(unaff_EBP + -0x40);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x44));
  return &DAT_10051a2b;
}

// ==========================================================================
// Catch@10051fc7
// Address: 10051fc7   Size: 21 bytes
// ==========================================================================
undefined * Catch_10051fc7(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10051fdc;
}

// ==========================================================================
// FUN_10051fdf
// Address: 10051fdf   Size: 18 bytes
// ==========================================================================
void FUN_10051fdf(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10052047
// Address: 10052047   Size: 21 bytes
// ==========================================================================
undefined * Catch_10052047(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1005205c;
}

// ==========================================================================
// FUN_1005205f
// Address: 1005205f   Size: 18 bytes
// ==========================================================================
void FUN_1005205f(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@100520e2
// Address: 100520e2   Size: 21 bytes
// ==========================================================================
undefined * Catch_100520e2(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_100520f7;
}

// ==========================================================================
// Catch@10052257
// Address: 10052257   Size: 21 bytes
// ==========================================================================
undefined * Catch_10052257(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1005226c;
}

// ==========================================================================
// FUN_1005226f
// Address: 1005226f   Size: 18 bytes
// ==========================================================================
void FUN_1005226f(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@100522d7
// Address: 100522d7   Size: 21 bytes
// ==========================================================================
undefined * Catch_100522d7(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_100522ec;
}

// ==========================================================================
// FUN_100522ef
// Address: 100522ef   Size: 18 bytes
// ==========================================================================
void FUN_100522ef(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10052427
// Address: 10052427   Size: 21 bytes
// ==========================================================================
undefined * Catch_10052427(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1005243c;
}

// ==========================================================================
// Catch_All@100531e6
// Address: 100531e6   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_100531e6(void)

{
  return &DAT_100531ec;
}

// ==========================================================================
// Catch_All@100536d1
// Address: 100536d1   Size: 30 bytes
// ==========================================================================
undefined4 Catch_All_100536d1(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 0xc);
  if (*piVar1 != 0) {
    SysFreeString((BSTR)*piVar1);
    *piVar1 = 0;
  }
  **(undefined4 **)(unaff_EBP + 0x20) = 0;
  return 0x10053700;
}

// ==========================================================================
// Catch_All@100539b5
// Address: 100539b5   Size: 22 bytes
// ==========================================================================
undefined * Catch_All_100539b5(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x40) = 0x80004005;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  return &DAT_100539cb;
}

// ==========================================================================
// Catch_All@10053b9f
// Address: 10053b9f   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_10053b9f(void)

{
  return 0x10053bb6;
}

// ==========================================================================
// Catch_All@10053d3b
// Address: 10053d3b   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10053d3b(void)

{
  return &DAT_10053d41;
}

// ==========================================================================
// Catch_All@100540be
// Address: 100540be   Size: 25 bytes
// ==========================================================================
undefined4 Catch_All_100540be(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 0xc);
  if (*piVar1 != 0) {
    SysFreeString((BSTR)*piVar1);
    *piVar1 = 0;
  }
  return 0x100540d7;
}

// ==========================================================================
// Catch_All@10054235
// Address: 10054235   Size: 15 bytes
// ==========================================================================
undefined4 Catch_All_10054235(void)

{
  int unaff_EBP;
  
  VariantClear(*(VARIANTARG **)(unaff_EBP + 0xc));
  return 0x10054244;
}

// ==========================================================================
// Catch_All@1005430f
// Address: 1005430f   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1005430f(void)

{
  return &DAT_10054315;
}

// ==========================================================================
// Catch_All@10054a1c
// Address: 10054a1c   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_10054a1c(void)

{
  return 0x10054a22;
}

// ==========================================================================
// Catch_All@10054c19
// Address: 10054c19   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10054c19(void)

{
  return &DAT_10054c1f;
}

// ==========================================================================
// InitPropVariantFromString
// Address: 1005589f   Size: 118 bytes
// Mangled: ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z
// ==========================================================================
/* long __stdcall InitPropVariantFromString(unsigned short const *,struct tagPROPVARIANT *) */

long InitPropVariantFromString(ushort *param_1,tagPROPVARIANT *param_2)

{
  SIZE_T cb;
  short sVar1;
  LPVOID pvVar2;
  short *in_ECX;
  short *psVar3;
  undefined4 *in_EDX;
  rsize_t unaff_ESI;
  int iVar4;
  void *unaff_EDI;
  
  iVar4 = -0x7ff8ffa9;
  if (in_ECX != (short *)0x0) {
    psVar3 = in_ECX;
    do {
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    cb = ((int)psVar3 - (int)(in_ECX + 1) >> 1) * 2 + 2;
    pvVar2 = CoTaskMemAlloc(cb);
    in_EDX[2] = pvVar2;
    iVar4 = -0x7ff8fff2;
    if (pvVar2 != (LPVOID)0x0) {
      iVar4 = 0;
      memcpy_s(in_ECX,cb,unaff_EDI,unaff_ESI);
      *(undefined2 *)in_EDX = 0x1f;
    }
  }
  if (iVar4 < 0) {
    *in_EDX = 0;
    in_EDX[1] = 0;
    in_EDX[2] = 0;
    in_EDX[3] = 0;
  }
  return iVar4;
}

// ==========================================================================
// Catch@10055af4
// Address: 10055af4   Size: 21 bytes
// ==========================================================================
undefined * Catch_10055af4(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10055b09;
}

// ==========================================================================
// Catch@10055ec3
// Address: 10055ec3   Size: 21 bytes
// ==========================================================================
undefined * Catch_10055ec3(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_10055ed8;
}

// ==========================================================================
// FUN_10055edb
// Address: 10055edb   Size: 18 bytes
// ==========================================================================
void FUN_10055edb(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@100563c5
// Address: 100563c5   Size: 15 bytes
// ==========================================================================
undefined * Catch_100563c5(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return &DAT_100563d4;
}

// ==========================================================================
// FUN_100563d7
// Address: 100563d7   Size: 18 bytes
// ==========================================================================
void FUN_100563d7(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10056680
// Address: 10056680   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10056680(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return 0x10056670;
}

// ==========================================================================
// Catch@100566d5
// Address: 100566d5   Size: 15 bytes
// ==========================================================================
undefined * Catch_100566d5(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return &DAT_100566e4;
}

// ==========================================================================
// FUN_100566e7
// Address: 100566e7   Size: 18 bytes
// ==========================================================================
void FUN_100566e7(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch_All@10056af9
// Address: 10056af9   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10056af9(void)

{
  return &DAT_10056aff;
}

// ==========================================================================
// Catch@10056caf
// Address: 10056caf   Size: 18 bytes
// ==========================================================================
undefined4 Catch_10056caf(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x104));
  return 0x10056c2f;
}

// ==========================================================================
// Catch@10056d37
// Address: 10056d37   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10056d37(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x30));
  return 0x10056d46;
}

// ==========================================================================
// Catch@10056e41
// Address: 10056e41   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10056e41(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x40));
  return 0x10056e23;
}

// ==========================================================================
// Catch_All@10057190
// Address: 10057190   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10057190(void)

{
  return &DAT_10057196;
}

// ==========================================================================
// Catch_All@1005728d
// Address: 1005728d   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1005728d(void)

{
  return &DAT_10057293;
}

// ==========================================================================
// Catch@10057443
// Address: 10057443   Size: 18 bytes
// ==========================================================================
undefined4 Catch_10057443(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x104));
  return 0x100573c4;
}

// ==========================================================================
// Catch_All@100576f6
// Address: 100576f6   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_100576f6(void)

{
  return &DAT_100576fc;
}

// ==========================================================================
// Catch_All@100579a0
// Address: 100579a0   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_100579a0(void)

{
  return &DAT_100579a6;
}

// ==========================================================================
// Catch_All@10057bae
// Address: 10057bae   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10057bae(void)

{
  return &DAT_10057bb4;
}

// ==========================================================================
// Catch@10058f11
// Address: 10058f11   Size: 15 bytes
// ==========================================================================
undefined * Catch_10058f11(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_10058f20;
}

// ==========================================================================
// Catch_All@10059906
// Address: 10059906   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_10059906(void)

{
  return 0x100598f4;
}

// ==========================================================================
// Catch@10059d1a
// Address: 10059d1a   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10059d1a(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return 0x10059d12;
}

// ==========================================================================
// Catch_All@1005a1d8
// Address: 1005a1d8   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1005a1d8(void)

{
  return &DAT_1005a1de;
}

// ==========================================================================
// Catch_All@1005a2b4
// Address: 1005a2b4   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1005a2b4(void)

{
  return &DAT_1005a2ba;
}

// ==========================================================================
// GetDesktopSize
// Address: 1005a876   Size: 325 bytes
// Mangled: ?GetDesktopSize@@YGX_NPAUtagRECT@@@Z
// ==========================================================================
/* void __stdcall GetDesktopSize(bool,struct tagRECT *) */

void GetDesktopSize(bool param_1,tagRECT *param_2)

{
  BOOL BVar1;
  char in_CL;
  int *in_EDX;
  DWORD iDevNum;
  long lVar2;
  _DISPLAY_DEVICEW local_77c;
  _DISPLAY_DEVICEW local_434;
  DEVMODEW local_ec;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)((&local_ec)[1].dmDeviceName + 6);
  if (in_EDX == (int *)0x0) {
    lVar2 = -0x7ff8ffa9;
  }
  else {
    local_434.cb = 0x348;
    *in_EDX = 0;
    iDevNum = 0;
    in_EDX[1] = 0;
    in_EDX[2] = 0;
    in_EDX[3] = 0;
    while (BVar1 = EnumDisplayDevicesW((LPCWSTR)0x0,iDevNum,&local_434,0), BVar1 != 0) {
      if (((byte)local_434.StateFlags & 8) == 0) {
        local_77c.cb = 0x348;
        EnumDisplayDevicesW(local_434.DeviceName,0,&local_77c,0);
        if (((byte)local_434.StateFlags & 1) != 0) {
          local_ec.dmSize = 0xdc;
          local_ec.dmDriverExtra = 0;
          EnumDisplaySettingsW(local_434.DeviceName,0xffffffff,&local_ec);
          if (in_CL == '\0') {
            if (local_ec.field6_0x4c.field1.dmPosition.x < *in_EDX) {
              *in_EDX = local_ec.field6_0x4c.field1.dmPosition.x;
            }
            if (local_ec.field6_0x4c.field1.dmPosition.y < in_EDX[1]) {
              in_EDX[1] = local_ec.field6_0x4c.field1.dmPosition.y;
            }
            if (in_EDX[2] < (int)(local_ec.dmPelsWidth + local_ec.field6_0x4c.field1.dmPosition.x))
            {
              in_EDX[2] = local_ec.dmPelsWidth + local_ec.field6_0x4c.field1.dmPosition.x;
            }
            if (in_EDX[3] < (int)(local_ec.dmPelsHeight + local_ec.field6_0x4c.field1.dmPosition.y))
            {
              in_EDX[3] = local_ec.dmPelsHeight + local_ec.field6_0x4c.field1.dmPosition.y;
            }
          }
          else if (((byte)local_434.StateFlags & 4) != 0) {
            *in_EDX = 0;
            in_EDX[1] = 0;
            in_EDX[2] = local_ec.dmPelsWidth;
            in_EDX[3] = local_ec.dmPelsHeight;
            break;
          }
        }
      }
      iDevNum = iDevNum + 1;
    }
    if ((in_EDX[2] != 0) && (in_EDX[3] != 0)) {
      __security_check_cookie(local_8 ^ (uint)((&local_ec)[1].dmDeviceName + 6));
      return;
    }
    lVar2 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// Catch@1005a9ff
// Address: 1005a9ff   Size: 21 bytes
// ==========================================================================
undefined * Catch_1005a9ff(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1005aa14;
}

// ==========================================================================
// FUN_1005aa17
// Address: 1005aa17   Size: 16 bytes
// ==========================================================================
void FUN_1005aa17(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1005aa70
// Address: 1005aa70   Size: 21 bytes
// ==========================================================================
undefined * Catch_1005aa70(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1005aa85;
}

// ==========================================================================
// FUN_1005aa88
// Address: 1005aa88   Size: 16 bytes
// ==========================================================================
void FUN_1005aa88(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// _PhotoBase_DelayLoadHook@8
// Address: 1005ab37   Size: 170 bytes
// ==========================================================================
void _PhotoBase_DelayLoadHook_8(int param_1,int param_2)

{
  int iVar1;
  DWORD DVar2;
  WCHAR local_210;
  undefined1 local_20e [518];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_20e + 0x20a);
  if ((param_1 == 1) && (iVar1 = StrCmpICA(*(LPCSTR *)(param_2 + 0xc),"PhotoBase.dll"), iVar1 == 0))
  {
    local_210 = L'\0';
    memset(local_20e,0,0x206);
    DVar2 = GetModuleFileNameW((HMODULE)&IMAGE_DOS_HEADER_10000000,&local_210,0x104);
    if ((0 < (int)DVar2) && (DVar2 < 0x104)) {
      PathRemoveFileSpecW(&local_210);
      PathAppendW(&local_210,L"PhotoBase.dll");
      _IsolationAwareLoadLibraryW_4(&local_210);
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_20e + 0x20a));
  return;
}

// ==========================================================================
// _IsolationAwareLoadLibraryW@4
// Address: 1005abe7   Size: 106 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

HMODULE __fastcall _IsolationAwareLoadLibraryW_4(LPCWSTR param_1)

{
  bool bVar1;
  int iVar2;
  HMODULE pHVar3;
  undefined4 extraout_ECX;
  undefined4 local_24;
  HMODULE local_20;
  void *local_14;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_1008ace8;
  uStack_c = 0x1005abf3;
  local_20 = (HMODULE)0x0;
  local_24 = 0;
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) && (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    iVar2 = _IsolationAwarePrivatenPgViNgRzlnPgpgk_4(&local_24);
    if (iVar2 == 0) {
      bVar1 = false;
      goto LAB_1005ac20;
    }
  }
  bVar1 = true;
LAB_1005ac20:
  pHVar3 = (HMODULE)0x0;
  if (bVar1) {
    local_8 = (undefined *)0x0;
    pHVar3 = LoadLibraryW(param_1);
    local_8 = (undefined *)0xfffffffe;
    local_20 = pHVar3;
    FUN_1005ac56(extraout_ECX);
  }
  ExceptionList = local_14;
  return pHVar3;
}

// ==========================================================================
// FUN_1005ac56
// Address: 1005ac56   Size: 57 bytes
// ==========================================================================
void __fastcall FUN_1005ac56(undefined4 param_1)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  DWORD unaff_ESI;
  int unaff_EDI;
  
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) || (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (unaff_EDI == 0) {
      unaff_ESI = GetLastError();
      param_1 = extraout_ECX;
    }
    _IsolationAwareDeactivateActCtx_8(param_1,*(undefined4 *)(unaff_EBP + -0x20));
    if (unaff_EDI == 0) {
      SetLastError(unaff_ESI);
    }
  }
  return;
}

// ==========================================================================
// Catch_All@1005af57
// Address: 1005af57   Size: 27 bytes
// ==========================================================================
undefined * Catch_All_1005af57(void)

{
  int unaff_EBP;
  
  if ((*(char *)(unaff_EBP + -0x15) != '\0') && (*(int *)(unaff_EBP + -0x20) != 0)) {
    FreeLibrary(*(HMODULE *)(unaff_EBP + -0x20));
  }
  return &DAT_1005af72;
}

// ==========================================================================
// FUN_1005af77
// Address: 1005af77   Size: 8 bytes
// ==========================================================================
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_1005af77(void)

{
  return;
}

// ==========================================================================
// SetMenuToHaveOnlyOneColumnForCheckmarksAndBitmaps
// Address: 1005b4e6   Size: 55 bytes
// ==========================================================================
void __fastcall SetMenuToHaveOnlyOneColumnForCheckmarksAndBitmaps(HMENU param_1)

{
  MENUINFO local_20;
  
  local_20.cbSize = 0x1c;
  local_20.fMask = 0x10;
  local_20.cyMax = 0;
  local_20.hbrBack = (HBRUSH)0x0;
  local_20.dwContextHelpID = 0;
  local_20.dwMenuData = 0;
  local_20.dwStyle = 0x4000000;
  SetMenuInfo(param_1,&local_20);
  return;
}

// ==========================================================================
// GetPositionOfCommand
// Address: 1005b523   Size: 110 bytes
// ==========================================================================
UINT __fastcall GetPositionOfCommand(HMENU param_1,UINT param_2)

{
  uint uVar1;
  BOOL BVar2;
  UINT UVar3;
  UINT item;
  tagMENUITEMINFOW local_38;
  
  uVar1 = GetMenuItemCount(param_1);
  if ((-1 < (int)uVar1) && (item = 0, uVar1 != 0)) {
    do {
      local_38.cbSize = 0x30;
      local_38.fMask = 2;
      BVar2 = GetMenuItemInfoW(param_1,item,1,&local_38);
      UVar3 = 0xffffffff;
      if (BVar2 != 0) {
        UVar3 = local_38.wID;
      }
      if (UVar3 == param_2) {
        return item;
      }
    } while ((UVar3 != 0xffffffff) && (item = item + 1, item < uVar1));
  }
  return 0xffffffff;
}

// ==========================================================================
// Catch@1005b870
// Address: 1005b870   Size: 15 bytes
// ==========================================================================
undefined4 Catch_1005b870(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x30));
  return 0x1005b87f;
}

// ==========================================================================
// LogSqmOpenData
// Address: 1005be83   Size: 248 bytes
// ==========================================================================
void __fastcall LogSqmOpenData(LPCWSTR param_1,IDataObject *param_2)

{
  code *pcVar1;
  LPWSTR pWVar2;
  HRESULT HVar3;
  _SQM_STREAM_ENTRY *p_Var4;
  int *piVar5;
  LPWSTR *ppWVar6;
  uint uStack_4c;
  _SQM_STREAM_ENTRY *local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_20;
  LPWSTR local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10080c2e;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_4c;
  ExceptionList = &local_10;
  local_8 = 0;
  local_1c = (LPWSTR)0x0;
  local_18 = (int *)0x0;
  HVar3 = SHCreateShellItemArrayFromDataObject
                    (param_2,(IID *)&__GUID_b63ea76d_1f85_456f_a19c_48159efa858b,&local_18);
  if (-1 < HVar3) {
    pcVar1 = *(code **)(*local_18 + 0x1c);
    ppWVar6 = &local_1c;
    piVar5 = local_18;
    __empty_global_delete();
    (*pcVar1)(piVar5,ppWVar6);
  }
  pWVar2 = local_1c;
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  local_1c = PathFindFileNameW(param_1);
  local_3c = (_SQM_STREAM_ENTRY *)0x0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_8 = 2;
  if ((local_1c == (LPWSTR)0x0) || (*local_1c == L'\0')) {
    local_1c = L"(null)";
  }
  local_20 = 2;
  ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::Add
            ((CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *)&local_3c,
             (_SQM_STREAM_ENTRY *)&local_20);
  local_20 = 1;
  local_1c = pWVar2;
  ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::Add
            ((CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *)&local_3c,
             (_SQM_STREAM_ENTRY *)&local_20);
  local_8 = CONCAT31(local_8._1_3_,3);
  p_Var4 = (_SQM_STREAM_ENTRY *)0x0;
  if (local_38 != 0) {
    p_Var4 = local_3c;
  }
  Sqm::AddToStream(0x77b,p_Var4,local_38);
  ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
  ~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>
            ((CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *)&local_3c);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Catch@1005bf7b
// Address: 1005bf7b   Size: 15 bytes
// ==========================================================================
undefined4 Catch_1005bf7b(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x28));
  return 0x1005bf6b;
}

// ==========================================================================
// Catch@1005d784
// Address: 1005d784   Size: 15 bytes
// ==========================================================================
undefined * Catch_1005d784(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_1005d793;
}

// ==========================================================================
// FUN_1005d796
// Address: 1005d796   Size: 18 bytes
// ==========================================================================
void FUN_1005d796(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1005de99
// Address: 1005de99   Size: 15 bytes
// ==========================================================================
undefined4 Catch_1005de99(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return 0x1005de85;
}

// ==========================================================================
// Catch@1005e883
// Address: 1005e883   Size: 21 bytes
// ==========================================================================
undefined * Catch_1005e883(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x30);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x34));
  return &DAT_1005e898;
}

// ==========================================================================
// FUN_1005e89b
// Address: 1005e89b   Size: 18 bytes
// ==========================================================================
void FUN_1005e89b(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch_All@1005e95e
// Address: 1005e95e   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1005e95e(void)

{
  return &DAT_1005e964;
}

// ==========================================================================
// FUN_1005e967
// Address: 1005e967   Size: 93 bytes
// ==========================================================================
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_1005e967(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  HMENU unaff_EDI;
  
  *(undefined4 *)(unaff_EBP + -0x40) = 0;
  iVar1 = *(int *)(unaff_EBP + -0x14);
  uVar2 = 3;
  if (*(char *)(unaff_EBP + 0xc) != '\0') {
    uVar2 = 0;
  }
  *(undefined8 *)(unaff_EBP + -0x34) = 0;
  *(undefined4 *)(unaff_EBP + -0x3c) = uVar2;
  *(undefined8 *)(unaff_EBP + -0x2c) = 0;
  *(undefined8 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -0x48) = 0x30;
  *(undefined4 *)(unaff_EBP + -0x38) = 0xea67;
  *(int *)(unaff_EBP + -0x24) = iVar1;
  *(undefined4 *)(unaff_EBP + -0x44) = 0x43;
  InsertMenuItemW(unaff_EDI,0xea67,0,(LPCMENUITEMINFOW)(unaff_EBP + -0x48));
  ATL::CStringData::Release((CStringData *)(iVar1 + -0x10));
  return;
}

// ==========================================================================
// Catch_All@1005e9fd
// Address: 1005e9fd   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1005e9fd(void)

{
  return &DAT_1005ea03;
}

// ==========================================================================
// FUN_1005ea09
// Address: 1005ea09   Size: 93 bytes
// ==========================================================================
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_1005ea09(void)

{
  int iVar1;
  undefined4 uVar2;
  HMENU unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_EDI;
  
  *(undefined4 *)(unaff_EBP + -0x44) = 0;
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  iVar1 = *(int *)(unaff_EBP + -0x14);
  uVar2 = 3;
  if (*(char *)(unaff_EBP + 0x10) != '\0') {
    uVar2 = 0;
  }
  *(undefined8 *)(unaff_EBP + -0x34) = 0;
  *(undefined4 *)(unaff_EBP + -0x40) = uVar2;
  *(undefined8 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -0x4c) = 0x30;
  *(UINT *)(unaff_EBP + -0x3c) = *(UINT *)(unaff_EBP + 8);
  *(int *)(unaff_EBP + -0x28) = iVar1;
  *(undefined4 *)(unaff_EBP + -0x38) = unaff_EDI;
  *(undefined4 *)(unaff_EBP + -0x48) = 0x47;
  InsertMenuItemW(unaff_EBX,*(UINT *)(unaff_EBP + 8),0,(LPCMENUITEMINFOW)(unaff_EBP + -0x4c));
  ATL::CStringData::Release((CStringData *)(iVar1 + -0x10));
  return;
}

// ==========================================================================
// Catch@1005ec63
// Address: 1005ec63   Size: 21 bytes
// ==========================================================================
undefined * Catch_1005ec63(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1005ec78;
}

// ==========================================================================
// FUN_1005ec7b
// Address: 1005ec7b   Size: 18 bytes
// ==========================================================================
void FUN_1005ec7b(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1005eea8
// Address: 1005eea8   Size: 15 bytes
// ==========================================================================
undefined4 Catch_1005eea8(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x28));
  return 0x1005ee96;
}

// ==========================================================================
// Catch@1005f67f
// Address: 1005f67f   Size: 18 bytes
// ==========================================================================
undefined4 Catch_1005f67f(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x104));
  return 0x1005f600;
}

// ==========================================================================
// Catch_All@1005fdef
// Address: 1005fdef   Size: 22 bytes
// ==========================================================================
undefined * Catch_All_1005fdef(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x40) = 0x80004005;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  return &DAT_1005fe05;
}

// ==========================================================================
// Catch_All@1005ff62
// Address: 1005ff62   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_1005ff62(void)

{
  return 0x1005ff79;
}

// ==========================================================================
// Catch_All@1006014b
// Address: 1006014b   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1006014b(void)

{
  return &DAT_10060151;
}

// ==========================================================================
// Catch_All@10060483
// Address: 10060483   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10060483(void)

{
  return &DAT_10060489;
}

// ==========================================================================
// Catch@1006155f
// Address: 1006155f   Size: 15 bytes
// ==========================================================================
undefined4 Catch_1006155f(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return 0x1006154d;
}

// ==========================================================================
// Catch@100621d0
// Address: 100621d0   Size: 42 bytes
// ==========================================================================
undefined4 Catch_100621d0(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 4;
  ModularWindowPrivate::ReportWallpaperError
            (*(undefined4 *)(unaff_EBP + -0x20),*(HWND__ **)(unaff_EBP + 8),
             *(ushort **)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + -0x14),
             *(int *)(unaff_EBP + -0x28),*(SupportedFileTypes **)(unaff_EBP + 0xc));
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x2c));
  return 0x100621bd;
}

// ==========================================================================
// Catch@10062255
// Address: 10062255   Size: 40 bytes
// ==========================================================================
undefined4 Catch_10062255(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 3;
  ModularWindowPrivate::ReportWallpaperError
            (*(undefined4 *)(unaff_EBP + -0x18),*(HWND__ **)(unaff_EBP + 8),(ushort *)0x0,
             *(undefined4 *)(unaff_EBP + -0x14),*(int *)(unaff_EBP + -0x20),
             (SupportedFileTypes *)0x0);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return 0x10062242;
}

// ==========================================================================
// Catch@10062c9a
// Address: 10062c9a   Size: 18 bytes
// ==========================================================================
void Catch_10062c9a(void)

{
  int unaff_EBP;
  
  ILFree(*(LPITEMIDLIST *)(unaff_EBP + -0x24));
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((void *)0x0,(ThrowInfo *)0x0);
}

// ==========================================================================
// StringCchLengthW
// Address: 10062db4   Size: 92 bytes
// Mangled: ?StringCchLengthW@@YGJPBGIPAI@Z
// ==========================================================================
/* long __stdcall StringCchLengthW(unsigned short const *,unsigned int,unsigned int *) */

long StringCchLengthW(ushort *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  short *in_ECX;
  long lVar2;
  
  if (in_ECX == (short *)0x0) {
    lVar2 = -0x7ff8ffa9;
  }
  else {
    iVar1 = 0x105;
    do {
      if (*in_ECX == 0) break;
      in_ECX = in_ECX + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    lVar2 = -0x7ff8ffa9;
    if (iVar1 != 0) {
      lVar2 = 0;
    }
    if (param_1 != (ushort *)0x0) {
      if (iVar1 == 0) {
        param_1[0] = 0;
        param_1[1] = 0;
      }
      else {
        *(int *)param_1 = 0x105 - iVar1;
      }
    }
    if (iVar1 != 0) {
      return lVar2;
    }
  }
  if (param_1 != (ushort *)0x0) {
    param_1[0] = 0;
    param_1[1] = 0;
  }
  return lVar2;
}

// ==========================================================================
// StringCopyWorkerW
// Address: 10062e16   Size: 82 bytes
// ==========================================================================
HRESULT StringCopyWorkerW(STRSAFE_LPWSTR pszDest,size_t cchDest,size_t *pcchNewDestLength,
                         STRSAFE_PCNZWCH pszSrc,size_t cchToCopy)

{
  short sVar1;
  short *in_ECX;
  int in_EDX;
  HRESULT HVar2;
  int iVar3;
  
  if (in_EDX != 0) {
    iVar3 = cchDest - (int)in_ECX;
    do {
      HVar2 = 0;
      if (pcchNewDestLength == (size_t *)0x0) goto LAB_10062e5a;
      sVar1 = *(short *)(iVar3 + (int)in_ECX);
      HVar2 = 0;
      if (sVar1 == 0) break;
      *in_ECX = sVar1;
      in_ECX = in_ECX + 1;
      pcchNewDestLength = (size_t *)((int)pcchNewDestLength + -1);
      in_EDX = in_EDX + -1;
    } while (in_EDX != 0);
    if (in_EDX != 0) goto LAB_10062e5a;
  }
  in_ECX = in_ECX + -1;
  HVar2 = -0x7ff8ff86;
LAB_10062e5a:
  *in_ECX = 0;
  return HVar2;
}

// ==========================================================================
// StringCchCopyW
// Address: 10062e6e   Size: 51 bytes
// Mangled: ?StringCchCopyW@@YGJPAGIPBG@Z
// ==========================================================================
/* long __stdcall StringCchCopyW(unsigned short *,unsigned int,unsigned short const *) */

long StringCchCopyW(ushort *param_1,uint param_2,ushort *param_3)

{
  long lVar1;
  STRSAFE_LPWSTR in_ECX;
  uint in_EDX;
  STRSAFE_PCNZWCH unaff_EBP;
  size_t unaff_retaddr;
  
  if ((in_EDX == 0) || (0x7fffffff < in_EDX)) {
    lVar1 = -0x7ff8ffa9;
    if (in_EDX != 0) {
      *in_ECX = L'\0';
    }
  }
  else {
    lVar1 = StringCopyWorkerW(in_ECX,(size_t)param_1,(size_t *)0x7ffffffe,unaff_EBP,unaff_retaddr);
  }
  return lVar1;
}

// ==========================================================================
// GetDpiOffset
// Address: 1006352e   Size: 184 bytes
// Mangled: ?GetDpiOffset@@YGIXZ
// ==========================================================================
/* unsigned int __stdcall GetDpiOffset(void) */

uint GetDpiOffset(void)

{
  HDC hdc;
  int iVar1;
  HDC local_20;
  undefined4 local_1c;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c5a4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (LPCRITICAL_SECTION)&DAT_1009052c;
  local_14 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
  if (DAT_10090b44 == 0) {
    local_1c = 0;
    DAT_10090b44 = 0x60;
    hdc = GetDC((HWND)0x0);
    local_20 = hdc;
    if (hdc != (HDC)0x0) {
      iVar1 = GetDeviceCaps(hdc,0x58);
      if (0x77 < iVar1) {
        iVar1 = GetDeviceCaps(hdc,0x5a);
        if (0x77 < iVar1) {
          DAT_10090b44 = 0x78;
        }
      }
    }
    WTL::CClientDC::~CClientDC((CClientDC *)&local_20);
  }
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  ExceptionList = local_10;
  return (uint)(0x77 < DAT_10090b44);
}

// ==========================================================================
// Catch@10063d55
// Address: 10063d55   Size: 21 bytes
// ==========================================================================
undefined * Catch_10063d55(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10063d6a;
}

// ==========================================================================
// FUN_10063d6d
// Address: 10063d6d   Size: 18 bytes
// ==========================================================================
void FUN_10063d6d(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10063e27
// Address: 10063e27   Size: 21 bytes
// ==========================================================================
undefined * Catch_10063e27(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10063e3c;
}

// ==========================================================================
// Catch@10063fef
// Address: 10063fef   Size: 15 bytes
// ==========================================================================
undefined * Catch_10063fef(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10063ffe;
}

// ==========================================================================
// FUN_10064001
// Address: 10064001   Size: 18 bytes
// ==========================================================================
void FUN_10064001(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10064061
// Address: 10064061   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10064061(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return 0x1006404f;
}

// ==========================================================================
// Catch@1006413e
// Address: 1006413e   Size: 33 bytes
// ==========================================================================
void __cdecl Catch_1006413e(tagRECT *param_1)

{
  long lVar1;
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 2;
  if (*(int *)(unaff_EBP + -0x3c) != 0) {
    EndDeferWindowPos(*(HDWP *)(unaff_EBP + -0x3c));
  }
  lVar1 = Base::Exception::operator_long((Exception *)(unaff_EBP + -0x50));
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar1);
}

// ==========================================================================
// Catch_All@10064494
// Address: 10064494   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10064494(void)

{
  return &DAT_1006449a;
}

// ==========================================================================
// Catch@1006464a
// Address: 1006464a   Size: 18 bytes
// ==========================================================================
undefined4 Catch_1006464a(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x104));
  return 0x100645cb;
}

// ==========================================================================
// Catch@100646d2
// Address: 100646d2   Size: 15 bytes
// ==========================================================================
undefined4 Catch_100646d2(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x30));
  return 0x100646e1;
}

// ==========================================================================
// Catch@100647ce
// Address: 100647ce   Size: 15 bytes
// ==========================================================================
undefined4 Catch_100647ce(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x3c));
  return 0x100647b0;
}

// ==========================================================================
// Catch_All@1006487f
// Address: 1006487f   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1006487f(void)

{
  return &DAT_10064885;
}

// ==========================================================================
// Catch@10064f1d
// Address: 10064f1d   Size: 21 bytes
// ==========================================================================
undefined * Catch_10064f1d(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10064f32;
}

// ==========================================================================
// Catch@10064fda
// Address: 10064fda   Size: 21 bytes
// ==========================================================================
undefined * Catch_10064fda(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10064fef;
}

// ==========================================================================
// FUN_10064ff2
// Address: 10064ff2   Size: 18 bytes
// ==========================================================================
void FUN_10064ff2(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10065052
// Address: 10065052   Size: 21 bytes
// ==========================================================================
undefined * Catch_10065052(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10065067;
}

// ==========================================================================
// FUN_1006506a
// Address: 1006506a   Size: 18 bytes
// ==========================================================================
void FUN_1006506a(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@100650d0
// Address: 100650d0   Size: 21 bytes
// ==========================================================================
undefined * Catch_100650d0(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_100650e5;
}

// ==========================================================================
// FUN_100650e8
// Address: 100650e8   Size: 18 bytes
// ==========================================================================
void FUN_100650e8(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10065243
// Address: 10065243   Size: 21 bytes
// ==========================================================================
undefined * Catch_10065243(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10065258;
}

// ==========================================================================
// Catch@100653ee
// Address: 100653ee   Size: 15 bytes
// ==========================================================================
undefined * Catch_100653ee(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_100653fd;
}

// ==========================================================================
// FUN_10065400
// Address: 10065400   Size: 18 bytes
// ==========================================================================
void FUN_10065400(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// EnsureBitmapAndBrush
// Address: 10065418   Size: 362 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __fastcall
EnsureBitmapAndBrush
          (HINSTANCE__ *param_1,Ptr<Gdiplus::Bitmap> *param_2,Ptr<Gdiplus::Bitmap> *param_3)

{
  Bitmap *pBVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *in_stack_ffffffc0;
  ushort *in_stack_ffffffc4;
  GdiException local_30 [16];
  float local_20;
  float local_1c;
  undefined4 local_18;
  Bitmap *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  if (*(int *)param_3 == 0) {
    if (*(int *)param_2 == 0) {
      local_14[0] = (Bitmap *)0x0;
      local_8 = 0;
      pBVar1 = GdipUtil::GdiplusBitmapFromResourceEx(param_1,in_stack_ffffffc0,in_stack_ffffffc4);
      Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)local_14,pBVar1);
      if (local_14[0] == (Bitmap *)0x0) goto LAB_1006545c;
      iVar4 = *(int *)&local_14[0]->field_0x8;
      *(undefined4 *)&local_14[0]->field_0x8 = 0;
      if (iVar4 != 0) goto LAB_1006556b;
      Base::Ptr<Gdiplus::Bitmap>::Attach(param_2,local_14[0]);
    }
    local_14[0] = (Bitmap *)0x0;
    local_8 = 1;
    uVar2 = Gdiplus::Image::GetWidth(*(Image **)param_2);
    local_20 = (float)((double)(int)uVar2 +
                      *(double *)
                       (&__xmm_41f00000000000000000000000000000 + ((int)uVar2 >> 0x1f) * -8));
    uVar2 = Gdiplus::Image::GetHeight(*(Image **)param_2);
    local_1c = (float)((double)(int)uVar2 +
                      *(double *)
                       (&__xmm_41f00000000000000000000000000000 + ((int)uVar2 >> 0x1f) * -8));
    pBVar1 = (Bitmap *)GdipAlloc(0xc);
    if (pBVar1 == (Bitmap *)0x0) {
      pBVar1 = (Bitmap *)0x0;
      local_18 = 0;
    }
    else {
      iVar4 = *(int *)param_2;
      local_18 = 0;
      *(undefined4 *)&pBVar1->field_0x8 = 6;
      pBVar1->vftable = (Bitmap_vtbl *)&Gdiplus::HatchBrush::_vftable_;
      uVar3 = GdipCreateTexture2(*(undefined4 *)(iVar4 + 4),0,0,0,local_20,local_1c,&local_18);
      *(undefined4 *)&pBVar1->field_0x8 = uVar3;
      *(undefined4 *)&pBVar1->field_0x4 = local_18;
    }
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)local_14,pBVar1);
    pBVar1 = local_14[0];
    if (local_14[0] == (Bitmap *)0x0) {
LAB_1006545c:
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fff2);
    }
    iVar4 = *(int *)&local_14[0]->field_0x8;
    *(undefined4 *)&local_14[0]->field_0x8 = 0;
    if (iVar4 != 0) {
LAB_1006556b:
      Base::GdiException::GdiException(local_30,iVar4);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(local_30,(ThrowInfo *)&__TI2_AVGdiException_Base__);
    }
    local_14[0] = (Bitmap *)0x0;
    Base::Ptr<Gdiplus::Bitmap>::Attach(param_3,pBVar1);
    Base::Ptr<Gdiplus::Bitmap>::Release((Ptr<Gdiplus::Bitmap> *)local_14);
  }
  return;
}

// ==========================================================================
// Catch@10065a1c
// Address: 10065a1c   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10065a1c(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return 0x10065a0a;
}

// ==========================================================================
// Catch@10065e83
// Address: 10065e83   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10065e83(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return 0x10065e71;
}

// ==========================================================================
// Catch@10065ef9
// Address: 10065ef9   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10065ef9(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return 0x10065ee5;
}

// ==========================================================================
// Catch@10065f84
// Address: 10065f84   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10065f84(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return 0x10065f93;
}

// ==========================================================================
// Catch@10066069
// Address: 10066069   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10066069(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return 0x10066055;
}

// ==========================================================================
// UpdateBitmapAndBrush
// Address: 10066083   Size: 66 bytes
// ==========================================================================
void __fastcall
UpdateBitmapAndBrush
          (ThemedImageResource *param_1,Ptr<Gdiplus::Bitmap> *param_2,Ptr<Gdiplus::Bitmap> *param_3)

{
  bool bVar1;
  HINSTANCE__ *pHVar2;
  
  bVar1 = UIBase::ThemedImageResource::Update(param_1);
  if (bVar1) {
    Base::Ptr<Gdiplus::Bitmap>::Attach(param_2,(Bitmap *)0x0);
    Base::Ptr<Gdiplus::Bitmap>::Attach(param_3,(Bitmap *)0x0);
    pHVar2 = (HINSTANCE__ *)UIBase::ThemedImageResource::GetId(param_1);
    EnsureBitmapAndBrush(pHVar2,param_2,param_3);
  }
  return;
}

// ==========================================================================
// Catch@1006618a
// Address: 1006618a   Size: 15 bytes
// ==========================================================================
undefined4 Catch_1006618a(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return 0x10066176;
}

// ==========================================================================
// GetPageLabel
// Address: 10067d73   Size: 70 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

String * __fastcall GetPageLabel(String *param_1,int param_2,undefined4 param_3)

{
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this;
  
  Base::String::String(param_1);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  FormatMessageW(this,(uint)param_1,0x232d,param_2 + 1,param_3);
  return param_1;
}

// ==========================================================================
// Catch@10067f30
// Address: 10067f30   Size: 21 bytes
// ==========================================================================
undefined * Catch_10067f30(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x20);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_10067f45;
}

// ==========================================================================
// Catch@100681b1
// Address: 100681b1   Size: 15 bytes
// ==========================================================================
undefined * Catch_100681b1(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return &DAT_100681c0;
}

// ==========================================================================
// FUN_100681c3
// Address: 100681c3   Size: 18 bytes
// ==========================================================================
void FUN_100681c3(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1006833a
// Address: 1006833a   Size: 15 bytes
// ==========================================================================
undefined * Catch_1006833a(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x48));
  return &DAT_10068349;
}

// ==========================================================================
// FUN_1006834c
// Address: 1006834c   Size: 24 bytes
// ==========================================================================
void FUN_1006834c(void)

{
  PagePane *unaff_EBX;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  PagePane::LayoutControls(unaff_EBX);
  *(undefined1 *)&unaff_EBX->field_0x3d8 = 1;
  __EH_epilog3_catch_GS();
  return;
}

// ==========================================================================
// Catch@100683b7
// Address: 100683b7   Size: 15 bytes
// ==========================================================================
undefined4 Catch_100683b7(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return 0x100683a5;
}

// ==========================================================================
// Catch@100685a3
// Address: 100685a3   Size: 15 bytes
// ==========================================================================
undefined4 Catch_100685a3(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return 0x10068591;
}

// ==========================================================================
// Catch@10068d9e
// Address: 10068d9e   Size: 18 bytes
// ==========================================================================
undefined4 Catch_10068d9e(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x104));
  return 0x10068d14;
}

// ==========================================================================
// Catch@10068e2a
// Address: 10068e2a   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10068e2a(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x30));
  return 0x10068e39;
}

// ==========================================================================
// Catch@10068f2a
// Address: 10068f2a   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10068f2a(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x3c));
  return 0x10068f0c;
}

// ==========================================================================
// GetResultFromKnownLastError
// Address: 10069173   Size: 33 bytes
// ==========================================================================
DWORD GetResultFromKnownLastError(void)

{
  DWORD DVar1;
  uint uVar2;
  
  DVar1 = GetLastError();
  uVar2 = DVar1 & 0xffff | 0x80070000;
  if ((int)DVar1 < 1) {
    uVar2 = DVar1;
  }
  if (-1 < (int)uVar2) {
    uVar2 = 0x80004005;
  }
  return uVar2;
}

// ==========================================================================
// SafePathRemoveFileSpec
// Address: 1006919a   Size: 46 bytes
// ==========================================================================
undefined4 __fastcall SafePathRemoveFileSpec(LPCWSTR param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = lstrlenW(param_1);
  PathRemoveFileSpecW(param_1);
  iVar2 = lstrlenW(param_1);
  uVar3 = 0x80070057;
  if (iVar2 != iVar1) {
    uVar3 = 0;
  }
  return uVar3;
}

// ==========================================================================
// HasRegisteredMetadataHandler
// Address: 100691ce   Size: 225 bytes
// ==========================================================================
void __fastcall HasRegisteredMetadataHandler(undefined4 param_1)

{
  long lVar1;
  LSTATUS LVar2;
  DWORD local_63c;
  DWORD local_638;
  HKEY local_634;
  CLSID local_630;
  WCHAR local_620 [520];
  OLECHAR local_210 [260];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_210 + 0x106);
  lVar1 = StringCchPrintfW((ushort *)local_620,0x208,
                           (ushort *)
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\PropertySystem\\PropertyHandlers\\%ws"
                           ,param_1);
  if (-1 < lVar1) {
    local_634 = (HKEY)0x0;
    LVar2 = RegOpenKeyExW((HKEY)0x80000002,local_620,0,0x20019,&local_634);
    if (LVar2 == 0) {
      local_63c = 0x208;
      local_638 = 1;
      LVar2 = RegQueryValueExW(local_634,L"",(LPDWORD)0x0,&local_638,(LPBYTE)local_210,&local_63c);
      if ((LVar2 == 0) && (local_638 == 1)) {
        CLSIDFromString(local_210,&local_630);
      }
      RegCloseKey(local_634);
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_210 + 0x106));
  return;
}

// ==========================================================================
// Catch@1006a0b8
// Address: 1006a0b8   Size: 6 bytes
// ==========================================================================
undefined4 Catch_1006a0b8(void)

{
  return 0x1006a0a6;
}

// ==========================================================================
// Catch_All@1006ae2f
// Address: 1006ae2f   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1006ae2f(void)

{
  return &DAT_1006ae35;
}

// ==========================================================================
// Catch_All@1006b1fc
// Address: 1006b1fc   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1006b1fc(void)

{
  return &DAT_1006b202;
}

// ==========================================================================
// Catch_All@1006b4d7
// Address: 1006b4d7   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1006b4d7(void)

{
  return &DAT_1006b4dd;
}

// ==========================================================================
// FUN_1006b4e6
// Address: 1006b4e6   Size: 156 bytes
// ==========================================================================
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined4 FUN_1006b4e6(IUnknown *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  HRESULT HVar4;
  undefined2 *puVar5;
  VARIANTARG *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  VARIANTARG *pVVar6;
  IUnknown **unaff_retaddr;
  
  puVar5 = *(undefined2 **)(unaff_ESI + 8);
  *(undefined2 **)(unaff_ESI + 0x10) = puVar5;
  if (puVar5 == (undefined2 *)0x0) {
    uVar3 = 0x8007000e;
  }
  else {
    for (; unaff_EBX != *(VARIANTARG **)(unaff_EBP + 0xc); unaff_EBX = unaff_EBX + 1) {
      *puVar5 = 0;
      pVVar6 = *(VARIANTARG **)(unaff_ESI + 0x10);
      (pVVar6->n1).n2.vt = 0;
      HVar4 = VariantCopy(pVVar6,unaff_EBX);
      *(HRESULT *)(unaff_EBP + -0x18) = HVar4;
      if (HVar4 < 0) {
        for (pVVar6 = *(VARIANTARG **)(unaff_ESI + 8); pVVar6 < *(VARIANTARG **)(unaff_ESI + 0x10);
            pVVar6 = pVVar6 + 1) {
          VariantClear(pVVar6);
        }
        BasePrivate::Delete(*(void **)(unaff_ESI + 8));
        *(undefined4 *)(unaff_ESI + 0x10) = 0;
        *(undefined4 *)(unaff_ESI + 0xc) = 0;
        *(undefined4 *)(unaff_ESI + 8) = 0;
        return *(undefined4 *)(unaff_EBP + -0x18);
      }
      *(int *)(unaff_ESI + 0x10) = *(int *)(unaff_ESI + 0x10) + 0x10;
      puVar5 = *(undefined2 **)(unaff_ESI + 0x10);
    }
    uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
    iVar2 = *(int *)(unaff_EBP + 0x10);
    *(int *)(unaff_ESI + 0xc) = unaff_EDI * 0x10 + *(int *)(unaff_ESI + 8);
    if (*(int *)(unaff_ESI + 4) != iVar2) {
      ATL::AtlComPtrAssign(unaff_retaddr,param_1);
    }
    *(undefined4 *)(unaff_ESI + 0x10) = *(undefined4 *)(unaff_ESI + 8);
    uVar3 = 0;
    *(undefined4 *)(unaff_ESI + 0x14) = uVar1;
  }
  return uVar3;
}

// ==========================================================================
// Catch_All@1006b6a3
// Address: 1006b6a3   Size: 17 bytes
// ==========================================================================
void __fastcall
Catch_All_1006b6a3(CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
                   *param_1)

{
  int unaff_EBP;
  
  ATL::
  CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
  ::RemoveAtPos(param_1,*(__POSITION **)(unaff_EBP + -0x18));
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((void *)0x0,(ThrowInfo *)0x0);
}

// ==========================================================================
// Catch_All@1006b9f6
// Address: 1006b9f6   Size: 26 bytes
// ==========================================================================
void Catch_All_1006b9f6(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x14);
  *(int *)(iVar1 + 8) = DAT_10090cac;
  DAT_10090cac = iVar1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((void *)0x0,(ThrowInfo *)0x0);
}

// ==========================================================================
// Catch@1006bfee
// Address: 1006bfee   Size: 18 bytes
// ==========================================================================
undefined4 Catch_1006bfee(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0xa0));
  return 0x1006c000;
}

// ==========================================================================
// _IsolationAwareImageList_GetIcon@12
// Address: 1006c14e   Size: 158 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

int __fastcall
_IsolationAwareImageList_GetIcon_12(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  FARPROC pFVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_24;
  int local_20;
  void *local_14;
  undefined4 uStack_c;
  undefined *local_8;
  
  pFVar3 = _s_pfn__1__IsolationAwareImageList_GetIcon__9_12_4P6GPAUHICON____PAU_IMAGELIST__HI_ZA;
  local_8 = &DAT_1008c9c0;
  uStack_c = 0x1006c15a;
  iVar5 = 0;
  local_20 = 0;
  local_24 = 0;
  if (((_IsolationAwarePrivateT_SAbnPgpgk == 0) && (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) &&
     (iVar2 = _IsolationAwarePrivatenPgViNgRzlnPgpgk_4(&local_24), iVar2 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    ExceptionList = local_14;
    return 0;
  }
  local_8 = (undefined *)0x0;
  if (pFVar3 == (FARPROC)0x0) {
    pFVar3 = _CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY_4("ImageList_GetIcon");
    uVar4 = extraout_ECX;
    if (pFVar3 == (FARPROC)0x0) goto LAB_1006c1cc;
    _s_pfn__1__IsolationAwareImageList_GetIcon__9_12_4P6GPAUHICON____PAU_IMAGELIST__HI_ZA = pFVar3;
  }
  __empty_global_delete();
  iVar5 = (*pFVar3)(param_1,param_2,param_3);
  uVar4 = extraout_ECX_00;
  local_20 = iVar5;
LAB_1006c1cc:
  local_8 = (undefined *)0xfffffffe;
  FUN_1006c1f1(uVar4);
  ExceptionList = local_14;
  return iVar5;
}

// ==========================================================================
// FUN_1006c1f1
// Address: 1006c1f1   Size: 57 bytes
// ==========================================================================
void __fastcall FUN_1006c1f1(undefined4 param_1)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  DWORD unaff_ESI;
  int unaff_EDI;
  
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) || (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (unaff_EDI == 0) {
      unaff_ESI = GetLastError();
      param_1 = extraout_ECX;
    }
    _IsolationAwareDeactivateActCtx_8(param_1,*(undefined4 *)(unaff_EBP + -0x20));
    if (unaff_EDI == 0) {
      SetLastError(unaff_ESI);
    }
  }
  return;
}

// ==========================================================================
// _IsolationAwareImageList_Draw@24
// Address: 1006c230   Size: 167 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

int __fastcall
_IsolationAwareImageList_Draw_24
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  FARPROC pFVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_24;
  int local_20;
  void *local_14;
  undefined4 uStack_c;
  undefined *local_8;
  
  pFVar3 = _s_pfn__1__IsolationAwareImageList_Draw__9_24_4P6GHPAU_IMAGELIST__HPAUHDC____HHI_ZA;
  local_8 = &DAT_1008c9e0;
  uStack_c = 0x1006c23c;
  iVar5 = 0;
  local_20 = 0;
  local_24 = 0;
  if (((_IsolationAwarePrivateT_SAbnPgpgk == 0) && (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) &&
     (iVar2 = _IsolationAwarePrivatenPgViNgRzlnPgpgk_4(&local_24), iVar2 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    ExceptionList = local_14;
    return 0;
  }
  local_8 = (undefined *)0x0;
  if (pFVar3 == (FARPROC)0x0) {
    pFVar3 = _CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY_4("ImageList_Draw");
    uVar4 = extraout_ECX;
    if (pFVar3 == (FARPROC)0x0) goto LAB_1006c2b7;
    _s_pfn__1__IsolationAwareImageList_Draw__9_24_4P6GHPAU_IMAGELIST__HPAUHDC____HHI_ZA = pFVar3;
  }
  __empty_global_delete();
  iVar5 = (*pFVar3)(param_1,param_2,param_3,param_4,param_5,param_6);
  uVar4 = extraout_ECX_00;
  local_20 = iVar5;
LAB_1006c2b7:
  local_8 = (undefined *)0xfffffffe;
  FUN_1006c2dc(uVar4);
  ExceptionList = local_14;
  return iVar5;
}

// ==========================================================================
// FUN_1006c2dc
// Address: 1006c2dc   Size: 57 bytes
// ==========================================================================
void __fastcall FUN_1006c2dc(undefined4 param_1)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  DWORD unaff_ESI;
  int unaff_EDI;
  
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) || (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (unaff_EDI == 0) {
      unaff_ESI = GetLastError();
      param_1 = extraout_ECX;
    }
    _IsolationAwareDeactivateActCtx_8(param_1,*(undefined4 *)(unaff_EBP + -0x20));
    if (unaff_EDI == 0) {
      SetLastError(unaff_ESI);
    }
  }
  return;
}

// ==========================================================================
// _CommctrlIsolationAwarePrivateJVaQPGbueRfhYg@0
// Address: 1006c31b   Size: 32 bytes
// ==========================================================================
uint _CommctrlIsolationAwarePrivateJVaQPGbueRfhYg_0(void)

{
  DWORD DVar1;
  uint uVar2;
  
  DVar1 = GetLastError();
  if (DVar1 == 0) {
    DVar1 = 0x54f;
  }
  uVar2 = DVar1 & 0xffff | 0x80070000;
  if ((int)DVar1 < 1) {
    uVar2 = DVar1;
  }
  return uVar2;
}

// ==========================================================================
// _IsolationAwareHIMAGELIST_QueryInterface@12
// Address: 1006c341   Size: 165 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

uint _IsolationAwareHIMAGELIST_QueryInterface_12(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  FARPROC pFVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
  undefined4 local_24;
  uint local_20;
  void *local_14;
  undefined4 uStack_c;
  undefined *local_8;
  
  pFVar4 = 
  _s_pfn__1__IsolationAwareHIMAGELIST_QueryInterface__9_12_4P6GJPAU_IMAGELIST__ABU_GUID__PAPAX_ZA;
  local_8 = &DAT_1008ca00;
  uStack_c = 0x1006c34d;
  local_20 = 0;
  local_24 = 0;
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) && (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    iVar2 = _IsolationAwarePrivatenPgViNgRzlnPgpgk_4(&local_24);
    bVar1 = false;
    if (iVar2 != 0) goto LAB_1006c37b;
  }
  else {
LAB_1006c37b:
    bVar1 = true;
  }
  if (!bVar1) {
    uVar3 = _CommctrlIsolationAwarePrivateJVaQPGbueRfhYg_0();
    ExceptionList = local_14;
    return uVar3;
  }
  local_8 = (undefined *)0x0;
  if (pFVar4 == (FARPROC)0x0) {
    pFVar4 = _CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY_4
                       ("HIMAGELIST_QueryInterface");
    if (pFVar4 == (FARPROC)0x0) {
      uVar3 = _CommctrlIsolationAwarePrivateJVaQPGbueRfhYg_0();
      uVar5 = extraout_ECX;
      goto LAB_1006c3c1;
    }
    _s_pfn__1__IsolationAwareHIMAGELIST_QueryInterface__9_12_4P6GJPAU_IMAGELIST__ABU_GUID__PAPAX_ZA
         = pFVar4;
  }
  __empty_global_delete();
  uVar3 = (*pFVar4)();
  uVar5 = extraout_ECX_00;
LAB_1006c3c1:
  local_8 = (undefined *)0xfffffffe;
  local_20 = uVar3;
  FUN_1006c3e9(uVar5);
  ExceptionList = local_14;
  return uVar3;
}

// ==========================================================================
// FUN_1006c3e9
// Address: 1006c3e9   Size: 27 bytes
// ==========================================================================
void __fastcall FUN_1006c3e9(undefined4 param_1)

{
  int unaff_EBP;
  
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) || (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    _IsolationAwareDeactivateActCtx_8(param_1,*(undefined4 *)(unaff_EBP + -0x20));
  }
  return;
}

// ==========================================================================
// _IsolationAwareImageList_GetIconSize@12
// Address: 1006c40a   Size: 158 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

int __fastcall
_IsolationAwareImageList_GetIconSize_12(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  FARPROC pFVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_24;
  int local_20;
  void *local_14;
  undefined4 uStack_c;
  undefined *local_8;
  
  pFVar3 = _s_pfn__1__IsolationAwareImageList_GetIconSize__9_12_4P6GHPAU_IMAGELIST__PAH1_ZA;
  local_8 = &DAT_1008ca20;
  uStack_c = 0x1006c416;
  iVar5 = 0;
  local_20 = 0;
  local_24 = 0;
  if (((_IsolationAwarePrivateT_SAbnPgpgk == 0) && (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) &&
     (iVar2 = _IsolationAwarePrivatenPgViNgRzlnPgpgk_4(&local_24), iVar2 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    ExceptionList = local_14;
    return 0;
  }
  local_8 = (undefined *)0x0;
  if (pFVar3 == (FARPROC)0x0) {
    pFVar3 = _CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY_4("ImageList_GetIconSize");
    uVar4 = extraout_ECX;
    if (pFVar3 == (FARPROC)0x0) goto LAB_1006c488;
    _s_pfn__1__IsolationAwareImageList_GetIconSize__9_12_4P6GHPAU_IMAGELIST__PAH1_ZA = pFVar3;
  }
  __empty_global_delete();
  iVar5 = (*pFVar3)(param_1,param_2,param_3);
  uVar4 = extraout_ECX_00;
  local_20 = iVar5;
LAB_1006c488:
  local_8 = (undefined *)0xfffffffe;
  FUN_1006c4ad(uVar4);
  ExceptionList = local_14;
  return iVar5;
}

// ==========================================================================
// FUN_1006c4ad
// Address: 1006c4ad   Size: 57 bytes
// ==========================================================================
void __fastcall FUN_1006c4ad(undefined4 param_1)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  DWORD unaff_ESI;
  int unaff_EDI;
  
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) || (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (unaff_EDI == 0) {
      unaff_ESI = GetLastError();
      param_1 = extraout_ECX;
    }
    _IsolationAwareDeactivateActCtx_8(param_1,*(undefined4 *)(unaff_EBP + -0x20));
    if (unaff_EDI == 0) {
      SetLastError(unaff_ESI);
    }
  }
  return;
}

// ==========================================================================
// Catch@1006c891
// Address: 1006c891   Size: 26 bytes
// ==========================================================================
undefined4 Catch_1006c891(void)

{
  int unaff_EBP;
  
  ATL::CSimpleStringT<unsigned_short,0>::Empty
            ((CSimpleStringT<unsigned_short,0> *)(*(int *)(unaff_EBP + -0x18) + 0x60));
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return 0x1006c87f;
}

// ==========================================================================
// Catch@1006ca45
// Address: 1006ca45   Size: 15 bytes
// ==========================================================================
undefined4 Catch_1006ca45(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x3c));
  return 0x1006ca33;
}

// ==========================================================================
// _IsolationAwareTaskDialogIndirect@16
// Address: 1006ca5a   Size: 165 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

uint __fastcall
_IsolationAwareTaskDialogIndirect_16
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  FARPROC pFVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
  undefined4 local_24;
  uint local_20;
  void *local_14;
  undefined4 uStack_c;
  undefined *local_8;
  
  pFVar4 = _s_pfn__1__IsolationAwareTaskDialogIndirect__9_16_4P6GJPBU_TASKDIALOGCONFIG__PAH11_ZA;
  local_8 = &DAT_1008cb68;
  uStack_c = 0x1006ca66;
  local_20 = 0;
  local_24 = 0;
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) && (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    iVar2 = _IsolationAwarePrivatenPgViNgRzlnPgpgk_4(&local_24);
    bVar1 = false;
    if (iVar2 != 0) goto LAB_1006ca96;
  }
  else {
LAB_1006ca96:
    bVar1 = true;
  }
  if (!bVar1) {
    uVar3 = _CommctrlIsolationAwarePrivateJVaQPGbueRfhYg_0();
    ExceptionList = local_14;
    return uVar3;
  }
  local_8 = (undefined *)0x0;
  if (pFVar4 == (FARPROC)0x0) {
    pFVar4 = _CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY_4("TaskDialogIndirect");
    if (pFVar4 == (FARPROC)0x0) {
      uVar3 = _CommctrlIsolationAwarePrivateJVaQPGbueRfhYg_0();
      uVar5 = extraout_ECX;
      goto LAB_1006cada;
    }
    _s_pfn__1__IsolationAwareTaskDialogIndirect__9_16_4P6GJPBU_TASKDIALOGCONFIG__PAH11_ZA = pFVar4;
  }
  uVar5 = 0;
  __empty_global_delete();
  uVar3 = (*pFVar4)(param_1,param_2,uVar5,param_4);
  uVar5 = extraout_ECX_00;
LAB_1006cada:
  local_8 = (undefined *)0xfffffffe;
  local_20 = uVar3;
  FUN_1006cb02(uVar5);
  ExceptionList = local_14;
  return uVar3;
}

// ==========================================================================
// FUN_1006cb02
// Address: 1006cb02   Size: 27 bytes
// ==========================================================================
void __fastcall FUN_1006cb02(undefined4 param_1)

{
  int unaff_EBP;
  
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) || (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    _IsolationAwareDeactivateActCtx_8(param_1,*(undefined4 *)(unaff_EBP + -0x20));
  }
  return;
}

// ==========================================================================
// Catch_All@1006d06d
// Address: 1006d06d   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1006d06d(void)

{
  return &DAT_1006d073;
}

// ==========================================================================
// FUN_1006d076
// Address: 1006d076   Size: 49 bytes
// ==========================================================================
void FUN_1006d076(void)

{
  BOOL BVar1;
  int unaff_EBP;
  int unaff_ESI;
  
  BVar1 = IsWindow(*(HWND *)(unaff_ESI + 4));
  if (BVar1 != 0) {
    NotifyWinEvent(0x8010,*(HWND *)(unaff_ESI + 4),-4,0);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1006d1a7
// Address: 1006d1a7   Size: 6 bytes
// ==========================================================================
undefined4 Catch_1006d1a7(void)

{
  return 0x1006d18b;
}

// ==========================================================================
// Catch_All@1006d208
// Address: 1006d208   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1006d208(void)

{
  return &DAT_1006d20e;
}

// ==========================================================================
// FUN_1006d211
// Address: 1006d211   Size: 43 bytes
// ==========================================================================
void FUN_1006d211(void)

{
  ushort *puVar1;
  int unaff_EBP;
  ButtonEx *unaff_EDI;
  
  puVar1 = *(ushort **)(unaff_EBP + -0x14);
  UIControls::ButtonEx::MeasureWithText
            (unaff_EDI,*(Graphics **)(unaff_EBP + 8),puVar1,*(tagSIZE **)(unaff_EBP + 0xc));
  ATL::CStringData::Release((CStringData *)(puVar1 + -8));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1006d305
// Address: 1006d305   Size: 15 bytes
// ==========================================================================
undefined4 Catch_1006d305(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x40));
  return 0x1006d2e9;
}

// ==========================================================================
// Catch@1006d627
// Address: 1006d627   Size: 21 bytes
// ==========================================================================
undefined * Catch_1006d627(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_1006d63c;
}

// ==========================================================================
// FUN_1006d63f
// Address: 1006d63f   Size: 6 bytes
// ==========================================================================
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_1006d63f(void)

{
  return;
}

// ==========================================================================
// Catch_All@1006e1dc
// Address: 1006e1dc   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1006e1dc(void)

{
  return &DAT_1006e1e2;
}

// ==========================================================================
// FUN_1006e1e5
// Address: 1006e1e5   Size: 1090 bytes
// ==========================================================================
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_1006e1e5(Brush *param_1)

{
  undefined8 *puVar1;
  Graphics *pGVar2;
  undefined4 *puVar3;
  HWND hWnd;
  ButtonEx *this;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  Font *pFVar7;
  uint uVar8;
  StringFormat *extraout_ECX;
  int extraout_ECX_00;
  int iVar9;
  int *piVar10;
  ButtonEx *unaff_EBX;
  int unaff_EBP;
  HWND__ *pHVar11;
  undefined4 uVar12;
  StringFormat *unaff_retaddr;
  undefined1 *in_stack_fffffff0;
  ImageAttributes *pIVar13;
  _func_int_void_ptr *p_Var14;
  void *pvVar15;
  
  pGVar2 = *(Graphics **)(unaff_EBP + -0x28);
  uVar4 = 1;
  uVar12 = 1;
  *(undefined4 *)(unaff_EBP + -0x14) = 1;
  *(undefined4 *)(unaff_EBP + -0x1c) = 1;
  iVar5 = *(int *)(pGVar2 + -0xc);
  *(undefined8 *)(unaff_EBP + -0x24) = 0;
  if (iVar5 != 0) {
    uVar8 = *(uint *)(unaff_EBP + 0xc) & 3;
    if (uVar8 == 1) goto LAB_1006e233;
    if (uVar8 == 2) {
LAB_1006e26e:
      uVar4 = 2;
LAB_1006e235:
      *(undefined4 *)(unaff_EBP + -0x14) = uVar4;
    }
    else {
      if (uVar8 == 3) {
LAB_1006e273:
        uVar4 = 1;
        goto LAB_1006e235;
      }
      if (*(int *)(unaff_EBP + -0x34) != 0) {
        iVar5 = *(int *)&unaff_EBX->field_0x70;
        if (iVar5 == 1) {
LAB_1006e233:
          uVar4 = 0;
          goto LAB_1006e235;
        }
        if (iVar5 != 2) {
          if (iVar5 == 3) goto LAB_1006e26e;
          if (iVar5 != 4) goto LAB_1006e233;
        }
        goto LAB_1006e273;
      }
    }
    uVar8 = *(uint *)(unaff_EBP + 0xc) & 0xc;
    if (uVar8 == 4) {
LAB_1006e27d:
      uVar12 = 0;
LAB_1006e27f:
      *(undefined4 *)(unaff_EBP + -0x1c) = uVar12;
    }
    else {
      if (uVar8 == 8) {
LAB_1006e269:
        uVar12 = 2;
        goto LAB_1006e27f;
      }
      if (uVar8 == 0xc) {
LAB_1006e278:
        uVar12 = 1;
        goto LAB_1006e27f;
      }
      if (*(int *)(unaff_EBP + -0x34) != 0) {
        iVar5 = *(int *)&unaff_EBX->field_0x70;
        if (iVar5 != 1) {
          if (iVar5 == 2) goto LAB_1006e27d;
          if ((iVar5 != 3) && (iVar5 == 4)) goto LAB_1006e269;
        }
        goto LAB_1006e278;
      }
    }
    iVar5 = GdipSetStringFormatAlign(*(undefined4 *)((int)&unaff_EBX->field_0x148 + 4),uVar4);
    puVar1 = &unaff_EBX->field_0x150;
    *(undefined8 **)(unaff_EBP + -0x38) = puVar1;
    if (iVar5 == 0) {
      *(undefined8 **)(unaff_EBP + -0x38) = puVar1;
    }
    else {
      *(int *)puVar1 = iVar5;
    }
    iVar5 = GdipSetStringFormatLineAlign(*(undefined4 *)((int)&unaff_EBX->field_0x148 + 4),uVar12);
    piVar10 = *(int **)(unaff_EBP + -0x38);
    if (iVar5 != 0) {
      *piVar10 = iVar5;
    }
    if ((*(uint *)(unaff_EBP + 0xc) & 0x800) == 0) {
      uVar12 = *(undefined4 *)((int)&unaff_EBX->field_0x148 + 4);
      if ((*(uint *)(unaff_EBP + 0xc) & 0x2000) == 0) {
        uVar4 = 2;
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 1;
      uVar12 = *(undefined4 *)((int)&unaff_EBX->field_0x148 + 4);
    }
    iVar5 = GdipSetStringFormatHotkeyPrefix(uVar12,uVar4);
    if (iVar5 != 0) {
      *piVar10 = iVar5;
    }
    piVar10 = *(int **)(unaff_EBP + 0x10);
    in_stack_fffffff0 = *(undefined1 **)(unaff_EBP + 8);
    *(int *)(unaff_EBP + -0x30) = piVar10[2] - *piVar10;
    *(int *)(unaff_EBP + -0x2c) = piVar10[3] - piVar10[1];
    UIControls::ButtonEx::GetMaximumTextSize
              (unaff_EBX,(Graphics *)(unaff_EBP + -0x3c),(ulong)in_stack_fffffff0,
               *(tagSIZE **)(unaff_EBP + 0xc),(bool)((char)unaff_EBP + -0x30));
    if ((*(int *)(unaff_EBP + -0x3c) < 1) || (*(int *)(unaff_EBP + -0x38) < 1)) {
      ATL::CSimpleStringT<unsigned_short,0>::Empty
                ((CSimpleStringT<unsigned_short,0> *)(unaff_EBP + -0x28));
    }
    else {
      UIControls::ButtonEx::GetFont(unaff_EBX);
      in_stack_fffffff0 = (undefined1 *)((int)&unaff_EBX->field_0x148 + 4);
      GdipUtil::MeasureStringHelper
                (pGVar2,(Font *)(unaff_EBP + -0x24),(ushort *)(unaff_EBP + -0x24),
                 (int)in_stack_fffffff0,(tagSIZE *)(unaff_EBP + -0x3c),extraout_ECX,
                 (tagSIZE *)extraout_ECX,(int *)unaff_retaddr,(int *)param_1);
    }
  }
  puVar3 = *(undefined4 **)(unaff_EBP + 0x10);
  *(undefined4 *)(unaff_EBP + -100) = *puVar3;
  *(undefined4 *)(unaff_EBP + -0x60) = puVar3[1];
  *(undefined4 *)(unaff_EBP + -0x5c) = puVar3[2];
  *(undefined4 *)(unaff_EBP + -0x58) = puVar3[3];
  pHVar11 = *(HWND__ **)(unaff_EBP + -0x28);
  if (*(int *)(unaff_EBP + -0x34) == 0) goto LAB_1006e5bc;
  if (pHVar11[-3].unused == 0) {
    iVar5 = 0;
    *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  }
  else {
    iVar5 = *(int *)&unaff_EBX->field_0x80;
    *(int *)(unaff_EBP + -0x2c) = iVar5;
  }
  UIControls::ButtonEx::UpdateImage(unaff_EBX);
  if ((*(int *)&unaff_EBX->field_0x70 == 1) || (*(int *)&unaff_EBX->field_0x70 == 3)) {
    iVar9 = *(int *)&unaff_EBX->field_0x68 + *(int *)(unaff_EBP + -0x24) + iVar5;
    iVar5 = *(int *)(unaff_EBP + -0x20);
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x48) + 0x6c;
  }
  else {
    iVar9 = *(int *)(unaff_EBP + -0x24);
    piVar10 = (int *)((int)&unaff_EBX->field_0x68 + 4);
    *(int **)(unaff_EBP + -0x18) = piVar10;
    iVar5 = *piVar10 + *(int *)(unaff_EBP + -0x20) + iVar5;
  }
  piVar10 = *(int **)(unaff_EBP + 0x10);
  iVar6 = *(int *)(*(int *)(unaff_EBP + 0x10) + 8) - *piVar10;
  if (iVar6 <= iVar9) {
    iVar9 = iVar6;
  }
  *(int *)(unaff_EBP + -0x48) = iVar9;
  if (piVar10[3] - piVar10[1] <= iVar5) {
    iVar5 = piVar10[3] - piVar10[1];
  }
  iVar6 = *(int *)(unaff_EBP + -0x14);
  *(int *)(unaff_EBP + -0x38) = iVar5;
  if (iVar6 == 0) {
    iVar6 = *(int *)(unaff_EBP + -100);
    *(int *)(unaff_EBP + -0x20) = iVar6;
    *(int *)(unaff_EBP + -0x5c) = iVar9 + iVar6;
LAB_1006e452:
    *(int *)(unaff_EBP + -0x14) = iVar6;
  }
  else {
    if ((iVar6 != 1) && (iVar6 == 2)) {
      iVar9 = *(int *)(unaff_EBP + -0x5c) - iVar9;
      iVar6 = *(int *)(unaff_EBP + -0x5c) - *(int *)&unaff_EBX->field_0x68;
      *(int *)(unaff_EBP + -0x20) = iVar9;
      *(int *)(unaff_EBP + -100) = iVar9;
      iVar5 = *(int *)(unaff_EBP + -0x38);
      goto LAB_1006e452;
    }
    iVar5 = *(int *)&unaff_EBX->field_0x68;
    *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -100);
    *(int *)(unaff_EBP + -0x14) =
         ((*(int *)(unaff_EBP + -0x5c) - iVar5) - *(int *)(unaff_EBP + -100)) / 2 +
         *(int *)(unaff_EBP + -0x20);
    iVar9 = *(int *)(unaff_EBP + -0x20) +
            ((*(int *)(unaff_EBP + -0x5c) - *(int *)(unaff_EBP + -0x20)) -
            *(int *)(unaff_EBP + -0x48)) / 2;
    *(int *)(unaff_EBP + -0x20) = iVar9;
    *(int *)(unaff_EBP + -100) = iVar9;
    iVar5 = *(int *)(unaff_EBP + -0x38);
    *(int *)(unaff_EBP + -0x5c) = *(int *)(unaff_EBP + -0x48) + iVar9;
  }
  iVar9 = *(int *)(unaff_EBP + -0x1c);
  if (iVar9 == 0) {
    iVar9 = *(int *)(unaff_EBP + -0x60);
    *(int *)(unaff_EBP + -0x48) = iVar9;
    piVar10 = *(int **)(unaff_EBP + -0x18);
    *(int *)(unaff_EBP + -0x58) = iVar9 + iVar5;
LAB_1006e4c9:
    *(int **)(unaff_EBP + -0x18) = piVar10;
  }
  else {
    if ((iVar9 != 1) && (iVar9 == 2)) {
      iVar5 = *(int *)(unaff_EBP + -0x58) - iVar5;
      piVar10 = (int *)((int)&unaff_EBX->field_0x68 + 4);
      iVar9 = *(int *)(unaff_EBP + -0x58) - *piVar10;
      *(int *)(unaff_EBP + -0x48) = iVar5;
      *(int *)(unaff_EBP + -0x60) = iVar5;
      *(int *)(unaff_EBP + -0x1c) = iVar9;
      goto LAB_1006e4c9;
    }
    iVar5 = *(int *)(unaff_EBP + -0x60);
    *(int *)(unaff_EBP + -0x1c) =
         ((*(int *)(unaff_EBP + -0x58) - **(int **)(unaff_EBP + -0x18)) - iVar5) / 2 + iVar5;
    iVar9 = *(int *)(unaff_EBP + -0x1c);
    piVar10 = *(int **)(unaff_EBP + -0x18);
    iVar5 = iVar5 + ((*(int *)(unaff_EBP + -0x58) - iVar5) - *(int *)(unaff_EBP + -0x38)) / 2;
    *(int *)(unaff_EBP + -0x48) = iVar5;
    *(int *)(unaff_EBP + -0x60) = iVar5;
    *(int *)(unaff_EBP + -0x58) = *(int *)(unaff_EBP + -0x38) + iVar5;
  }
  iVar5 = *(int *)&unaff_EBX->field_0x70;
  pHVar11 = *(HWND__ **)(unaff_EBP + -0x28);
  if (iVar5 == 0) {
    if (pHVar11[-3].unused != 0) goto LAB_1006e5a4;
LAB_1006e50b:
    iVar5 = *(int *)(unaff_EBP + -0x14);
  }
  else {
    if (iVar5 != 1) {
      if (iVar5 == 2) {
        iVar9 = *(int *)(unaff_EBP + -0x48);
        *(int *)(unaff_EBP + -0x60) = *piVar10 + iVar9 + *(int *)(unaff_EBP + -0x2c);
      }
      else if (iVar5 == 3) {
        iVar5 = *(int *)(unaff_EBP + -0x5c) - *(int *)&unaff_EBX->field_0x68;
        *(int *)(unaff_EBP + -0x14) = iVar5;
        *(int *)(unaff_EBP + -0x5c) = iVar5 - *(int *)(unaff_EBP + -0x2c);
      }
      else {
        if (iVar5 != 4) goto LAB_1006e5a4;
        iVar9 = *(int *)(unaff_EBP + -0x58) - *piVar10;
        *(int *)(unaff_EBP + -0x58) = iVar9 - *(int *)(unaff_EBP + -0x2c);
      }
      goto LAB_1006e50b;
    }
LAB_1006e5a4:
    iVar5 = *(int *)(unaff_EBP + -0x20);
    *(int *)(unaff_EBP + -100) =
         *(int *)&unaff_EBX->field_0x68 + iVar5 + *(int *)(unaff_EBP + -0x2c);
  }
  uVar12 = *(undefined4 *)&unaff_EBX->field_0x68;
  hWnd = *(HWND *)(unaff_EBX->pad_0x0 + 4);
  *(undefined4 *)(unaff_EBP + -0x48) = uVar12;
  *(undefined4 *)(unaff_EBP + -0x3c) = uVar12;
  uVar12 = **(undefined4 **)(unaff_EBP + -0x18);
  *(int *)(unaff_EBP + -0x44) = iVar5;
  *(int *)(unaff_EBP + -0x40) = iVar9;
  *(undefined4 *)(unaff_EBP + -0x38) = uVar12;
  pIVar13 = (ImageAttributes *)0x1006e530;
  uVar8 = GetWindowLongW(hWnd,-0x14);
  if (((uVar8 & 0x400000) != 0) && (*(int *)&unaff_EBX->field_0x58 == 1)) {
    *(int *)(unaff_EBP + -0x44) = *(int *)(unaff_EBP + -0x48) + iVar5;
    *(int *)(unaff_EBP + -0x3c) = -*(int *)(unaff_EBP + -0x48);
  }
  pvVar15 = *(void **)(unaff_EBP + 0xc);
  iVar5 = *(int *)&unaff_EBX->field_0x68;
  iVar9 = **(int **)(unaff_EBP + -0x18);
  p_Var14 = (_func_int_void_ptr *)0x1006e55e;
  iVar6 = UIControls::ButtonEx::GetImageOffset(*(ButtonEx **)(unaff_EBP + -0x4c),(ulong)pvVar15);
  Gdiplus::Graphics::DrawImage
            (*(Graphics **)(unaff_EBP + 8),*(Image **)(unaff_EBP + -0x34),
             (Rect *)(unaff_EBP + -0x44),iVar6,extraout_ECX_00,iVar5,iVar9,(Unit)in_stack_fffffff0,
             pIVar13,p_Var14,pvVar15);
LAB_1006e5bc:
  if (pHVar11[-3].unused != 0) {
    *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + 0x14);
    Gdiplus::SolidBrush::SolidBrush((SolidBrush *)(unaff_EBP + -0x40),(Color *)(unaff_EBP + -0x48));
    this = *(ButtonEx **)(unaff_EBP + -0x4c);
    pFVar7 = UIControls::ButtonEx::GetFont(this);
    UIBase::DrawTextHandleRTL
              (pHVar11,(Graphics *)pFVar7,(ushort *)(unaff_EBP + -100),
               (Font *)((int)&this->field_0x148 + 4),(tagRECT *)(unaff_EBP + -0x40),unaff_retaddr,
               param_1);
    GdipDeleteBrush(*(undefined4 *)(unaff_EBP + -0x3c));
  }
  ATL::CStringData::Release((CStringData *)(pHVar11 + -4));
  puVar3 = *(undefined4 **)(unaff_EBP + -0x54);
  iVar5 = GdipSetPageUnit(*puVar3,*(undefined4 *)(unaff_EBP + -0x50));
  if (iVar5 != 0) {
    puVar3[1] = iVar5;
  }
  return;
}

// ==========================================================================
// Catch_All@1006e8a4
// Address: 1006e8a4   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_1006e8a4(void)

{
  return 0x1006e8c7;
}

// ==========================================================================
// FUN_1006e8aa
// Address: 1006e8aa   Size: 55 bytes
// ==========================================================================
void __fastcall FUN_1006e8aa(tagRECT *param_1)

{
  ButtonEx *unaff_EBX;
  uint unaff_EBP;
  undefined4 uStack0000000c;
  
  UIControls::ButtonEx::PaintClient
            (unaff_EBX,(Graphics *)(unaff_EBP - 0x2c),(tagRECT *)(unaff_EBP - 0x24),param_1);
  GdipDeleteGraphics(*(undefined4 *)(unaff_EBP - 0x2c));
  ExceptionList = *(void **)(unaff_EBP - 0xc);
  uStack0000000c = 0x1006e8e1;
  __security_check_cookie(*(uint *)(unaff_EBP - 0x14) ^ unaff_EBP);
  return;
}

// ==========================================================================
// Catch_All@1006f1df
// Address: 1006f1df   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1006f1df(void)

{
  return &DAT_1006f1e5;
}

// ==========================================================================
// FUN_1006f1eb
// Address: 1006f1eb   Size: 698 bytes
// ==========================================================================
void FUN_1006f1eb(Brush *param_1)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  Graphics *pGVar3;
  int iVar4;
  Graphics *pGVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  Font *pFVar9;
  int iVar10;
  PixelOffsetMode extraout_ECX;
  int iVar11;
  SplitButtonEx *unaff_EBX;
  uint unaff_EBP;
  StringFormat *unaff_retaddr;
  undefined4 uStack0000000c;
  
  pGVar3 = *(Graphics **)(unaff_EBP - 0x4c);
  *(undefined4 *)(unaff_EBP - 0x6c) = 0;
  *(undefined4 *)(unaff_EBP - 0x58) = 0;
  if (*(int *)(pGVar3 + -0xc) == 0) {
    iVar11 = *(int *)(unaff_EBP - 0x54);
  }
  else {
    iVar11 = *(int *)((int)&unaff_EBX->field_0x1a8 + 4);
    *(undefined4 *)(unaff_EBP - 0x24) = 0;
    *(undefined4 *)(unaff_EBP - 0x20) = 0;
    *(undefined4 *)(unaff_EBP - 0x1c) = 0;
    *(undefined4 *)(unaff_EBP - 0x18) = 0;
    if (iVar11 == 0) {
      UIControls::ButtonEx::GetFont((ButtonEx *)unaff_EBX);
      puVar2 = (undefined1 *)((int)&unaff_EBX->field_0x190 + 4);
      GdipUtil::MeasureStringHelper
                (pGVar3,(Font *)(unaff_EBP - 0x6c),(ushort *)(unaff_EBP - 0x6c),(int)puVar2,
                 (tagSIZE *)0x0,(StringFormat *)puVar2,(tagSIZE *)puVar2,(int *)unaff_retaddr,
                 (int *)param_1);
      if (*(int *)(unaff_EBP - 0x54) == 0) {
        iVar11 = 4;
      }
      else {
        iVar11 = *(int *)(unaff_EBP - 0x54) * 2 + 6;
      }
      iVar8 = **(int **)(unaff_EBP - 0x48);
      iVar7 = (**(int **)(unaff_EBP - 0x5c) - iVar8) - iVar11;
      if (*(int *)(unaff_EBP - 0x6c) < iVar7) {
        iVar7 = *(int *)(unaff_EBP - 0x6c);
      }
      iVar10 = 0;
      if (0 < iVar7) {
        iVar10 = iVar7;
      }
      *(int *)(unaff_EBP - 0x58) = iVar10 + iVar11;
      *(undefined4 *)(unaff_EBP - 0x20) = *(undefined4 *)(unaff_EBP - 0x8c);
      iVar11 = 0;
      if (*(char *)(*(int *)(unaff_EBP - 0x74) + 0x19e) != '\0') {
        iVar11 = 3;
      }
      iVar7 = *(int *)(unaff_EBP - 0x58);
      iVar4 = **(int **)(unaff_EBP - 0x5c);
      *(int *)(unaff_EBP - 0x18) = (*(int *)(unaff_EBP - 0x84) - iVar11) + -1;
      unaff_EBX = *(SplitButtonEx **)(unaff_EBP - 0x74);
      iVar8 = ((iVar8 - iVar7) + iVar4) / 2 + 2;
      *(int *)(unaff_EBP - 0x4c) = iVar8;
      *(int *)(unaff_EBP - 0x24) = iVar8;
      iVar11 = *(int *)(unaff_EBP - 0x54);
      *(int *)(unaff_EBP - 0x40) = iVar8 + iVar10;
      *(int *)(unaff_EBP - 0x1c) = iVar8 + iVar10;
    }
    else {
      puVar6 = *(undefined4 **)(unaff_EBP - 100);
      iVar11 = *(int *)(unaff_EBP - 0x54);
      iVar8 = *(int *)&unaff_EBX->field_0x188;
      *(int *)(unaff_EBP - 0x4c) = iVar8;
      *(undefined4 *)(unaff_EBP - 0x20) = *puVar6;
      puVar6 = *(undefined4 **)(unaff_EBP - 0x40);
      *(int *)(unaff_EBP - 0x24) = iVar8;
      *(undefined4 *)(unaff_EBP - 0x18) = *puVar6;
      iVar10 = (iVar11 * -2 - (-(uint)(iVar11 != 0) & 4)) + **(int **)(unaff_EBP - 0x5c);
      iVar7 = *(int *)(unaff_EBP - 0x44);
      *(int *)(unaff_EBP - 0x40) = iVar10;
      *(int *)(unaff_EBP - 0x1c) = iVar10;
      if (iVar7 != 0) {
        iVar8 = iVar8 + *(int *)(unaff_EBP - 0x60) + *(int *)(unaff_EBP - 0x7c);
        *(int *)(unaff_EBP - 0x4c) = iVar8;
        *(int *)(unaff_EBP - 0x24) = iVar8;
      }
    }
    iVar8 = GdipSetStringFormatAlign(*(undefined4 *)((int)&unaff_EBX->field_0x190 + 4),1);
    puVar1 = &unaff_EBX->field_0x198;
    *(undefined8 **)(unaff_EBP - 0x44) = puVar1;
    if (iVar8 == 0) {
      *(undefined8 **)(unaff_EBP - 0x44) = puVar1;
    }
    else {
      *(int *)puVar1 = iVar8;
    }
    iVar8 = GdipSetStringFormatLineAlign(*(undefined4 *)((int)&unaff_EBX->field_0x190 + 4),1);
    if (iVar8 != 0) {
      **(int **)(unaff_EBP - 0x44) = iVar8;
    }
    iVar8 = GdipSetStringFormatHotkeyPrefix
                      (*(undefined4 *)((int)&unaff_EBX->field_0x190 + 4),
                       2 - (uint)((*(uint *)(unaff_EBP + 0xc) & 0x800) != 0));
    if (iVar8 != 0) {
      **(int **)(unaff_EBP - 0x44) = iVar8;
    }
    *(undefined4 *)(unaff_EBP - 100) = *(undefined4 *)(unaff_EBP + 0x14);
    Gdiplus::SolidBrush::SolidBrush((SolidBrush *)(unaff_EBP - 0x70),(Color *)(unaff_EBP - 100));
    if (*(int *)(unaff_EBP - 0x4c) < *(int *)(unaff_EBP - 0x40)) {
      pFVar9 = UIControls::ButtonEx::GetFont((ButtonEx *)unaff_EBX);
      UIBase::DrawTextHandleRTL
                ((HWND__ *)pGVar3,(Graphics *)pFVar9,(ushort *)(unaff_EBP - 0x24),
                 (Font *)((int)&unaff_EBX->field_0x190 + 4),(tagRECT *)(unaff_EBP - 0x70),
                 unaff_retaddr,param_1);
    }
    GdipDeleteBrush(*(undefined4 *)(unaff_EBP - 0x6c));
  }
  if (iVar11 != 0) {
    pGVar5 = *(Graphics **)(unaff_EBP - 0x50);
    iVar8 = UIControls::SplitButtonEx::GetArrowTop(unaff_EBX,pGVar5,*(tagRECT **)(unaff_EBP - 0x48))
    ;
    iVar11 = *(int *)((int)&unaff_EBX->field_0x1a8 + 4);
    *(int *)(unaff_EBP - 0x40) = iVar8;
    if (iVar11 == 0) {
      iVar11 = ((*(int **)(unaff_EBP - 0x48))[2] + **(int **)(unaff_EBP - 0x48) +
               *(int *)(unaff_EBP - 0x58)) / 2 + -2;
    }
    else {
      iVar11 = (*(int *)(unaff_EBP - 0x88) -
               (uint)(*(char *)((int)&unaff_EBX->field_0x198 + 6) != '\0')) + -3;
    }
    iVar8 = *(int *)(unaff_EBP - 0x54);
    *(int *)(unaff_EBP - 0x1c) = iVar11;
    *(int *)(unaff_EBP - 0x2c) = iVar11 + iVar8 * -2;
    iVar7 = *(int *)(unaff_EBP - 0x40);
    *(int *)(unaff_EBP - 0x24) = iVar11 - iVar8;
    *(int *)(unaff_EBP - 0x28) = iVar7;
    *(int *)(unaff_EBP - 0x18) = iVar7;
    *(int *)(unaff_EBP - 0x20) = iVar7 + iVar8;
    *(undefined4 *)(unaff_EBP - 0x40) = *(undefined4 *)(unaff_EBP + 0x14);
    Gdiplus::SolidBrush::SolidBrush((SolidBrush *)(unaff_EBP - 0x80),(Color *)(unaff_EBP - 0x40));
    GdipUtil::SetPixelOffsetModeAndRestore::SetPixelOffsetModeAndRestore
              ((SetPixelOffsetModeAndRestore *)(unaff_EBP - 0x6c),pGVar5,extraout_ECX);
    iVar11 = GdipFillPolygonI(*(undefined4 *)pGVar5,*(undefined4 *)(unaff_EBP - 0x7c),
                              unaff_EBP - 0x2c,3,0);
    if (iVar11 != 0) {
      *(int *)(pGVar5 + 4) = iVar11;
    }
    puVar6 = *(undefined4 **)(unaff_EBP - 0x6c);
    iVar11 = GdipSetPixelOffsetMode(*puVar6,*(undefined4 *)(unaff_EBP - 0x68));
    if (iVar11 != 0) {
      puVar6[1] = iVar11;
    }
    GdipDeleteBrush(*(undefined4 *)(unaff_EBP - 0x7c));
  }
  ATL::CStringData::Release((CStringData *)(pGVar3 + -0x10));
  ExceptionList = *(void **)(unaff_EBP - 0xc);
  uStack0000000c = 0x1006f4a1;
  __security_check_cookie(*(uint *)(unaff_EBP - 0x14) ^ unaff_EBP);
  return;
}

// ==========================================================================
// Catch_All@10070103
// Address: 10070103   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10070103(void)

{
  return &DAT_10070109;
}

// ==========================================================================
// FUN_1007010f
// Address: 1007010f   Size: 100 bytes
// ==========================================================================
undefined4 FUN_1007010f(Graphics *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBX;
  int unaff_EBP;
  ButtonEx *unaff_EDI;
  Font *unaff_retaddr;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  uVar2 = 0;
  if (*(int *)(iVar1 + -0xc) != 0) {
    UIControls::ButtonEx::GetFont(unaff_EDI);
    uVar2 = GdipUtil::GetFontHeightHelper(unaff_retaddr,param_1);
  }
  uVar4 = uVar2 + 1;
  if (uVar2 + 1 < unaff_EBX + 2U) {
    uVar4 = unaff_EBX + 2U;
  }
  iVar3 = 0;
  if (*(char *)((int)&unaff_EDI[1].field_0x28 + 6) != '\0') {
    iVar3 = 3;
  }
  *(uint *)(*(int *)(unaff_EBP + 8) + 4) =
       ((*(int *)(*(int *)(unaff_EBP + 0x10) + 0xc) - uVar4) - iVar3) + -1;
  ATL::CStringData::Release((CStringData *)(iVar1 + -0x10));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + 8);
}

// ==========================================================================
// Catch@100709f7
// Address: 100709f7   Size: 15 bytes
// ==========================================================================
undefined * Catch_100709f7(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x3c));
  return &DAT_10070a06;
}

// ==========================================================================
// FUN_10070a09
// Address: 10070a09   Size: 28 bytes
// ==========================================================================
void FUN_10070a09(void)

{
  uint unaff_EBP;
  undefined4 uStack0000000c;
  
  ExceptionList = *(void **)(unaff_EBP - 0xc);
  uStack0000000c = 0x10070a21;
  __security_check_cookie(*(uint *)(unaff_EBP - 0x14) ^ unaff_EBP);
  return;
}

// ==========================================================================
// Catch@10070c7d
// Address: 10070c7d   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10070c7d(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x28));
  return 0x10070c8c;
}

// ==========================================================================
// Catch_All@1007143b
// Address: 1007143b   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1007143b(void)

{
  return &DAT_10071441;
}

// ==========================================================================
// FUN_10071444
// Address: 10071444   Size: 32 bytes
// ==========================================================================
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined4 FUN_10071444(void)

{
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x5c) = 0xffffffff;
  *(undefined4 *)(unaff_ESI + 0x60) = 0xffffffff;
  InvalidateRect(*(HWND *)(unaff_ESI + 4),(RECT *)0x0,0);
  return 1;
}

// ==========================================================================
// Catch@100715ea
// Address: 100715ea   Size: 15 bytes
// ==========================================================================
undefined * Catch_100715ea(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x30));
  return &DAT_100715f9;
}

// ==========================================================================
// InvokePhotoViewerVerb
// Address: 10071669   Size: 439 bytes
// Mangled: ?InvokePhotoViewerVerb@@YGJPAUIDataObject@@PAUIUnknown@@W4VERB_TYPE@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* long __stdcall InvokePhotoViewerVerb(struct IDataObject *,struct IUnknown *,enum VERB_TYPE) */

long InvokePhotoViewerVerb(IDataObject *param_1,IUnknown *param_2,VERB_TYPE param_3)

{
  _func_5021 *p_Var1;
  code *pcVar2;
  int iVar3;
  HRESULT HVar4;
  long lVar5;
  IUnknown *in_EDX;
  IUnknown *pIVar6;
  void **ppvObject;
  int *piVar7;
  IID *riid;
  wchar_t *pwVar8;
  int **ppvObject_00;
  ushort *in_stack_ffffffbc;
  uint in_stack_ffffffc0;
  IID *local_24;
  HWND__ *local_20;
  int *local_1c;
  IUnknown *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x24;
  local_8 = 0;
  iVar3 = GetSystemMetrics(0x43);
  if (iVar3 != 0) {
    Base::String::String((String *)&local_20);
    local_8._0_1_ = 1;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_20,0xbc1);
    Base::String::String((String *)&local_24);
    local_8 = CONCAT31(local_8._1_3_,3);
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_24,0xbfc);
    UIBase::MessageBoxRTL(local_20,(ushort *)0x30,in_stack_ffffffbc,in_stack_ffffffc0);
    ATL::CStringData::Release((CStringData *)(local_24 + -1));
    ATL::CStringData::Release((CStringData *)(local_20 + -4));
    return 1;
  }
  if (((param_1 == (IDataObject *)0x0) || (param_1 == (IDataObject *)0x1)) ||
     (param_1 == (IDataObject *)0x3)) {
    if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
        *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
      WPP::PrivateTraceEvent
                (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
                 ZEXT48(in_stack_ffffffbc) << 0x20,(uchar)in_stack_ffffffc0);
    }
  }
  local_18[0] = (IUnknown *)0x0;
  local_8 = CONCAT31(local_8._1_3_,4);
  if (((param_1 == (IDataObject *)&DAT_00000004) || (param_1 == (IDataObject *)0x5)) ||
     ((param_1 == (IDataObject *)0x3 || (param_1 == (IDataObject *)0x6)))) {
    HVar4 = CoCreateInstance((IID *)&_CLSID_PhotoViewerDropTarget,(LPUNKNOWN)0x0,1,
                             (IID *)&__GUID_00000122_0000_0000_c000_000000000046,local_18);
    if (HVar4 < 0) goto LAB_10071753;
  }
  else {
    HVar4 = CoCreateInstance((IID *)&_CLSID_PhotoViewerLocalServer,(LPUNKNOWN)0x0,4,
                             (IID *)&__GUID_00000122_0000_0000_c000_000000000046,local_18);
    if (HVar4 < 0) goto LAB_10071753;
    CoAllowSetForegroundWindow(local_18[0],(LPVOID)0x0);
  }
  IUnknown_SetSite(local_18[0],in_EDX);
  local_8._0_1_ = 5;
  local_1c = (int *)0x0;
  if (local_18[0] != (IUnknown *)0x0) {
    p_Var1 = local_18[0]->lpVtbl->QueryInterface;
    ppvObject_00 = &local_1c;
    riid = (IID *)&__GUID_b7d14566_0509_4cce_a71f_0a554233bd9b;
    pIVar6 = local_18[0];
    __empty_global_delete();
    (*p_Var1)(pIVar6,riid,ppvObject_00);
  }
  local_8 = CONCAT31(local_8._1_3_,6);
  if (local_1c == (int *)0x0) {
    HVar4 = -0x7fffbffe;
  }
  else {
    pwVar8 = L"";
    pcVar2 = *(code **)(*local_1c + 0xc);
    piVar7 = local_1c;
    __empty_global_delete();
    HVar4 = (*pcVar2)(piVar7,pwVar8,param_1);
    if (-1 < HVar4) {
      p_Var1 = local_18[0]->lpVtbl[2].QueryInterface;
      ppvObject = (void **)0x0;
      pIVar6 = local_18[0];
      __empty_global_delete();
      HVar4 = (*p_Var1)(pIVar6,local_24,ppvObject);
      if (-1 < HVar4) {
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_18);
        lVar5 = FUN_10071838();
        return lVar5;
      }
    }
  }
LAB_10071753:
                    /* WARNING: Subroutine does not return */
  Base::Throw(HVar4);
}

// ==========================================================================
// Catch@10071820
// Address: 10071820   Size: 21 bytes
// ==========================================================================
undefined * Catch_10071820(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x2c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x30));
  return &DAT_10071835;
}

// ==========================================================================
// FUN_10071838
// Address: 10071838   Size: 10 bytes
// ==========================================================================
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_10071838(void)

{
  return;
}

// ==========================================================================
// _InvokePrintToInPPW
// Address: 10071dcb   Size: 87 bytes
// Mangled: ?_InvokePrintToInPPW@@YGJPAU_CMINVOKECOMMANDINFO@@PAUIDataObject@@@Z
// ==========================================================================
/* long __stdcall _InvokePrintToInPPW(struct _CMINVOKECOMMANDINFO *,struct IDataObject *) */

long _InvokePrintToInPPW(_CMINVOKECOMMANDINFO *param_1,IDataObject *param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  undefined4 in_EDX;
  int iVar2;
  undefined4 extraout_var;
  
  iVar2 = -0x7fffbffb;
  hModule = _IsolationAwareLoadLibraryW_4(L"photowiz.dll");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"UsePPWForPrintTo");
    if (pFVar1 != (FARPROC)0x0) {
      __empty_global_delete();
      iVar2 = (*pFVar1)(extraout_var,in_EDX);
    }
    FreeLibrary(hModule);
  }
  return iVar2;
}

// ==========================================================================
// _SHGetUIObjectFromFullPIDL@16
// Address: 10071f70   Size: 107 bytes
// ==========================================================================
HRESULT __thiscall _SHGetUIObjectFromFullPIDL_16(void *this,undefined4 param_1,undefined4 *param_2)

{
  code *pcVar1;
  HRESULT HVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  LPCITEMIDLIST *ppIVar6;
  undefined *puVar7;
  undefined4 uVar8;
  LPCITEMIDLIST local_c;
  int *local_8;
  
  *param_2 = 0;
  local_c = this;
  local_8 = this;
  HVar2 = SHBindToParent(this,(IID *)&__GUID_000214e6_0000_0000_c000_000000000046,&local_8,&local_c)
  ;
  if (-1 < HVar2) {
    uVar8 = 0;
    puVar7 = &__GUID_0000010e_0000_0000_c000_000000000046;
    pcVar1 = *(code **)(*local_8 + 0x28);
    ppIVar6 = &local_c;
    uVar5 = 1;
    uVar4 = 0;
    piVar3 = local_8;
    __empty_global_delete();
    HVar2 = (*pcVar1)(piVar3,uVar4,uVar5,ppIVar6,puVar7,uVar8,param_2);
    pcVar1 = *(code **)(*local_8 + 8);
    piVar3 = local_8;
    __empty_global_delete();
    (*pcVar1)(piVar3);
  }
  return HVar2;
}

// ==========================================================================
// _ImageView_Fullscreen@16
// Address: 10071fe4   Size: 154 bytes
// ==========================================================================
void _ImageView_Fullscreen_16(LPCWSTR param_1)

{
  code *pcVar1;
  HRESULT HVar2;
  HRESULT HVar3;
  undefined4 extraout_ECX;
  IUnknown *unaff_EBX;
  VERB_TYPE unaff_ESI;
  int *piVar4;
  LPITEMIDLIST local_c;
  int *local_8;
  
  HVar2 = CoInitializeEx((LPVOID)0x0,6);
  if ((HVar2 < 0) && (HVar2 = CoInitializeEx((LPVOID)0x0,4), HVar2 < 0)) {
    return;
  }
  HVar2 = OleInitialize((LPVOID)0x0);
  local_8 = (int *)0x0;
  HVar3 = SHILCreateFromPath(param_1,&local_c,(DWORD *)0x0);
  if (-1 < HVar3) {
    HVar3 = _SHGetUIObjectFromFullPIDL_16(local_c,extraout_ECX,&local_8);
    ILFree(local_c);
    if (-1 < HVar3) {
      InvokePhotoViewerVerb((IDataObject *)0x3,unaff_EBX,unaff_ESI);
      pcVar1 = *(code **)(*local_8 + 8);
      piVar4 = local_8;
      __empty_global_delete();
      (*pcVar1)(piVar4);
    }
  }
  if (-1 < HVar2) {
    OleUninitialize();
  }
  CoUninitialize();
  return;
}

// ==========================================================================
// StringCchCopyA
// Address: 10072084   Size: 96 bytes
// Mangled: ?StringCchCopyA@@YGJPADIPBD@Z
// ==========================================================================
/* long __stdcall StringCchCopyA(char *,unsigned int,char const *) */

long StringCchCopyA(char *param_1,uint param_2,char *param_3)

{
  char *pcVar1;
  long lVar2;
  char *in_ECX;
  uint in_EDX;
  int iVar3;
  int iVar4;
  
  if ((in_EDX == 0) || (0x7fffffff < in_EDX)) {
    lVar2 = -0x7ff8ffa9;
    if (in_EDX != 0) {
      *in_ECX = '\0';
    }
  }
  else {
    iVar3 = 0x7ffffffe - in_EDX;
    iVar4 = (int)param_1 - (int)in_ECX;
    do {
      if ((iVar3 + in_EDX == 0) || (in_ECX[iVar4] == '\0')) break;
      *in_ECX = in_ECX[iVar4];
      in_ECX = in_ECX + 1;
      in_EDX = in_EDX - 1;
    } while (in_EDX != 0);
    pcVar1 = in_ECX + -1;
    if (in_EDX != 0) {
      pcVar1 = in_ECX;
    }
    *pcVar1 = '\0';
    lVar2 = -0x7ff8ff86;
    if (in_EDX != 0) {
      lVar2 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// _ImageView_COMServer@16
// Address: 1007212c   Size: 197 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void _ImageView_COMServer_16(void)

{
  long lVar1;
  BOOL BVar2;
  CComModule *extraout_ECX;
  CComModule *extraout_ECX_00;
  CComModule *this;
  MSG local_48;
  DWORD local_20;
  HRESULT local_1c;
  LPUNKNOWN local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x38;
  local_8 = 0;
  g_dwThreadID = GetCurrentThreadId();
  local_8 = CONCAT31(local_8._1_3_,1);
  local_1c = CoInitializeEx((LPVOID)0x0,6);
  this = extraout_ECX;
  if ((-1 < local_1c) ||
     (lVar1 = CoInitializeEx((LPVOID)0x0,4), this = extraout_ECX_00, local_1c = lVar1, -1 < lVar1))
  {
    local_18[0] = (LPUNKNOWN)0x0;
    local_8 = CONCAT31(local_8._1_3_,2);
    lVar1 = ATL::CComModule::GetClassObject
                      (this,(_GUID *)&_CLSID_AutoplayForViewer,
                       (_GUID *)&__GUID_00000000_0000_0000_c000_000000000046,local_18);
    if ((-1 < lVar1) &&
       (lVar1 = CoRegisterClassObject((IID *)&_CLSID_AutoplayForViewer,local_18[0],4,0,&local_20),
       -1 < lVar1)) {
      while (BVar2 = GetMessageW(&local_48,(HWND)0x0,0,0), BVar2 != 0) {
        TranslateMessage(&local_48);
        DispatchMessageW(&local_48);
      }
      lVar1 = CoRevokeClassObject(local_20);
      if (-1 < lVar1) {
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_18);
        CoUninitialize();
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar1);
}

// ==========================================================================
// Catch@100721f1
// Address: 100721f1   Size: 15 bytes
// ==========================================================================
undefined4 Catch_100721f1(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x28));
  return 0x100721e9;
}

// ==========================================================================
// FUN_10072210
// Address: 10072210   Size: 13 bytes
// ==========================================================================
undefined4 FUN_10072210(void)

{
  SetLastError(0x7f);
  return 0;
}

// ==========================================================================
// FUN_10072230
// Address: 10072230   Size: 13 bytes
// ==========================================================================
undefined4 FUN_10072230(void)

{
  SetLastError(0x7f);
  return 0;
}

// ==========================================================================
// FUN_10072250
// Address: 10072250   Size: 13 bytes
// ==========================================================================
undefined4 FUN_10072250(void)

{
  SetLastError(0x7f);
  return 0;
}

// ==========================================================================
// FUN_10072270
// Address: 10072270   Size: 13 bytes
// ==========================================================================
undefined4 FUN_10072270(void)

{
  SetLastError(0x7f);
  return 0;
}

// ==========================================================================
// FUN_10072290
// Address: 10072290   Size: 5 bytes
// ==========================================================================
undefined4 FUN_10072290(void)

{
  return 0;
}

// ==========================================================================
// FUN_100722a0
// Address: 100722a0   Size: 5 bytes
// ==========================================================================
undefined4 FUN_100722a0(void)

{
  return 0;
}

// ==========================================================================
// FUN_100722b0
// Address: 100722b0   Size: 13 bytes
// ==========================================================================
undefined4 FUN_100722b0(void)

{
  SetLastError(0x7f);
  return 0;
}

// ==========================================================================
// FUN_100722d0
// Address: 100722d0   Size: 13 bytes
// ==========================================================================
undefined4 FUN_100722d0(void)

{
  SetLastError(0x7f);
  return 0;
}

// ==========================================================================
// FUN_100722f0
// Address: 100722f0   Size: 13 bytes
// ==========================================================================
undefined4 FUN_100722f0(void)

{
  SetLastError(0x7f);
  return 0;
}

// ==========================================================================
// FUN_10072310
// Address: 10072310   Size: 13 bytes
// ==========================================================================
undefined8 FUN_10072310(void)

{
  SetLastError(0x7f);
  return 0;
}

// ==========================================================================
// FUN_10072330
// Address: 10072330   Size: 6 bytes
// ==========================================================================
undefined4 FUN_10072330(void)

{
  return 0xffffffff;
}

// ==========================================================================
// FUN_10072340
// Address: 10072340   Size: 11 bytes
// ==========================================================================
undefined4 FUN_10072340(void)

{
  SetLastError(0x7f);
  return 0;
}

// ==========================================================================
// FUN_10072360
// Address: 10072360   Size: 13 bytes
// ==========================================================================
undefined4 FUN_10072360(void)

{
  SetLastError(0x7f);
  return 0;
}

// ==========================================================================
// FUN_10072380
// Address: 10072380   Size: 5 bytes
// ==========================================================================
undefined4 FUN_10072380(void)

{
  return 0;
}

// ==========================================================================
// StringLengthWorkerW
// Address: 10072474   Size: 69 bytes
// ==========================================================================
HRESULT StringLengthWorkerW(STRSAFE_PCNZWCH psz,size_t cchMax,size_t *pcchLength)

{
  int iVar1;
  short *in_ECX;
  HRESULT HVar2;
  
  iVar1 = 0x7fffffff;
  do {
    if (*in_ECX == 0) break;
    in_ECX = in_ECX + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  HVar2 = -0x7ff8ffa9;
  if (iVar1 != 0) {
    HVar2 = 0;
  }
  if (psz != (STRSAFE_PCNZWCH)0x0) {
    if (iVar1 == 0) {
      psz[0] = L'\0';
      psz[1] = L'\0';
    }
    else {
      *(int *)psz = 0x7fffffff - iVar1;
    }
  }
  return HVar2;
}

// ==========================================================================
// _DloadMakePermanentImageCommit@8
// Address: 100724bf   Size: 112 bytes
// ==========================================================================
void __fastcall _DloadMakePermanentImageCommit_8(LPCVOID param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  SIZE_T SVar3;
  int iVar4;
  undefined4 *puVar5;
  _SYSTEM_INFO local_48;
  _MEMORY_BASIC_INFORMATION local_24;
  uint local_8;
  
  local_8 = param_2;
  SVar3 = VirtualQuery(param_1,&local_24,0x1c);
  if (SVar3 == 0) {
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)();
  }
  if (((byte)local_24.Protect & 0x44) != 0) {
    GetSystemInfo(&local_48);
    uVar1 = local_48.dwPageSize - 1;
    puVar5 = (undefined4 *)(~uVar1 & (uint)param_1);
    for (iVar4 = ((uVar1 & (uint)param_1) + local_48.dwPageSize + ((uVar1 & local_8) - 1)) /
                 local_48.dwPageSize + local_8 / local_48.dwPageSize; iVar4 != 0; iVar4 = iVar4 + -1
        ) {
      LOCK();
      *puVar5 = *puVar5;
      UNLOCK();
      puVar5 = (undefined4 *)((int)puVar5 + local_48.dwPageSize);
    }
  }
  return;
}

// ==========================================================================
// _DloadProtectSection@8
// Address: 10072535   Size: 199 bytes
// ==========================================================================
/* WARNING: Enum "SectionFlags": Some values do not have unique names */

void __fastcall _DloadProtectSection_8(DWORD param_1,PDWORD param_2)

{
  LPCVOID lpAddress;
  uint uVar1;
  uint dwSize;
  code *pcVar2;
  BOOL BVar3;
  IMAGE_SECTION_HEADER *pIVar4;
  uint uVar5;
  
  uVar5 = 0;
  pIVar4 = &IMAGE_SECTION_HEADER_100001f8;
  while ((uVar1 = pIVar4->VirtualAddress, 0x95000 < uVar1 ||
         (dwSize = (pIVar4->Misc).PhysicalAddress, uVar1 + dwSize < 0x95001))) {
    uVar5 = uVar5 + 1;
    pIVar4 = pIVar4 + 1;
    if (5 < uVar5) {
LAB_100725a9:
      *param_2 = 4;
      return;
    }
  }
  lpAddress = (LPCVOID)(uVar1 + 0x10000000);
  if (lpAddress != (LPCVOID)0x0) {
    if (_DloadSectionCommitPermanent == 0) {
      _DloadSectionCommitPermanent = 1;
      if (-1 < (int)pIVar4->Characteristics) {
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)();
      }
      _DloadMakePermanentImageCommit_8(lpAddress,dwSize);
    }
    BVar3 = VirtualProtect(lpAddress,dwSize,param_1,param_2);
    if (BVar3 == 0) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)();
      return;
    }
    return;
  }
  goto LAB_100725a9;
}

// ==========================================================================
// _DloadAcquireSectionWriteAccess@0
// Address: 10072602   Size: 63 bytes
// ==========================================================================
void _DloadAcquireSectionWriteAccess_0(void)

{
  AcquireSRWLockExclusive((PSRWLOCK)&_DloadSrwLock);
  _DloadSectionLockCount = _DloadSectionLockCount + 1;
  if (_DloadSectionLockCount == 1) {
    _DloadProtectSection_8(4,&_DloadSectionOldProtection);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)&_DloadSrwLock);
  return;
}

// ==========================================================================
// _DloadReleaseSectionWriteAccess@0
// Address: 10072647   Size: 64 bytes
// ==========================================================================
void _DloadReleaseSectionWriteAccess_0(void)

{
  DWORD local_8;
  
  AcquireSRWLockExclusive((PSRWLOCK)&_DloadSrwLock);
  _DloadSectionLockCount = _DloadSectionLockCount + -1;
  if (_DloadSectionLockCount == 0) {
    _DloadProtectSection_8(_DloadSectionOldProtection,&local_8);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)&_DloadSrwLock);
  return;
}

// ==========================================================================
// ___delayLoadHelper2@8
// Address: 1007268d   Size: 598 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1007279b) */
/* WARNING: Removing unreachable block (ram,0x10072896) */

FARPROC ___delayLoadHelper2_8(uint *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  FARPROC pFVar3;
  HMODULE hLibModule;
  HMODULE pHVar4;
  HANDLE hHeap;
  undefined4 *puVar5;
  DWORD dwFlags;
  SIZE_T dwBytes;
  int local_38;
  uint *local_34;
  int *local_30;
  LPCSTR local_2c;
  uint local_28;
  char *local_24;
  HMODULE local_20;
  FARPROC local_1c;
  DWORD local_18;
  int *local_14;
  int local_10;
  uint local_c;
  int *local_8;
  
  _DloadAcquireSectionWriteAccess_0();
  local_38 = 0x24;
  local_34 = param_1;
  local_2c = (LPCSTR)(param_1[1] + 0x10000000);
  local_8 = (int *)(param_1[2] + 0x10000000);
  local_14 = (int *)(param_1[5] + 0x10000000);
  local_c = param_1[7];
  local_30 = param_2;
  local_28 = 0;
  local_24 = (char *)0x0;
  local_20 = (HMODULE)0x0;
  local_1c = (FARPROC)0x0;
  local_18 = 0;
  if ((*param_1 & 1) == 0) {
    local_8 = &local_38;
    _DloadReleaseSectionWriteAccess_0();
                    /* WARNING: Subroutine does not return */
    RaiseException(0xc06d0057,0,1,(ULONG_PTR *)&local_8);
  }
  hLibModule = (HMODULE)*local_8;
  local_10 = (int)((int)param_2 - (param_1[3] + 0x10000000)) >> 2;
  uVar1 = *(uint *)(param_1[4] + 0x10000000 + local_10 * 4);
  local_28 = ~(uVar1 >> 0x1f) & 1;
  local_24 = IMAGE_DOS_HEADER_10000000.e_magic + uVar1 + 2;
  if (local_28 == 0) {
    local_24 = (char *)(uVar1 & 0xffff);
  }
  pFVar3 = (FARPROC)_PhotoBase_DelayLoadHook_8(0,(int)&local_38);
  if (pFVar3 == (FARPROC)0x0) {
    if (hLibModule == (HMODULE)0x0) {
      hLibModule = (HMODULE)_PhotoBase_DelayLoadHook_8(1,(int)&local_38);
      if ((hLibModule == (HMODULE)0x0) &&
         (hLibModule = LoadLibraryExA(local_2c,(HANDLE)0x0,0), hLibModule == (HMODULE)0x0)) {
        local_18 = GetLastError();
        local_8 = &local_38;
        _DloadReleaseSectionWriteAccess_0();
                    /* WARNING: Subroutine does not return */
        RaiseException(0xc06d007e,0,1,(ULONG_PTR *)&local_8);
      }
      pHVar4 = (HMODULE)0x0;
      LOCK();
      if ((HMODULE)*local_8 == (HMODULE)0x0) {
        *local_8 = (int)hLibModule;
      }
      else {
        pHVar4 = (HMODULE)*local_8;
      }
      UNLOCK();
      if (pHVar4 == (HMODULE)0x0) {
        if ((hLibModule != (HMODULE)0xffffffff) && (param_1[6] != 0)) {
          dwBytes = 8;
          dwFlags = 8;
          hHeap = GetProcessHeap();
          puVar5 = HeapAlloc(hHeap,dwFlags,dwBytes);
          if (puVar5 != (undefined4 *)0x0) {
            puVar5[1] = param_1;
            *puVar5 = ___puiHead;
            ___puiHead = puVar5;
          }
        }
      }
      else {
        if (hLibModule != (HMODULE)0xffffffff) {
          FreeLibrary(hLibModule);
        }
        if (hLibModule != pHVar4) {
          hLibModule = pHVar4;
        }
      }
    }
    local_20 = hLibModule;
    pFVar3 = (FARPROC)_PhotoBase_DelayLoadHook_8(2,(int)&local_38);
    if (((pFVar3 == (FARPROC)0x0) &&
        ((((param_1[5] == 0 || (param_1[7] == 0)) ||
          (iVar2 = hLibModule[0xf].unused, *(int *)((int)&hLibModule->unused + iVar2) != 0x4550)) ||
         (((*(uint *)((int)&hLibModule[2].unused + iVar2) != local_c ||
           (hLibModule != *(HMODULE *)((int)&hLibModule[0xd].unused + iVar2))) ||
          (pFVar3 = (FARPROC)local_14[local_10], pFVar3 == (FARPROC)0x0)))))) &&
       (pFVar3 = GetProcAddress(hLibModule,local_24), pFVar3 == (FARPROC)0x0)) {
      local_18 = GetLastError();
      local_14 = &local_38;
      _DloadReleaseSectionWriteAccess_0();
                    /* WARNING: Subroutine does not return */
      RaiseException(0xc06d007f,0,1,(ULONG_PTR *)&local_14);
    }
    *param_2 = (int)pFVar3;
  }
  local_18 = 0;
  local_20 = hLibModule;
  local_1c = pFVar3;
  _PhotoBase_DelayLoadHook_8(5,(int)&local_38);
  _DloadReleaseSectionWriteAccess_0();
  return pFVar3;
}

// ==========================================================================
// __AllocStdCallThunk_cmn
// Address: 10072900   Size: 170 bytes
// Mangled: ?__AllocStdCallThunk_cmn@@YGPAXXZ
// ==========================================================================
/* void * __stdcall __AllocStdCallThunk_cmn(void) */

void * __AllocStdCallThunk_cmn(void)

{
  int iVar1;
  HANDLE hHeap;
  LPVOID pvVar2;
  PSINGLE_LIST_ENTRY p_Var3;
  PSINGLE_LIST_ENTRY p_Var4;
  DWORD dwFlags;
  SIZE_T dwBytes;
  
  if ((__AtlThunkPool != (_SLIST_HEADER *)0x0) || (iVar1 = __InitializeThunkPool(), iVar1 != 0)) {
    if (__AtlThunkPool == (_SLIST_HEADER *)0x1) {
      dwBytes = 0xd;
      dwFlags = 8;
      hHeap = GetProcessHeap();
      pvVar2 = HeapAlloc(hHeap,dwFlags,dwBytes);
      return pvVar2;
    }
    p_Var3 = InterlockedPopEntrySList(__AtlThunkPool);
    if (p_Var3 != (PSINGLE_LIST_ENTRY)0x0) {
      p_Var3->Next = (_SINGLE_LIST_ENTRY *)0x0;
      p_Var3[1].Next = (_SINGLE_LIST_ENTRY *)0x0;
      p_Var3[2].Next = (_SINGLE_LIST_ENTRY *)0x0;
      *(undefined1 *)&p_Var3[3].Next = 0;
      return p_Var3;
    }
    p_Var3 = VirtualAlloc((LPVOID)0x0,0x1000,0x1000,0x40);
    if (p_Var3 != (PSINGLE_LIST_ENTRY)0x0) {
      p_Var4 = InterlockedPopEntrySList(__AtlThunkPool);
      if (p_Var4 != (PSINGLE_LIST_ENTRY)0x0) {
        VirtualFree(p_Var3,0,0x8000);
        return p_Var4;
      }
      p_Var4 = p_Var3 + 0x3fc;
      do {
        InterlockedPushEntrySList(__AtlThunkPool,p_Var3);
        p_Var3 = p_Var3 + 4;
      } while (p_Var3 < p_Var4);
      return p_Var3;
    }
  }
  return (void *)0x0;
}

// ==========================================================================
// __FreeStdCallThunk_cmn
// Address: 100729b0   Size: 39 bytes
// Mangled: ?__FreeStdCallThunk_cmn@@YGXPAX@Z
// ==========================================================================
/* void __stdcall __FreeStdCallThunk_cmn(void *) */

void __FreeStdCallThunk_cmn(void *param_1)

{
  HANDLE hHeap;
  PSINGLE_LIST_ENTRY in_ECX;
  DWORD dwFlags;
  
  if (in_ECX != (PSINGLE_LIST_ENTRY)0x0) {
    if (__AtlThunkPool == (_SLIST_HEADER *)0x1) {
      dwFlags = 0;
      hHeap = GetProcessHeap();
      HeapFree(hHeap,dwFlags,in_ECX);
      return;
    }
    InterlockedPushEntrySList(__AtlThunkPool,in_ECX);
  }
  return;
}

// ==========================================================================
// __InitializeThunkPool
// Address: 100729dd   Size: 99 bytes
// ==========================================================================
undefined4 __InitializeThunkPool(void)

{
  BOOL BVar1;
  HANDLE pvVar2;
  LPVOID lpMem;
  int iVar3;
  _SLIST_HEADER *p_Var4;
  int *piVar5;
  DWORD DVar6;
  SIZE_T dwBytes;
  
  BVar1 = IsProcessorFeaturePresent(0xc);
  if (BVar1 == 0) {
    __AtlThunkPool = (_SLIST_HEADER *)0x1;
    return 1;
  }
  piVar5 = (int *)((int)ProcessEnvironmentBlock + 0x34);
  p_Var4 = (_SLIST_HEADER *)*piVar5;
  if (p_Var4 == (_SLIST_HEADER *)0x0) {
    dwBytes = 8;
    DVar6 = 8;
    pvVar2 = GetProcessHeap();
    lpMem = HeapAlloc(pvVar2,DVar6,dwBytes);
    iVar3 = 0;
    if (lpMem == (LPVOID)0x0) {
      return 0;
    }
    LOCK();
    if (*piVar5 == 0) {
      *piVar5 = (int)lpMem;
    }
    else {
      iVar3 = *piVar5;
    }
    UNLOCK();
    if (iVar3 != 0) {
      DVar6 = 0;
      pvVar2 = GetProcessHeap();
      HeapFree(pvVar2,DVar6,lpMem);
    }
    p_Var4 = (_SLIST_HEADER *)*piVar5;
  }
  __AtlThunkPool = p_Var4;
  return 1;
}

// ==========================================================================
// GetProcAddressSingle
// Address: 10072a46   Size: 39 bytes
// ==========================================================================
bool __fastcall GetProcAddressSingle(HMODULE param_1,LPCSTR param_2,undefined4 *param_3)

{
  FARPROC Ptr;
  PVOID pvVar1;
  
  Ptr = GetProcAddress(param_1,param_2);
  if (Ptr != (FARPROC)0x0) {
    pvVar1 = EncodePointer(Ptr);
    *param_3 = pvVar1;
  }
  return Ptr != (FARPROC)0x0;
}

// ==========================================================================
// _AtlThunk_DataToCode@4
// Address: 10072a73   Size: 67 bytes
// ==========================================================================
int _AtlThunk_DataToCode_4(int *param_1)

{
  code *pcVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar2 = param_1[1], iVar2 == 0)) {
    iVar2 = 0;
  }
  else if (*param_1 == 0) {
    pcVar1 = GetProcAddressAll<long_(__stdcall*(__stdcall*)(AtlThunkData_t_*))(HWND___*,unsigned_int,unsigned_int,long)>
                       ();
    iVar2 = 0;
    if (pcVar1 != (code *)0x0) {
      iVar2 = param_1[1];
      __empty_global_delete();
      iVar2 = (*pcVar1)(iVar2);
    }
  }
  return iVar2;
}

// ==========================================================================
// _AtlThunk_AllocateData@0
// Address: 10072abc   Size: 97 bytes
// ==========================================================================
uint * _AtlThunk_AllocateData_0(void)

{
  HANDLE pvVar1;
  uint *lpMem;
  code *pcVar2;
  void *dwFlags;
  DWORD dwFlags_00;
  SIZE_T dwBytes;
  
  dwBytes = 8;
  dwFlags_00 = 8;
  pvVar1 = GetProcessHeap();
  lpMem = HeapAlloc(pvVar1,dwFlags_00,dwBytes);
  if (lpMem != (uint *)0x0) {
    pcVar2 = GetProcAddressAll<AtlThunkData_t_*_(__stdcall*)(void)>();
    *lpMem = (uint)(pcVar2 == (code *)0x0);
    if (pcVar2 == (code *)0x0) {
      dwFlags = __AllocStdCallThunk_cmn();
    }
    else {
      __empty_global_delete();
      dwFlags = (void *)(*pcVar2)();
    }
    lpMem[1] = (uint)dwFlags;
    if (dwFlags != (void *)0x0) {
      return lpMem;
    }
    pvVar1 = GetProcessHeap();
    HeapFree(pvVar1,(DWORD)dwFlags,lpMem);
  }
  return (uint *)0x0;
}

// ==========================================================================
// _AtlThunk_InitData@12
// Address: 10072b23   Size: 107 bytes
// ==========================================================================
void _AtlThunk_InitData_12(int *param_1,int param_2,undefined4 param_3)

{
  HANDLE hProcess;
  code *pcVar1;
  int iVar2;
  undefined4 *lpBaseAddress;
  SIZE_T dwSize;
  
  if ((param_1 != (int *)0x0) &&
     (lpBaseAddress = (undefined4 *)param_1[1], lpBaseAddress != (undefined4 *)0x0)) {
    if (*param_1 == 0) {
      pcVar1 = GetProcAddressAll<void_(__stdcall*)(AtlThunkData_t_*,void_*,unsigned_int)>();
      if (pcVar1 != (code *)0x0) {
        iVar2 = param_1[1];
        __empty_global_delete();
        (*pcVar1)(iVar2,param_2,param_3);
      }
    }
    else {
      lpBaseAddress[1] = param_3;
      *lpBaseAddress = 0x42444c7;
      dwSize = 0xd;
      *(undefined1 *)(lpBaseAddress + 2) = 0xe9;
      *(int *)((int)lpBaseAddress + 9) = (param_2 - (int)lpBaseAddress) + -0xd;
      hProcess = GetCurrentProcess();
      FlushInstructionCache(hProcess,lpBaseAddress,dwSize);
    }
  }
  return;
}

// ==========================================================================
// _AtlThunk_FreeData@4
// Address: 10072b94   Size: 79 bytes
// ==========================================================================
void _AtlThunk_FreeData_4(int *param_1)

{
  code *pcVar1;
  HANDLE hHeap;
  void *unaff_ESI;
  int iVar2;
  DWORD dwFlags;
  
  if (param_1 != (int *)0x0) {
    if (param_1[1] != 0) {
      if (*param_1 == 0) {
        pcVar1 = GetProcAddressAll<void_(__stdcall*)(AtlThunkData_t_*)>();
        if (pcVar1 != (code *)0x0) {
          iVar2 = param_1[1];
          __empty_global_delete();
          (*pcVar1)(iVar2);
        }
      }
      else {
        __FreeStdCallThunk_cmn(unaff_ESI);
      }
    }
    dwFlags = 0;
    hHeap = GetProcessHeap();
    HeapFree(hHeap,dwFlags,param_1);
  }
  return;
}

// ==========================================================================
// GetProcAddressAll<long_(__stdcall*(__stdcall*)(AtlThunkData_t_*))(HWND___*,unsigned_int,unsigned_int,long)>
// Address: 10072be9   Size: 172 bytes
// ==========================================================================
PVOID GetProcAddressAll<long_(__stdcall*(__stdcall*)(AtlThunkData_t_*))(HWND___*,unsigned_int,unsigned_int,long)>
                (void)

{
  bool bVar1;
  PVOID pvVar2;
  HMODULE pHVar3;
  
  if (DAT_10090574 != '\0') {
    pvVar2 = DecodePointer(DAT_10090ad0);
    return pvVar2;
  }
  pHVar3 = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
  if ((((pHVar3 != (HMODULE)0x0) &&
       (bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_AllocateData",&DAT_10090ad8), bVar1)) &&
      (bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_InitData",&DAT_10090ad4), bVar1)) &&
     ((bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_DataToCode",&DAT_10090ad0), bVar1 &&
      (bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_FreeData",&DAT_10090acc), bVar1)))) {
    LOCK();
    UNLOCK();
    DAT_10090574 = 1;
    pvVar2 = DecodePointer(DAT_10090ad0);
    return pvVar2;
  }
  return (PVOID)0x0;
}

// ==========================================================================
// GetProcAddressAll<AtlThunkData_t_*_(__stdcall*)(void)>
// Address: 10072c9b   Size: 172 bytes
// ==========================================================================
PVOID GetProcAddressAll<AtlThunkData_t_*_(__stdcall*)(void)>(void)

{
  bool bVar1;
  PVOID pvVar2;
  HMODULE pHVar3;
  
  if (DAT_10090574 != '\0') {
    pvVar2 = DecodePointer(DAT_10090ad8);
    return pvVar2;
  }
  pHVar3 = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
  if ((((pHVar3 != (HMODULE)0x0) &&
       (bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_AllocateData",&DAT_10090ad8), bVar1)) &&
      (bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_InitData",&DAT_10090ad4), bVar1)) &&
     ((bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_DataToCode",&DAT_10090ad0), bVar1 &&
      (bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_FreeData",&DAT_10090acc), bVar1)))) {
    LOCK();
    UNLOCK();
    DAT_10090574 = 1;
    pvVar2 = DecodePointer(DAT_10090ad8);
    return pvVar2;
  }
  return (PVOID)0x0;
}

// ==========================================================================
// GetProcAddressAll<void_(__stdcall*)(AtlThunkData_t_*,void_*,unsigned_int)>
// Address: 10072d4d   Size: 172 bytes
// ==========================================================================
PVOID GetProcAddressAll<void_(__stdcall*)(AtlThunkData_t_*,void_*,unsigned_int)>(void)

{
  bool bVar1;
  PVOID pvVar2;
  HMODULE pHVar3;
  
  if (DAT_10090574 != '\0') {
    pvVar2 = DecodePointer(DAT_10090ad4);
    return pvVar2;
  }
  pHVar3 = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
  if ((((pHVar3 != (HMODULE)0x0) &&
       (bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_AllocateData",&DAT_10090ad8), bVar1)) &&
      (bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_InitData",&DAT_10090ad4), bVar1)) &&
     ((bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_DataToCode",&DAT_10090ad0), bVar1 &&
      (bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_FreeData",&DAT_10090acc), bVar1)))) {
    LOCK();
    UNLOCK();
    DAT_10090574 = 1;
    pvVar2 = DecodePointer(DAT_10090ad4);
    return pvVar2;
  }
  return (PVOID)0x0;
}

// ==========================================================================
// GetProcAddressAll<void_(__stdcall*)(AtlThunkData_t_*)>
// Address: 10072dff   Size: 172 bytes
// ==========================================================================
PVOID GetProcAddressAll<void_(__stdcall*)(AtlThunkData_t_*)>(void)

{
  bool bVar1;
  PVOID pvVar2;
  HMODULE pHVar3;
  
  if (DAT_10090574 != '\0') {
    pvVar2 = DecodePointer(DAT_10090acc);
    return pvVar2;
  }
  pHVar3 = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
  if ((((pHVar3 != (HMODULE)0x0) &&
       (bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_AllocateData",&DAT_10090ad8), bVar1)) &&
      (bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_InitData",&DAT_10090ad4), bVar1)) &&
     ((bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_DataToCode",&DAT_10090ad0), bVar1 &&
      (bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_FreeData",&DAT_10090acc), bVar1)))) {
    LOCK();
    UNLOCK();
    DAT_10090574 = 1;
    pvVar2 = DecodePointer(DAT_10090acc);
    return pvVar2;
  }
  return (PVOID)0x0;
}

// ==========================================================================
// Catch@10073427
// Address: 10073427   Size: 34 bytes
// ==========================================================================
undefined * Catch_10073427(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    DeleteObject(*(HGDIOBJ *)(unaff_EBP + -0x14));
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
  }
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x2c));
  return &DAT_10073449;
}

// ==========================================================================
// FUN_1007344c
// Address: 1007344c   Size: 77 bytes
// ==========================================================================
void FUN_1007344c(void)

{
  HRGN hrgn;
  undefined4 *puVar1;
  int iVar2;
  int *unaff_EBX;
  int unaff_EBP;
  
  hrgn = *(HRGN *)(unaff_EBP + -0x14);
  if (hrgn != (HRGN)0x0) {
    iVar2 = OffsetRgn(hrgn,-*unaff_EBX,-**(int **)(unaff_EBP + -0x18));
    if (iVar2 != 0) {
      puVar1 = (undefined4 *)**(int **)(unaff_EBP + -0x20);
      iVar2 = GdipSetClipHrgn(*puVar1,hrgn,0);
      if (iVar2 != 0) {
        puVar1[1] = iVar2;
      }
    }
  }
  DeleteObject(hrgn);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@100736bf
// Address: 100736bf   Size: 37 bytes
// ==========================================================================
undefined * Catch_100736bf(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = 1;
  if (*(int *)(unaff_EBP + -0x20) == -0x7ff8fff2) {
    uVar1 = 3;
  }
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + 0x18) = uVar1;
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_100736e4;
}

// ==========================================================================
// Catch_All@10073a67
// Address: 10073a67   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_10073a67(void)

{
  return 0x10073a53;
}

// ==========================================================================
// Catch@10073b6e
// Address: 10073b6e   Size: 15 bytes
// ==========================================================================
undefined * Catch_10073b6e(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return &DAT_10073b7d;
}

// ==========================================================================
// FUN_10073b98
// Address: 10073b98   Size: 16 bytes
// ==========================================================================
void FUN_10073b98(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1007487c
// Address: 1007487c   Size: 27 bytes
// ==========================================================================
undefined * Catch_1007487c(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  **(undefined4 **)(unaff_EBP + 8) = 0;
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10074897;
}

// ==========================================================================
// Catch@10074c39
// Address: 10074c39   Size: 27 bytes
// ==========================================================================
undefined * Catch_10074c39(void)

{
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + 8) = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10074c54;
}

// ==========================================================================
// FUN_10074c57
// Address: 10074c57   Size: 22 bytes
// ==========================================================================
void FUN_10074c57(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@1007508c
// Address: 1007508c   Size: 27 bytes
// ==========================================================================
void Catch_1007508c(void)

{
  long lVar1;
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 8;
  DeleteFileW(*(LPCWSTR *)(unaff_EBP + -0x3c));
  lVar1 = Base::Exception::operator_long((Exception *)(unaff_EBP + -0x48));
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar1);
}

// ==========================================================================
// ResultFromWin32Bool
// Address: 100759fe   Size: 41 bytes
// Mangled: ?ResultFromWin32Bool@@YGJH@Z
// ==========================================================================
/* long __stdcall ResultFromWin32Bool(int) */

long ResultFromWin32Bool(int param_1)

{
  DWORD DVar1;
  int in_ECX;
  uint uVar2;
  
  if (in_ECX == 0) {
    DVar1 = GetLastError();
    uVar2 = DVar1 & 0xffff | 0x80070000;
    if ((int)DVar1 < 1) {
      uVar2 = DVar1;
    }
    if (-1 < (int)uVar2) {
      uVar2 = 0x80004005;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// ==========================================================================
// Catch@1007613f
// Address: 1007613f   Size: 21 bytes
// ==========================================================================
undefined * Catch_1007613f(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_EBP + -0x44);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x48));
  return &DAT_10076154;
}

// ==========================================================================
// FUN_10076157
// Address: 10076157   Size: 30 bytes
// ==========================================================================
void FUN_10076157(void)

{
  uint unaff_EBP;
  undefined4 uStack0000000c;
  
  ExceptionList = *(void **)(unaff_EBP - 0xc);
  uStack0000000c = 0x10076171;
  __security_check_cookie(*(uint *)(unaff_EBP - 0x14) ^ unaff_EBP);
  return;
}

// ==========================================================================
// Catch@10076581
// Address: 10076581   Size: 21 bytes
// ==========================================================================
undefined * Catch_10076581(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return &DAT_10076596;
}

// ==========================================================================
// Catch@100773b3
// Address: 100773b3   Size: 23 bytes
// ==========================================================================
void Catch_100773b3(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 2;
  PropVariantClear((PROPVARIANT *)(unaff_EBP + -0x20));
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((void *)0x0,(ThrowInfo *)0x0);
}

// ==========================================================================
// Catch@1007758b
// Address: 1007758b   Size: 33 bytes
// ==========================================================================
void Catch_1007758b(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 6;
  PropVariantClear((PROPVARIANT *)(unaff_EBP + -0x44));
  PropVariantClear((PROPVARIANT *)(unaff_EBP + -0x54));
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((void *)0x0,(ThrowInfo *)0x0);
}

// ==========================================================================
// Catch@10077b81
// Address: 10077b81   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10077b81(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return 0x10077b73;
}

// ==========================================================================
// Catch@10077c04
// Address: 10077c04   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10077c04(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return 0x10077bf4;
}

// ==========================================================================
// Catch@10077c8e
// Address: 10077c8e   Size: 15 bytes
// ==========================================================================
undefined4 Catch_10077c8e(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return 0x10077c80;
}

// ==========================================================================
// StringCchPrintfA
// Address: 10077d79   Size: 94 bytes
// Mangled: ?StringCchPrintfA@@YAJPADIPBDZZ
// ==========================================================================
/* long __cdecl StringCchPrintfA(char *,unsigned int,char const *,...) */

long __cdecl StringCchPrintfA(char *param_1,uint param_2,char *param_3,...)

{
  uint _Count;
  uint uVar1;
  long lVar2;
  char cStack00000010;
  
  if ((param_2 == 0) || (0x7fffffff < param_2)) {
    lVar2 = -0x7ff8ffa9;
    if (param_2 != 0) {
      *param_1 = '\0';
    }
  }
  else {
    _Count = param_2 - 1;
    lVar2 = 0;
    uVar1 = __vsnprintf(param_1,_Count,param_3,&cStack00000010);
    if (((int)uVar1 < 0) || (_Count < uVar1)) {
      param_1[_Count] = '\0';
      lVar2 = -0x7ff8ff86;
    }
    else if (uVar1 == _Count) {
      param_1[_Count] = '\0';
    }
  }
  return lVar2;
}

// ==========================================================================
// Catch@100786e9
// Address: 100786e9   Size: 14 bytes
// ==========================================================================
void Catch_100786e9(IPropertyBag2 *param_1)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 0xc;
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffae);
}

// ==========================================================================
// GetThemeArgb
// Address: 10078d27   Size: 84 bytes
// Mangled: ?GetThemeArgb@@YGJPAXHPAK@Z
// ==========================================================================
/* long __stdcall GetThemeArgb(void *,int,unsigned long *) */

long GetThemeArgb(void *param_1,int param_2,ulong *param_3)

{
  HRESULT HVar1;
  HTHEME in_ECX;
  COLORREF local_8;
  
  local_8 = 0;
  HVar1 = GetThemeColor(in_ECX,0,0,0xeed,&local_8);
  if (-1 < HVar1) {
    *(COLORREF *)param_1 =
         ((local_8 & 0xff | 0xffffff00) << 8 | (local_8 & 0xffff) >> 8) << 8 |
         local_8 >> 0x10 & 0xff;
  }
  return HVar1;
}

// ==========================================================================
// GetBackgroundColor
// Address: 10078d81   Size: 74 bytes
// Mangled: ?GetBackgroundColor@@YGKPAUHWND__@@@Z
// ==========================================================================
/* unsigned long __stdcall GetBackgroundColor(struct HWND__ *) */

ulong GetBackgroundColor(HWND__ *param_1)

{
  HTHEME hTheme;
  long lVar1;
  ulong uVar2;
  HWND in_ECX;
  int unaff_ESI;
  ulong *unaff_EDI;
  undefined1 uStack_5;
  
  hTheme = OpenThemeData(in_ECX,L"MediaStyle");
  if (hTheme != (HTHEME)0x0) {
    lVar1 = GetThemeArgb((void *)((int)register0x00000010 + -8),unaff_ESI,unaff_EDI);
    CloseThemeData(hTheme);
    if (-1 < lVar1) {
      return 0;
    }
  }
  uVar2 = GdipUtil::GetSysGdiplusColor((int)unaff_EDI,'\0');
  return uVar2;
}

// ==========================================================================
// GetTextColor
// Address: 10078dd1   Size: 115 bytes
// Mangled: ?GetTextColor@@YGKPAUHWND__@@HH@Z
// ==========================================================================
/* unsigned long __stdcall GetTextColor(struct HWND__ *,int,int) */

ulong GetTextColor(HWND__ *param_1,int param_2,int param_3)

{
  HTHEME hTheme;
  HRESULT HVar1;
  HWND in_ECX;
  int in_EDX;
  COLORREF local_8;
  
  local_8 = 0;
  hTheme = OpenThemeData(in_ECX,L"TEXTSTYLE");
  if (hTheme != (HTHEME)0x0) {
    HVar1 = GetThemeColor(hTheme,in_EDX,0,0xedb,&local_8);
    CloseThemeData(hTheme);
    if (-1 < HVar1) goto LAB_10078e20;
  }
  local_8 = GetSysColor(8);
LAB_10078e20:
  return ((local_8 & 0xff | 0xffffff00) << 8 | (local_8 & 0xffff) >> 8) << 8 |
         local_8 >> 0x10 & 0xff;
}

// ==========================================================================
// Catch_All@10078f5d
// Address: 10078f5d   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10078f5d(void)

{
  return &DAT_10078f63;
}

// ==========================================================================
// FUN_10078f6b
// Address: 10078f6b   Size: 56 bytes
// ==========================================================================
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_10078f6b(void)

{
  int iVar1;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  if (unaff_EDI == (undefined4 *)0x0) {
    SetLastError(0xe);
    unaff_EDI = unaff_ESI;
  }
  else {
    iVar1 = DragDropPrivate::MultiMultiByteToWideChar
                      (*(LPCSTR *)(unaff_EBP + -0x1c),unaff_EDI,unaff_EBX);
    if (0 < iVar1) {
      BasePrivate::Delete(unaff_ESI);
      return;
    }
  }
  BasePrivate::Delete(unaff_EDI);
  return;
}

// ==========================================================================
// Catch@100791ce
// Address: 100791ce   Size: 50 bytes
// ==========================================================================
undefined4 __fastcall Catch_100791ce(int param_1)

{
  int extraout_ECX;
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 9;
  ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::SetCount
            ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)0x0,0,param_1);
  *(undefined1 *)(unaff_EBP + -4) = 10;
  ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::SetCount
            (*(CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> **)(unaff_EBP + -0x23c),0,
             extraout_ECX);
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24c));
  return 0x1007920b;
}

// ==========================================================================
// Catch@100797b4
// Address: 100797b4   Size: 14 bytes
// ==========================================================================
undefined4 Catch_100797b4(void)

{
  int unaff_EBP;
  
  UIBase::FadeAnimateContext::Free(*(FadeAnimateContext **)(unaff_EBP + -0x18));
  return 0x100797c2;
}

// ==========================================================================
// Catch_All@10079b86
// Address: 10079b86   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_10079b86(void)

{
  return 0x10079b8c;
}

// ==========================================================================
// initialize_legacy_wide_specifiers
// Address: 10079fe0   Size: 31 bytes
// ==========================================================================
undefined4 initialize_legacy_wide_specifiers(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = ___local_stdio_printf_options();
  *(uint *)p_Var1 = (uint)*p_Var1 | 4;
  *(undefined4 *)((int)p_Var1 + 4) = *(undefined4 *)((int)p_Var1 + 4);
  p_Var1 = ___local_stdio_scanf_options();
  *(uint *)p_Var1 = (uint)*p_Var1 | 2;
  *(undefined4 *)((int)p_Var1 + 4) = *(undefined4 *)((int)p_Var1 + 4);
  return 0;
}

// ==========================================================================
// ___local_stdio_printf_options
// Address: 1007a005   Size: 6 bytes
// ==========================================================================
__uint64 * ___local_stdio_printf_options(void)

{
  return &`__local_stdio_printf_options'::__l2::_OptionsStorage;
}

// ==========================================================================
// ___local_stdio_scanf_options
// Address: 1007a011   Size: 6 bytes
// ==========================================================================
__uint64 * ___local_stdio_scanf_options(void)

{
  return &`__local_stdio_scanf_options'::__l2::_OptionsStorage;
}

// ==========================================================================
// initialize_msvcrt_compatibility
// Address: 1007a020   Size: 31 bytes
// ==========================================================================
undefined4 initialize_msvcrt_compatibility(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = ___local_stdio_printf_options();
  *(uint *)p_Var1 = (uint)*p_Var1 | 0x18;
  *(undefined4 *)((int)p_Var1 + 4) = *(undefined4 *)((int)p_Var1 + 4);
  p_Var1 = ___local_stdio_scanf_options();
  *(uint *)p_Var1 = (uint)*p_Var1 | 4;
  *(undefined4 *)((int)p_Var1 + 4) = *(undefined4 *)((int)p_Var1 + 4);
  return 0;
}

// ==========================================================================
// dllmain_crt_dispatch
// Address: 1007a050   Size: 85 bytes
// ==========================================================================
uint dllmain_crt_dispatch(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined3 extraout_var;
  
  if (param_2 == 0) {
    bVar2 = dllmain_crt_process_detach((uint)(param_3 != 0));
    uVar3 = CONCAT31(extraout_var,bVar2);
  }
  else if (param_2 == 1) {
    uVar3 = dllmain_crt_process_attach(param_1,param_3);
  }
  else {
    if (param_2 == 2) {
      bVar1 = ___scrt_dllmain_crt_thread_attach();
    }
    else {
      if (param_2 != 3) {
        return 1;
      }
      bVar1 = ___scrt_dllmain_crt_thread_detach();
    }
    uVar3 = (uint)bVar1;
  }
  return uVar3;
}

// ==========================================================================
// dllmain_crt_process_attach
// Address: 1007a0ab   Size: 249 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

undefined4 __cdecl dllmain_crt_process_attach(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  void *local_14;
  
  iVar4 = ___scrt_initialize_crt(0);
  if ((char)iVar4 != '\0') {
    ___scrt_acquire_startup_lock();
    bVar2 = true;
    if (___scrt_current_native_startup_state != 0) {
                    /* WARNING: Subroutine does not return */
      ___scrt_fastfail();
    }
    ___scrt_current_native_startup_state = 1;
    bVar3 = ___scrt_dllmain_before_initialize_c();
    if (bVar3) {
      __RTC_Initialize();
      __scrt_initialize_type_info();
      ___scrt_initialize_default_local_stdio_options();
      iVar4 = __initterm_e(&___xi_a,&___xi_z);
      if ((iVar4 == 0) && (uVar5 = ___scrt_dllmain_after_initialize_c(), (char)uVar5 != '\0')) {
        __initterm(&___xc_a,&___xc_z);
        ___scrt_current_native_startup_state = 2;
        bVar2 = false;
      }
    }
    FUN_1007a18e();
    if (!bVar2) {
      piVar6 = (int *)___scrt_get_dyn_tls_init_callback();
      if ((*piVar6 != 0) &&
         (uVar5 = ___scrt_is_nonwritable_in_current_image((int)piVar6), (char)uVar5 != '\0')) {
        uVar5 = 2;
        pcVar1 = (code *)*piVar6;
        __empty_global_delete();
        (*pcVar1)(param_1,uVar5,param_2);
      }
      DAT_10090050 = DAT_10090050 + 1;
      ExceptionList = local_14;
      return 1;
    }
  }
  ExceptionList = local_14;
  return 0;
}

// ==========================================================================
// FUN_1007a18e
// Address: 1007a18e   Size: 10 bytes
// ==========================================================================
void FUN_1007a18e(void)

{
  int unaff_EBP;
  
  ___scrt_release_startup_lock((char)*(undefined4 *)(unaff_EBP + -0x1d));
  return;
}

// ==========================================================================
// dllmain_crt_process_detach
// Address: 1007a1b8   Size: 151 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

bool __cdecl dllmain_crt_process_detach(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  void *local_14;
  
  if (DAT_10090050 < 1) {
    bVar2 = false;
  }
  else {
    DAT_10090050 = DAT_10090050 + -1;
    ___scrt_acquire_startup_lock();
    if (___scrt_current_native_startup_state != 2) {
                    /* WARNING: Subroutine does not return */
      ___scrt_fastfail();
    }
    ___scrt_dllmain_uninitialize_c();
    __scrt_uninitialize_type_info();
    __RTC_Terminate();
    ___scrt_current_native_startup_state = 0;
    FUN_1007a24b();
    cVar1 = ___scrt_uninitialize_crt(param_1,'\0');
    bVar2 = cVar1 != '\0';
    FUN_1007a258();
  }
  ExceptionList = local_14;
  return bVar2;
}

// ==========================================================================
// FUN_1007a24b
// Address: 1007a24b   Size: 10 bytes
// ==========================================================================
void FUN_1007a24b(void)

{
  int unaff_EBP;
  
  ___scrt_release_startup_lock((char)*(undefined4 *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// FUN_1007a258
// Address: 1007a258   Size: 6 bytes
// ==========================================================================
void FUN_1007a258(void)

{
  ___scrt_dllmain_uninitialize_critical();
  return;
}

// ==========================================================================
// dllmain_dispatch
// Address: 1007a26c   Size: 226 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

int __thiscall dllmain_dispatch(void *this,HMODULE param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  void *extraout_ECX;
  void *this_00;
  void *local_14;
  
  if ((param_2 == 0) && (DAT_10090050 < 1)) {
    ExceptionList = local_14;
    return 0;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    iVar1 = dllmain_raw(param_1,param_2,param_3);
    if (iVar1 == 0) {
      ExceptionList = local_14;
      return 0;
    }
    uVar2 = dllmain_crt_dispatch(param_1,param_2,param_3);
    this = extraout_ECX;
    if (uVar2 == 0) {
      ExceptionList = local_14;
      return 0;
    }
  }
  iVar1 = _DllMain_12(this,param_1,param_2);
  if ((param_2 == 1) && (iVar1 == 0)) {
    _DllMain_12(this_00,param_1,0);
    dllmain_crt_dispatch(param_1,0,param_3);
    dllmain_raw(param_1,0,param_3);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    uVar2 = dllmain_crt_dispatch(param_1,param_2,param_3);
    iVar1 = 0;
    if (uVar2 != 0) {
      iVar1 = dllmain_raw(param_1,param_2,param_3);
    }
  }
  ExceptionList = local_14;
  return iVar1;
}

// ==========================================================================
// dllmain_raw
// Address: 1007a378   Size: 45 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1007a38d) */

undefined4 dllmain_raw(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  return 1;
}

// ==========================================================================
// entry
// Address: 1007a3b0   Size: 37 bytes
// ==========================================================================
void __thiscall entry(void *this,HMODULE param_1,int param_2,int param_3)

{
  void *extraout_ECX;
  
  if (param_2 == 1) {
    ___security_init_cookie();
    this = extraout_ECX;
  }
  dllmain_dispatch(this,param_1,param_2,param_3);
  return;
}

// ==========================================================================
// __security_check_cookie
// Address: 1007a3e0   Size: 14 bytes
// ==========================================================================
/* __fastcall __security_check_cookie,4 */

void __fastcall __security_check_cookie(int param_1)

{
  if (param_1 != ___security_cookie) {
                    /* WARNING: Subroutine does not return */
    ___report_gsfailure();
  }
  return;
}

// ==========================================================================
// operator_delete
// Address: 1007a3f4   Size: 16 bytes
// Mangled: ??3@YAXPAXI@Z
// ==========================================================================
/* void __cdecl operator delete(void *,unsigned int) */

void __cdecl operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1);
  return;
}

// ==========================================================================
// `eh_vector_destructor_iterator'
// Address: 1007a40a   Size: 105 bytes
// Mangled: ??_M@YGXPAXIIP6EX0@Z@Z
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* void __stdcall `eh vector destructor iterator'(void *,unsigned int,unsigned int,void
   (__thiscall*)(void *)) */

void _eh_vector_destructor_iterator_
               (void *param_1,uint param_2,uint param_3,_func_void_void_ptr *param_4)

{
  void *in_stack_ffffffd0;
  void *local_14;
  
  while( true ) {
    if (param_3 == 0) break;
    __empty_global_delete();
    (*param_4)(in_stack_ffffffd0);
    param_3 = param_3 - 1;
  }
  FUN_1007a47f();
  ExceptionList = local_14;
  return;
}

// ==========================================================================
// FUN_1007a47f
// Address: 1007a47f   Size: 16 bytes
// ==========================================================================
void FUN_1007a47f(void)

{
  char in_AL;
  uint unaff_EBX;
  int unaff_EBP;
  void *unaff_ESI;
  uint unaff_EDI;
  
  if (in_AL == '\0') {
    __ArrayUnwind(unaff_ESI,unaff_EBX,unaff_EDI,*(_func_void_void_ptr **)(unaff_EBP + 0x14));
  }
  return;
}

// ==========================================================================
// __ArrayUnwind
// Address: 1007a495   Size: 76 bytes
// Mangled: ?__ArrayUnwind@@YGXPAXIIP6EX0@Z@Z
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* void __stdcall __ArrayUnwind(void *,unsigned int,unsigned int,void (__thiscall*)(void *)) */

void __ArrayUnwind(void *param_1,uint param_2,uint param_3,_func_void_void_ptr *param_4)

{
  uint uVar1;
  void *in_stack_ffffffc4;
  void *local_14;
  
  uVar1 = 0;
  while( true ) {
    if (uVar1 == param_3) break;
    __empty_global_delete();
    (*param_4)(in_stack_ffffffc4);
    uVar1 = uVar1 + 1;
  }
  ExceptionList = local_14;
  return;
}

// ==========================================================================
// __except_handler4
// Address: 1007a530   Size: 49 bytes
// ==========================================================================
void __cdecl
__except_handler4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = __filter_x86_sse2_floating_point_exception(*param_1);
  *param_1 = iVar1;
  __except_handler4_common
            (&___security_cookie,__security_check_cookie,param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// ___raise_securityfailure
// Address: 1007a567   Size: 40 bytes
// ==========================================================================
void __cdecl ___raise_securityfailure(_EXCEPTION_POINTERS *param_1)

{
  HANDLE hProcess;
  UINT uExitCode;
  
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter(param_1);
  uExitCode = 0xc0000409;
  hProcess = GetCurrentProcess();
                    /* WARNING: Subroutine does not return */
  TerminateProcess(hProcess,uExitCode);
}

// ==========================================================================
// ___report_gsfailure
// Address: 1007a597   Size: 252 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl ___report_gsfailure(void)

{
  code *pcVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  uint extraout_EDX;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined2 in_FS;
  undefined2 in_GS;
  byte bVar4;
  byte bVar5;
  byte in_AF;
  byte bVar6;
  byte bVar7;
  byte in_TF;
  byte in_IF;
  byte bVar8;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  longlong lVar9;
  undefined4 unaff_retaddr;
  undefined1 uStack00000004;
  
  uVar2 = IsProcessorFeaturePresent(0x17);
  bVar4 = 0;
  bVar8 = 0;
  bVar7 = (int)uVar2 < 0;
  bVar6 = uVar2 == 0;
  bVar5 = (POPCOUNT(uVar2 & 0xff) & 1U) == 0;
  lVar9 = (ulonglong)extraout_EDX << 0x20;
  uVar3 = extraout_ECX;
  if (!(bool)bVar6) {
    pcVar1 = (code *)swi(0x29);
    lVar9 = (*pcVar1)();
    uVar3 = extraout_ECX_00;
  }
  _DAT_10090150 = (undefined4)((ulonglong)lVar9 >> 0x20);
  _DAT_10090158 = (undefined4)lVar9;
  _DAT_10090168 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(bVar8 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(bVar7 & 1) * 0x80 | (uint)(bVar6 & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(bVar5 & 1) * 4 | (uint)(bVar4 & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  _DAT_1009016c = &uStack00000004;
  _DAT_100900a8 = 0x10001;
  _DAT_10090058 = 0xc0000409;
  _DAT_1009005c = 1;
  _DAT_10090068 = 1;
  DAT_1009006c = 2;
  _DAT_10090064 = unaff_retaddr;
  _DAT_10090134 = in_GS;
  _DAT_10090138 = in_FS;
  _DAT_1009013c = in_ES;
  _DAT_10090140 = in_DS;
  _DAT_10090144 = unaff_EDI;
  _DAT_10090148 = unaff_ESI;
  _DAT_1009014c = unaff_EBX;
  _DAT_10090154 = uVar3;
  _DAT_1009015c = unaff_EBP;
  DAT_10090160 = unaff_retaddr;
  _DAT_10090164 = in_CS;
  _DAT_10090170 = in_SS;
  ___raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_10001000);
  return;
}

// ==========================================================================
// ___report_rangecheckfailure
// Address: 1007a699   Size: 14 bytes
// ==========================================================================
void ___report_rangecheckfailure(void)

{
  ___report_securityfailure(8);
  return;
}

// ==========================================================================
// ___report_securityfailure
// Address: 1007a6ad   Size: 209 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl ___report_securityfailure(undefined4 param_1)

{
  code *pcVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  uint extraout_EDX;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined2 in_FS;
  undefined2 in_GS;
  byte bVar4;
  byte bVar5;
  byte in_AF;
  byte bVar6;
  byte bVar7;
  byte in_TF;
  byte in_IF;
  byte bVar8;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  longlong lVar9;
  undefined4 unaff_retaddr;
  
  uVar2 = IsProcessorFeaturePresent(0x17);
  bVar4 = 0;
  bVar8 = 0;
  bVar7 = (int)uVar2 < 0;
  bVar6 = uVar2 == 0;
  bVar5 = (POPCOUNT(uVar2 & 0xff) & 1U) == 0;
  lVar9 = (ulonglong)extraout_EDX << 0x20;
  uVar3 = extraout_ECX;
  if (!(bool)bVar6) {
    pcVar1 = (code *)swi(0x29);
    lVar9 = (*pcVar1)();
    uVar3 = extraout_ECX_00;
  }
  _DAT_10090150 = (undefined4)((ulonglong)lVar9 >> 0x20);
  _DAT_10090158 = (undefined4)lVar9;
  _DAT_10090168 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(bVar8 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(bVar7 & 1) * 0x80 | (uint)(bVar6 & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(bVar5 & 1) * 4 | (uint)(bVar4 & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  _DAT_1009016c = &param_1;
  _DAT_10090058 = 0xc0000409;
  _DAT_1009005c = 1;
  _DAT_10090068 = 1;
  DAT_1009006c = param_1;
  _DAT_10090064 = unaff_retaddr;
  _DAT_10090134 = in_GS;
  _DAT_10090138 = in_FS;
  _DAT_1009013c = in_ES;
  _DAT_10090140 = in_DS;
  _DAT_10090144 = unaff_EDI;
  _DAT_10090148 = unaff_ESI;
  _DAT_1009014c = unaff_EBX;
  _DAT_10090154 = uVar3;
  _DAT_1009015c = unaff_EBP;
  DAT_10090160 = unaff_retaddr;
  _DAT_10090164 = in_CS;
  _DAT_10090170 = in_SS;
  ___raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_10001000);
  return;
}

// ==========================================================================
// find_pe_section
// Address: 1007a784   Size: 70 bytes
// ==========================================================================
int __cdecl find_pe_section(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x3c) + param_1;
  iVar2 = iVar1 + 0x18 + (uint)*(ushort *)(iVar1 + 0x14);
  iVar1 = (uint)*(ushort *)(iVar1 + 6) * 0x28 + iVar2;
  while( true ) {
    if (iVar2 == iVar1) {
      return 0;
    }
    if ((*(uint *)(iVar2 + 0xc) <= param_2) &&
       (param_2 < (uint)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0xc)))) break;
    iVar2 = iVar2 + 0x28;
  }
  return iVar2;
}

// ==========================================================================
// ___scrt_acquire_startup_lock
// Address: 1007a7d0   Size: 52 bytes
// ==========================================================================
undefined4 ___scrt_acquire_startup_lock(void)

{
  bool bVar1;
  undefined3 extraout_var;
  void *pvVar2;
  
  bVar1 = ___scrt_is_ucrt_dll_in_use();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    while( true ) {
      pvVar2 = (void *)0x0;
      LOCK();
      if (___scrt_native_startup_lock == (void *)0x0) {
        ___scrt_native_startup_lock = StackBase;
      }
      else {
        pvVar2 = ___scrt_native_startup_lock;
      }
      UNLOCK();
      if (pvVar2 == (void *)0x0) break;
      if (StackBase == pvVar2) {
        return CONCAT31((int3)((uint)pvVar2 >> 8),1);
      }
    }
  }
  return 0;
}

// ==========================================================================
// ___scrt_dllmain_after_initialize_c
// Address: 1007a80a   Size: 43 bytes
// ==========================================================================
undefined4 ___scrt_dllmain_after_initialize_c(void)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  uint uVar3;
  
  bVar1 = ___scrt_is_ucrt_dll_in_use();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    uVar2 = __get_startup_argv_mode();
    uVar3 = __o__configure_narrow_argv(uVar2);
    if (uVar3 != 0) {
      return uVar3 & 0xffffff00;
    }
    uVar2 = __initialize_narrow_environment();
  }
  else {
    uVar2 = ___isa_available_init();
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// ==========================================================================
// ___scrt_dllmain_before_initialize_c
// Address: 1007a83b   Size: 14 bytes
// ==========================================================================
bool ___scrt_dllmain_before_initialize_c(void)

{
  undefined4 uVar1;
  
  uVar1 = ___scrt_initialize_onexit_tables(0);
  return (char)uVar1 != '\0';
}

// ==========================================================================
// ___scrt_dllmain_crt_thread_attach
// Address: 1007a84f   Size: 31 bytes
// ==========================================================================
undefined1 ___scrt_dllmain_crt_thread_attach(void)

{
  char cVar1;
  
  cVar1 = ___vcrt_uninitialize();
  if (cVar1 != '\0') {
    cVar1 = ___vcrt_uninitialize();
    if (cVar1 != '\0') {
      return 1;
    }
    ___vcrt_uninitialize();
  }
  return 0;
}

// ==========================================================================
// ___scrt_dllmain_crt_thread_detach
// Address: 1007a874   Size: 13 bytes
// ==========================================================================
undefined1 ___scrt_dllmain_crt_thread_detach(void)

{
  ___vcrt_uninitialize();
  ___vcrt_uninitialize();
  return 1;
}

// ==========================================================================
// ___scrt_dllmain_exception_filter
// Address: 1007a887   Size: 54 bytes
// ==========================================================================
void __cdecl
___scrt_dllmain_exception_filter
          (undefined4 param_1,int param_2,undefined4 param_3,undefined *param_4,undefined4 param_5,
          undefined4 param_6)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  bVar1 = ___scrt_is_ucrt_dll_in_use();
  iVar2 = CONCAT31(extraout_var,bVar1);
  if ((iVar2 == 0) && (param_2 == 1)) {
    __empty_global_delete();
    (*(code *)param_4)(param_1,iVar2,param_3);
  }
  __o__seh_filter_dll(param_5,param_6);
  return;
}

// ==========================================================================
// ___scrt_dllmain_uninitialize_c
// Address: 1007a8c3   Size: 41 bytes
// ==========================================================================
void ___scrt_dllmain_uninitialize_c(void)

{
  bool bVar1;
  undefined3 extraout_var;
  ushort *puVar2;
  
  bVar1 = ___scrt_is_ucrt_dll_in_use();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    __execute_onexit_table(&DAT_1009037c);
    return;
  }
  puVar2 = ATL::CComCoClass<SlideshowUserInterface,&struct__GUID_const_GUID_NULL>::
           GetObjectDescription();
  if (puVar2 == (ushort *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1007b05c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    _o__cexit();
    return;
  }
  return;
}

// ==========================================================================
// ___scrt_dllmain_uninitialize_critical
// Address: 1007a8ec   Size: 13 bytes
// ==========================================================================
void ___scrt_dllmain_uninitialize_critical(void)

{
  ___vcrt_uninitialize();
  ___vcrt_uninitialize();
  return;
}

// ==========================================================================
// ___scrt_initialize_crt
// Address: 1007a8ff   Size: 59 bytes
// ==========================================================================
int __cdecl ___scrt_initialize_crt(int param_1)

{
  char cVar1;
  uint3 extraout_var;
  uint3 uVar2;
  undefined3 extraout_var_00;
  uint3 extraout_var_01;
  
  if (param_1 == 0) {
    DAT_10090395 = 1;
  }
  ___isa_available_init();
  cVar1 = ___vcrt_uninitialize();
  uVar2 = extraout_var;
  if (cVar1 != '\0') {
    cVar1 = ___vcrt_uninitialize();
    if (cVar1 != '\0') {
      return CONCAT31(extraout_var_00,1);
    }
    ___vcrt_uninitialize();
    uVar2 = extraout_var_01;
  }
  return (uint)uVar2 << 8;
}

// ==========================================================================
// ___scrt_initialize_onexit_tables
// Address: 1007a940   Size: 136 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl ___scrt_initialize_onexit_tables(int param_1)

{
  bool bVar1;
  undefined4 in_EAX;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  
  if (DAT_10090394 != '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if ((param_1 != 0) && (param_1 != 1)) {
                    /* WARNING: Subroutine does not return */
    ___scrt_fastfail();
  }
  bVar1 = ___scrt_is_ucrt_dll_in_use();
  iVar2 = CONCAT31(extraout_var,bVar1);
  if ((iVar2 == 0) || (param_1 != 0)) {
    DAT_1009037c = 0xffffffff;
    _DAT_10090380 = 0xffffffff;
    _DAT_10090384 = 0xffffffff;
    _DAT_10090388 = 0xffffffff;
    _DAT_1009038c = 0xffffffff;
    _DAT_10090390 = 0xffffffff;
LAB_1007a9b5:
    DAT_10090394 = '\x01';
    uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  else {
    uVar3 = __initialize_onexit_table(&DAT_1009037c);
    if (uVar3 == 0) {
      uVar3 = __initialize_onexit_table(&DAT_10090388);
      iVar2 = 0;
      if (uVar3 == 0) goto LAB_1007a9b5;
    }
    uVar3 = uVar3 & 0xffffff00;
  }
  return uVar3;
}

// ==========================================================================
// ___scrt_is_nonwritable_in_current_image
// Address: 1007a9cf   Size: 126 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

uint __cdecl ___scrt_is_nonwritable_in_current_image(int param_1)

{
  uint uVar1;
  void *local_14;
  
  uVar1 = find_pe_section(0x10000000,param_1 + 0xf0000000);
  if ((uVar1 == 0) || (*(int *)(uVar1 + 0x24) < 0)) {
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    uVar1 = CONCAT31((int3)(uVar1 >> 8),1);
  }
  ExceptionList = local_14;
  return uVar1;
}

// ==========================================================================
// ___scrt_release_startup_lock
// Address: 1007aa69   Size: 31 bytes
// ==========================================================================
int __cdecl ___scrt_release_startup_lock(char param_1)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  bVar2 = ___scrt_is_ucrt_dll_in_use();
  iVar1 = ___scrt_native_startup_lock;
  iVar3 = CONCAT31(extraout_var,bVar2);
  if ((iVar3 != 0) && (param_1 == '\0')) {
    LOCK();
    ___scrt_native_startup_lock = 0;
    UNLOCK();
    iVar3 = iVar1;
  }
  return iVar3;
}

// ==========================================================================
// ___scrt_uninitialize_crt
// Address: 1007aa8e   Size: 42 bytes
// ==========================================================================
undefined1 __cdecl ___scrt_uninitialize_crt(undefined4 param_1,char param_2)

{
  if ((DAT_10090395 == '\0') || (param_2 == '\0')) {
    ___vcrt_uninitialize();
    ___vcrt_uninitialize();
  }
  return 1;
}

// ==========================================================================
// __onexit
// Address: 1007aabe   Size: 48 bytes
// ==========================================================================
_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  int iVar1;
  _onexit_t p_Var2;
  
  if (DAT_1009037c == -1) {
    iVar1 = __crt_atexit();
  }
  else {
    iVar1 = __o__register_onexit_function(&DAT_1009037c,_Func);
  }
  p_Var2 = (_onexit_t)0x0;
  if (iVar1 == 0) {
    p_Var2 = _Func;
  }
  return p_Var2;
}

// ==========================================================================
// _atexit
// Address: 1007aaf4   Size: 23 bytes
// ==========================================================================
int __cdecl _atexit(_func_4879 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = __onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}

// ==========================================================================
// __get_entropy
// Address: 1007ab11   Size: 79 bytes
// ==========================================================================
uint __get_entropy(void)

{
  DWORD DVar1;
  LARGE_INTEGER local_18;
  _FILETIME local_10;
  uint local_8;
  
  local_10.dwLowDateTime = 0;
  local_10.dwHighDateTime = 0;
  GetSystemTimeAsFileTime(&local_10);
  local_8 = local_10.dwHighDateTime ^ local_10.dwLowDateTime;
  DVar1 = GetCurrentThreadId();
  local_8 = local_8 ^ DVar1;
  DVar1 = GetCurrentProcessId();
  local_8 = local_8 ^ DVar1;
  QueryPerformanceCounter(&local_18);
  return local_18.s.HighPart ^ local_18.s.LowPart ^ local_8 ^ (uint)&local_8;
}

// ==========================================================================
// ___security_init_cookie
// Address: 1007ab66   Size: 75 bytes
// ==========================================================================
void __cdecl ___security_init_cookie(void)

{
  if ((___security_cookie == 0xbb40e64e) || ((___security_cookie & 0xffff0000) == 0)) {
    ___security_cookie = __get_entropy();
    if (___security_cookie == 0xbb40e64e) {
      ___security_cookie = 0xbb40e64f;
    }
    else if ((___security_cookie & 0xffff0000) == 0) {
      ___security_cookie = ___security_cookie | (___security_cookie | 0x4711) << 0x10;
    }
  }
  ___security_cookie_complement = ~___security_cookie;
  return;
}

// ==========================================================================
// __scrt_initialize_type_info
// Address: 1007abb7   Size: 12 bytes
// Mangled: ?__scrt_initialize_type_info@@YAXXZ
// ==========================================================================
/* void __cdecl __scrt_initialize_type_info(void) */

void __cdecl __scrt_initialize_type_info(void)

{
  InitializeSListHead((PSLIST_HEADER)&__type_info_root_node);
  return;
}

// ==========================================================================
// __scrt_uninitialize_type_info
// Address: 1007abc9   Size: 12 bytes
// Mangled: ?__scrt_uninitialize_type_info@@YAXXZ
// ==========================================================================
/* void __cdecl __scrt_uninitialize_type_info(void) */

void __cdecl __scrt_uninitialize_type_info(void)

{
  ___std_type_info_destroy_list(&__type_info_root_node);
  return;
}

// ==========================================================================
// ___scrt_initialize_default_local_stdio_options
// Address: 1007abdb   Size: 29 bytes
// ==========================================================================
void ___scrt_initialize_default_local_stdio_options(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = ___local_stdio_printf_options();
  *(uint *)p_Var1 = (uint)*p_Var1 | 0x24;
  *(undefined4 *)((int)p_Var1 + 4) = *(undefined4 *)((int)p_Var1 + 4);
  p_Var1 = ___local_stdio_scanf_options();
  *(uint *)p_Var1 = (uint)*p_Var1 | 2;
  *(undefined4 *)((int)p_Var1 + 4) = *(undefined4 *)((int)p_Var1 + 4);
  return;
}

// ==========================================================================
// ___scrt_get_dyn_tls_init_callback
// Address: 1007abfe   Size: 6 bytes
// ==========================================================================
undefined * ___scrt_get_dyn_tls_init_callback(void)

{
  return &___dyn_tls_init_callback;
}

// ==========================================================================
// ___scrt_fastfail
// Address: 1007ac0a   Size: 279 bytes
// ==========================================================================
void ___scrt_fastfail(void)

{
  code *pcVar1;
  BOOL BVar2;
  LONG LVar3;
  undefined4 local_328 [39];
  EXCEPTION_RECORD local_5c;
  _EXCEPTION_POINTERS local_c;
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)();
  }
  __crt_debugger_hook(3);
  memset(local_328,0,0x2cc);
  local_328[0] = 0x10001;
  memset(&local_5c,0,0x50);
  local_5c.ExceptionCode = 0x40000015;
  local_5c.ExceptionFlags = 1;
  BVar2 = IsDebuggerPresent();
  local_c.ExceptionRecord = &local_5c;
  local_c.ContextRecord = (PCONTEXT)local_328;
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  LVar3 = UnhandledExceptionFilter(&local_c);
  if ((LVar3 == 0) && (BVar2 != 1)) {
    __crt_debugger_hook(3);
  }
  return;
}

// ==========================================================================
// __crt_debugger_hook
// Address: 1007ad27   Size: 8 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl __crt_debugger_hook(int param_1)

{
  ____scrt_debugger_hook_flag = 0;
  return;
}

// ==========================================================================
// __RTC_Initialize
// Address: 1007ad35   Size: 46 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1007ad47) */
/* WARNING: Removing unreachable block (ram,0x1007ad48) */
/* WARNING: Removing unreachable block (ram,0x1007ad4e) */
/* WARNING: Removing unreachable block (ram,0x1007ad58) */
/* WARNING: Removing unreachable block (ram,0x1007ad5f) */

void __RTC_Initialize(void)

{
  return;
}

// ==========================================================================
// __RTC_Terminate
// Address: 1007ad69   Size: 46 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1007ad7b) */
/* WARNING: Removing unreachable block (ram,0x1007ad7c) */
/* WARNING: Removing unreachable block (ram,0x1007ad82) */
/* WARNING: Removing unreachable block (ram,0x1007ad8c) */
/* WARNING: Removing unreachable block (ram,0x1007ad93) */

void __RTC_Terminate(void)

{
  return;
}

// ==========================================================================
// __SEH_prolog4
// Address: 1007ada0   Size: 69 bytes
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Variable defined which should be unmapped: param_2 */

void __cdecl __SEH_prolog4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  iVar1 = -param_2;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + iVar1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + iVar1 + 4) = ___security_cookie ^ (uint)&param_2;
  *(undefined4 *)((int)auStack_1c + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}

// ==========================================================================
// __SEH_epilog4
// Address: 1007ade5   Size: 20 bytes
// ==========================================================================
/* WARNING: This is an inlined function */

void __SEH_epilog4(void)

{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-4];
  *unaff_EBP = unaff_retaddr;
  return;
}

// ==========================================================================
// ___isa_available_init
// Address: 1007adff   Size: 470 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1007ae70) */
/* WARNING: Removing unreachable block (ram,0x1007ae34) */
/* WARNING: Removing unreachable block (ram,0x1007aee8) */

undefined4 ___isa_available_init(void)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined8 uVar4;
  BOOL BVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint in_XCR0;
  
  ___isa_available = 0;
  ___isa_enabled = ___isa_enabled | 1;
  BVar5 = IsProcessorFeaturePresent(10);
  uVar6 = ___isa_enabled;
  if (BVar5 != 0) {
    piVar1 = (int *)cpuid_basic_info(0);
    puVar2 = (uint *)cpuid_Version_info(1);
    uVar7 = puVar2[3];
    if (((piVar1[2] == 0x49656e69 && piVar1[3] == 0x6c65746e) && piVar1[1] == 0x756e6547) &&
       (((((uVar6 = *puVar2 & 0xfff3ff0, uVar6 == 0x106c0 || (uVar6 == 0x20660)) ||
          (uVar6 == 0x20670)) || ((uVar6 == 0x30650 || (uVar6 == 0x30660)))) || (uVar6 == 0x30670)))
       ) {
      ___favor = ___favor | 1;
    }
    if (*piVar1 < 7) {
      uVar8 = 0;
    }
    else {
      iVar3 = cpuid_Extended_Feature_Enumeration_info(7);
      uVar8 = *(uint *)(iVar3 + 4);
      if ((uVar8 & 0x200) != 0) {
        ___favor = ___favor | 2;
      }
    }
    ___isa_available = 1;
    uVar6 = ___isa_enabled | 2;
    if ((uVar7 & 0x100000) != 0) {
      uVar6 = ___isa_enabled | 6;
      ___isa_available = 2;
      if (((uVar7 & 0x8000000) != 0) && ((uVar7 & 0x10000000) != 0)) {
        uVar4 = xinuse(0);
        in_XCR0 = in_XCR0 & (uint)uVar4;
        if ((in_XCR0 & 6) == 6) {
          ___isa_available = 3;
          uVar6 = ___isa_enabled | 0xe;
          if ((uVar8 & 0x20) != 0) {
            ___isa_available = 5;
            uVar6 = ___isa_enabled | 0x2e;
            if (((uVar8 & 0xd0030000) == 0xd0030000) && ((in_XCR0 & 0xe0) == 0xe0)) {
              ___isa_enabled = ___isa_enabled | 0x6e;
              ___isa_available = 6;
              uVar6 = ___isa_enabled;
            }
          }
        }
      }
    }
  }
  ___isa_enabled = uVar6;
  return 0;
}

// ==========================================================================
// __get_startup_argv_mode
// Address: 1007afdb   Size: 4 bytes
// ==========================================================================
undefined4 __get_startup_argv_mode(void)

{
  return 1;
}

// ==========================================================================
// ___scrt_is_ucrt_dll_in_use
// Address: 1007afe5   Size: 12 bytes
// ==========================================================================
bool ___scrt_is_ucrt_dll_in_use(void)

{
  return ___scrt_ucrt_dll_is_in_use != 0;
}

// ==========================================================================
// __initterm
// Address: 1007aff7   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007aff7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initterm();
  return;
}

// ==========================================================================
// __initterm_e
// Address: 1007b003   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __initterm_e(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b003. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initterm_e();
  return;
}

// ==========================================================================
// ___std_terminate
// Address: 1007b020   Size: 6 bytes   [thunk]
// ==========================================================================
void ___std_terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b020. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  __std_terminate();
  return;
}

// ==========================================================================
// ___std_type_info_destroy_list
// Address: 1007b02c   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl ___std_type_info_destroy_list(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b02c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o___std_type_info_destroy_list();
  return;
}

// ==========================================================================
// __o___stdio_common_vsprintf
// Address: 1007b038   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o___stdio_common_vsprintf(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o___stdio_common_vsprintf();
  return;
}

// ==========================================================================
// ___stdio_common_vswprintf
// Address: 1007b044   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl ___stdio_common_vswprintf(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o___stdio_common_vswprintf();
  return;
}

// ==========================================================================
// ___stdio_common_vswprintf_s
// Address: 1007b050   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl ___stdio_common_vswprintf_s(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b050. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o___stdio_common_vswprintf_s();
  return;
}

// ==========================================================================
// __o__configure_narrow_argv
// Address: 1007b068   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o__configure_narrow_argv(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__configure_narrow_argv();
  return;
}

// ==========================================================================
// __crt_atexit
// Address: 1007b074   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __crt_atexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__crt_atexit();
  return;
}

// ==========================================================================
// __execute_onexit_table
// Address: 1007b080   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __execute_onexit_table(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__execute_onexit_table();
  return;
}

// ==========================================================================
// __initialize_narrow_environment
// Address: 1007b08c   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __initialize_narrow_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__initialize_narrow_environment();
  return;
}

// ==========================================================================
// __initialize_onexit_table
// Address: 1007b098   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __initialize_onexit_table(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b098. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__initialize_onexit_table();
  return;
}

// ==========================================================================
// __o__invalid_parameter_noinfo
// Address: 1007b0a4   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o__invalid_parameter_noinfo(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b0a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__invalid_parameter_noinfo();
  return;
}

// ==========================================================================
// __o__libm_sse2_pow_precise
// Address: 1007b0b0   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o__libm_sse2_pow_precise(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b0b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__libm_sse2_pow_precise();
  return;
}

// ==========================================================================
// __o__purecall
// Address: 1007b0c0   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o__purecall(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b0c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__purecall();
  return;
}

// ==========================================================================
// __o__register_onexit_function
// Address: 1007b0cc   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o__register_onexit_function(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b0cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__register_onexit_function();
  return;
}

// ==========================================================================
// __o__seh_filter_dll
// Address: 1007b0d8   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o__seh_filter_dll(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b0d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__seh_filter_dll();
  return;
}

// ==========================================================================
// ceil
// Address: 1007b0e4   Size: 6 bytes
// ==========================================================================
/* ceil */

void __cdecl ceil(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b0e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o_ceil();
  return;
}

// ==========================================================================
// __o_free
// Address: 1007b0f0   Size: 6 bytes
// ==========================================================================
void __cdecl __o_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b0f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o_free();
  return;
}

// ==========================================================================
// wmemcpy_s
// Address: 1007b108   Size: 6 bytes
// ==========================================================================
/* wmemcpy_s */

void __cdecl wmemcpy_s(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o_wmemcpy_s();
  return;
}

// ==========================================================================
// __except_handler4_common
// Address: 1007b12c   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __except_handler4_common(void)

{
                    /* WARNING: Could not recover jumptable at 0x1007b12c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  except_handler4_common();
  return;
}

// ==========================================================================
// memset
// Address: 1007b138   Size: 6 bytes
// ==========================================================================
/* memset */

void __cdecl memset(void *param_1,int param_2,size_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x1007b138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  memset(param_1,param_2,param_3);
  return;
}

// ==========================================================================
// DelayLoad_?Delete@BasePrivate@@YAXPAX@Z
// Address: 1007b144   Size: 10 bytes
// ==========================================================================
void DelayLoad__Delete_BasePrivate__YAXPAX_Z(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// __tailMerge_photobase_dll
// Address: 1007b14e   Size: 17 bytes
// ==========================================================================
void __tailMerge_photobase_dll(void)

{
  int *in_EAX;
  FARPROC UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = ___delayLoadHelper2_8(&ImgDelayDescr_1008e0c8.grAttrs,in_EAX);
                    /* WARNING: Could not recover jumptable at 0x1007b15d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ==========================================================================
// DelayLoad_?New@BasePrivate@@YAPAXI_N@Z
// Address: 1007b165   Size: 10 bytes
// ==========================================================================
void DelayLoad__New_BasePrivate__YAPAXI_N_Z(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// DelayLoad_?GetBaseStringManager@String@Base@@SGAAVCAtlStringMgr@ATL@@XZ
// Address: 1007b175   Size: 10 bytes
// ==========================================================================
void DelayLoad__GetBaseStringManager_String_Base__SGAAVCAtlStringMgr_ATL__XZ(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// DelayLoad_?BaseAtlThrow@ATL@@YGXJ@Z
// Address: 1007b185   Size: 10 bytes
// ==========================================================================
void DelayLoad__BaseAtlThrow_ATL__YGXJ_Z(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// DelayLoad_?Initialize@Base@@YGXXZ
// Address: 1007b195   Size: 10 bytes
// ==========================================================================
void DelayLoad__Initialize_Base__YGXXZ(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// __scrt_initialize_thread_safe_statics
// Address: 1007b1e0   Size: 38 bytes
// ==========================================================================
undefined4 __scrt_initialize_thread_safe_statics(void)

{
  undefined4 uVar1;
  
  __scrt_initialize_thread_safe_statics_platform_specific();
  uVar1 = ___scrt_initialize_onexit_tables(0);
  if ((char)uVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
    ___scrt_fastfail();
  }
  _atexit(__scrt_uninitialize_thread_safe_statics);
  return 0;
}

// ==========================================================================
// __scrt_initialize_thread_safe_statics_platform_specific
// Address: 1007b20d   Size: 131 bytes
// ==========================================================================
void __scrt_initialize_thread_safe_statics_platform_specific(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  FARPROC pFVar2;
  
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_100903b8,4000);
  hModule = GetModuleHandleW(L"api-ms-win-core-synch-l1-2-0.dll");
  if (hModule == (HMODULE)0x0) {
    hModule = GetModuleHandleW(L"kernel32.dll");
    if (hModule == (HMODULE)0x0) goto LAB_1007b289;
  }
  pFVar1 = GetProcAddress(hModule,"SleepConditionVariableCS");
  pFVar2 = GetProcAddress(hModule,"WakeAllConditionVariable");
  if ((pFVar1 == (FARPROC)0x0) || (pFVar2 == (FARPROC)0x0)) {
    DAT_100903b4 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
    if (DAT_100903b4 == (HANDLE)0x0) {
LAB_1007b289:
                    /* WARNING: Subroutine does not return */
      ___scrt_fastfail();
    }
  }
  else {
    DAT_100903d0 = pFVar1;
    DAT_100903d4 = pFVar2;
  }
  return;
}

// ==========================================================================
// __scrt_uninitialize_thread_safe_statics
// Address: 1007b2a0   Size: 28 bytes
// ==========================================================================
void __scrt_uninitialize_thread_safe_statics(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_100903b8);
  if (DAT_100903b4 != (HANDLE)0x0) {
    CloseHandle(DAT_100903b4);
  }
  return;
}

// ==========================================================================
// __Init_thread_footer
// Address: 1007b2c2   Size: 76 bytes
// ==========================================================================
void __Init_thread_footer(int *param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_100903b8);
  __Init_global_epoch = __Init_global_epoch + 1;
  *param_1 = __Init_global_epoch;
  *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = __Init_global_epoch;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_100903b8);
  __Init_thread_notify();
  return;
}

// ==========================================================================
// __Init_thread_header
// Address: 1007b314   Size: 81 bytes
// ==========================================================================
void __cdecl __Init_thread_header(int *param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_100903b8);
  do {
    if (*param_1 == 0) {
      *param_1 = -1;
LAB_1007b35a:
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_100903b8);
      return;
    }
    if (*param_1 != -1) {
      *(undefined4 *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) =
           __Init_global_epoch;
      goto LAB_1007b35a;
    }
    __Init_thread_wait_v2();
  } while( true );
}

// ==========================================================================
// __Init_thread_notify
// Address: 1007b36b   Size: 56 bytes
// ==========================================================================
void __Init_thread_notify(void)

{
  code *pcVar1;
  undefined *puVar2;
  
  pcVar1 = DAT_100903d4;
  if (DAT_100903d4 == (code *)0x0) {
    SetEvent(DAT_100903b4);
    ResetEvent(DAT_100903b4);
    return;
  }
  puVar2 = &DAT_100903b0;
  __empty_global_delete();
  (*pcVar1)(puVar2);
  return;
}

// ==========================================================================
// __Init_thread_wait_v2
// Address: 1007b3a9   Size: 74 bytes
// ==========================================================================
void __Init_thread_wait_v2(void)

{
  code *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  
  pcVar1 = DAT_100903d0;
  if (DAT_100903d0 == (code *)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_100903b8);
    WaitForSingleObjectEx(DAT_100903b4,100,0);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_100903b8);
    return;
  }
  uVar4 = 0xffffffff;
  puVar3 = &DAT_100903b8;
  puVar2 = &DAT_100903b0;
  __empty_global_delete();
  (*pcVar1)(puVar2,puVar3,uVar4);
  return;
}

// ==========================================================================
// `eh_vector_constructor_iterator'
// Address: 1007b3f9   Size: 90 bytes
// Mangled: ??_L@YGXPAXIIP6EX0@Z1@Z
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* void __stdcall `eh vector constructor iterator'(void *,unsigned int,unsigned int,void
   (__thiscall*)(void *),void (__thiscall*)(void *)) */

void _eh_vector_constructor_iterator_
               (void *param_1,uint param_2,uint param_3,_func_void_void_ptr *param_4,
               _func_void_void_ptr *param_5)

{
  uint uVar1;
  void *in_stack_ffffffcc;
  void *local_14;
  
  for (uVar1 = 0; uVar1 != param_3; uVar1 = uVar1 + 1) {
    __empty_global_delete();
    (*param_4)(in_stack_ffffffcc);
  }
  FUN_1007b459();
  ExceptionList = local_14;
  return;
}

// ==========================================================================
// FUN_1007b459
// Address: 1007b459   Size: 20 bytes
// ==========================================================================
void FUN_1007b459(void)

{
  char in_AL;
  uint unaff_EBX;
  int unaff_EBP;
  
  if (in_AL == '\0') {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),unaff_EBX,
                  *(_func_void_void_ptr **)(unaff_EBP + 0x18));
  }
  return;
}

// ==========================================================================
// __vsnwprintf_l
// Address: 1007b473   Size: 52 bytes
// ==========================================================================
int __cdecl
__vsnwprintf_l(wchar_t *_DstBuf,size_t _MaxCount,wchar_t *_Format,_locale_t _Locale,va_list _ArgList
              )

{
  __uint64 *p_Var1;
  int iVar2;
  
  p_Var1 = ___local_stdio_printf_options();
  iVar2 = ___stdio_common_vswprintf
                    ((uint)*p_Var1 | 1,*(undefined4 *)((int)p_Var1 + 4),_DstBuf,_MaxCount,_Format,
                     _Locale,_ArgList);
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  return iVar2;
}

// ==========================================================================
// __vsnwprintf
// Address: 1007b4ad   Size: 29 bytes
// ==========================================================================
int __cdecl __vsnwprintf(wchar_t *_Dest,size_t _Count,wchar_t *_Format,va_list _Args)

{
  int iVar1;
  
  iVar1 = __vsnwprintf_l(_Dest,_Count,_Format,(_locale_t)0x0,_Args);
  return iVar1;
}

// ==========================================================================
// __vswprintf_s_l
// Address: 1007b4d0   Size: 48 bytes
// ==========================================================================
int __cdecl
__vswprintf_s_l(wchar_t *_DstBuf,size_t _DstSize,wchar_t *_Format,_locale_t _Locale,va_list _ArgList
               )

{
  __uint64 *p_Var1;
  int iVar2;
  
  p_Var1 = ___local_stdio_printf_options();
  iVar2 = ___stdio_common_vswprintf_s
                    ((int)*p_Var1,*(undefined4 *)((int)p_Var1 + 4),_DstBuf,_DstSize,_Format,_Locale,
                     _ArgList);
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  return iVar2;
}

// ==========================================================================
// _vswprintf_s
// Address: 1007b506   Size: 29 bytes
// ==========================================================================
int __cdecl _vswprintf_s(wchar_t *_Dst,size_t _SizeInWords,wchar_t *_Format,va_list _ArgList)

{
  int iVar1;
  
  iVar1 = __vswprintf_s_l(_Dst,_SizeInWords,_Format,(_locale_t)0x0,_ArgList);
  return iVar1;
}

// ==========================================================================
// __vscwprintf_l
// Address: 1007b529   Size: 50 bytes
// ==========================================================================
int __cdecl __vscwprintf_l(wchar_t *_Format,_locale_t _Locale,va_list _ArgList)

{
  __uint64 *p_Var1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  p_Var1 = ___local_stdio_printf_options();
  iVar2 = ___stdio_common_vswprintf
                    ((uint)*p_Var1 | 2,*(undefined4 *)((int)p_Var1 + 4),uVar3,uVar4,_Format,_Locale,
                     _ArgList);
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  return iVar2;
}

// ==========================================================================
// __vscwprintf
// Address: 1007b561   Size: 23 bytes
// ==========================================================================
int __cdecl __vscwprintf(wchar_t *_Format,va_list _ArgList)

{
  int iVar1;
  
  iVar1 = __vscwprintf_l(_Format,(_locale_t)0x0,_ArgList);
  return iVar1;
}

// ==========================================================================
// _swprintf_s
// Address: 1007b57e   Size: 30 bytes
// ==========================================================================
int __cdecl _swprintf_s(wchar_t *_Dst,size_t _SizeInWords,wchar_t *_Format,...)

{
  int iVar1;
  char cStack00000010;
  
  iVar1 = __vswprintf_s_l(_Dst,_SizeInWords,_Format,(_locale_t)0x0,&cStack00000010);
  return iVar1;
}

// ==========================================================================
// __vsnprintf_l
// Address: 1007b5a2   Size: 52 bytes
// ==========================================================================
int __cdecl
__vsnprintf_l(char *_DstBuf,size_t _MaxCount,char *_Format,_locale_t _Locale,va_list _ArgList)

{
  __uint64 *p_Var1;
  int iVar2;
  
  p_Var1 = ___local_stdio_printf_options();
  iVar2 = __o___stdio_common_vsprintf
                    ((uint)*p_Var1 | 1,*(undefined4 *)((int)p_Var1 + 4),_DstBuf,_MaxCount,_Format,
                     _Locale,_ArgList);
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  return iVar2;
}

// ==========================================================================
// __vsnprintf
// Address: 1007b5dc   Size: 29 bytes
// ==========================================================================
int __cdecl __vsnprintf(char *_Dest,size_t _Count,char *_Format,va_list _Args)

{
  int iVar1;
  
  iVar1 = __vsnprintf_l(_Dest,_Count,_Format,(_locale_t)0x0,_Args);
  return iVar1;
}

// ==========================================================================
// DelayLoad_??1Exception@Base@@UAE@XZ
// Address: 1007b5ff   Size: 10 bytes
// ==========================================================================
void DelayLoad___1Exception_Base__UAE_XZ(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// DelayLoad_??0Exception@Base@@QAE@ABV01@@Z
// Address: 1007b61c   Size: 10 bytes
// ==========================================================================
void DelayLoad___0Exception_Base__QAE_ABV01__Z(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// DelayLoad_?Throw@Base@@YGXJ@Z
// Address: 1007b63c   Size: 10 bytes
// ==========================================================================
void DelayLoad__Throw_Base__YGXJ_Z(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// DelayLoad_?ThrowLastError@Base@@YGXXZ
// Address: 1007b64c   Size: 10 bytes
// ==========================================================================
void DelayLoad__ThrowLastError_Base__YGXXZ(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// DelayLoad_??BException@Base@@QBEJXZ
// Address: 1007b65c   Size: 10 bytes
// ==========================================================================
void DelayLoad___BException_Base__QBEJXZ(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// DelayLoad_?Increment@Sqm@@YGXKK@Z
// Address: 1007b66c   Size: 10 bytes
// ==========================================================================
void DelayLoad__Increment_Sqm__YGXKK_Z(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// DelayLoad_?AddToStream@Sqm@@YGXKKK@Z
// Address: 1007b67c   Size: 10 bytes
// ==========================================================================
void DelayLoad__AddToStream_Sqm__YGXKKK_Z(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// DelayLoad_?AddToStream@Sqm@@YGXKK@Z
// Address: 1007b68c   Size: 10 bytes
// ==========================================================================
void DelayLoad__AddToStream_Sqm__YGXKK_Z(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// DelayLoad_?StartStreamTimer@Sqm@@YGXKK@Z
// Address: 1007b69c   Size: 10 bytes
// ==========================================================================
void DelayLoad__StartStreamTimer_Sqm__YGXKK_Z(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// DelayLoad_?StopStreamTimer@Sqm@@YGXKK@Z
// Address: 1007b6ac   Size: 10 bytes
// ==========================================================================
void DelayLoad__StopStreamTimer_Sqm__YGXKK_Z(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// DelayLoad_?SetStreamTimerData@Sqm@@YGXKKPBU_SQM_STREAM_ENTRY@@I@Z
// Address: 1007b6bc   Size: 10 bytes
// ==========================================================================
void DelayLoad__SetStreamTimerData_Sqm__YGXKKPBU_SQM_STREAM_ENTRY__I_Z(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// DelayLoad_?AddToStream@Sqm@@YGXKPBG@Z
// Address: 1007b6cc   Size: 10 bytes
// ==========================================================================
void DelayLoad__AddToStream_Sqm__YGXKPBG_Z(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// DelayLoad_?IsStreamTimerActive@Sqm@@YG_NKK@Z
// Address: 1007b6dc   Size: 10 bytes
// ==========================================================================
void DelayLoad__IsStreamTimerActive_Sqm__YG_NKK_Z(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// DelayLoad_?GdiplusStatusToHresult@Base@@YGJH@Z
// Address: 1007b6ec   Size: 10 bytes
// ==========================================================================
void DelayLoad__GdiplusStatusToHresult_Base__YGJH_Z(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// DelayLoad_??0Exception@Base@@IAE@J@Z
// Address: 1007b6fc   Size: 10 bytes
// ==========================================================================
void DelayLoad___0Exception_Base__IAE_J_Z(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// DelayLoad_?RecordHelpEntryPoint@Sqm@@YGXPBG@Z
// Address: 1007b70c   Size: 10 bytes
// ==========================================================================
void DelayLoad__RecordHelpEntryPoint_Sqm__YGXPBG_Z(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// DelayLoad_?AddToStream@Sqm@@YGXKPBU_SQM_STREAM_ENTRY@@I@Z
// Address: 1007b71c   Size: 10 bytes
// ==========================================================================
void DelayLoad__AddToStream_Sqm__YGXKPBU_SQM_STREAM_ENTRY__I_Z(void)

{
  __tailMerge_photobase_dll();
  return;
}

// ==========================================================================
// __filter_x86_sse2_floating_point_exception
// Address: 1007b72c   Size: 121 bytes
// ==========================================================================
int __cdecl __filter_x86_sse2_floating_point_exception(int param_1)

{
  uint uVar1;
  
  if ((___isa_available < 1) || ((param_1 != -0x3ffffd4c && (param_1 != -0x3ffffd4b)))) {
    return param_1;
  }
  uVar1 = MXCSR ^ 0x3f;
  if ((uVar1 & 0x81) != 0) {
    if ((uVar1 & 0x204) == 0) {
      return -0x3fffff72;
    }
    if ((uVar1 & 0x102) != 0) {
      if ((uVar1 & 0x408) == 0) {
        return -0x3fffff6f;
      }
      if ((uVar1 & 0x810) == 0) {
        return -0x3fffff6d;
      }
      if ((uVar1 & 0x1020) == 0) {
        return -0x3fffff71;
      }
      return param_1;
    }
  }
  return -0x3fffff70;
}

// ==========================================================================
// ___vcrt_uninitialize
// Address: 1007b7ab   Size: 3 bytes
// ==========================================================================
undefined1 ___vcrt_uninitialize(void)

{
  return 1;
}

// ==========================================================================
// __EH_epilog3
// Address: 1007b7b4   Size: 20 bytes
// ==========================================================================
/* WARNING: This is an inlined function */

void __EH_epilog3(void)

{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-3];
  *unaff_EBP = unaff_retaddr;
  return;
}

// ==========================================================================
// __EH_epilog3_GS
// Address: 1007b7ce   Size: 15 bytes
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __EH_epilog3_GS(void)

{
  uint unaff_EBP;
  
  __security_check_cookie(*(uint *)(unaff_EBP - 0x10) ^ unaff_EBP);
  return;
}

// ==========================================================================
// __EH_epilog3_catch_GS
// Address: 1007b7e3   Size: 15 bytes
// ==========================================================================
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __EH_epilog3_catch_GS(void)

{
  uint unaff_EBP;
  
  __security_check_cookie(*(uint *)(unaff_EBP - 0x14) ^ unaff_EBP);
  return;
}

// ==========================================================================
// __EH_prolog3
// Address: 1007b7f8   Size: 51 bytes
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Variable defined which should be unmapped: param_1 */

void __cdecl __EH_prolog3(int param_1)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  iVar1 = -param_1;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + iVar1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + iVar1 + 4) = ___security_cookie ^ (uint)&param_1;
  *(undefined4 *)((int)auStack_1c + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}

// ==========================================================================
// __EH_prolog3_GS
// Address: 1007b831   Size: 54 bytes
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Variable defined which should be unmapped: param_1 */

void __cdecl __EH_prolog3_GS(int param_1)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  iVar1 = -param_1;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + iVar1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + iVar1 + 4) = ___security_cookie ^ (uint)&param_1;
  *(undefined4 *)((int)auStack_1c + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}

// ==========================================================================
// __EH_prolog3_catch
// Address: 1007b86d   Size: 54 bytes
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Variable defined which should be unmapped: param_1 */

void __cdecl __EH_prolog3_catch(int param_1)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  iVar1 = -param_1;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + iVar1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + iVar1 + 4) = ___security_cookie ^ (uint)&param_1;
  *(undefined4 *)((int)auStack_1c + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}

// ==========================================================================
// __EH_prolog3_catch_GS
// Address: 1007b8a9   Size: 57 bytes
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Variable defined which should be unmapped: param_1 */

void __cdecl __EH_prolog3_catch_GS(int param_1)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  iVar1 = -param_1;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + iVar1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + iVar1 + 4) = ___security_cookie ^ (uint)&param_1;
  *(undefined4 *)((int)auStack_1c + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}

// ==========================================================================
// __EH_epilog3_align
// Address: 1007b8e8   Size: 22 bytes
// ==========================================================================
void __EH_epilog3_align(void)

{
  undefined4 *unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *unaff_EBX = unaff_retaddr;
  return;
}

// ==========================================================================
// __EH_prolog3_align
// Address: 1007b904   Size: 98 bytes
// ==========================================================================
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Variable defined which should be unmapped: param_2 */

void __cdecl __EH_prolog3_align(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 local_res0;
  
  puVar2 = (undefined4 *)((uint)&local_res0 & -param_2);
  puVar2[-2] = in_EAX;
  puVar2[-3] = _local_res0;
  *puVar2 = unaff_EBP;
  puVar2[-1] = 0xffffffff;
  puVar2[-4] = &param_2;
  iVar1 = -param_1;
  *(undefined4 *)((int)puVar2 + iVar1 + -0x14) = unaff_ESI;
  *(undefined4 *)((int)puVar2 + iVar1 + -0x18) = unaff_EDI;
  *(uint *)((int)puVar2 + iVar1 + -0x1c) = ___security_cookie ^ (uint)puVar2;
  puVar2[1] = param_3;
  *(undefined4 *)((int)puVar2 + iVar1 + -0x20) = puVar2[-3];
  puVar2[-3] = ExceptionList;
  ExceptionList = puVar2 + -3;
  return;
}

// ==========================================================================
// __SEH_prolog4_GS
// Address: 1007b970   Size: 72 bytes
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Variable defined which should be unmapped: param_2 */

void __cdecl __SEH_prolog4_GS(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  iVar1 = -param_2;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + iVar1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + iVar1 + 4) = ___security_cookie ^ (uint)&param_2;
  *(undefined4 *)((int)auStack_1c + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}

// ==========================================================================
// __SEH_epilog4_GS
// Address: 1007b9b8   Size: 15 bytes
// ==========================================================================
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

void __SEH_epilog4_GS(void)

{
  uint unaff_EBP;
  
  __security_check_cookie(*(uint *)(unaff_EBP - 0x1c) ^ unaff_EBP);
  return;
}

// ==========================================================================
// __aulldiv
// Address: 1007b9e0   Size: 104 bytes
// ==========================================================================
undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_4 == 0) {
    uVar4 = param_2 / param_3;
    iVar5 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    uVar8 = param_1;
    uVar6 = param_4;
    uVar7 = param_2;
    uVar4 = param_3;
    do {
      uVar3 = uVar6 & 1;
      uVar6 = uVar6 >> 1;
      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);
      uVar3 = uVar7 & 1;
      uVar7 = uVar7 >> 1;
      uVar8 = (uint)(CONCAT14(uVar3 != 0,uVar8) >> 1);
    } while (uVar6 != 0);
    uVar1 = CONCAT44(uVar7,uVar8) / (ulonglong)uVar4;
    iVar5 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar8 = uVar4 + iVar5 * param_4;
    if (((CARRY4(uVar4,iVar5 * param_4)) || (param_2 < uVar8)) ||
       ((param_2 <= uVar8 && (param_1 < (uint)lVar2)))) {
      iVar5 = iVar5 + -1;
    }
    uVar4 = 0;
  }
  return CONCAT44(uVar4,iVar5);
}

// ==========================================================================
// __chkstk
// Address: 1007ba50   Size: 43 bytes
// ==========================================================================
/* WARNING: This is an inlined function */

void __chkstk(void)

{
  undefined1 *in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_res0;
  undefined1 auStack_4 [4];
  
  puVar2 = (undefined4 *)((int)&local_res0 - (int)in_EAX & ~-(uint)(&local_res0 < in_EAX));
  for (puVar1 = (undefined4 *)((uint)auStack_4 & 0xfffff000); puVar2 < puVar1;
      puVar1 = puVar1 + -0x400) {
  }
  *puVar2 = _local_res0;
  return;
}

// ==========================================================================
// __ftoui3
// Address: 1007ba90   Size: 70 bytes
// ==========================================================================
uint __ftoui3(void)

{
  undefined1 auVar1 [16];
  uint uVar2;
  bool bVar3;
  float in_XMM0_Da;
  undefined1 in_register_00001204 [12];
  
  if (5 < ___isa_available) {
    auVar1._4_12_ = in_register_00001204;
    auVar1._0_4_ = in_XMM0_Da;
    uVar2 = vcvttss2usi_avx512f(auVar1);
    return uVar2;
  }
  uVar2 = (int)in_XMM0_Da * 2;
  if ((int)in_XMM0_Da < 0) {
    bVar3 = uVar2 < 0x7f000000;
    if (!bVar3) goto LAB_1007baca;
  }
  else if (0x9dffffff < uVar2) {
    bVar3 = false;
    if (uVar2 < 0x9f000000) {
      return (int)in_XMM0_Da << 8 | 0x80000000;
    }
LAB_1007baca:
    return -(uint)!bVar3;
  }
  return (int)in_XMM0_Da;
}

// ==========================================================================
// __ftoul3
// Address: 1007bad6   Size: 110 bytes
// ==========================================================================
ulonglong __ftoul3(void)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  float in_XMM0_Da;
  
  if (5 < ___isa_available) {
    auVar4._4_4_ = in_XMM0_Da;
    auVar4._0_4_ = in_XMM0_Da;
    auVar4._8_4_ = in_XMM0_Da;
    auVar4._12_4_ = in_XMM0_Da;
    auVar4 = vcvttps2uqq_avx512vl(auVar4);
    return auVar4._0_8_;
  }
  uVar1 = (int)in_XMM0_Da * 2;
  if ((int)in_XMM0_Da < 0) {
    bVar3 = uVar1 < 0x7f000000;
    if (!bVar3) goto LAB_1007bb37;
  }
  else if (0x9dffffff < uVar1) {
    bVar3 = false;
    if (uVar1 < 0xbf000000) {
      uVar1 = (uVar1 | 0x1000000) << 7;
      bVar2 = (char)((uint)ABS(in_XMM0_Da) >> 0x17) + 0x42;
      if ((char)bVar2 < '\0') {
        return CONCAT44(0 << (bVar2 & 0x1f) | uVar1 >> 0x20 - (bVar2 & 0x1f),uVar1 << (bVar2 & 0x1f)
                       );
      }
      return (ulonglong)uVar1 << 0x20;
    }
LAB_1007bb37:
    return (longlong)(int)-(uint)!bVar3;
  }
  return (ulonglong)(uint)(int)in_XMM0_Da;
}

// ==========================================================================
// __ftoul3_legacy
// Address: 1007bb44   Size: 30 bytes
// ==========================================================================
ulonglong __ftoul3_legacy(void)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  float in_XMM0_Da;
  undefined1 auVar7 [16];
  
  if ((uint)in_XMM0_Da < 0x4f000000) {
    return (ulonglong)(uint)(int)in_XMM0_Da;
  }
  if (0x5f7fffff < (uint)in_XMM0_Da) {
    if (5 < ___isa_available) {
      auVar6._4_4_ = in_XMM0_Da;
      auVar6._0_4_ = in_XMM0_Da;
      auVar6._8_4_ = in_XMM0_Da;
      auVar6._12_4_ = in_XMM0_Da;
      auVar6 = vcvttps2qq_avx512vl(auVar6);
      return auVar6._0_8_;
    }
    uVar4 = (int)in_XMM0_Da >> 0x1f;
    uVar1 = (int)in_XMM0_Da * 2;
    if (uVar1 < 0x9e000000) {
      return (longlong)(int)in_XMM0_Da;
    }
    if (uVar1 < 0xbe000000) {
      bVar3 = (char)((uint)ABS(in_XMM0_Da) >> 0x17) + 0x42;
      uVar1 = ((uVar1 | 0x1000000) << 7 ^ uVar4) - uVar4;
      bVar2 = bVar3 & 0x1f;
      return CONCAT44(uVar4 << bVar2 | uVar1 >> 0x20 - bVar2,uVar1 << (bVar3 & 0x1f));
    }
    return 0x8000000000000000;
  }
  if (5 < ___isa_available) {
    auVar7._4_4_ = in_XMM0_Da;
    auVar7._0_4_ = in_XMM0_Da;
    auVar7._8_4_ = in_XMM0_Da;
    auVar7._12_4_ = in_XMM0_Da;
    auVar6 = vcvttps2uqq_avx512vl(auVar7);
    return auVar6._0_8_;
  }
  uVar1 = (int)in_XMM0_Da * 2;
  if ((int)in_XMM0_Da < 0) {
    bVar5 = uVar1 < 0x7f000000;
    if (!bVar5) goto LAB_1007bb37;
  }
  else if (0x9dffffff < uVar1) {
    bVar5 = false;
    if (uVar1 < 0xbf000000) {
      uVar1 = (uVar1 | 0x1000000) << 7;
      bVar2 = (char)((uint)ABS(in_XMM0_Da) >> 0x17) + 0x42;
      if ((char)bVar2 < '\0') {
        return CONCAT44(0 << (bVar2 & 0x1f) | uVar1 >> 0x20 - (bVar2 & 0x1f),uVar1 << (bVar2 & 0x1f)
                       );
      }
      return (ulonglong)uVar1 << 0x20;
    }
LAB_1007bb37:
    return (longlong)(int)-(uint)!bVar5;
  }
  return (ulonglong)(uint)(int)in_XMM0_Da;
}

// ==========================================================================
// __ftol3
// Address: 1007bb62   Size: 105 bytes
// ==========================================================================
longlong __ftol3(void)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  float in_XMM0_Da;
  
  if (5 < ___isa_available) {
    auVar5._4_4_ = in_XMM0_Da;
    auVar5._0_4_ = in_XMM0_Da;
    auVar5._8_4_ = in_XMM0_Da;
    auVar5._12_4_ = in_XMM0_Da;
    auVar5 = vcvttps2qq_avx512vl(auVar5);
    return auVar5._0_8_;
  }
  uVar4 = (int)in_XMM0_Da >> 0x1f;
  uVar2 = (int)in_XMM0_Da * 2;
  if (uVar2 < 0x9e000000) {
    return (longlong)(int)in_XMM0_Da;
  }
  if (uVar2 < 0xbe000000) {
    bVar3 = (char)((uint)ABS(in_XMM0_Da) >> 0x17) + 0x42;
    uVar2 = ((uVar2 | 0x1000000) << 7 ^ uVar4) - uVar4;
    bVar1 = bVar3 & 0x1f;
    return CONCAT44(uVar4 << bVar1 | uVar2 >> 0x20 - bVar1,uVar2 << (bVar3 & 0x1f));
  }
  return -0x8000000000000000;
}

// ==========================================================================
// __dtoui3
// Address: 1007bbcb   Size: 116 bytes
// ==========================================================================
uint __dtoui3(void)

{
  undefined1 auVar1 [16];
  uint uVar2;
  double in_XMM0_Qa;
  undefined8 in_XMM0_Qb;
  uint uStack_8;
  uint uStack_4;
  
  if (5 < ___isa_available) {
    auVar1._8_8_ = in_XMM0_Qb;
    auVar1._0_8_ = in_XMM0_Qa;
    uVar2 = vcvttsd2usi_avx512f(auVar1);
    return uVar2;
  }
  uStack_8 = SUB84(in_XMM0_Qa,0);
  uStack_4 = (uint)((ulonglong)in_XMM0_Qa >> 0x20);
  uVar2 = uStack_4 & 0x7fffffff;
  if ((longlong)in_XMM0_Qa < 0) {
    if (uVar2 < 0x3ff00000) {
      return 0;
    }
  }
  else {
    if (uVar2 < 0x41e00000) {
      return (int)in_XMM0_Qa;
    }
    if (uVar2 < 0x41f00000) {
      return uStack_8 >> 0x15 | uStack_4 << 0xb | 0x80000000;
    }
  }
  return 0xffffffff;
}

// ==========================================================================
// __dtoul3
// Address: 1007bc3f   Size: 162 bytes
// ==========================================================================
ulonglong __dtoul3(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  double in_XMM0_Qa;
  uint uStack_8;
  
  if (5 < ___isa_available) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = in_XMM0_Qa;
    auVar6 = vcvttpd2uqq_avx512vl(auVar6);
    return auVar6._0_8_;
  }
  uStack_8 = SUB84(in_XMM0_Qa,0);
  uVar3 = (uint)((ulonglong)in_XMM0_Qa >> 0x20);
  uVar4 = uVar3 & 0x7fffffff;
  if ((longlong)in_XMM0_Qa < 0) {
    if (uVar4 < 0x3ff00000) {
      return 0;
    }
  }
  else {
    if (uVar4 < 0x41e00000) {
      return (ulonglong)(uint)(int)in_XMM0_Qa;
    }
    uVar5 = uVar3 & 0x1fffff | 0x100000;
    uVar3 = (uVar4 >> 0x14) - 0x433;
    bVar2 = (byte)uVar3;
    if (uVar4 >> 0x14 < 0x433) {
      bVar1 = -bVar2 & 0x1f;
      return CONCAT44(uVar5 >> (-bVar2 & 0x1f),uStack_8 >> bVar1 | uVar5 << 0x20 - bVar1);
    }
    if (uVar3 < 0xc) {
      return CONCAT44(uVar5 << (bVar2 & 0x1f) | uStack_8 >> 0x20 - (bVar2 & 0x1f),
                      uStack_8 << (bVar2 & 0x1f));
    }
  }
  return 0xffffffffffffffff;
}

// ==========================================================================
// __dtoul3_legacy
// Address: 1007bce1   Size: 43 bytes
// ==========================================================================
ulonglong __dtoul3_legacy(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  double in_XMM0_Qa;
  undefined1 auVar7 [16];
  undefined8 uVar8;
  uint uStack_8;
  
  uVar3 = (uint)((ulonglong)in_XMM0_Qa >> 0x20);
  if (uVar3 < 0x41e00000) {
    return (ulonglong)(uint)(int)in_XMM0_Qa;
  }
  uStack_8 = SUB84(in_XMM0_Qa,0);
  if (uVar3 < 0x43f00000) {
    if (5 < ___isa_available) {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = in_XMM0_Qa;
      auVar6 = vcvttpd2uqq_avx512vl(auVar6);
      return auVar6._0_8_;
    }
    uVar4 = uVar3 & 0x7fffffff;
    if ((longlong)in_XMM0_Qa < 0) {
      if (uVar4 < 0x3ff00000) {
        return 0;
      }
    }
    else {
      if (uVar4 < 0x41e00000) {
        return (ulonglong)(uint)(int)in_XMM0_Qa;
      }
      uVar5 = uVar3 & 0x1fffff | 0x100000;
      uVar3 = (uVar4 >> 0x14) - 0x433;
      bVar2 = (byte)uVar3;
      if (uVar4 >> 0x14 < 0x433) {
        bVar1 = -bVar2 & 0x1f;
        return CONCAT44(uVar5 >> (-bVar2 & 0x1f),uStack_8 >> bVar1 | uVar5 << 0x20 - bVar1);
      }
      if (uVar3 < 0xc) {
        return CONCAT44(uVar5 << (bVar2 & 0x1f) | uStack_8 >> 0x20 - (bVar2 & 0x1f),
                        uStack_8 << (bVar2 & 0x1f));
      }
    }
    return 0xffffffffffffffff;
  }
  if (5 < ___isa_available) {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = in_XMM0_Qa;
    auVar6 = vcvttpd2qq_avx512vl(auVar7);
    return auVar6._0_8_;
  }
  uVar4 = uVar3 & 0x7fffffff;
  if (uVar4 < 0x41e00000) {
    return (longlong)(int)in_XMM0_Qa;
  }
  if (0x43dfffff < uVar4) {
    return 0x8000000000000000;
  }
  if ((longlong)in_XMM0_Qa < 0) {
    uVar8 = dtol3_getbits();
    return CONCAT44(-((int)((ulonglong)uVar8 >> 0x20) + (uint)((int)uVar8 != 0)),-(int)uVar8);
  }
  uVar3 = uVar3 & 0x1fffff | 0x100000;
  bVar2 = (char)(uVar4 >> 0x14) - 0x33;
  if (uVar4 >> 0x14 < 0x433) {
    bVar1 = -bVar2 & 0x1f;
    return CONCAT44(uVar3 >> (-bVar2 & 0x1f),uStack_8 >> bVar1 | uVar3 << 0x20 - bVar1);
  }
  return CONCAT44(uVar3 << (bVar2 & 0x1f) | uStack_8 >> 0x20 - (bVar2 & 0x1f),
                  uStack_8 << (bVar2 & 0x1f));
}

// ==========================================================================
// __dtol3
// Address: 1007bd0c   Size: 121 bytes
// ==========================================================================
longlong __dtol3(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  double in_XMM0_Qa;
  undefined8 uVar6;
  uint local_8;
  
  if (5 < ___isa_available) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = in_XMM0_Qa;
    auVar5 = vcvttpd2qq_avx512vl(auVar5);
    return auVar5._0_8_;
  }
  local_8 = SUB84(in_XMM0_Qa,0);
  uVar4 = (uint)((ulonglong)in_XMM0_Qa >> 0x20);
  uVar3 = uVar4 & 0x7fffffff;
  if (uVar3 < 0x41e00000) {
    return (longlong)(int)in_XMM0_Qa;
  }
  if (0x43dfffff < uVar3) {
    return -0x8000000000000000;
  }
  if ((longlong)in_XMM0_Qa < 0) {
    uVar6 = dtol3_getbits();
    return CONCAT44(-((int)((ulonglong)uVar6 >> 0x20) + (uint)((int)uVar6 != 0)),-(int)uVar6);
  }
  uVar4 = uVar4 & 0x1fffff | 0x100000;
  bVar2 = (char)(uVar3 >> 0x14) - 0x33;
  if (uVar3 >> 0x14 < 0x433) {
    bVar1 = -bVar2 & 0x1f;
    return CONCAT44(uVar4 >> (-bVar2 & 0x1f),local_8 >> bVar1 | uVar4 << 0x20 - bVar1);
  }
  return CONCAT44(uVar4 << (bVar2 & 0x1f) | local_8 >> 0x20 - (bVar2 & 0x1f),
                  local_8 << (bVar2 & 0x1f));
}

// ==========================================================================
// dtol3_getbits
// Address: 1007bd54   Size: 54 bytes
// ==========================================================================
/* Library Function - Single Match
    _dtol3_getbits
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

undefined8 __cdecl dtol3_getbits(void)

{
  byte bVar1;
  uint in_EAX;
  byte bVar2;
  uint in_EDX;
  uint uVar3;
  
  uVar3 = in_EDX & 0x1fffff | 0x100000;
  bVar2 = (char)(in_EDX >> 0x14) - 0x33;
  if (in_EDX >> 0x14 < 0x433) {
    bVar1 = -bVar2 & 0x1f;
    return CONCAT44(uVar3 >> (-bVar2 & 0x1f),in_EAX >> bVar1 | uVar3 << 0x20 - bVar1);
  }
  return CONCAT44(uVar3 << (bVar2 & 0x1f) | in_EAX >> 0x20 - (bVar2 & 0x1f),in_EAX << (bVar2 & 0x1f)
                 );
}

// ==========================================================================
// __ultod3
// Address: 1007bdc0   Size: 73 bytes
// ==========================================================================
void __fastcall __ultod3(uint param_1)

{
  if (___isa_available < 6) {
    return;
  }
  vcvtuqq2pd_avx512vl(ZEXT416(param_1));
  return;
}

// ==========================================================================
// __ltod3
// Address: 1007be10   Size: 66 bytes
// ==========================================================================
void __fastcall __ltod3(uint param_1)

{
  if (___isa_available < 6) {
    return;
  }
  vcvtqq2pd_avx512vl(ZEXT416(param_1));
  return;
}

// ==========================================================================
// __ultof3
// Address: 1007be60   Size: 70 bytes
// ==========================================================================
void __fastcall __ultof3(uint param_1,int param_2)

{
  if (5 < ___isa_available) {
    vcvtuqq2ps_avx512vl(ZEXT416(param_1));
    return;
  }
  if (param_2 < 0) {
    return;
  }
  if ((param_2 == 0) && (-1 < (int)param_1)) {
    return;
  }
  return;
}

// ==========================================================================
// FUN_1007bea6
// Address: 1007bea6   Size: 48 bytes
// ==========================================================================
void FUN_1007bea6(void)

{
  return;
}

// ==========================================================================
// __ltof3
// Address: 1007bee0   Size: 70 bytes
// ==========================================================================
void __fastcall __ltof3(uint param_1,int param_2)

{
  if (5 < ___isa_available) {
    vcvtqq2ps_avx512vl(ZEXT416(param_1));
    return;
  }
  if (-param_2 == (uint)((int)param_1 < 0)) {
    return;
  }
  return;
}

// ==========================================================================
// __CxxThrowException@8
// Address: 1007bf2c   Size: 6 bytes   [thunk]
// ==========================================================================
void __CxxThrowException_8(void *pExceptionObject,ThrowInfo *pThrowInfo)

{
                    /* WARNING: Could not recover jumptable at 0x1007bf2c. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _CxxThrowException(pExceptionObject,pThrowInfo);
  return;
}

// ==========================================================================
// memcmp
// Address: 1007bf38   Size: 6 bytes
// ==========================================================================
/* memcmp */

void __cdecl memcmp(void *param_1,void *param_2,size_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x1007bf38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  memcmp(param_1,param_2,param_3);
  return;
}

// ==========================================================================
// memcpy
// Address: 1007bf44   Size: 6 bytes
// ==========================================================================
/* memcpy */

void __cdecl memcpy(void *param_1,void *param_2,size_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x1007bf44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  memcpy(param_1,param_2,param_3);
  return;
}

// ==========================================================================
// memmove
// Address: 1007bf50   Size: 6 bytes
// ==========================================================================
/* memmove */

void __cdecl memmove(void *param_1,void *param_2,size_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x1007bf50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  memmove(param_1,param_2,param_3);
  return;
}

// ==========================================================================
// ___guard_check_icall_thunk
// Address: 1007bf60   Size: 15 bytes
// ==========================================================================
undefined8 __fastcall ___guard_check_icall_thunk(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  
  __empty_global_delete();
  return CONCAT44(param_2,in_EAX);
}

// ==========================================================================
// Unwind@1007bf75
// Address: 1007bf75   Size: 11 bytes
// ==========================================================================
void Unwind_1007bf75(void)

{
  int unaff_EBP;
  
  ModeControlCommon::~ModeControlCommon((ModeControlCommon *)(*(int *)(unaff_EBP + -0x18) + 4));
  return;
}

// ==========================================================================
// Unwind@1007bf80
// Address: 1007bf80   Size: 11 bytes
// ==========================================================================
void Unwind_1007bf80(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(*(int *)(unaff_EBP + -0x18) + 0x48));
  return;
}

// ==========================================================================
// Unwind@1007bf8b
// Address: 1007bf8b   Size: 11 bytes
// ==========================================================================
void Unwind_1007bf8b(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(*(int *)(unaff_EBP + -0x18) + 0x4c));
  return;
}

// ==========================================================================
// Unwind@1007bf96
// Address: 1007bf96   Size: 11 bytes
// ==========================================================================
void Unwind_1007bf96(void)

{
  int unaff_EBP;
  
  Base::PtrRef<ModularWindow::ContextMenu>::~PtrRef<ModularWindow::ContextMenu>
            ((PtrRef<ModularWindow::ContextMenu> *)(*(int *)(unaff_EBP + -0x18) + 0x58));
  return;
}

// ==========================================================================
// Unwind@1007bfa1
// Address: 1007bfa1   Size: 8 bytes
// ==========================================================================
void Unwind_1007bfa1(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007bfa9
// Address: 1007bfa9   Size: 8 bytes
// ==========================================================================
void Unwind_1007bfa9(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007bfb1
// Address: 1007bfb1   Size: 8 bytes
// ==========================================================================
void Unwind_1007bfb1(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007bfb9
// Address: 1007bfb9   Size: 8 bytes
// ==========================================================================
void Unwind_1007bfb9(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007bfc1
// Address: 1007bfc1   Size: 11 bytes
// ==========================================================================
void Unwind_1007bfc1(void)

{
  int unaff_EBP;
  
  OpenWithHelper::~OpenWithHelper((OpenWithHelper *)(*(int *)(unaff_EBP + -0x18) + 0x5c));
  return;
}

// ==========================================================================
// Unwind@1007bfcc
// Address: 1007bfcc   Size: 14 bytes
// ==========================================================================
void Unwind_1007bfcc(void)

{
  int unaff_EBP;
  
  SupportedFileTypes::~SupportedFileTypes
            ((SupportedFileTypes *)(*(int *)(unaff_EBP + -0x18) + 0xb8));
  return;
}

// ==========================================================================
// Unwind@1007c0b1
// Address: 1007c0b1   Size: 16 bytes
// ==========================================================================
void Unwind_1007c0b1(void)

{
  int unaff_EBP;
  
  operator_delete(*(void **)(unaff_EBP + -0x1c),0x90c);
  return;
}

// ==========================================================================
// Unwind@1007c254
// Address: 1007c254   Size: 8 bytes
// ==========================================================================
void Unwind_1007c254(void)

{
  int unaff_EBP;
  
  ATL::CAutoVectorPtr<unsigned_short>::~CAutoVectorPtr<unsigned_short>
            ((CAutoVectorPtr<unsigned_short> *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007c25c
// Address: 1007c25c   Size: 8 bytes
// ==========================================================================
void Unwind_1007c25c(void)

{
  int unaff_EBP;
  
  ATL::CAutoVectorPtr<unsigned_short>::~CAutoVectorPtr<unsigned_short>
            ((CAutoVectorPtr<unsigned_short> *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007c28c
// Address: 1007c28c   Size: 8 bytes
// ==========================================================================
void Unwind_1007c28c(void)

{
  int unaff_EBP;
  
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
  ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
            ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007c2bc
// Address: 1007c2bc   Size: 8 bytes
// ==========================================================================
void Unwind_1007c2bc(void)

{
  int unaff_EBP;
  
  ATL::CRegParser::CParseBuffer::~CParseBuffer((CParseBuffer *)(unaff_EBP + -0x5c));
  return;
}

// ==========================================================================
// Unwind@1007c2c4
// Address: 1007c2c4   Size: 8 bytes
// ==========================================================================
void Unwind_1007c2c4(void)

{
  int unaff_EBP;
  
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
  ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
            ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)(unaff_EBP + -0x68));
  return;
}

// ==========================================================================
// Unwind@1007c2fe
// Address: 1007c2fe   Size: 11 bytes
// ==========================================================================
void Unwind_1007c2fe(void)

{
  int unaff_EBP;
  
  ATL::CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>::
  ~CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>
            ((CTempBuffer<unsigned_short,256,ATL::CCRTAllocator> *)(unaff_EBP + -0x221c));
  return;
}

// ==========================================================================
// Unwind@1007c309
// Address: 1007c309   Size: 11 bytes
// ==========================================================================
void Unwind_1007c309(void)

{
  int unaff_EBP;
  
  ATL::CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>::
  ~CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>
            ((CTempBuffer<unsigned_short,256,ATL::CCRTAllocator> *)(unaff_EBP + -0x2118));
  return;
}

// ==========================================================================
// Unwind@1007c349
// Address: 1007c349   Size: 11 bytes
// ==========================================================================
void Unwind_1007c349(void)

{
  int unaff_EBP;
  
  ATL::CRegKey::~CRegKey((CRegKey *)(unaff_EBP + -0x2234));
  return;
}

// ==========================================================================
// Unwind@1007c354
// Address: 1007c354   Size: 11 bytes
// ==========================================================================
void Unwind_1007c354(void)

{
  int unaff_EBP;
  
  ATL::CRegKey::~CRegKey((CRegKey *)(unaff_EBP + -0x2260));
  return;
}

// ==========================================================================
// Unwind@1007c394
// Address: 1007c394   Size: 11 bytes
// ==========================================================================
void Unwind_1007c394(void)

{
  int unaff_EBP;
  
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
  ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
            ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)(unaff_EBP + -0x430));
  return;
}

// ==========================================================================
// Unwind@1007c39f
// Address: 1007c39f   Size: 11 bytes
// ==========================================================================
void Unwind_1007c39f(void)

{
  int unaff_EBP;
  
  ATL::CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>::
  ~CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>
            ((CTempBuffer<unsigned_short,256,ATL::CCRTAllocator> *)(unaff_EBP + -0x418));
  return;
}

// ==========================================================================
// Unwind@1007c402
// Address: 1007c402   Size: 8 bytes
// ==========================================================================
void Unwind_1007c402(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat(*(ResourceStringFormat **)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007c4be
// Address: 1007c4be   Size: 8 bytes
// ==========================================================================
void Unwind_1007c4be(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007c4ee
// Address: 1007c4ee   Size: 8 bytes
// ==========================================================================
void Unwind_1007c4ee(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007c4f6
// Address: 1007c4f6   Size: 8 bytes
// ==========================================================================
void Unwind_1007c4f6(void)

{
  int unaff_EBP;
  
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007c526
// Address: 1007c526   Size: 8 bytes
// ==========================================================================
void Unwind_1007c526(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007c52e
// Address: 1007c52e   Size: 8 bytes
// ==========================================================================
void Unwind_1007c52e(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007c5c7
// Address: 1007c5c7   Size: 8 bytes
// ==========================================================================
void Unwind_1007c5c7(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@1007c5cf
// Address: 1007c5cf   Size: 8 bytes
// ==========================================================================
void Unwind_1007c5cf(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@1007c609
// Address: 1007c609   Size: 8 bytes
// ==========================================================================
void Unwind_1007c609(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007c611
// Address: 1007c611   Size: 8 bytes
// ==========================================================================
void Unwind_1007c611(void)

{
  int unaff_EBP;
  
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007c641
// Address: 1007c641   Size: 8 bytes
// ==========================================================================
void Unwind_1007c641(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007c6da
// Address: 1007c6da   Size: 8 bytes
// ==========================================================================
void Unwind_1007c6da(void)

{
  int unaff_EBP;
  
  MiscUtil::EventSinkHelper<IZoomableEventSink>::~EventSinkHelper<IZoomableEventSink>
            ((EventSinkHelper<IZoomableEventSink> *)(unaff_EBP + -0x38));
  return;
}

// ==========================================================================
// Unwind@1007c72d
// Address: 1007c72d   Size: 8 bytes
// ==========================================================================
void Unwind_1007c72d(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007c75d
// Address: 1007c75d   Size: 8 bytes
// ==========================================================================
void Unwind_1007c75d(void)

{
  int unaff_EBP;
  
  Base::PtrRef<ModularWindowClient>::~PtrRef<ModularWindowClient>
            ((PtrRef<ModularWindowClient> *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007c765
// Address: 1007c765   Size: 8 bytes
// ==========================================================================
void Unwind_1007c765(void)

{
  int unaff_EBP;
  
  Base::PtrRef<ModularWindowClient>::Release((PtrRef<ModularWindowClient> *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007c7c5
// Address: 1007c7c5   Size: 8 bytes
// ==========================================================================
void Unwind_1007c7c5(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007c818
// Address: 1007c818   Size: 8 bytes
// ==========================================================================
void Unwind_1007c818(void)

{
  int unaff_EBP;
  
  Base::SaveValue<bool>::~SaveValue<bool>((SaveValue<bool> *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007c820
// Address: 1007c820   Size: 8 bytes
// ==========================================================================
void Unwind_1007c820(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007c873
// Address: 1007c873   Size: 8 bytes
// ==========================================================================
void Unwind_1007c873(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007c87b
// Address: 1007c87b   Size: 9 bytes
// ==========================================================================
void Unwind_1007c87b(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x1007c87e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007c8cf
// Address: 1007c8cf   Size: 19 bytes
// ==========================================================================
void Unwind_1007c8cf(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(unaff_EBP + -0x18),4,2,
             ATL::
             CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
             ::
             ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            );
  return;
}

// ==========================================================================
// Unwind@1007c950
// Address: 1007c950   Size: 8 bytes
// ==========================================================================
void Unwind_1007c950(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007c958
// Address: 1007c958   Size: 8 bytes
// ==========================================================================
void Unwind_1007c958(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007c988
// Address: 1007c988   Size: 8 bytes
// ==========================================================================
void Unwind_1007c988(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007c9b8
// Address: 1007c9b8   Size: 8 bytes
// ==========================================================================
void Unwind_1007c9b8(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007c9c0
// Address: 1007c9c0   Size: 8 bytes
// ==========================================================================
void Unwind_1007c9c0(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007c9c8
// Address: 1007c9c8   Size: 8 bytes
// ==========================================================================
void Unwind_1007c9c8(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007c9d0
// Address: 1007c9d0   Size: 8 bytes
// ==========================================================================
void Unwind_1007c9d0(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007c9d8
// Address: 1007c9d8   Size: 8 bytes
// ==========================================================================
void Unwind_1007c9d8(void)

{
  int unaff_EBP;
  
  ATL::
  CInterfaceArray<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>
  ::
  ~CInterfaceArray<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>
            ((CInterfaceArray<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>
              *)(unaff_EBP + -0x30));
  return;
}

// ==========================================================================
// Unwind@1007c9e0
// Address: 1007c9e0   Size: 8 bytes
// ==========================================================================
void Unwind_1007c9e0(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007ca13
// Address: 1007ca13   Size: 8 bytes
// ==========================================================================
void Unwind_1007ca13(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007ca1b
// Address: 1007ca1b   Size: 8 bytes
// ==========================================================================
void Unwind_1007ca1b(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@1007ca23
// Address: 1007ca23   Size: 8 bytes
// ==========================================================================
void Unwind_1007ca23(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007ca2b
// Address: 1007ca2b   Size: 8 bytes
// ==========================================================================
void Unwind_1007ca2b(void)

{
  int unaff_EBP;
  
  CGetBuffer<Base::String>::~CGetBuffer<Base::String>
            ((CGetBuffer<Base::String> *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@1007ca7e
// Address: 1007ca7e   Size: 11 bytes
// ==========================================================================
void Unwind_1007ca7e(void)

{
  int unaff_EBP;
  
  UIControls::IsolationAwareTaskDialog::~IsolationAwareTaskDialog
            ((IsolationAwareTaskDialog *)(unaff_EBP + -0x84));
  return;
}

// ==========================================================================
// Unwind@1007cab4
// Address: 1007cab4   Size: 9 bytes
// ==========================================================================
void Unwind_1007cab4(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x1007cab7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x48));
  return;
}

// ==========================================================================
// Unwind@1007cabd
// Address: 1007cabd   Size: 8 bytes
// ==========================================================================
void Unwind_1007cabd(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@1007caf7
// Address: 1007caf7   Size: 8 bytes
// ==========================================================================
void Unwind_1007caf7(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007caff
// Address: 1007caff   Size: 8 bytes
// ==========================================================================
void Unwind_1007caff(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007cb07
// Address: 1007cb07   Size: 8 bytes
// ==========================================================================
void Unwind_1007cb07(void)

{
  int unaff_EBP;
  
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007cb37
// Address: 1007cb37   Size: 8 bytes
// ==========================================================================
void Unwind_1007cb37(void)

{
  int unaff_EBP;
  
  SmartCoInit::~SmartCoInit((SmartCoInit *)(unaff_EBP + -0xd));
  return;
}

// ==========================================================================
// Unwind@1007cb3f
// Address: 1007cb3f   Size: 8 bytes
// ==========================================================================
void Unwind_1007cb3f(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007cb6f
// Address: 1007cb6f   Size: 8 bytes
// ==========================================================================
void Unwind_1007cb6f(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007cdac
// Address: 1007cdac   Size: 8 bytes
// ==========================================================================
void Unwind_1007cdac(void)

{
  int unaff_EBP;
  
  SetOnExit<bool>::~SetOnExit<bool>((SetOnExit<bool> *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007cdb4
// Address: 1007cdb4   Size: 8 bytes
// ==========================================================================
void Unwind_1007cdb4(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007cde4
// Address: 1007cde4   Size: 8 bytes
// ==========================================================================
void Unwind_1007cde4(void)

{
  int unaff_EBP;
  
  Base::PtrRef<OpenThreadProc>::~PtrRef<OpenThreadProc>
            ((PtrRef<OpenThreadProc> *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007ce14
// Address: 1007ce14   Size: 8 bytes
// ==========================================================================
void Unwind_1007ce14(void)

{
  int unaff_EBP;
  
  ATL::CAutoPtr<ShellListIteratorNotification>::~CAutoPtr<ShellListIteratorNotification>
            ((CAutoPtr<ShellListIteratorNotification> *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007ce44
// Address: 1007ce44   Size: 8 bytes
// ==========================================================================
void Unwind_1007ce44(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007ce4c
// Address: 1007ce4c   Size: 8 bytes
// ==========================================================================
void Unwind_1007ce4c(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007ce54
// Address: 1007ce54   Size: 8 bytes
// ==========================================================================
void Unwind_1007ce54(void)

{
  int unaff_EBP;
  
  ATL::CAutoPtr<ShellListIteratorNotification>::~CAutoPtr<ShellListIteratorNotification>
            ((CAutoPtr<ShellListIteratorNotification> *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007ce84
// Address: 1007ce84   Size: 8 bytes
// ==========================================================================
void Unwind_1007ce84(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007ce8c
// Address: 1007ce8c   Size: 8 bytes
// ==========================================================================
void Unwind_1007ce8c(void)

{
  int unaff_EBP;
  
  ATL::CAutoPtr<ShellListIteratorNotification>::~CAutoPtr<ShellListIteratorNotification>
            ((CAutoPtr<ShellListIteratorNotification> *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007cedf
// Address: 1007cedf   Size: 8 bytes
// ==========================================================================
void Unwind_1007cedf(void)

{
  int unaff_EBP;
  
  Base::Ptr<ShellListIteratorNotification>::~Ptr<ShellListIteratorNotification>
            ((Ptr<ShellListIteratorNotification> *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@1007cee7
// Address: 1007cee7   Size: 8 bytes
// ==========================================================================
void Unwind_1007cee7(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007ceef
// Address: 1007ceef   Size: 8 bytes
// ==========================================================================
void Unwind_1007ceef(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007cef7
// Address: 1007cef7   Size: 8 bytes
// ==========================================================================
void Unwind_1007cef7(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007cf27
// Address: 1007cf27   Size: 8 bytes
// ==========================================================================
void Unwind_1007cf27(void)

{
  int unaff_EBP;
  
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007cf2f
// Address: 1007cf2f   Size: 8 bytes
// ==========================================================================
void Unwind_1007cf2f(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007cf5f
// Address: 1007cf5f   Size: 8 bytes
// ==========================================================================
void Unwind_1007cf5f(void)

{
  int unaff_EBP;
  
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007cf67
// Address: 1007cf67   Size: 8 bytes
// ==========================================================================
void Unwind_1007cf67(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007cf6f
// Address: 1007cf6f   Size: 8 bytes
// ==========================================================================
void Unwind_1007cf6f(void)

{
  int unaff_EBP;
  
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007cfc2
// Address: 1007cfc2   Size: 8 bytes
// ==========================================================================
void Unwind_1007cfc2(void)

{
  int unaff_EBP;
  
  Base::Ptr<ShellEaselRunHelper>::~Ptr<ShellEaselRunHelper>
            ((Ptr<ShellEaselRunHelper> *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007cfca
// Address: 1007cfca   Size: 8 bytes
// ==========================================================================
void Unwind_1007cfca(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007cffa
// Address: 1007cffa   Size: 8 bytes
// ==========================================================================
void Unwind_1007cffa(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007d002
// Address: 1007d002   Size: 8 bytes
// ==========================================================================
void Unwind_1007d002(void)

{
  int unaff_EBP;
  
  Base::PtrRef<OpenThreadProc>::~PtrRef<OpenThreadProc>
            ((PtrRef<OpenThreadProc> *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007d032
// Address: 1007d032   Size: 8 bytes
// ==========================================================================
void Unwind_1007d032(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007d03a
// Address: 1007d03a   Size: 8 bytes
// ==========================================================================
void Unwind_1007d03a(void)

{
  int unaff_EBP;
  
  ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::
  ~CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>
            ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)(unaff_EBP + -0x48));
  return;
}

// ==========================================================================
// Unwind@1007d042
// Address: 1007d042   Size: 8 bytes
// ==========================================================================
void Unwind_1007d042(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007d04a
// Address: 1007d04a   Size: 8 bytes
// ==========================================================================
void Unwind_1007d04a(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@1007d052
// Address: 1007d052   Size: 8 bytes
// ==========================================================================
void Unwind_1007d052(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@1007d05a
// Address: 1007d05a   Size: 8 bytes
// ==========================================================================
void Unwind_1007d05a(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@1007d062
// Address: 1007d062   Size: 8 bytes
// ==========================================================================
void Unwind_1007d062(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@1007d06a
// Address: 1007d06a   Size: 8 bytes
// ==========================================================================
void Unwind_1007d06a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@1007d072
// Address: 1007d072   Size: 8 bytes
// ==========================================================================
void Unwind_1007d072(void)

{
  int unaff_EBP;
  
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007d07a
// Address: 1007d07a   Size: 8 bytes
// ==========================================================================
void Unwind_1007d07a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007d082
// Address: 1007d082   Size: 8 bytes
// ==========================================================================
void Unwind_1007d082(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x30));
  return;
}

// ==========================================================================
// Unwind@1007d08a
// Address: 1007d08a   Size: 8 bytes
// ==========================================================================
void Unwind_1007d08a(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x30));
  return;
}

// ==========================================================================
// Unwind@1007d092
// Address: 1007d092   Size: 8 bytes
// ==========================================================================
void Unwind_1007d092(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x34));
  return;
}

// ==========================================================================
// Unwind@1007d09a
// Address: 1007d09a   Size: 8 bytes
// ==========================================================================
void Unwind_1007d09a(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x34));
  return;
}

// ==========================================================================
// Unwind@1007d0ca
// Address: 1007d0ca   Size: 13 bytes
// ==========================================================================
void Unwind_1007d0ca(void)

{
  int unaff_EBP;
  
  operator_delete(*(void **)(unaff_EBP + -0x18),0xc);
  return;
}

// ==========================================================================
// Unwind@1007d0ff
// Address: 1007d0ff   Size: 13 bytes
// ==========================================================================
void Unwind_1007d0ff(void)

{
  int unaff_EBP;
  
  operator_delete(*(void **)(unaff_EBP + -0x18),0xc);
  return;
}

// ==========================================================================
// Unwind@1007d134
// Address: 1007d134   Size: 8 bytes
// ==========================================================================
void Unwind_1007d134(void)

{
  int unaff_EBP;
  
  Base::PtrRef<ModularWindowClient>::Release((PtrRef<ModularWindowClient> *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007d13c
// Address: 1007d13c   Size: 8 bytes
// ==========================================================================
void Unwind_1007d13c(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007d199
// Address: 1007d199   Size: 8 bytes
// ==========================================================================
void Unwind_1007d199(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007d1a1
// Address: 1007d1a1   Size: 8 bytes
// ==========================================================================
void Unwind_1007d1a1(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007d27b
// Address: 1007d27b   Size: 8 bytes
// ==========================================================================
void Unwind_1007d27b(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007d2f1
// Address: 1007d2f1   Size: 8 bytes
// ==========================================================================
void Unwind_1007d2f1(void)

{
  int unaff_EBP;
  
  Base::PtrRef<ShellImagePhodeo>::~PtrRef<ShellImagePhodeo>
            ((PtrRef<ShellImagePhodeo> *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007d367
// Address: 1007d367   Size: 8 bytes
// ==========================================================================
void Unwind_1007d367(void)

{
  int unaff_EBP;
  
  UIBase::DeferWindowPos::~DeferWindowPos((DeferWindowPos *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007d397
// Address: 1007d397   Size: 8 bytes
// ==========================================================================
void Unwind_1007d397(void)

{
  int unaff_EBP;
  
  UIBase::DeferWindowPos::~DeferWindowPos((DeferWindowPos *)(unaff_EBP + -0x6c));
  return;
}

// ==========================================================================
// Unwind@1007d39f
// Address: 1007d39f   Size: 8 bytes
// ==========================================================================
void Unwind_1007d39f(void)

{
  int unaff_EBP;
  
  UIBase::DeferWindowPos::~DeferWindowPos((DeferWindowPos *)(unaff_EBP + -0x68));
  return;
}

// ==========================================================================
// Unwind@1007d3d9
// Address: 1007d3d9   Size: 11 bytes
// ==========================================================================
void Unwind_1007d3d9(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x158));
  return;
}

// ==========================================================================
// Unwind@1007d4eb
// Address: 1007d4eb   Size: 16 bytes
// ==========================================================================
void Unwind_1007d4eb(void)

{
  int unaff_EBP;
  
  operator_delete(*(void **)(unaff_EBP + -0x14),0xa4);
  return;
}

// ==========================================================================
// Unwind@1007d523
// Address: 1007d523   Size: 16 bytes
// ==========================================================================
void Unwind_1007d523(void)

{
  int unaff_EBP;
  
  operator_delete(*(void **)(unaff_EBP + -0x14),0xa4);
  return;
}

// ==========================================================================
// Unwind@1007d57e
// Address: 1007d57e   Size: 8 bytes
// ==========================================================================
void Unwind_1007d57e(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat(*(ResourceStringFormat **)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007d5f4
// Address: 1007d5f4   Size: 8 bytes
// ==========================================================================
void Unwind_1007d5f4(void)

{
  int unaff_EBP;
  
  Base::Ptr<ShellItemWatcher::NotificationWindow>::~Ptr<ShellItemWatcher::NotificationWindow>
            ((Ptr<ShellItemWatcher::NotificationWindow> *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007d624
// Address: 1007d624   Size: 8 bytes
// ==========================================================================
void Unwind_1007d624(void)

{
  int unaff_EBP;
  
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007d69a
// Address: 1007d69a   Size: 8 bytes
// ==========================================================================
void Unwind_1007d69a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007d6ed
// Address: 1007d6ed   Size: 8 bytes
// ==========================================================================
void Unwind_1007d6ed(void)

{
  int unaff_EBP;
  
  UIBase::Acc::SelfVariant::~SelfVariant((SelfVariant *)(unaff_EBP + -0x30));
  return;
}

// ==========================================================================
// Unwind@1007d6f5
// Address: 1007d6f5   Size: 8 bytes
// ==========================================================================
void Unwind_1007d6f5(void)

{
  int unaff_EBP;
  
  UIBase::Acc::SelfVariant::~SelfVariant((SelfVariant *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007d725
// Address: 1007d725   Size: 8 bytes
// ==========================================================================
void Unwind_1007d725(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007d72d
// Address: 1007d72d   Size: 8 bytes
// ==========================================================================
void Unwind_1007d72d(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007d780
// Address: 1007d780   Size: 8 bytes
// ==========================================================================
void Unwind_1007d780(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007d788
// Address: 1007d788   Size: 8 bytes
// ==========================================================================
void Unwind_1007d788(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007d7db
// Address: 1007d7db   Size: 8 bytes
// ==========================================================================
void Unwind_1007d7db(void)

{
  int unaff_EBP;
  
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007d7e3
// Address: 1007d7e3   Size: 8 bytes
// ==========================================================================
void Unwind_1007d7e3(void)

{
  int unaff_EBP;
  
  UIBase::Acc::SelfVariant::~SelfVariant((SelfVariant *)(unaff_EBP + -0x48));
  return;
}

// ==========================================================================
// Unwind@1007d7eb
// Address: 1007d7eb   Size: 8 bytes
// ==========================================================================
void Unwind_1007d7eb(void)

{
  int unaff_EBP;
  
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007d81b
// Address: 1007d81b   Size: 8 bytes
// ==========================================================================
void Unwind_1007d81b(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007d84b
// Address: 1007d84b   Size: 8 bytes
// ==========================================================================
void Unwind_1007d84b(void)

{
  int unaff_EBP;
  
  Base::PtrRef<ModularWindow::ContextMenu>::~PtrRef<ModularWindow::ContextMenu>
            ((PtrRef<ModularWindow::ContextMenu> *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007d87b
// Address: 1007d87b   Size: 11 bytes
// ==========================================================================
void Unwind_1007d87b(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0xb58));
  return;
}

// ==========================================================================
// Unwind@1007d886
// Address: 1007d886   Size: 11 bytes
// ==========================================================================
void Unwind_1007d886(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0xb5c));
  return;
}

// ==========================================================================
// Unwind@1007d891
// Address: 1007d891   Size: 11 bytes
// ==========================================================================
void Unwind_1007d891(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0xb60));
  return;
}

// ==========================================================================
// Unwind@1007d8f4
// Address: 1007d8f4   Size: 8 bytes
// ==========================================================================
void Unwind_1007d8f4(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@1007d8fc
// Address: 1007d8fc   Size: 8 bytes
// ==========================================================================
void Unwind_1007d8fc(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007d904
// Address: 1007d904   Size: 8 bytes
// ==========================================================================
void Unwind_1007d904(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007d90c
// Address: 1007d90c   Size: 8 bytes
// ==========================================================================
void Unwind_1007d90c(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007d914
// Address: 1007d914   Size: 8 bytes
// ==========================================================================
void Unwind_1007d914(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x34));
  return;
}

// ==========================================================================
// Unwind@1007d91c
// Address: 1007d91c   Size: 8 bytes
// ==========================================================================
void Unwind_1007d91c(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@1007d924
// Address: 1007d924   Size: 8 bytes
// ==========================================================================
void Unwind_1007d924(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007d92c
// Address: 1007d92c   Size: 8 bytes
// ==========================================================================
void Unwind_1007d92c(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x30));
  return;
}

// ==========================================================================
// Unwind@1007d95c
// Address: 1007d95c   Size: 8 bytes
// ==========================================================================
void Unwind_1007d95c(void)

{
  int unaff_EBP;
  
  SH<void*,SH_HANDLE>::Reset((SH<void*,SH_HANDLE> *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007d9af
// Address: 1007d9af   Size: 8 bytes
// ==========================================================================
void Unwind_1007d9af(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007d9b7
// Address: 1007d9b7   Size: 8 bytes
// ==========================================================================
void Unwind_1007d9b7(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007d9bf
// Address: 1007d9bf   Size: 8 bytes
// ==========================================================================
void Unwind_1007d9bf(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007d9c7
// Address: 1007d9c7   Size: 8 bytes
// ==========================================================================
void Unwind_1007d9c7(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007d9cf
// Address: 1007d9cf   Size: 8 bytes
// ==========================================================================
void Unwind_1007d9cf(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007da45
// Address: 1007da45   Size: 8 bytes
// ==========================================================================
void Unwind_1007da45(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007da4d
// Address: 1007da4d   Size: 8 bytes
// ==========================================================================
void Unwind_1007da4d(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007da55
// Address: 1007da55   Size: 8 bytes
// ==========================================================================
void Unwind_1007da55(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007daa8
// Address: 1007daa8   Size: 8 bytes
// ==========================================================================
void Unwind_1007daa8(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007dab0
// Address: 1007dab0   Size: 8 bytes
// ==========================================================================
void Unwind_1007dab0(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007dae0
// Address: 1007dae0   Size: 8 bytes
// ==========================================================================
void Unwind_1007dae0(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007dae8
// Address: 1007dae8   Size: 8 bytes
// ==========================================================================
void Unwind_1007dae8(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007dba4
// Address: 1007dba4   Size: 8 bytes
// ==========================================================================
void Unwind_1007dba4(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007dbd4
// Address: 1007dbd4   Size: 8 bytes
// ==========================================================================
void Unwind_1007dbd4(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007dc31
// Address: 1007dc31   Size: 8 bytes
// ==========================================================================
void Unwind_1007dc31(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007dc39
// Address: 1007dc39   Size: 8 bytes
// ==========================================================================
void Unwind_1007dc39(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007dc69
// Address: 1007dc69   Size: 8 bytes
// ==========================================================================
void Unwind_1007dc69(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007dcbc
// Address: 1007dcbc   Size: 8 bytes
// ==========================================================================
void Unwind_1007dcbc(void)

{
  int unaff_EBP;
  
  SmartViewNavSettings::~SmartViewNavSettings((SmartViewNavSettings *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007dcec
// Address: 1007dcec   Size: 8 bytes
// ==========================================================================
void Unwind_1007dcec(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007dd1c
// Address: 1007dd1c   Size: 8 bytes
// ==========================================================================
void Unwind_1007dd1c(void)

{
  int unaff_EBP;
  
  SqmTuple::~SqmTuple((SqmTuple *)(unaff_EBP + -0x38));
  return;
}

// ==========================================================================
// Unwind@1007dd4c
// Address: 1007dd4c   Size: 9 bytes
// ==========================================================================
void Unwind_1007dd4c(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x1007dd4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@1007dd55
// Address: 1007dd55   Size: 8 bytes
// ==========================================================================
void Unwind_1007dd55(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007dd5d
// Address: 1007dd5d   Size: 8 bytes
// ==========================================================================
void Unwind_1007dd5d(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007dd65
// Address: 1007dd65   Size: 8 bytes
// ==========================================================================
void Unwind_1007dd65(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007dd98
// Address: 1007dd98   Size: 8 bytes
// ==========================================================================
void Unwind_1007dd98(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007dda0
// Address: 1007dda0   Size: 8 bytes
// ==========================================================================
void Unwind_1007dda0(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007dda8
// Address: 1007dda8   Size: 8 bytes
// ==========================================================================
void Unwind_1007dda8(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007ddb0
// Address: 1007ddb0   Size: 8 bytes
// ==========================================================================
void Unwind_1007ddb0(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007ddb8
// Address: 1007ddb8   Size: 8 bytes
// ==========================================================================
void Unwind_1007ddb8(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007dde8
// Address: 1007dde8   Size: 8 bytes
// ==========================================================================
void Unwind_1007dde8(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007ddf0
// Address: 1007ddf0   Size: 8 bytes
// ==========================================================================
void Unwind_1007ddf0(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007de66
// Address: 1007de66   Size: 8 bytes
// ==========================================================================
void Unwind_1007de66(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007de96
// Address: 1007de96   Size: 8 bytes
// ==========================================================================
void Unwind_1007de96(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007de9e
// Address: 1007de9e   Size: 8 bytes
// ==========================================================================
void Unwind_1007de9e(void)

{
  int unaff_EBP;
  
  DocumentCacheEntry::~DocumentCacheEntry((DocumentCacheEntry *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007def1
// Address: 1007def1   Size: 8 bytes
// ==========================================================================
void Unwind_1007def1(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007def9
// Address: 1007def9   Size: 8 bytes
// ==========================================================================
void Unwind_1007def9(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007df01
// Address: 1007df01   Size: 8 bytes
// ==========================================================================
void Unwind_1007df01(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007df31
// Address: 1007df31   Size: 8 bytes
// ==========================================================================
void Unwind_1007df31(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007dfa7
// Address: 1007dfa7   Size: 8 bytes
// ==========================================================================
void Unwind_1007dfa7(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007dfaf
// Address: 1007dfaf   Size: 8 bytes
// ==========================================================================
void Unwind_1007dfaf(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007e025
// Address: 1007e025   Size: 8 bytes
// ==========================================================================
void Unwind_1007e025(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@1007e02d
// Address: 1007e02d   Size: 8 bytes
// ==========================================================================
void Unwind_1007e02d(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x30));
  return;
}

// ==========================================================================
// Unwind@1007e035
// Address: 1007e035   Size: 8 bytes
// ==========================================================================
void Unwind_1007e035(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x44));
  return;
}

// ==========================================================================
// Unwind@1007e03d
// Address: 1007e03d   Size: 8 bytes
// ==========================================================================
void Unwind_1007e03d(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x40));
  return;
}

// ==========================================================================
// Unwind@1007e045
// Address: 1007e045   Size: 8 bytes
// ==========================================================================
void Unwind_1007e045(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007e04d
// Address: 1007e04d   Size: 8 bytes
// ==========================================================================
void Unwind_1007e04d(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@1007e055
// Address: 1007e055   Size: 8 bytes
// ==========================================================================
void Unwind_1007e055(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@1007e085
// Address: 1007e085   Size: 8 bytes
// ==========================================================================
void Unwind_1007e085(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007e0b5
// Address: 1007e0b5   Size: 8 bytes
// ==========================================================================
void Unwind_1007e0b5(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007e0bd
// Address: 1007e0bd   Size: 8 bytes
// ==========================================================================
void Unwind_1007e0bd(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007e0c5
// Address: 1007e0c5   Size: 8 bytes
// ==========================================================================
void Unwind_1007e0c5(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007e0f5
// Address: 1007e0f5   Size: 8 bytes
// ==========================================================================
void Unwind_1007e0f5(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007e0fd
// Address: 1007e0fd   Size: 8 bytes
// ==========================================================================
void Unwind_1007e0fd(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007e12d
// Address: 1007e12d   Size: 8 bytes
// ==========================================================================
void Unwind_1007e12d(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007e135
// Address: 1007e135   Size: 8 bytes
// ==========================================================================
void Unwind_1007e135(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007e165
// Address: 1007e165   Size: 8 bytes
// ==========================================================================
void Unwind_1007e165(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007e16d
// Address: 1007e16d   Size: 8 bytes
// ==========================================================================
void Unwind_1007e16d(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007e206
// Address: 1007e206   Size: 8 bytes
// ==========================================================================
void Unwind_1007e206(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007e259
// Address: 1007e259   Size: 8 bytes
// ==========================================================================
void Unwind_1007e259(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007e261
// Address: 1007e261   Size: 8 bytes
// ==========================================================================
void Unwind_1007e261(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007e291
// Address: 1007e291   Size: 8 bytes
// ==========================================================================
void Unwind_1007e291(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007e299
// Address: 1007e299   Size: 8 bytes
// ==========================================================================
void Unwind_1007e299(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007e2a1
// Address: 1007e2a1   Size: 8 bytes
// ==========================================================================
void Unwind_1007e2a1(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007e2a9
// Address: 1007e2a9   Size: 8 bytes
// ==========================================================================
void Unwind_1007e2a9(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007e2d9
// Address: 1007e2d9   Size: 8 bytes
// ==========================================================================
void Unwind_1007e2d9(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007e2e1
// Address: 1007e2e1   Size: 8 bytes
// ==========================================================================
void Unwind_1007e2e1(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007e334
// Address: 1007e334   Size: 8 bytes
// ==========================================================================
void Unwind_1007e334(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007e33c
// Address: 1007e33c   Size: 8 bytes
// ==========================================================================
void Unwind_1007e33c(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007e36c
// Address: 1007e36c   Size: 8 bytes
// ==========================================================================
void Unwind_1007e36c(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007e374
// Address: 1007e374   Size: 8 bytes
// ==========================================================================
void Unwind_1007e374(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007e3ea
// Address: 1007e3ea   Size: 8 bytes
// ==========================================================================
void Unwind_1007e3ea(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat(*(ResourceStringFormat **)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007e41a
// Address: 1007e41a   Size: 8 bytes
// ==========================================================================
void Unwind_1007e41a(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007e44a
// Address: 1007e44a   Size: 8 bytes
// ==========================================================================
void Unwind_1007e44a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007e4c0
// Address: 1007e4c0   Size: 8 bytes
// ==========================================================================
void Unwind_1007e4c0(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007e57c
// Address: 1007e57c   Size: 8 bytes
// ==========================================================================
void Unwind_1007e57c(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007e5ac
// Address: 1007e5ac   Size: 8 bytes
// ==========================================================================
void Unwind_1007e5ac(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007e5ff
// Address: 1007e5ff   Size: 8 bytes
// ==========================================================================
void Unwind_1007e5ff(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007e652
// Address: 1007e652   Size: 16 bytes
// ==========================================================================
void Unwind_1007e652(void)

{
  int unaff_EBP;
  
  operator_delete(*(void **)(unaff_EBP + -0x18),0x990);
  return;
}

// ==========================================================================
// Unwind@1007e68a
// Address: 1007e68a   Size: 8 bytes
// ==========================================================================
void Unwind_1007e68a(void)

{
  int unaff_EBP;
  
  ModularWindow::
  BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
  ::
  ~BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
            (*(BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
               **)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007e692
// Address: 1007e692   Size: 11 bytes
// ==========================================================================
void Unwind_1007e692(void)

{
  int unaff_EBP;
  
  MiscUtil::EventSinkHelper<IZoomableEventSink>::~EventSinkHelper<IZoomableEventSink>
            ((EventSinkHelper<IZoomableEventSink> *)(*(int *)(unaff_EBP + -0x10) + 0x60));
  return;
}

// ==========================================================================
// Unwind@1007e69d
// Address: 1007e69d   Size: 11 bytes
// ==========================================================================
void Unwind_1007e69d(void)

{
  int unaff_EBP;
  
  MiscUtil::EventSinkHelper<IZoomableEventSink>::~EventSinkHelper<IZoomableEventSink>
            ((EventSinkHelper<IZoomableEventSink> *)(*(int *)(unaff_EBP + -0x10) + 0x78));
  return;
}

// ==========================================================================
// Unwind@1007e6a8
// Address: 1007e6a8   Size: 14 bytes
// ==========================================================================
void Unwind_1007e6a8(void)

{
  int unaff_EBP;
  
  GdipUtil::GdiplusStartupWrapper::~GdiplusStartupWrapper
            ((GdiplusStartupWrapper *)(*(int *)(unaff_EBP + -0x10) + 0x90));
  return;
}

// ==========================================================================
// Unwind@1007e6b6
// Address: 1007e6b6   Size: 14 bytes
// ==========================================================================
void Unwind_1007e6b6(void)

{
  int unaff_EBP;
  
  SupportedFileTypes::~SupportedFileTypes
            ((SupportedFileTypes *)(*(int *)(unaff_EBP + -0x10) + 0x94));
  return;
}

// ==========================================================================
// Unwind@1007e6c4
// Address: 1007e6c4   Size: 14 bytes
// ==========================================================================
void Unwind_1007e6c4(void)

{
  int unaff_EBP;
  
  GdipUtil::IconTitleFont::~IconTitleFont((IconTitleFont *)(*(int *)(unaff_EBP + -0x10) + 0x938));
  return;
}

// ==========================================================================
// Unwind@1007e6d2
// Address: 1007e6d2   Size: 14 bytes
// ==========================================================================
void Unwind_1007e6d2(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat
            ((ResourceStringFormat *)(*(int *)(unaff_EBP + -0x10) + 0x93c));
  return;
}

// ==========================================================================
// Unwind@1007e6e0
// Address: 1007e6e0   Size: 14 bytes
// ==========================================================================
void Unwind_1007e6e0(void)

{
  int unaff_EBP;
  
  Base::Ptr<Gdiplus::Bitmap>::~Ptr<Gdiplus::Bitmap>
            ((Ptr<Gdiplus::Bitmap> *)(*(int *)(unaff_EBP + -0x10) + 0x948));
  return;
}

// ==========================================================================
// Unwind@1007e6ee
// Address: 1007e6ee   Size: 14 bytes
// ==========================================================================
void Unwind_1007e6ee(void)

{
  int unaff_EBP;
  
  GdipUtil::IconTitleFont::~IconTitleFont((IconTitleFont *)(*(int *)(unaff_EBP + -0x10) + 0x94c));
  return;
}

// ==========================================================================
// Unwind@1007e6fc
// Address: 1007e6fc   Size: 14 bytes
// ==========================================================================
void Unwind_1007e6fc(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(*(int *)(unaff_EBP + -0x10) + 0x950));
  return;
}

// ==========================================================================
// Unwind@1007e70a
// Address: 1007e70a   Size: 14 bytes
// ==========================================================================
void Unwind_1007e70a(void)

{
  int unaff_EBP;
  
  ATL::
  CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
  ::
  ~CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
            ((CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
              *)(*(int *)(unaff_EBP + -0x10) + 0x95c));
  return;
}

// ==========================================================================
// Unwind@1007e718
// Address: 1007e718   Size: 14 bytes
// ==========================================================================
void Unwind_1007e718(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(*(int *)(unaff_EBP + -0x10) + 0x96c));
  return;
}

// ==========================================================================
// Unwind@1007e726
// Address: 1007e726   Size: 14 bytes
// ==========================================================================
void Unwind_1007e726(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(*(int *)(unaff_EBP + -0x10) + 0x970));
  return;
}

// ==========================================================================
// Unwind@1007e734
// Address: 1007e734   Size: 14 bytes
// ==========================================================================
void Unwind_1007e734(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(*(int *)(unaff_EBP + -0x10) + 0x980));
  return;
}

// ==========================================================================
// Unwind@1007e742
// Address: 1007e742   Size: 14 bytes
// ==========================================================================
void Unwind_1007e742(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(*(int *)(unaff_EBP + -0x10) + 0x984));
  return;
}

// ==========================================================================
// Unwind@1007e750
// Address: 1007e750   Size: 14 bytes
// ==========================================================================
void Unwind_1007e750(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(*(int *)(unaff_EBP + -0x10) + 0x988));
  return;
}

// ==========================================================================
// Unwind@1007e75e
// Address: 1007e75e   Size: 14 bytes
// ==========================================================================
void Unwind_1007e75e(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(*(int *)(unaff_EBP + -0x10) + 0x98c));
  return;
}

// ==========================================================================
// Unwind@1007e7da
// Address: 1007e7da   Size: 8 bytes
// ==========================================================================
void Unwind_1007e7da(void)

{
  int unaff_EBP;
  
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)(unaff_EBP + -0x11));
  return;
}

// ==========================================================================
// Unwind@1007e7e2
// Address: 1007e7e2   Size: 8 bytes
// ==========================================================================
void Unwind_1007e7e2(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007e948
// Address: 1007e948   Size: 8 bytes
// ==========================================================================
void Unwind_1007e948(void)

{
  int unaff_EBP;
  
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)(unaff_EBP + -0x11));
  return;
}

// ==========================================================================
// Unwind@1007e950
// Address: 1007e950   Size: 8 bytes
// ==========================================================================
void Unwind_1007e950(void)

{
  int unaff_EBP;
  
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)(unaff_EBP + -0x11));
  return;
}

// ==========================================================================
// Unwind@1007e958
// Address: 1007e958   Size: 8 bytes
// ==========================================================================
void Unwind_1007e958(void)

{
  int unaff_EBP;
  
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)(unaff_EBP + -0x11));
  return;
}

// ==========================================================================
// Unwind@1007e9ab
// Address: 1007e9ab   Size: 8 bytes
// ==========================================================================
void Unwind_1007e9ab(void)

{
  int unaff_EBP;
  
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)(unaff_EBP + -0x11));
  return;
}

// ==========================================================================
// Unwind@1007e9db
// Address: 1007e9db   Size: 8 bytes
// ==========================================================================
void Unwind_1007e9db(void)

{
  int unaff_EBP;
  
  GdipUtil::SmartLockBits::~SmartLockBits((SmartLockBits *)(unaff_EBP + -0x50));
  return;
}

// ==========================================================================
// Unwind@1007ea0b
// Address: 1007ea0b   Size: 8 bytes
// ==========================================================================
void Unwind_1007ea0b(void)

{
  int unaff_EBP;
  
  Base::Ptr<Gdiplus::Bitmap>::~Ptr<Gdiplus::Bitmap>((Ptr<Gdiplus::Bitmap> *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007ea13
// Address: 1007ea13   Size: 8 bytes
// ==========================================================================
void Unwind_1007ea13(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007ea1b
// Address: 1007ea1b   Size: 8 bytes
// ==========================================================================
void Unwind_1007ea1b(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007ea23
// Address: 1007ea23   Size: 8 bytes
// ==========================================================================
void Unwind_1007ea23(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007ea53
// Address: 1007ea53   Size: 8 bytes
// ==========================================================================
void Unwind_1007ea53(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007ea5b
// Address: 1007ea5b   Size: 8 bytes
// ==========================================================================
void Unwind_1007ea5b(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007ea63
// Address: 1007ea63   Size: 8 bytes
// ==========================================================================
void Unwind_1007ea63(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007ea93
// Address: 1007ea93   Size: 8 bytes
// ==========================================================================
void Unwind_1007ea93(void)

{
  int unaff_EBP;
  
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)(unaff_EBP + -0xd));
  return;
}

// ==========================================================================
// Unwind@1007eac3
// Address: 1007eac3   Size: 8 bytes
// ==========================================================================
void Unwind_1007eac3(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x68));
  return;
}

// ==========================================================================
// Unwind@1007eafd
// Address: 1007eafd   Size: 8 bytes
// ==========================================================================
void Unwind_1007eafd(void)

{
  int unaff_EBP;
  
  Gdiplus::LinearGradientBrush::~LinearGradientBrush((LinearGradientBrush *)(unaff_EBP + -0x7c));
  return;
}

// ==========================================================================
// Unwind@1007eb05
// Address: 1007eb05   Size: 8 bytes
// ==========================================================================
void Unwind_1007eb05(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@1007eb0d
// Address: 1007eb0d   Size: 8 bytes
// ==========================================================================
void Unwind_1007eb0d(void)

{
  int unaff_EBP;
  
  Gdiplus::Graphics::~Graphics((Graphics *)(unaff_EBP + -0x44));
  return;
}

// ==========================================================================
// Unwind@1007eb15
// Address: 1007eb15   Size: 8 bytes
// ==========================================================================
void Unwind_1007eb15(void)

{
  int unaff_EBP;
  
  Base::Ptr<Gdiplus::Bitmap>::~Ptr<Gdiplus::Bitmap>((Ptr<Gdiplus::Bitmap> *)(unaff_EBP + -0x3c));
  return;
}

// ==========================================================================
// Unwind@1007eb1d
// Address: 1007eb1d   Size: 8 bytes
// ==========================================================================
void Unwind_1007eb1d(void)

{
  int unaff_EBP;
  
  Gdiplus::Graphics::~Graphics((Graphics *)(unaff_EBP + -0x44));
  return;
}

// ==========================================================================
// Unwind@1007eb25
// Address: 1007eb25   Size: 8 bytes
// ==========================================================================
void Unwind_1007eb25(void)

{
  int unaff_EBP;
  
  GdipUtil::RoundRectPath::~RoundRectPath((RoundRectPath *)(unaff_EBP + -0x5c));
  return;
}

// ==========================================================================
// Unwind@1007eb2d
// Address: 1007eb2d   Size: 8 bytes
// ==========================================================================
void Unwind_1007eb2d(void)

{
  int unaff_EBP;
  
  GdipUtil::SetSmoothingModeAndRestore::~SetSmoothingModeAndRestore
            ((SetSmoothingModeAndRestore *)(unaff_EBP + -100));
  return;
}

// ==========================================================================
// Unwind@1007eb35
// Address: 1007eb35   Size: 8 bytes
// ==========================================================================
void Unwind_1007eb35(void)

{
  int unaff_EBP;
  
  Gdiplus::LinearGradientBrush::~LinearGradientBrush((LinearGradientBrush *)(unaff_EBP + -0x70));
  return;
}

// ==========================================================================
// Unwind@1007eb3d
// Address: 1007eb3d   Size: 8 bytes
// ==========================================================================
void Unwind_1007eb3d(void)

{
  int unaff_EBP;
  
  Gdiplus::StringFormat::~StringFormat((StringFormat *)(unaff_EBP + -0x4c));
  return;
}

// ==========================================================================
// Unwind@1007eb70
// Address: 1007eb70   Size: 8 bytes
// ==========================================================================
void Unwind_1007eb70(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007eb78
// Address: 1007eb78   Size: 8 bytes
// ==========================================================================
void Unwind_1007eb78(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007eb80
// Address: 1007eb80   Size: 8 bytes
// ==========================================================================
void Unwind_1007eb80(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007eb88
// Address: 1007eb88   Size: 8 bytes
// ==========================================================================
void Unwind_1007eb88(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007eb90
// Address: 1007eb90   Size: 8 bytes
// ==========================================================================
void Unwind_1007eb90(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007eb98
// Address: 1007eb98   Size: 8 bytes
// ==========================================================================
void Unwind_1007eb98(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007eba0
// Address: 1007eba0   Size: 8 bytes
// ==========================================================================
void Unwind_1007eba0(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007eba8
// Address: 1007eba8   Size: 8 bytes
// ==========================================================================
void Unwind_1007eba8(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007ebb0
// Address: 1007ebb0   Size: 8 bytes
// ==========================================================================
void Unwind_1007ebb0(void)

{
  int unaff_EBP;
  
  GdipUtil::SmartLockBits::~SmartLockBits((SmartLockBits *)(unaff_EBP + -0x50));
  return;
}

// ==========================================================================
// Unwind@1007ebe0
// Address: 1007ebe0   Size: 8 bytes
// ==========================================================================
void Unwind_1007ebe0(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007ebe8
// Address: 1007ebe8   Size: 8 bytes
// ==========================================================================
void Unwind_1007ebe8(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007ebf0
// Address: 1007ebf0   Size: 8 bytes
// ==========================================================================
void Unwind_1007ebf0(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007ebf8
// Address: 1007ebf8   Size: 8 bytes
// ==========================================================================
void Unwind_1007ebf8(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007ec4b
// Address: 1007ec4b   Size: 8 bytes
// ==========================================================================
void Unwind_1007ec4b(void)

{
  int unaff_EBP;
  
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)(unaff_EBP + -0x11));
  return;
}

// ==========================================================================
// Unwind@1007ed07
// Address: 1007ed07   Size: 11 bytes
// ==========================================================================
void Unwind_1007ed07(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0xac));
  return;
}

// ==========================================================================
// Unwind@1007ed12
// Address: 1007ed12   Size: 11 bytes
// ==========================================================================
void Unwind_1007ed12(void)

{
  int unaff_EBP;
  
  GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
  ~WmPaintBufferedPainter<GdipUtil::BufferedPainter>
            ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)(unaff_EBP + -0x9c));
  return;
}

// ==========================================================================
// Unwind@1007ed1d
// Address: 1007ed1d   Size: 11 bytes
// ==========================================================================
void Unwind_1007ed1d(void)

{
  int unaff_EBP;
  
  Gdiplus::LinearGradientBrush::~LinearGradientBrush((LinearGradientBrush *)(unaff_EBP + -0xc4));
  return;
}

// ==========================================================================
// Unwind@1007ed28
// Address: 1007ed28   Size: 11 bytes
// ==========================================================================
void Unwind_1007ed28(void)

{
  int unaff_EBP;
  
  Gdiplus::LinearGradientBrush::~LinearGradientBrush((LinearGradientBrush *)(unaff_EBP + -0xb8));
  return;
}

// ==========================================================================
// Unwind@1007ed95
// Address: 1007ed95   Size: 8 bytes
// ==========================================================================
void Unwind_1007ed95(void)

{
  int unaff_EBP;
  
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)(unaff_EBP + -0x11));
  return;
}

// ==========================================================================
// Unwind@1007edc5
// Address: 1007edc5   Size: 8 bytes
// ==========================================================================
void Unwind_1007edc5(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007edcd
// Address: 1007edcd   Size: 8 bytes
// ==========================================================================
void Unwind_1007edcd(void)

{
  int unaff_EBP;
  
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)(unaff_EBP + -0xd));
  return;
}

// ==========================================================================
// Unwind@1007edd5
// Address: 1007edd5   Size: 8 bytes
// ==========================================================================
void Unwind_1007edd5(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007eddd
// Address: 1007eddd   Size: 8 bytes
// ==========================================================================
void Unwind_1007eddd(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007ede5
// Address: 1007ede5   Size: 8 bytes
// ==========================================================================
void Unwind_1007ede5(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007ee15
// Address: 1007ee15   Size: 8 bytes
// ==========================================================================
void Unwind_1007ee15(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007ee1d
// Address: 1007ee1d   Size: 8 bytes
// ==========================================================================
void Unwind_1007ee1d(void)

{
  int unaff_EBP;
  
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007ee4d
// Address: 1007ee4d   Size: 8 bytes
// ==========================================================================
void Unwind_1007ee4d(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007ee7d
// Address: 1007ee7d   Size: 8 bytes
// ==========================================================================
void Unwind_1007ee7d(void)

{
  int unaff_EBP;
  
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)(unaff_EBP + -0x11));
  return;
}

// ==========================================================================
// Unwind@1007eead
// Address: 1007eead   Size: 8 bytes
// ==========================================================================
void Unwind_1007eead(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007ef73
// Address: 1007ef73   Size: 8 bytes
// ==========================================================================
void Unwind_1007ef73(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007efa3
// Address: 1007efa3   Size: 8 bytes
// ==========================================================================
void Unwind_1007efa3(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007efd3
// Address: 1007efd3   Size: 8 bytes
// ==========================================================================
void Unwind_1007efd3(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007efdb
// Address: 1007efdb   Size: 8 bytes
// ==========================================================================
void Unwind_1007efdb(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007efe3
// Address: 1007efe3   Size: 8 bytes
// ==========================================================================
void Unwind_1007efe3(void)

{
  int unaff_EBP;
  
  Base::PtrArray<_GUID>::~PtrArray<_GUID>((PtrArray<_GUID> *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@1007f013
// Address: 1007f013   Size: 8 bytes
// ==========================================================================
void Unwind_1007f013(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007f01b
// Address: 1007f01b   Size: 8 bytes
// ==========================================================================
void Unwind_1007f01b(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007f023
// Address: 1007f023   Size: 8 bytes
// ==========================================================================
void Unwind_1007f023(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007f02b
// Address: 1007f02b   Size: 8 bytes
// ==========================================================================
void Unwind_1007f02b(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007f05b
// Address: 1007f05b   Size: 8 bytes
// ==========================================================================
void Unwind_1007f05b(void)

{
  int unaff_EBP;
  
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)(unaff_EBP + -0xd));
  return;
}

// ==========================================================================
// Unwind@1007f063
// Address: 1007f063   Size: 8 bytes
// ==========================================================================
void Unwind_1007f063(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007f093
// Address: 1007f093   Size: 8 bytes
// ==========================================================================
void Unwind_1007f093(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x70));
  return;
}

// ==========================================================================
// Unwind@1007f09b
// Address: 1007f09b   Size: 8 bytes
// ==========================================================================
void Unwind_1007f09b(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x6c));
  return;
}

// ==========================================================================
// Unwind@1007f0a3
// Address: 1007f0a3   Size: 8 bytes
// ==========================================================================
void Unwind_1007f0a3(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x68));
  return;
}

// ==========================================================================
// Unwind@1007f0dd
// Address: 1007f0dd   Size: 8 bytes
// ==========================================================================
void Unwind_1007f0dd(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007f0e5
// Address: 1007f0e5   Size: 8 bytes
// ==========================================================================
void Unwind_1007f0e5(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007f0ed
// Address: 1007f0ed   Size: 8 bytes
// ==========================================================================
void Unwind_1007f0ed(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007f11d
// Address: 1007f11d   Size: 8 bytes
// ==========================================================================
void Unwind_1007f11d(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007f1d9
// Address: 1007f1d9   Size: 8 bytes
// ==========================================================================
void Unwind_1007f1d9(void)

{
  int unaff_EBP;
  
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)(unaff_EBP + -0x11));
  return;
}

// ==========================================================================
// Unwind@1007f1e1
// Address: 1007f1e1   Size: 8 bytes
// ==========================================================================
void Unwind_1007f1e1(void)

{
  int unaff_EBP;
  
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007f1e9
// Address: 1007f1e9   Size: 8 bytes
// ==========================================================================
void Unwind_1007f1e9(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007f219
// Address: 1007f219   Size: 8 bytes
// ==========================================================================
void Unwind_1007f219(void)

{
  int unaff_EBP;
  
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007f221
// Address: 1007f221   Size: 8 bytes
// ==========================================================================
void Unwind_1007f221(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007f274
// Address: 1007f274   Size: 8 bytes
// ==========================================================================
void Unwind_1007f274(void)

{
  int unaff_EBP;
  
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)(unaff_EBP + -0x11));
  return;
}

// ==========================================================================
// Unwind@1007f2ea
// Address: 1007f2ea   Size: 8 bytes
// ==========================================================================
void Unwind_1007f2ea(void)

{
  int unaff_EBP;
  
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace((PrivateAutoPerfTrace *)(unaff_EBP + -0x38));
  return;
}

// ==========================================================================
// Unwind@1007f33d
// Address: 1007f33d   Size: 8 bytes
// ==========================================================================
void Unwind_1007f33d(void)

{
  int unaff_EBP;
  
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)(unaff_EBP + -0x11));
  return;
}

// ==========================================================================
// Unwind@1007f3b3
// Address: 1007f3b3   Size: 8 bytes
// ==========================================================================
void Unwind_1007f3b3(void)

{
  int unaff_EBP;
  
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)(unaff_EBP + -0x11));
  return;
}

// ==========================================================================
// Unwind@1007f3bb
// Address: 1007f3bb   Size: 8 bytes
// ==========================================================================
void Unwind_1007f3bb(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007f3eb
// Address: 1007f3eb   Size: 8 bytes
// ==========================================================================
void Unwind_1007f3eb(void)

{
  int unaff_EBP;
  
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)(unaff_EBP + -0xd));
  return;
}

// ==========================================================================
// Unwind@1007f3f3
// Address: 1007f3f3   Size: 8 bytes
// ==========================================================================
void Unwind_1007f3f3(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007f423
// Address: 1007f423   Size: 8 bytes
// ==========================================================================
void Unwind_1007f423(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007f453
// Address: 1007f453   Size: 8 bytes
// ==========================================================================
void Unwind_1007f453(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007f45b
// Address: 1007f45b   Size: 8 bytes
// ==========================================================================
void Unwind_1007f45b(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007f463
// Address: 1007f463   Size: 8 bytes
// ==========================================================================
void Unwind_1007f463(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007f46b
// Address: 1007f46b   Size: 8 bytes
// ==========================================================================
void Unwind_1007f46b(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007f473
// Address: 1007f473   Size: 8 bytes
// ==========================================================================
void Unwind_1007f473(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@1007f47b
// Address: 1007f47b   Size: 8 bytes
// ==========================================================================
void Unwind_1007f47b(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007f4ab
// Address: 1007f4ab   Size: 11 bytes
// ==========================================================================
void Unwind_1007f4ab(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x98));
  return;
}

// ==========================================================================
// Unwind@1007f4b6
// Address: 1007f4b6   Size: 11 bytes
// ==========================================================================
void Unwind_1007f4b6(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x8c));
  return;
}

// ==========================================================================
// Unwind@1007f4c1
// Address: 1007f4c1   Size: 11 bytes
// ==========================================================================
void Unwind_1007f4c1(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x94));
  return;
}

// ==========================================================================
// Unwind@1007f4cc
// Address: 1007f4cc   Size: 11 bytes
// ==========================================================================
void Unwind_1007f4cc(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x90));
  return;
}

// ==========================================================================
// Unwind@1007f4d7
// Address: 1007f4d7   Size: 11 bytes
// ==========================================================================
void Unwind_1007f4d7(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x9c));
  return;
}

// ==========================================================================
// Unwind@1007f4e2
// Address: 1007f4e2   Size: 11 bytes
// ==========================================================================
void Unwind_1007f4e2(void)

{
  __empty_global_delete();
  return;
}

// ==========================================================================
// Unwind@1007f4ed
// Address: 1007f4ed   Size: 11 bytes
// ==========================================================================
void Unwind_1007f4ed(void)

{
  int unaff_EBP;
  
  Base::PtrArray<_GUID>::~PtrArray<_GUID>((PtrArray<_GUID> *)(unaff_EBP + -0xd8));
  return;
}

// ==========================================================================
// Unwind@1007f4f8
// Address: 1007f4f8   Size: 11 bytes
// ==========================================================================
void Unwind_1007f4f8(void)

{
  int unaff_EBP;
  
  WTL::CClientDC::~CClientDC((CClientDC *)(unaff_EBP + -0xb4));
  return;
}

// ==========================================================================
// Unwind@1007f503
// Address: 1007f503   Size: 11 bytes
// ==========================================================================
void Unwind_1007f503(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x88));
  return;
}

// ==========================================================================
// Unwind@1007f543
// Address: 1007f543   Size: 8 bytes
// ==========================================================================
void Unwind_1007f543(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007f54b
// Address: 1007f54b   Size: 8 bytes
// ==========================================================================
void Unwind_1007f54b(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007f553
// Address: 1007f553   Size: 8 bytes
// ==========================================================================
void Unwind_1007f553(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007f583
// Address: 1007f583   Size: 11 bytes
// ==========================================================================
void Unwind_1007f583(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x88));
  return;
}

// ==========================================================================
// Unwind@1007f58e
// Address: 1007f58e   Size: 11 bytes
// ==========================================================================
void Unwind_1007f58e(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x84));
  return;
}

// ==========================================================================
// Unwind@1007f599
// Address: 1007f599   Size: 11 bytes
// ==========================================================================
void Unwind_1007f599(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x94));
  return;
}

// ==========================================================================
// Unwind@1007f5a4
// Address: 1007f5a4   Size: 11 bytes
// ==========================================================================
void Unwind_1007f5a4(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x84));
  return;
}

// ==========================================================================
// Unwind@1007f5af
// Address: 1007f5af   Size: 11 bytes
// ==========================================================================
void Unwind_1007f5af(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x84));
  return;
}

// ==========================================================================
// Unwind@1007f5ba
// Address: 1007f5ba   Size: 11 bytes
// ==========================================================================
void Unwind_1007f5ba(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x90));
  return;
}

// ==========================================================================
// Unwind@1007f5c5
// Address: 1007f5c5   Size: 11 bytes
// ==========================================================================
void Unwind_1007f5c5(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x94));
  return;
}

// ==========================================================================
// Unwind@1007f5d0
// Address: 1007f5d0   Size: 11 bytes
// ==========================================================================
void Unwind_1007f5d0(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x98));
  return;
}

// ==========================================================================
// Unwind@1007f5db
// Address: 1007f5db   Size: 11 bytes
// ==========================================================================
void Unwind_1007f5db(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x8c));
  return;
}

// ==========================================================================
// Unwind@1007f5e6
// Address: 1007f5e6   Size: 11 bytes
// ==========================================================================
void Unwind_1007f5e6(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0xa4));
  return;
}

// ==========================================================================
// Unwind@1007f5f1
// Address: 1007f5f1   Size: 12 bytes
// ==========================================================================
void Unwind_1007f5f1(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x1007f5f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0xe0));
  return;
}

// ==========================================================================
// Unwind@1007f632
// Address: 1007f632   Size: 8 bytes
// ==========================================================================
void Unwind_1007f632(void)

{
  int unaff_EBP;
  
  Sqm::SmartStreamTimer::~SmartStreamTimer((SmartStreamTimer *)(unaff_EBP + -0x48));
  return;
}

// ==========================================================================
// Unwind@1007f63a
// Address: 1007f63a   Size: 8 bytes
// ==========================================================================
void Unwind_1007f63a(void)

{
  int unaff_EBP;
  
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace((PrivateAutoPerfTrace *)(unaff_EBP + -0x60));
  return;
}

// ==========================================================================
// Unwind@1007f642
// Address: 1007f642   Size: 8 bytes
// ==========================================================================
void Unwind_1007f642(void)

{
  int unaff_EBP;
  
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007f64a
// Address: 1007f64a   Size: 8 bytes
// ==========================================================================
void Unwind_1007f64a(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x30));
  return;
}

// ==========================================================================
// Unwind@1007f652
// Address: 1007f652   Size: 8 bytes
// ==========================================================================
void Unwind_1007f652(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@1007f65a
// Address: 1007f65a   Size: 8 bytes
// ==========================================================================
void Unwind_1007f65a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007f662
// Address: 1007f662   Size: 8 bytes
// ==========================================================================
void Unwind_1007f662(void)

{
  int unaff_EBP;
  
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@1007f66a
// Address: 1007f66a   Size: 8 bytes
// ==========================================================================
void Unwind_1007f66a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007f672
// Address: 1007f672   Size: 8 bytes
// ==========================================================================
void Unwind_1007f672(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007f67a
// Address: 1007f67a   Size: 8 bytes
// ==========================================================================
void Unwind_1007f67a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007f682
// Address: 1007f682   Size: 9 bytes
// ==========================================================================
void Unwind_1007f682(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x1007f685. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x6c));
  return;
}

// ==========================================================================
// Unwind@1007f6b3
// Address: 1007f6b3   Size: 8 bytes
// ==========================================================================
void Unwind_1007f6b3(void)

{
  int unaff_EBP;
  
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007f6bb
// Address: 1007f6bb   Size: 8 bytes
// ==========================================================================
void Unwind_1007f6bb(void)

{
  int unaff_EBP;
  
  Base::FileHandle::~FileHandle((FileHandle *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007f6c3
// Address: 1007f6c3   Size: 8 bytes
// ==========================================================================
void Unwind_1007f6c3(void)

{
  int unaff_EBP;
  
  Base::File::~File((File *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007f716
// Address: 1007f716   Size: 8 bytes
// ==========================================================================
void Unwind_1007f716(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x6c));
  return;
}

// ==========================================================================
// Unwind@1007f753
// Address: 1007f753   Size: 8 bytes
// ==========================================================================
void Unwind_1007f753(void)

{
  int unaff_EBP;
  
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)(unaff_EBP + -0x69));
  return;
}

// ==========================================================================
// Unwind@1007f75b
// Address: 1007f75b   Size: 8 bytes
// ==========================================================================
void Unwind_1007f75b(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x70));
  return;
}

// ==========================================================================
// Unwind@1007f7de
// Address: 1007f7de   Size: 8 bytes
// ==========================================================================
void Unwind_1007f7de(void)

{
  int unaff_EBP;
  
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)(unaff_EBP + -0x59));
  return;
}

// ==========================================================================
// Unwind@1007f7e6
// Address: 1007f7e6   Size: 8 bytes
// ==========================================================================
void Unwind_1007f7e6(void)

{
  int unaff_EBP;
  
  PhotoDocumentFrame::~PhotoDocumentFrame((PhotoDocumentFrame *)(unaff_EBP + -0x58));
  return;
}

// ==========================================================================
// Unwind@1007f889
// Address: 1007f889   Size: 8 bytes
// ==========================================================================
void Unwind_1007f889(void)

{
  int unaff_EBP;
  
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007f8b9
// Address: 1007f8b9   Size: 8 bytes
// ==========================================================================
void Unwind_1007f8b9(void)

{
  int unaff_EBP;
  
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007f8c1
// Address: 1007f8c1   Size: 8 bytes
// ==========================================================================
void Unwind_1007f8c1(void)

{
  int unaff_EBP;
  
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007f914
// Address: 1007f914   Size: 8 bytes
// ==========================================================================
void Unwind_1007f914(void)

{
  int unaff_EBP;
  
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@1007f98a
// Address: 1007f98a   Size: 8 bytes
// ==========================================================================
void Unwind_1007f98a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@1007fa0a
// Address: 1007fa0a   Size: 8 bytes
// ==========================================================================
void Unwind_1007fa0a(void)

{
  int unaff_EBP;
  
  SmartCoInit::~SmartCoInit((SmartCoInit *)(unaff_EBP + -0x11));
  return;
}

// ==========================================================================
// Unwind@1007fa3a
// Address: 1007fa3a   Size: 8 bytes
// ==========================================================================
void Unwind_1007fa3a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x68));
  return;
}

// ==========================================================================
// Unwind@1007fa42
// Address: 1007fa42   Size: 8 bytes
// ==========================================================================
void Unwind_1007fa42(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x54));
  return;
}

// ==========================================================================
// Unwind@1007fa4a
// Address: 1007fa4a   Size: 8 bytes
// ==========================================================================
void Unwind_1007fa4a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -100));
  return;
}

// ==========================================================================
// Unwind@1007fa52
// Address: 1007fa52   Size: 8 bytes
// ==========================================================================
void Unwind_1007fa52(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x60));
  return;
}

// ==========================================================================
// Unwind@1007fa5a
// Address: 1007fa5a   Size: 8 bytes
// ==========================================================================
void Unwind_1007fa5a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x58));
  return;
}

// ==========================================================================
// Unwind@1007fa62
// Address: 1007fa62   Size: 8 bytes
// ==========================================================================
void Unwind_1007fa62(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x50));
  return;
}

// ==========================================================================
// Unwind@1007fa6a
// Address: 1007fa6a   Size: 8 bytes
// ==========================================================================
void Unwind_1007fa6a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x58));
  return;
}

// ==========================================================================
// Unwind@1007fa72
// Address: 1007fa72   Size: 8 bytes
// ==========================================================================
void Unwind_1007fa72(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x5c));
  return;
}

// ==========================================================================
// Unwind@1007faaf
// Address: 1007faaf   Size: 9 bytes
// ==========================================================================
void Unwind_1007faaf(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x1007fab2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007fb8f
// Address: 1007fb8f   Size: 8 bytes
// ==========================================================================
void Unwind_1007fb8f(void)

{
  int unaff_EBP;
  
  PhotoDocumentLoadWorker::TryFastLockLayerShared::~TryFastLockLayerShared
            ((TryFastLockLayerShared *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007fc0f
// Address: 1007fc0f   Size: 8 bytes
// ==========================================================================
void Unwind_1007fc0f(void)

{
  int unaff_EBP;
  
  SmartCoInit::~SmartCoInit((SmartCoInit *)(unaff_EBP + -0x11));
  return;
}

// ==========================================================================
// Unwind@1007fc3f
// Address: 1007fc3f   Size: 8 bytes
// ==========================================================================
void Unwind_1007fc3f(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007fc47
// Address: 1007fc47   Size: 8 bytes
// ==========================================================================
void Unwind_1007fc47(void)

{
  int unaff_EBP;
  
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@1007fc4f
// Address: 1007fc4f   Size: 8 bytes
// ==========================================================================
void Unwind_1007fc4f(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007fc57
// Address: 1007fc57   Size: 9 bytes
// ==========================================================================
void Unwind_1007fc57(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x1007fc5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x38));
  return;
}

// ==========================================================================
// Unwind@1007fc60
// Address: 1007fc60   Size: 8 bytes
// ==========================================================================
void Unwind_1007fc60(void)

{
  int unaff_EBP;
  
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@1007fc90
// Address: 1007fc90   Size: 8 bytes
// ==========================================================================
void Unwind_1007fc90(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007fc98
// Address: 1007fc98   Size: 8 bytes
// ==========================================================================
void Unwind_1007fc98(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007fca0
// Address: 1007fca0   Size: 8 bytes
// ==========================================================================
void Unwind_1007fca0(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007fca8
// Address: 1007fca8   Size: 8 bytes
// ==========================================================================
void Unwind_1007fca8(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007fcb0
// Address: 1007fcb0   Size: 8 bytes
// ==========================================================================
void Unwind_1007fcb0(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007fce0
// Address: 1007fce0   Size: 8 bytes
// ==========================================================================
void Unwind_1007fce0(void)

{
  int unaff_EBP;
  
  PhotoDocumentLoadWorker::LockLayerExclusive::~LockLayerExclusive
            ((LockLayerExclusive *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@1007fce8
// Address: 1007fce8   Size: 9 bytes
// ==========================================================================
void Unwind_1007fce8(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x1007fceb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x44));
  return;
}

// ==========================================================================
// Unwind@1007fd19
// Address: 1007fd19   Size: 8 bytes
// ==========================================================================
void Unwind_1007fd19(void)

{
  int unaff_EBP;
  
  PhotoDocumentLoadWorker::LockLayerExclusive::~LockLayerExclusive
            ((LockLayerExclusive *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@1007fd21
// Address: 1007fd21   Size: 9 bytes
// ==========================================================================
void Unwind_1007fd21(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x1007fd24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x40));
  return;
}

// ==========================================================================
// Unwind@1007fd52
// Address: 1007fd52   Size: 8 bytes
// ==========================================================================
void Unwind_1007fd52(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1007fd5a
// Address: 1007fd5a   Size: 8 bytes
// ==========================================================================
void Unwind_1007fd5a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007fdd0
// Address: 1007fdd0   Size: 8 bytes
// ==========================================================================
void Unwind_1007fdd0(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x58));
  return;
}

// ==========================================================================
// Unwind@1007fe0d
// Address: 1007fe0d   Size: 9 bytes
// ==========================================================================
void Unwind_1007fe0d(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x1007fe10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1007fe3e
// Address: 1007fe3e   Size: 8 bytes
// ==========================================================================
void Unwind_1007fe3e(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007fe46
// Address: 1007fe46   Size: 8 bytes
// ==========================================================================
void Unwind_1007fe46(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1007fe76
// Address: 1007fe76   Size: 8 bytes
// ==========================================================================
void Unwind_1007fe76(void)

{
  int unaff_EBP;
  
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1007fe7e
// Address: 1007fe7e   Size: 8 bytes
// ==========================================================================
void Unwind_1007fe7e(void)

{
  int unaff_EBP;
  
  Base::FileHandle::~FileHandle((FileHandle *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@1007fe86
// Address: 1007fe86   Size: 8 bytes
// ==========================================================================
void Unwind_1007fe86(void)

{
  int unaff_EBP;
  
  Base::File::~File((File *)(unaff_EBP + -0x30));
  return;
}

// ==========================================================================
// Unwind@1007fe8e
// Address: 1007fe8e   Size: 8 bytes
// ==========================================================================
void Unwind_1007fe8e(void)

{
  int unaff_EBP;
  
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@10080049
// Address: 10080049   Size: 8 bytes
// ==========================================================================
void Unwind_10080049(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x38));
  return;
}

// ==========================================================================
// Unwind@10080051
// Address: 10080051   Size: 9 bytes
// ==========================================================================
void Unwind_10080051(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x10080054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x44));
  return;
}

// ==========================================================================
// Unwind@10080181
// Address: 10080181   Size: 8 bytes
// ==========================================================================
void Unwind_10080181(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10080189
// Address: 10080189   Size: 8 bytes
// ==========================================================================
void Unwind_10080189(void)

{
  int unaff_EBP;
  
  UIBase::Acc::SelfVariant::~SelfVariant((SelfVariant *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@100801b9
// Address: 100801b9   Size: 8 bytes
// ==========================================================================
void Unwind_100801b9(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@100801c1
// Address: 100801c1   Size: 8 bytes
// ==========================================================================
void Unwind_100801c1(void)

{
  int unaff_EBP;
  
  UIBase::Acc::SelfVariant::~SelfVariant((SelfVariant *)(unaff_EBP + -0x5c));
  return;
}

// ==========================================================================
// Unwind@100801fb
// Address: 100801fb   Size: 8 bytes
// ==========================================================================
void Unwind_100801fb(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10080203
// Address: 10080203   Size: 8 bytes
// ==========================================================================
void Unwind_10080203(void)

{
  int unaff_EBP;
  
  UIBase::Acc::SelfVariant::~SelfVariant((SelfVariant *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@10080279
// Address: 10080279   Size: 8 bytes
// ==========================================================================
void Unwind_10080279(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10080281
// Address: 10080281   Size: 8 bytes
// ==========================================================================
void Unwind_10080281(void)

{
  int unaff_EBP;
  
  UIBase::Acc::SelfVariant::~SelfVariant((SelfVariant *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@100802b1
// Address: 100802b1   Size: 8 bytes
// ==========================================================================
void Unwind_100802b1(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@100802b9
// Address: 100802b9   Size: 8 bytes
// ==========================================================================
void Unwind_100802b9(void)

{
  int unaff_EBP;
  
  UIBase::Acc::SelfVariant::~SelfVariant((SelfVariant *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@10080352
// Address: 10080352   Size: 43 bytes
// ==========================================================================
void Unwind_10080352(void)

{
  longlong lVar1;
  uint uVar2;
  int unaff_EBP;
  
  lVar1 = (ulonglong)*(uint *)(unaff_EBP + -0x24) * 0xc;
  uVar2 = -(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1;
  operator_delete(*(void **)(unaff_EBP + -0x18),-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  return;
}

// ==========================================================================
// Unwind@1008037d
// Address: 1008037d   Size: 8 bytes
// ==========================================================================
void Unwind_1008037d(void)

{
  int unaff_EBP;
  
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@100803ad
// Address: 100803ad   Size: 11 bytes
// ==========================================================================
void Unwind_100803ad(void)

{
  int unaff_EBP;
  
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)(unaff_EBP + -0x230));
  return;
}

// ==========================================================================
// Unwind@100803b8
// Address: 100803b8   Size: 11 bytes
// ==========================================================================
void Unwind_100803b8(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x224));
  return;
}

// ==========================================================================
// Unwind@100803c3
// Address: 100803c3   Size: 11 bytes
// ==========================================================================
void Unwind_100803c3(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x21c));
  return;
}

// ==========================================================================
// Unwind@100803ce
// Address: 100803ce   Size: 11 bytes
// ==========================================================================
void Unwind_100803ce(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x228));
  return;
}

// ==========================================================================
// Unwind@1008040e
// Address: 1008040e   Size: 11 bytes
// ==========================================================================
void Unwind_1008040e(void)

{
  int unaff_EBP;
  
  Gdiplus::Graphics::~Graphics((Graphics *)(*(int *)(unaff_EBP + -0x14) + 4));
  return;
}

// ==========================================================================
// Unwind@10080441
// Address: 10080441   Size: 8 bytes
// ==========================================================================
void Unwind_10080441(void)

{
  int unaff_EBP;
  
  WTL::CPaintDC::~CPaintDC(*(CPaintDC **)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@10080494
// Address: 10080494   Size: 8 bytes
// ==========================================================================
void Unwind_10080494(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1008049c
// Address: 1008049c   Size: 8 bytes
// ==========================================================================
void Unwind_1008049c(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@100804a4
// Address: 100804a4   Size: 8 bytes
// ==========================================================================
void Unwind_100804a4(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@100804ac
// Address: 100804ac   Size: 8 bytes
// ==========================================================================
void Unwind_100804ac(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@100804dc
// Address: 100804dc   Size: 8 bytes
// ==========================================================================
void Unwind_100804dc(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@100805a2
// Address: 100805a2   Size: 8 bytes
// ==========================================================================
void Unwind_100805a2(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@100805d2
// Address: 100805d2   Size: 8 bytes
// ==========================================================================
void Unwind_100805d2(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10080602
// Address: 10080602   Size: 11 bytes
// ==========================================================================
void Unwind_10080602(void)

{
  int unaff_EBP;
  
  GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::
  ~WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
            ((WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> *)(unaff_EBP + -0xa0));
  return;
}

// ==========================================================================
// Unwind@1008060d
// Address: 1008060d   Size: 11 bytes
// ==========================================================================
void Unwind_1008060d(void)

{
  int unaff_EBP;
  
  GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
  ~WmPaintBufferedPainter<GdipUtil::BufferedPainter>
            ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)(unaff_EBP + -0xa0));
  return;
}

// ==========================================================================
// Unwind@10080618
// Address: 10080618   Size: 11 bytes
// ==========================================================================
void Unwind_10080618(void)

{
  int unaff_EBP;
  
  GdipUtil::WmPaintGraphics::~WmPaintGraphics((WmPaintGraphics *)(unaff_EBP + -0xf8));
  return;
}

// ==========================================================================
// Unwind@10080685
// Address: 10080685   Size: 8 bytes
// ==========================================================================
void Unwind_10080685(void)

{
  int unaff_EBP;
  
  Gdiplus::Graphics::~Graphics((Graphics *)(unaff_EBP + -0x34));
  return;
}

// ==========================================================================
// Unwind@100806ec
// Address: 100806ec   Size: 8 bytes
// ==========================================================================
void Unwind_100806ec(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1008071c
// Address: 1008071c   Size: 8 bytes
// ==========================================================================
void Unwind_1008071c(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1008077c
// Address: 1008077c   Size: 8 bytes
// ==========================================================================
void Unwind_1008077c(void)

{
  int unaff_EBP;
  
  Base::PtrRef<PagePane>::~PtrRef<PagePane>((PtrRef<PagePane> *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@100807cf
// Address: 100807cf   Size: 16 bytes
// ==========================================================================
void Unwind_100807cf(void)

{
  int unaff_EBP;
  
  operator_delete(*(void **)(unaff_EBP + -0x18),0xe54);
  return;
}

// ==========================================================================
// Unwind@1008089d
// Address: 1008089d   Size: 8 bytes
// ==========================================================================
void Unwind_1008089d(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@100809a9
// Address: 100809a9   Size: 8 bytes
// ==========================================================================
void Unwind_100809a9(void)

{
  int unaff_EBP;
  
  WTL::CStaticDataInitCriticalSectionLock::~CStaticDataInitCriticalSectionLock
            ((CStaticDataInitCriticalSectionLock *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10080a1f
// Address: 10080a1f   Size: 8 bytes
// ==========================================================================
void Unwind_10080a1f(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@10080a27
// Address: 10080a27   Size: 8 bytes
// ==========================================================================
void Unwind_10080a27(void)

{
  int unaff_EBP;
  
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10080a57
// Address: 10080a57   Size: 8 bytes
// ==========================================================================
void Unwind_10080a57(void)

{
  int unaff_EBP;
  
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)(unaff_EBP + -0x34));
  return;
}

// ==========================================================================
// Unwind@10080a5f
// Address: 10080a5f   Size: 8 bytes
// ==========================================================================
void Unwind_10080a5f(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@10080a67
// Address: 10080a67   Size: 8 bytes
// ==========================================================================
void Unwind_10080a67(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@10080a6f
// Address: 10080a6f   Size: 8 bytes
// ==========================================================================
void Unwind_10080a6f(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@10080a77
// Address: 10080a77   Size: 8 bytes
// ==========================================================================
void Unwind_10080a77(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@10080aa7
// Address: 10080aa7   Size: 8 bytes
// ==========================================================================
void Unwind_10080aa7(void)

{
  int unaff_EBP;
  
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@10080aaf
// Address: 10080aaf   Size: 8 bytes
// ==========================================================================
void Unwind_10080aaf(void)

{
  int unaff_EBP;
  
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@10080ab7
// Address: 10080ab7   Size: 8 bytes
// ==========================================================================
void Unwind_10080ab7(void)

{
  int unaff_EBP;
  
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10080abf
// Address: 10080abf   Size: 13 bytes
// ==========================================================================
void Unwind_10080abf(void)

{
  int unaff_EBP;
  
  operator_delete(*(void **)(unaff_EBP + -0x20),0x1c);
  return;
}

// ==========================================================================
// Unwind@10080af4
// Address: 10080af4   Size: 8 bytes
// ==========================================================================
void Unwind_10080af4(void)

{
  int unaff_EBP;
  
  Base::RefCountBase::~RefCountBase(*(RefCountBase **)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@10080afc
// Address: 10080afc   Size: 11 bytes
// ==========================================================================
void Unwind_10080afc(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(*(int *)(unaff_EBP + -0x10) + 8));
  return;
}

// ==========================================================================
// Unwind@10080b07
// Address: 10080b07   Size: 11 bytes
// ==========================================================================
void Unwind_10080b07(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat
            ((ResourceStringFormat *)(*(int *)(unaff_EBP + -0x10) + 0xc));
  return;
}

// ==========================================================================
// Unwind@10080b3a
// Address: 10080b3a   Size: 11 bytes
// ==========================================================================
void Unwind_10080b3a(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat
            ((ResourceStringFormat *)(*(int *)(unaff_EBP + -0x10) + 0x14));
  return;
}

// ==========================================================================
// Unwind@10080b45
// Address: 10080b45   Size: 11 bytes
// ==========================================================================
void Unwind_10080b45(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat
            ((ResourceStringFormat *)(*(int *)(unaff_EBP + -0x10) + 0x18));
  return;
}

// ==========================================================================
// Unwind@10080b50
// Address: 10080b50   Size: 11 bytes
// ==========================================================================
void Unwind_10080b50(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat
            ((ResourceStringFormat *)(*(int *)(unaff_EBP + -0x10) + 0x1c));
  return;
}

// ==========================================================================
// Unwind@10080b83
// Address: 10080b83   Size: 8 bytes
// ==========================================================================
void Unwind_10080b83(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@10080b8b
// Address: 10080b8b   Size: 8 bytes
// ==========================================================================
void Unwind_10080b8b(void)

{
  int unaff_EBP;
  
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10080be1
// Address: 10080be1   Size: 8 bytes
// ==========================================================================
void Unwind_10080be1(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10080be9
// Address: 10080be9   Size: 8 bytes
// ==========================================================================
void Unwind_10080be9(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@10080bf1
// Address: 10080bf1   Size: 8 bytes
// ==========================================================================
void Unwind_10080bf1(void)

{
  int unaff_EBP;
  
  Base::PtrRef<OpenWithHelper::AssociatedAppInfo>::~PtrRef<OpenWithHelper::AssociatedAppInfo>
            ((PtrRef<OpenWithHelper::AssociatedAppInfo> *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@10080c21
// Address: 10080c21   Size: 8 bytes
// ==========================================================================
void Unwind_10080c21(void)

{
  int unaff_EBP;
  
  SqmTuple::~SqmTuple((SqmTuple *)(unaff_EBP + -0x38));
  return;
}

// ==========================================================================
// Unwind@10080c51
// Address: 10080c51   Size: 8 bytes
// ==========================================================================
void Unwind_10080c51(void)

{
  int unaff_EBP;
  
  ModularWindow::
  BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
  ::
  ~BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
            (*(BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
               **)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@10080c59
// Address: 10080c59   Size: 11 bytes
// ==========================================================================
void Unwind_10080c59(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(*(int *)(unaff_EBP + -0x18) + 0x70));
  return;
}

// ==========================================================================
// Unwind@10080c64
// Address: 10080c64   Size: 25 bytes
// ==========================================================================
void Unwind_10080c64(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(*(int *)(unaff_EBP + -0x18) + 0x7c),0x1b8,7,
             UIControls::ButtonExTransparentBack<CommandBarButton>::
             ~ButtonExTransparentBack<CommandBarButton>);
  return;
}

// ==========================================================================
// Unwind@10080c7d
// Address: 10080c7d   Size: 14 bytes
// ==========================================================================
void Unwind_10080c7d(void)

{
  int unaff_EBP;
  
  ModularWindow::TaskModelState::~TaskModelState
            ((TaskModelState *)(*(int *)(unaff_EBP + -0x18) + 0xcc4));
  return;
}

// ==========================================================================
// Unwind@10080c8b
// Address: 10080c8b   Size: 24 bytes
// ==========================================================================
void Unwind_10080c8b(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(*(int *)(unaff_EBP + -0x18) + 0xd24),0x10,4,
             ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
             ~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>);
  return;
}

// ==========================================================================
// Unwind@10080ca3
// Address: 10080ca3   Size: 8 bytes
// ==========================================================================
void Unwind_10080ca3(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@10080cab
// Address: 10080cab   Size: 8 bytes
// ==========================================================================
void Unwind_10080cab(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@10080cb3
// Address: 10080cb3   Size: 8 bytes
// ==========================================================================
void Unwind_10080cb3(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10080cbb
// Address: 10080cbb   Size: 8 bytes
// ==========================================================================
void Unwind_10080cbb(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10080cc3
// Address: 10080cc3   Size: 14 bytes
// ==========================================================================
void Unwind_10080cc3(void)

{
  int unaff_EBP;
  
  OpenWithHelper::~OpenWithHelper((OpenWithHelper *)(*(int *)(unaff_EBP + -0x18) + 0xd68));
  return;
}

// ==========================================================================
// Unwind@10080cd1
// Address: 10080cd1   Size: 14 bytes
// ==========================================================================
void Unwind_10080cd1(void)

{
  int unaff_EBP;
  
  ModularWindowPrivate::MenuBitmapsHelper::~MenuBitmapsHelper
            ((MenuBitmapsHelper *)(*(int *)(unaff_EBP + -0x18) + 0xe1c));
  return;
}

// ==========================================================================
// Unwind@10080d07
// Address: 10080d07   Size: 8 bytes
// ==========================================================================
void Unwind_10080d07(void)

{
  int unaff_EBP;
  
  WTL::CClientDC::~CClientDC((CClientDC *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@10080d37
// Address: 10080d37   Size: 8 bytes
// ==========================================================================
void Unwind_10080d37(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@10080d3f
// Address: 10080d3f   Size: 8 bytes
// ==========================================================================
void Unwind_10080d3f(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@10080d47
// Address: 10080d47   Size: 8 bytes
// ==========================================================================
void Unwind_10080d47(void)

{
  int unaff_EBP;
  
  Gdiplus::Graphics::~Graphics((Graphics *)(unaff_EBP + -0x40));
  return;
}

// ==========================================================================
// Unwind@10080d81
// Address: 10080d81   Size: 11 bytes
// ==========================================================================
void Unwind_10080d81(void)

{
  int unaff_EBP;
  
  Gdiplus::LinearGradientBrush::~LinearGradientBrush((LinearGradientBrush *)(unaff_EBP + -0x98));
  return;
}

// ==========================================================================
// Unwind@10080d8c
// Address: 10080d8c   Size: 11 bytes
// ==========================================================================
void Unwind_10080d8c(void)

{
  int unaff_EBP;
  
  Gdiplus::LinearGradientBrush::~LinearGradientBrush((LinearGradientBrush *)(unaff_EBP + -0x8c));
  return;
}

// ==========================================================================
// Unwind@10080d97
// Address: 10080d97   Size: 8 bytes
// ==========================================================================
void Unwind_10080d97(void)

{
  int unaff_EBP;
  
  Gdiplus::LinearGradientBrush::~LinearGradientBrush((LinearGradientBrush *)(unaff_EBP + -0x7c));
  return;
}

// ==========================================================================
// Unwind@10080d9f
// Address: 10080d9f   Size: 8 bytes
// ==========================================================================
void Unwind_10080d9f(void)

{
  int unaff_EBP;
  
  Gdiplus::Pen::~Pen((Pen *)(unaff_EBP + -0x70));
  return;
}

// ==========================================================================
// Unwind@10080da7
// Address: 10080da7   Size: 8 bytes
// ==========================================================================
void Unwind_10080da7(void)

{
  int unaff_EBP;
  
  GdipUtil::RoundRectPath::~RoundRectPath((RoundRectPath *)(unaff_EBP + -0x68));
  return;
}

// ==========================================================================
// Unwind@10080e07
// Address: 10080e07   Size: 8 bytes
// ==========================================================================
void Unwind_10080e07(void)

{
  int unaff_EBP;
  
  Gdiplus::Graphics::~Graphics((Graphics *)(unaff_EBP + -0x38));
  return;
}

// ==========================================================================
// Unwind@10080e41
// Address: 10080e41   Size: 8 bytes
// ==========================================================================
void Unwind_10080e41(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10080e49
// Address: 10080e49   Size: 8 bytes
// ==========================================================================
void Unwind_10080e49(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@10080e51
// Address: 10080e51   Size: 8 bytes
// ==========================================================================
void Unwind_10080e51(void)

{
  int unaff_EBP;
  
  UIBase::Acc::SelfVariant::~SelfVariant((SelfVariant *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@10080e81
// Address: 10080e81   Size: 8 bytes
// ==========================================================================
void Unwind_10080e81(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@10080e89
// Address: 10080e89   Size: 8 bytes
// ==========================================================================
void Unwind_10080e89(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@10080eb9
// Address: 10080eb9   Size: 8 bytes
// ==========================================================================
void Unwind_10080eb9(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10080ee9
// Address: 10080ee9   Size: 8 bytes
// ==========================================================================
void Unwind_10080ee9(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10080f19
// Address: 10080f19   Size: 8 bytes
// ==========================================================================
void Unwind_10080f19(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10080f49
// Address: 10080f49   Size: 8 bytes
// ==========================================================================
void Unwind_10080f49(void)

{
  int unaff_EBP;
  
  Base::Ptr<Gdiplus::Bitmap>::~Ptr<Gdiplus::Bitmap>((Ptr<Gdiplus::Bitmap> *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@10080f51
// Address: 10080f51   Size: 8 bytes
// ==========================================================================
void Unwind_10080f51(void)

{
  int unaff_EBP;
  
  WTL::CBitmapT<1>::~CBitmapT<1>((CBitmapT<1> *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@10080fd4
// Address: 10080fd4   Size: 8 bytes
// ==========================================================================
void Unwind_10080fd4(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@10080fdc
// Address: 10080fdc   Size: 8 bytes
// ==========================================================================
void Unwind_10080fdc(void)

{
  int unaff_EBP;
  
  UIBase::Acc::SelfVariant::~SelfVariant((SelfVariant *)(unaff_EBP + -0x5c));
  return;
}

// ==========================================================================
// Unwind@10081016
// Address: 10081016   Size: 8 bytes
// ==========================================================================
void Unwind_10081016(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1008101e
// Address: 1008101e   Size: 8 bytes
// ==========================================================================
void Unwind_1008101e(void)

{
  int unaff_EBP;
  
  UIBase::Acc::SelfVariant::~SelfVariant((SelfVariant *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@10081094
// Address: 10081094   Size: 8 bytes
// ==========================================================================
void Unwind_10081094(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat(*(ResourceStringFormat **)(unaff_EBP + 8));
  return;
}

// ==========================================================================
// Unwind@1008109c
// Address: 1008109c   Size: 8 bytes
// ==========================================================================
void Unwind_1008109c(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@100810a4
// Address: 100810a4   Size: 8 bytes
// ==========================================================================
void Unwind_100810a4(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@10081127
// Address: 10081127   Size: 8 bytes
// ==========================================================================
void Unwind_10081127(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1008112f
// Address: 1008112f   Size: 8 bytes
// ==========================================================================
void Unwind_1008112f(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10081137
// Address: 10081137   Size: 8 bytes
// ==========================================================================
void Unwind_10081137(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10081167
// Address: 10081167   Size: 11 bytes
// ==========================================================================
void Unwind_10081167(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x2c8));
  return;
}

// ==========================================================================
// Unwind@10081172
// Address: 10081172   Size: 11 bytes
// ==========================================================================
void Unwind_10081172(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x2cc));
  return;
}

// ==========================================================================
// Unwind@1008117d
// Address: 1008117d   Size: 11 bytes
// ==========================================================================
void Unwind_1008117d(void)

{
  int unaff_EBP;
  
  CGetBuffer<Base::String>::~CGetBuffer<Base::String>
            ((CGetBuffer<Base::String> *)(unaff_EBP + -0x2d8));
  return;
}

// ==========================================================================
// Unwind@100811bd
// Address: 100811bd   Size: 8 bytes
// ==========================================================================
void Unwind_100811bd(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@100811c5
// Address: 100811c5   Size: 8 bytes
// ==========================================================================
void Unwind_100811c5(void)

{
  int unaff_EBP;
  
  UIBase::SystemCursorT<32514>::~SystemCursorT<32514>((SystemCursorT<32514> *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@100811cd
// Address: 100811cd   Size: 8 bytes
// ==========================================================================
void Unwind_100811cd(void)

{
  int unaff_EBP;
  
  ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::
  ~CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>
            ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@100811d5
// Address: 100811d5   Size: 8 bytes
// ==========================================================================
void Unwind_100811d5(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@10081205
// Address: 10081205   Size: 8 bytes
// ==========================================================================
void Unwind_10081205(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1008120d
// Address: 1008120d   Size: 8 bytes
// ==========================================================================
void Unwind_1008120d(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@10081215
// Address: 10081215   Size: 9 bytes
// ==========================================================================
void Unwind_10081215(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x10081218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@10081246
// Address: 10081246   Size: 8 bytes
// ==========================================================================
void Unwind_10081246(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1008124e
// Address: 1008124e   Size: 9 bytes
// ==========================================================================
void Unwind_1008124e(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x10081251. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@1008127f
// Address: 1008127f   Size: 8 bytes
// ==========================================================================
void Unwind_1008127f(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@10081287
// Address: 10081287   Size: 8 bytes
// ==========================================================================
void Unwind_10081287(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1008128f
// Address: 1008128f   Size: 8 bytes
// ==========================================================================
void Unwind_1008128f(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@100812bf
// Address: 100812bf   Size: 8 bytes
// ==========================================================================
void Unwind_100812bf(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@100812c7
// Address: 100812c7   Size: 8 bytes
// ==========================================================================
void Unwind_100812c7(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@100812cf
// Address: 100812cf   Size: 8 bytes
// ==========================================================================
void Unwind_100812cf(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@100812d7
// Address: 100812d7   Size: 8 bytes
// ==========================================================================
void Unwind_100812d7(void)

{
  int unaff_EBP;
  
  DragDrop::HDropData::~HDropData((HDropData *)(unaff_EBP + -0x3c));
  return;
}

// ==========================================================================
// Unwind@100812df
// Address: 100812df   Size: 8 bytes
// ==========================================================================
void Unwind_100812df(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@100812e7
// Address: 100812e7   Size: 8 bytes
// ==========================================================================
void Unwind_100812e7(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@100812ef
// Address: 100812ef   Size: 8 bytes
// ==========================================================================
void Unwind_100812ef(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@100812f7
// Address: 100812f7   Size: 8 bytes
// ==========================================================================
void Unwind_100812f7(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@100812ff
// Address: 100812ff   Size: 8 bytes
// ==========================================================================
void Unwind_100812ff(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@10081332
// Address: 10081332   Size: 8 bytes
// ==========================================================================
void Unwind_10081332(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10081362
// Address: 10081362   Size: 8 bytes
// ==========================================================================
void Unwind_10081362(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@1008136a
// Address: 1008136a   Size: 8 bytes
// ==========================================================================
void Unwind_1008136a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@10081372
// Address: 10081372   Size: 8 bytes
// ==========================================================================
void Unwind_10081372(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1008137a
// Address: 1008137a   Size: 8 bytes
// ==========================================================================
void Unwind_1008137a(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@100813aa
// Address: 100813aa   Size: 8 bytes
// ==========================================================================
void Unwind_100813aa(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@100813b2
// Address: 100813b2   Size: 8 bytes
// ==========================================================================
void Unwind_100813b2(void)

{
  int unaff_EBP;
  
  DragDrop::SmartStgMedium::~SmartStgMedium((SmartStgMedium *)(unaff_EBP + -0x38));
  return;
}

// ==========================================================================
// Unwind@100813ba
// Address: 100813ba   Size: 8 bytes
// ==========================================================================
void Unwind_100813ba(void)

{
  int unaff_EBP;
  
  Base::PtrHLock<_IDA>::~PtrHLock<_IDA>((PtrHLock<_IDA> *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@100813c2
// Address: 100813c2   Size: 8 bytes
// ==========================================================================
void Unwind_100813c2(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@100813ca
// Address: 100813ca   Size: 8 bytes
// ==========================================================================
void Unwind_100813ca(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@100813d2
// Address: 100813d2   Size: 8 bytes
// ==========================================================================
void Unwind_100813d2(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@10081402
// Address: 10081402   Size: 8 bytes
// ==========================================================================
void Unwind_10081402(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x38));
  return;
}

// ==========================================================================
// Unwind@1008140a
// Address: 1008140a   Size: 8 bytes
// ==========================================================================
void Unwind_1008140a(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x38));
  return;
}

// ==========================================================================
// Unwind@10081412
// Address: 10081412   Size: 8 bytes
// ==========================================================================
void Unwind_10081412(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@1008141a
// Address: 1008141a   Size: 8 bytes
// ==========================================================================
void Unwind_1008141a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@10081422
// Address: 10081422   Size: 8 bytes
// ==========================================================================
void Unwind_10081422(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x34));
  return;
}

// ==========================================================================
// Unwind@1008142a
// Address: 1008142a   Size: 8 bytes
// ==========================================================================
void Unwind_1008142a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x30));
  return;
}

// ==========================================================================
// Unwind@10081432
// Address: 10081432   Size: 8 bytes
// ==========================================================================
void Unwind_10081432(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@1008146c
// Address: 1008146c   Size: 8 bytes
// ==========================================================================
void Unwind_1008146c(void)

{
  int unaff_EBP;
  
  ATL::CHeapPtr<unsigned_short,ATL::CLocalAllocator>::~CHeapPtr<unsigned_short,ATL::CLocalAllocator>
            ((CHeapPtr<unsigned_short,ATL::CLocalAllocator> *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@100814bf
// Address: 100814bf   Size: 8 bytes
// ==========================================================================
void Unwind_100814bf(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@100814ef
// Address: 100814ef   Size: 8 bytes
// ==========================================================================
void Unwind_100814ef(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1008151f
// Address: 1008151f   Size: 8 bytes
// ==========================================================================
void Unwind_1008151f(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10081572
// Address: 10081572   Size: 9 bytes
// ==========================================================================
void Unwind_10081572(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x10081575. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x50));
  return;
}

// ==========================================================================
// Unwind@100815ad
// Address: 100815ad   Size: 8 bytes
// ==========================================================================
void Unwind_100815ad(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@100815dd
// Address: 100815dd   Size: 11 bytes
// ==========================================================================
void Unwind_100815dd(void)

{
  int unaff_EBP;
  
  GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::
  ~WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
            ((WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> *)(unaff_EBP + -0xa0));
  return;
}

// ==========================================================================
// Unwind@100815e8
// Address: 100815e8   Size: 11 bytes
// ==========================================================================
void Unwind_100815e8(void)

{
  int unaff_EBP;
  
  GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
  ~WmPaintBufferedPainter<GdipUtil::BufferedPainter>
            ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)(unaff_EBP + -0xa0));
  return;
}

// ==========================================================================
// Unwind@100815f3
// Address: 100815f3   Size: 11 bytes
// ==========================================================================
void Unwind_100815f3(void)

{
  int unaff_EBP;
  
  GdipUtil::WmPaintGraphics::~WmPaintGraphics((WmPaintGraphics *)(unaff_EBP + -0xf8));
  return;
}

// ==========================================================================
// Unwind@10081660
// Address: 10081660   Size: 8 bytes
// ==========================================================================
void Unwind_10081660(void)

{
  int unaff_EBP;
  
  Gdiplus::Graphics::~Graphics((Graphics *)(unaff_EBP + -0x30));
  return;
}

// ==========================================================================
// Unwind@1008176c
// Address: 1008176c   Size: 8 bytes
// ==========================================================================
void Unwind_1008176c(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1008179c
// Address: 1008179c   Size: 8 bytes
// ==========================================================================
void Unwind_1008179c(void)

{
  int unaff_EBP;
  
  Base::Ptr<Gdiplus::Bitmap>::~Ptr<Gdiplus::Bitmap>((Ptr<Gdiplus::Bitmap> *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@100817a4
// Address: 100817a4   Size: 8 bytes
// ==========================================================================
void Unwind_100817a4(void)

{
  int unaff_EBP;
  
  Base::Ptr<Gdiplus::Bitmap>::Release((Ptr<Gdiplus::Bitmap> *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@100818a6
// Address: 100818a6   Size: 8 bytes
// ==========================================================================
void Unwind_100818a6(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@100818ae
// Address: 100818ae   Size: 8 bytes
// ==========================================================================
void Unwind_100818ae(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@100818e8
// Address: 100818e8   Size: 8 bytes
// ==========================================================================
void Unwind_100818e8(void)

{
  int unaff_EBP;
  
  UIBase::DeferWindowPos::~DeferWindowPos((DeferWindowPos *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@10081918
// Address: 10081918   Size: 8 bytes
// ==========================================================================
void Unwind_10081918(void)

{
  int unaff_EBP;
  
  UIBase::DeferWindowPos::~DeferWindowPos((DeferWindowPos *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@10081952
// Address: 10081952   Size: 25 bytes
// ==========================================================================
void Unwind_10081952(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
  Base::ResourceStringFormat::~ResourceStringFormat(*(ResourceStringFormat **)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10081993
// Address: 10081993   Size: 8 bytes
// ==========================================================================
void Unwind_10081993(void)

{
  int unaff_EBP;
  
  UIBase::DeferWindowPos::~DeferWindowPos((DeferWindowPos *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10081a36
// Address: 10081a36   Size: 8 bytes
// ==========================================================================
void Unwind_10081a36(void)

{
  int unaff_EBP;
  
  UIBase::DeferWindowPos::~DeferWindowPos((DeferWindowPos *)(unaff_EBP + -0x38));
  return;
}

// ==========================================================================
// Unwind@10081a70
// Address: 10081a70   Size: 8 bytes
// ==========================================================================
void Unwind_10081a70(void)

{
  int unaff_EBP;
  
  UIBase::Acc::SelfVariant::~SelfVariant((SelfVariant *)(unaff_EBP + -0x30));
  return;
}

// ==========================================================================
// Unwind@10081aa0
// Address: 10081aa0   Size: 8 bytes
// ==========================================================================
void Unwind_10081aa0(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@10081aa8
// Address: 10081aa8   Size: 8 bytes
// ==========================================================================
void Unwind_10081aa8(void)

{
  int unaff_EBP;
  
  Gdiplus::Graphics::~Graphics((Graphics *)(unaff_EBP + -0x38));
  return;
}

// ==========================================================================
// Unwind@10081ae2
// Address: 10081ae2   Size: 8 bytes
// ==========================================================================
void Unwind_10081ae2(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@10081b12
// Address: 10081b12   Size: 11 bytes
// ==========================================================================
void Unwind_10081b12(void)

{
  int unaff_EBP;
  
  GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::
  ~WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
            ((WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> *)(unaff_EBP + -0xa0));
  return;
}

// ==========================================================================
// Unwind@10081b1d
// Address: 10081b1d   Size: 11 bytes
// ==========================================================================
void Unwind_10081b1d(void)

{
  int unaff_EBP;
  
  GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
  ~WmPaintBufferedPainter<GdipUtil::BufferedPainter>
            ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)(unaff_EBP + -0xa0));
  return;
}

// ==========================================================================
// Unwind@10081b28
// Address: 10081b28   Size: 11 bytes
// ==========================================================================
void Unwind_10081b28(void)

{
  int unaff_EBP;
  
  GdipUtil::WmPaintGraphics::~WmPaintGraphics((WmPaintGraphics *)(unaff_EBP + -0xf8));
  return;
}

// ==========================================================================
// Unwind@10081b95
// Address: 10081b95   Size: 8 bytes
// ==========================================================================
void Unwind_10081b95(void)

{
  int unaff_EBP;
  
  Gdiplus::Graphics::~Graphics((Graphics *)(unaff_EBP + -0x30));
  return;
}

// ==========================================================================
// Unwind@10081bcf
// Address: 10081bcf   Size: 8 bytes
// ==========================================================================
void Unwind_10081bcf(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@10081bff
// Address: 10081bff   Size: 8 bytes
// ==========================================================================
void Unwind_10081bff(void)

{
  int unaff_EBP;
  
  UIBase::Acc::SelfVariant::~SelfVariant((SelfVariant *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@10081c52
// Address: 10081c52   Size: 8 bytes
// ==========================================================================
void Unwind_10081c52(void)

{
  int unaff_EBP;
  
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10081c5a
// Address: 10081c5a   Size: 8 bytes
// ==========================================================================
void Unwind_10081c5a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10081c62
// Address: 10081c62   Size: 8 bytes
// ==========================================================================
void Unwind_10081c62(void)

{
  int unaff_EBP;
  
  UIBase::Acc::SelfVariant::~SelfVariant((SelfVariant *)(unaff_EBP + -0x38));
  return;
}

// ==========================================================================
// Unwind@10081c92
// Address: 10081c92   Size: 13 bytes
// ==========================================================================
void Unwind_10081c92(void)

{
  int unaff_EBP;
  
  operator_delete(*(void **)(unaff_EBP + -0x14),0x50);
  return;
}

// ==========================================================================
// Unwind@10081d30
// Address: 10081d30   Size: 8 bytes
// ==========================================================================
void Unwind_10081d30(void)

{
  int unaff_EBP;
  
  ATL::
  CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
  ::
  ~CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
            (*(CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
               **)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@10081d38
// Address: 10081d38   Size: 11 bytes
// ==========================================================================
void Unwind_10081d38(void)

{
  int unaff_EBP;
  
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(*(int *)(unaff_EBP + -0x10) + 0x18));
  return;
}

// ==========================================================================
// Unwind@10081d8e
// Address: 10081d8e   Size: 8 bytes
// ==========================================================================
void Unwind_10081d8e(void)

{
  int unaff_EBP;
  
  GdiUtil::AutoGDIObject<HBITMAP__*,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBITMAP__*,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBITMAP__*,0,GdiUtil::DeleteObjectReleaser> *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@10081d96
// Address: 10081d96   Size: 8 bytes
// ==========================================================================
void Unwind_10081d96(void)

{
  int unaff_EBP;
  
  GdiUtil::AutoGDIObject<HDC__*,0,GdiUtil::DeleteDCReleaser>::
  ~AutoGDIObject<HDC__*,0,GdiUtil::DeleteDCReleaser>
            ((AutoGDIObject<HDC__*,0,GdiUtil::DeleteDCReleaser> *)(unaff_EBP + -0x4c));
  return;
}

// ==========================================================================
// Unwind@10081d9e
// Address: 10081d9e   Size: 8 bytes
// ==========================================================================
void Unwind_10081d9e(void)

{
  int unaff_EBP;
  
  GdiUtil::AutoGDIObject<HBITMAP__*,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBITMAP__*,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBITMAP__*,0,GdiUtil::DeleteObjectReleaser> *)(unaff_EBP + -0x44));
  return;
}

// ==========================================================================
// Unwind@10081da6
// Address: 10081da6   Size: 8 bytes
// ==========================================================================
void Unwind_10081da6(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x38));
  return;
}

// ==========================================================================
// Unwind@10081de3
// Address: 10081de3   Size: 8 bytes
// ==========================================================================
void Unwind_10081de3(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10081e13
// Address: 10081e13   Size: 8 bytes
// ==========================================================================
void Unwind_10081e13(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10081e1b
// Address: 10081e1b   Size: 8 bytes
// ==========================================================================
void Unwind_10081e1b(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@10081e23
// Address: 10081e23   Size: 8 bytes
// ==========================================================================
void Unwind_10081e23(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x30));
  return;
}

// ==========================================================================
// Unwind@10081e2b
// Address: 10081e2b   Size: 8 bytes
// ==========================================================================
void Unwind_10081e2b(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@10081e33
// Address: 10081e33   Size: 8 bytes
// ==========================================================================
void Unwind_10081e33(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@10081e3b
// Address: 10081e3b   Size: 8 bytes
// ==========================================================================
void Unwind_10081e3b(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@10081e43
// Address: 10081e43   Size: 8 bytes
// ==========================================================================
void Unwind_10081e43(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@10081e4b
// Address: 10081e4b   Size: 8 bytes
// ==========================================================================
void Unwind_10081e4b(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@10081e53
// Address: 10081e53   Size: 8 bytes
// ==========================================================================
void Unwind_10081e53(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@10081e83
// Address: 10081e83   Size: 8 bytes
// ==========================================================================
void Unwind_10081e83(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@10081e8b
// Address: 10081e8b   Size: 8 bytes
// ==========================================================================
void Unwind_10081e8b(void)

{
  int unaff_EBP;
  
  Gdiplus::Graphics::~Graphics((Graphics *)(unaff_EBP + -0x38));
  return;
}

// ==========================================================================
// Unwind@10081f15
// Address: 10081f15   Size: 8 bytes
// ==========================================================================
void Unwind_10081f15(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10081f95
// Address: 10081f95   Size: 8 bytes
// ==========================================================================
void Unwind_10081f95(void)

{
  int unaff_EBP;
  
  GdipUtil::SetPageUnitAndRestore::~SetPageUnitAndRestore
            ((SetPageUnitAndRestore *)(unaff_EBP + -0x54));
  return;
}

// ==========================================================================
// Unwind@10081f9d
// Address: 10081f9d   Size: 8 bytes
// ==========================================================================
void Unwind_10081f9d(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@10081fcd
// Address: 10081fcd   Size: 8 bytes
// ==========================================================================
void Unwind_10081fcd(void)

{
  int unaff_EBP;
  
  Base::Ptr<Gdiplus::Bitmap>::~Ptr<Gdiplus::Bitmap>((Ptr<Gdiplus::Bitmap> *)(unaff_EBP + -0x30));
  return;
}

// ==========================================================================
// Unwind@10081fd5
// Address: 10081fd5   Size: 8 bytes
// ==========================================================================
void Unwind_10081fd5(void)

{
  int unaff_EBP;
  
  Gdiplus::Graphics::~Graphics((Graphics *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@1008203c
// Address: 1008203c   Size: 8 bytes
// ==========================================================================
void Unwind_1008203c(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x4c));
  return;
}

// ==========================================================================
// Unwind@100820a6
// Address: 100820a6   Size: 8 bytes
// ==========================================================================
void Unwind_100820a6(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@100820d6
// Address: 100820d6   Size: 8 bytes
// ==========================================================================
void Unwind_100820d6(void)

{
  int unaff_EBP;
  
  WTL::CClientDC::~CClientDC((CClientDC *)(unaff_EBP + -0x30));
  return;
}

// ==========================================================================
// Unwind@10082179
// Address: 10082179   Size: 8 bytes
// ==========================================================================
void Unwind_10082179(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@10082181
// Address: 10082181   Size: 8 bytes
// ==========================================================================
void Unwind_10082181(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@10082189
// Address: 10082189   Size: 8 bytes
// ==========================================================================
void Unwind_10082189(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@10082191
// Address: 10082191   Size: 8 bytes
// ==========================================================================
void Unwind_10082191(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10082199
// Address: 10082199   Size: 8 bytes
// ==========================================================================
void Unwind_10082199(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@100821c9
// Address: 100821c9   Size: 8 bytes
// ==========================================================================
void Unwind_100821c9(void)

{
  int unaff_EBP;
  
  ComHelpers::CCoInit::~CCoInit((CCoInit *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@100821d1
// Address: 100821d1   Size: 8 bytes
// ==========================================================================
void Unwind_100821d1(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10082224
// Address: 10082224   Size: 8 bytes
// ==========================================================================
void Unwind_10082224(void)

{
  int unaff_EBP;
  
  Base::PtrArray<_GUID>::~PtrArray<_GUID>((PtrArray<_GUID> *)(unaff_EBP + -0x3c));
  return;
}

// ==========================================================================
// Unwind@1008225e
// Address: 1008225e   Size: 8 bytes
// ==========================================================================
void Unwind_1008225e(void)

{
  int unaff_EBP;
  
  GdipUtil::BufferedPainterBase::~BufferedPainterBase(*(BufferedPainterBase **)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@10082266
// Address: 10082266   Size: 11 bytes
// ==========================================================================
void Unwind_10082266(void)

{
  int unaff_EBP;
  
  GdiUtil::AutoGDIObject<HBITMAP__*,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBITMAP__*,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBITMAP__*,0,GdiUtil::DeleteObjectReleaser> *)
             (*(int *)(unaff_EBP + -0x18) + 0x24));
  return;
}

// ==========================================================================
// Unwind@10082299
// Address: 10082299   Size: 8 bytes
// ==========================================================================
void Unwind_10082299(void)

{
  int unaff_EBP;
  
  Base::PtrRef<CReadOnlyStreamOnStaticMemory>::~PtrRef<CReadOnlyStreamOnStaticMemory>
            ((PtrRef<CReadOnlyStreamOnStaticMemory> *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@100822c9
// Address: 100822c9   Size: 8 bytes
// ==========================================================================
void Unwind_100822c9(void)

{
  int unaff_EBP;
  
  Base::Ptr<Gdiplus::Bitmap>::~Ptr<Gdiplus::Bitmap>((Ptr<Gdiplus::Bitmap> *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1008233f
// Address: 1008233f   Size: 8 bytes
// ==========================================================================
void Unwind_1008233f(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@10082347
// Address: 10082347   Size: 8 bytes
// ==========================================================================
void Unwind_10082347(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1008234f
// Address: 1008234f   Size: 8 bytes
// ==========================================================================
void Unwind_1008234f(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@10082357
// Address: 10082357   Size: 8 bytes
// ==========================================================================
void Unwind_10082357(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@10082387
// Address: 10082387   Size: 8 bytes
// ==========================================================================
void Unwind_10082387(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x30));
  return;
}

// ==========================================================================
// Unwind@1008238f
// Address: 1008238f   Size: 8 bytes
// ==========================================================================
void Unwind_1008238f(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@10082397
// Address: 10082397   Size: 8 bytes
// ==========================================================================
void Unwind_10082397(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@1008239f
// Address: 1008239f   Size: 9 bytes
// ==========================================================================
void Unwind_1008239f(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x100823a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x48));
  return;
}

// ==========================================================================
// Unwind@100823da
// Address: 100823da   Size: 8 bytes
// ==========================================================================
void Unwind_100823da(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@100823e2
// Address: 100823e2   Size: 8 bytes
// ==========================================================================
void Unwind_100823e2(void)

{
  int unaff_EBP;
  
  Base::PtrArray<_GUID>::~PtrArray<_GUID>((PtrArray<_GUID> *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@10082412
// Address: 10082412   Size: 8 bytes
// ==========================================================================
void Unwind_10082412(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@1008241a
// Address: 1008241a   Size: 8 bytes
// ==========================================================================
void Unwind_1008241a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@10082422
// Address: 10082422   Size: 8 bytes
// ==========================================================================
void Unwind_10082422(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1008242a
// Address: 1008242a   Size: 8 bytes
// ==========================================================================
void Unwind_1008242a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1008245a
// Address: 1008245a   Size: 8 bytes
// ==========================================================================
void Unwind_1008245a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@10082462
// Address: 10082462   Size: 8 bytes
// ==========================================================================
void Unwind_10082462(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@1008246a
// Address: 1008246a   Size: 8 bytes
// ==========================================================================
void Unwind_1008246a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@100824a4
// Address: 100824a4   Size: 8 bytes
// ==========================================================================
void Unwind_100824a4(void)

{
  int unaff_EBP;
  
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@100824ac
// Address: 100824ac   Size: 8 bytes
// ==========================================================================
void Unwind_100824ac(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@100824b4
// Address: 100824b4   Size: 8 bytes
// ==========================================================================
void Unwind_100824b4(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@100824bc
// Address: 100824bc   Size: 8 bytes
// ==========================================================================
void Unwind_100824bc(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@100824ec
// Address: 100824ec   Size: 8 bytes
// ==========================================================================
void Unwind_100824ec(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@100824f4
// Address: 100824f4   Size: 8 bytes
// ==========================================================================
void Unwind_100824f4(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@100824fc
// Address: 100824fc   Size: 8 bytes
// ==========================================================================
void Unwind_100824fc(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@10082504
// Address: 10082504   Size: 8 bytes
// ==========================================================================
void Unwind_10082504(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@1008250c
// Address: 1008250c   Size: 8 bytes
// ==========================================================================
void Unwind_1008250c(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x34));
  return;
}

// ==========================================================================
// Unwind@10082514
// Address: 10082514   Size: 8 bytes
// ==========================================================================
void Unwind_10082514(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@1008251c
// Address: 1008251c   Size: 8 bytes
// ==========================================================================
void Unwind_1008251c(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@10082556
// Address: 10082556   Size: 8 bytes
// ==========================================================================
void Unwind_10082556(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x34));
  return;
}

// ==========================================================================
// Unwind@1008255e
// Address: 1008255e   Size: 8 bytes
// ==========================================================================
void Unwind_1008255e(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@10082566
// Address: 10082566   Size: 8 bytes
// ==========================================================================
void Unwind_10082566(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x30));
  return;
}

// ==========================================================================
// Unwind@1008256e
// Address: 1008256e   Size: 8 bytes
// ==========================================================================
void Unwind_1008256e(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x38));
  return;
}

// ==========================================================================
// Unwind@10082576
// Address: 10082576   Size: 8 bytes
// ==========================================================================
void Unwind_10082576(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@100825b0
// Address: 100825b0   Size: 8 bytes
// ==========================================================================
void Unwind_100825b0(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@100825b8
// Address: 100825b8   Size: 8 bytes
// ==========================================================================
void Unwind_100825b8(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@100825c0
// Address: 100825c0   Size: 8 bytes
// ==========================================================================
void Unwind_100825c0(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@100825f0
// Address: 100825f0   Size: 8 bytes
// ==========================================================================
void Unwind_100825f0(void)

{
  int unaff_EBP;
  
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@10082620
// Address: 10082620   Size: 8 bytes
// ==========================================================================
void Unwind_10082620(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10082650
// Address: 10082650   Size: 8 bytes
// ==========================================================================
void Unwind_10082650(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x4c));
  return;
}

// ==========================================================================
// Unwind@10082658
// Address: 10082658   Size: 8 bytes
// ==========================================================================
void Unwind_10082658(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x44));
  return;
}

// ==========================================================================
// Unwind@10082660
// Address: 10082660   Size: 8 bytes
// ==========================================================================
void Unwind_10082660(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x4c));
  return;
}

// ==========================================================================
// Unwind@10082668
// Address: 10082668   Size: 8 bytes
// ==========================================================================
void Unwind_10082668(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x48));
  return;
}

// ==========================================================================
// Unwind@10082670
// Address: 10082670   Size: 8 bytes
// ==========================================================================
void Unwind_10082670(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x58));
  return;
}

// ==========================================================================
// Unwind@10082678
// Address: 10082678   Size: 8 bytes
// ==========================================================================
void Unwind_10082678(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x6c));
  return;
}

// ==========================================================================
// Unwind@10082680
// Address: 10082680   Size: 8 bytes
// ==========================================================================
void Unwind_10082680(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x68));
  return;
}

// ==========================================================================
// Unwind@10082688
// Address: 10082688   Size: 8 bytes
// ==========================================================================
void Unwind_10082688(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x78));
  return;
}

// ==========================================================================
// Unwind@10082690
// Address: 10082690   Size: 8 bytes
// ==========================================================================
void Unwind_10082690(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x70));
  return;
}

// ==========================================================================
// Unwind@10082698
// Address: 10082698   Size: 8 bytes
// ==========================================================================
void Unwind_10082698(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x5c));
  return;
}

// ==========================================================================
// Unwind@100826d5
// Address: 100826d5   Size: 8 bytes
// ==========================================================================
void Unwind_100826d5(void)

{
  int unaff_EBP;
  
  CPropVariant::~CPropVariant((CPropVariant *)(unaff_EBP + -0x34));
  return;
}

// ==========================================================================
// Unwind@1008273c
// Address: 1008273c   Size: 9 bytes
// ==========================================================================
void Unwind_1008273c(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x1008273f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@1008276d
// Address: 1008276d   Size: 8 bytes
// ==========================================================================
void Unwind_1008276d(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@10082775
// Address: 10082775   Size: 8 bytes
// ==========================================================================
void Unwind_10082775(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@1008277d
// Address: 1008277d   Size: 8 bytes
// ==========================================================================
void Unwind_1008277d(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x34));
  return;
}

// ==========================================================================
// Unwind@10082785
// Address: 10082785   Size: 8 bytes
// ==========================================================================
void Unwind_10082785(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x30));
  return;
}

// ==========================================================================
// Unwind@1008278d
// Address: 1008278d   Size: 9 bytes
// ==========================================================================
void Unwind_1008278d(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x10082790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x60));
  return;
}

// ==========================================================================
// Unwind@100827c8
// Address: 100827c8   Size: 8 bytes
// ==========================================================================
void Unwind_100827c8(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x4c));
  return;
}

// ==========================================================================
// Unwind@100827d0
// Address: 100827d0   Size: 8 bytes
// ==========================================================================
void Unwind_100827d0(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x50));
  return;
}

// ==========================================================================
// Unwind@100827d8
// Address: 100827d8   Size: 8 bytes
// ==========================================================================
void Unwind_100827d8(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x48));
  return;
}

// ==========================================================================
// Unwind@10082812
// Address: 10082812   Size: 8 bytes
// ==========================================================================
void Unwind_10082812(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1008281a
// Address: 1008281a   Size: 8 bytes
// ==========================================================================
void Unwind_1008281a(void)

{
  int unaff_EBP;
  
  Base::PtrArray<_GUID>::~PtrArray<_GUID>((PtrArray<_GUID> *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@10082822
// Address: 10082822   Size: 8 bytes
// ==========================================================================
void Unwind_10082822(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10082852
// Address: 10082852   Size: 8 bytes
// ==========================================================================
void Unwind_10082852(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@1008285a
// Address: 1008285a   Size: 8 bytes
// ==========================================================================
void Unwind_1008285a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@1008288a
// Address: 1008288a   Size: 8 bytes
// ==========================================================================
void Unwind_1008288a(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@100828c4
// Address: 100828c4   Size: 8 bytes
// ==========================================================================
void Unwind_100828c4(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@100828f4
// Address: 100828f4   Size: 8 bytes
// ==========================================================================
void Unwind_100828f4(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10082924
// Address: 10082924   Size: 8 bytes
// ==========================================================================
void Unwind_10082924(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10082954
// Address: 10082954   Size: 25 bytes
// ==========================================================================
void Unwind_10082954(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
  Base::ResourceStringFormat::~ResourceStringFormat(*(ResourceStringFormat **)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@10082995
// Address: 10082995   Size: 11 bytes
// ==========================================================================
void Unwind_10082995(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x94));
  return;
}

// ==========================================================================
// Unwind@100829a0
// Address: 100829a0   Size: 11 bytes
// ==========================================================================
void Unwind_100829a0(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0xa8));
  return;
}

// ==========================================================================
// Unwind@100829ab
// Address: 100829ab   Size: 11 bytes
// ==========================================================================
void Unwind_100829ab(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x90));
  return;
}

// ==========================================================================
// Unwind@100829b6
// Address: 100829b6   Size: 11 bytes
// ==========================================================================
void Unwind_100829b6(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x84));
  return;
}

// ==========================================================================
// Unwind@100829c1
// Address: 100829c1   Size: 11 bytes
// ==========================================================================
void Unwind_100829c1(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x88));
  return;
}

// ==========================================================================
// Unwind@100829cc
// Address: 100829cc   Size: 11 bytes
// ==========================================================================
void Unwind_100829cc(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x98));
  return;
}

// ==========================================================================
// Unwind@100829d7
// Address: 100829d7   Size: 11 bytes
// ==========================================================================
void Unwind_100829d7(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x88));
  return;
}

// ==========================================================================
// Unwind@100829e2
// Address: 100829e2   Size: 11 bytes
// ==========================================================================
void Unwind_100829e2(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x84));
  return;
}

// ==========================================================================
// Unwind@100829ed
// Address: 100829ed   Size: 11 bytes
// ==========================================================================
void Unwind_100829ed(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x8c));
  return;
}

// ==========================================================================
// Unwind@10082a2d
// Address: 10082a2d   Size: 8 bytes
// ==========================================================================
void Unwind_10082a2d(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x2c));
  return;
}

// ==========================================================================
// Unwind@10082a35
// Address: 10082a35   Size: 8 bytes
// ==========================================================================
void Unwind_10082a35(void)

{
  int unaff_EBP;
  
  Base::TempFile::~TempFile((TempFile *)(unaff_EBP + -0x44));
  return;
}

// ==========================================================================
// Unwind@10082a3d
// Address: 10082a3d   Size: 8 bytes
// ==========================================================================
void Unwind_10082a3d(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x54));
  return;
}

// ==========================================================================
// Unwind@10082a45
// Address: 10082a45   Size: 8 bytes
// ==========================================================================
void Unwind_10082a45(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x30));
  return;
}

// ==========================================================================
// Unwind@10082a4d
// Address: 10082a4d   Size: 8 bytes
// ==========================================================================
void Unwind_10082a4d(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@10082a55
// Address: 10082a55   Size: 8 bytes
// ==========================================================================
void Unwind_10082a55(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x34));
  return;
}

// ==========================================================================
// Unwind@10082a5d
// Address: 10082a5d   Size: 9 bytes
// ==========================================================================
void Unwind_10082a5d(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x10082a60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x60));
  return;
}

// ==========================================================================
// Unwind@10082a98
// Address: 10082a98   Size: 8 bytes
// ==========================================================================
void Unwind_10082a98(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@10082aa0
// Address: 10082aa0   Size: 8 bytes
// ==========================================================================
void Unwind_10082aa0(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@10082aa8
// Address: 10082aa8   Size: 8 bytes
// ==========================================================================
void Unwind_10082aa8(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@10082ab0
// Address: 10082ab0   Size: 8 bytes
// ==========================================================================
void Unwind_10082ab0(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10082ae0
// Address: 10082ae0   Size: 8 bytes
// ==========================================================================
void Unwind_10082ae0(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10082ae8
// Address: 10082ae8   Size: 8 bytes
// ==========================================================================
void Unwind_10082ae8(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x1c));
  return;
}

// ==========================================================================
// Unwind@10082af0
// Address: 10082af0   Size: 8 bytes
// ==========================================================================
void Unwind_10082af0(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@10082af8
// Address: 10082af8   Size: 8 bytes
// ==========================================================================
void Unwind_10082af8(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@10082b28
// Address: 10082b28   Size: 8 bytes
// ==========================================================================
void Unwind_10082b28(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10082b58
// Address: 10082b58   Size: 8 bytes
// ==========================================================================
void Unwind_10082b58(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10082b60
// Address: 10082b60   Size: 8 bytes
// ==========================================================================
void Unwind_10082b60(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@10082b90
// Address: 10082b90   Size: 8 bytes
// ==========================================================================
void Unwind_10082b90(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@10082b98
// Address: 10082b98   Size: 8 bytes
// ==========================================================================
void Unwind_10082b98(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10082bc8
// Address: 10082bc8   Size: 8 bytes
// ==========================================================================
void Unwind_10082bc8(void)

{
  int unaff_EBP;
  
  ATL::CAutoVectorPtr<unsigned_short>::~CAutoVectorPtr<unsigned_short>
            ((CAutoVectorPtr<unsigned_short> *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// Unwind@10082bf8
// Address: 10082bf8   Size: 11 bytes
// ==========================================================================
void Unwind_10082bf8(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x224));
  return;
}

// ==========================================================================
// Unwind@10082c03
// Address: 10082c03   Size: 11 bytes
// ==========================================================================
void Unwind_10082c03(void)

{
  int unaff_EBP;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  ~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)(unaff_EBP + -0x220));
  return;
}

// ==========================================================================
// Unwind@10082c0e
// Address: 10082c0e   Size: 11 bytes
// ==========================================================================
void Unwind_10082c0e(void)

{
  int unaff_EBP;
  
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(unaff_EBP + -0x228));
  return;
}

// ==========================================================================
// Unwind@10082c19
// Address: 10082c19   Size: 11 bytes
// ==========================================================================
void Unwind_10082c19(void)

{
  int unaff_EBP;
  
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(unaff_EBP + -0x22c));
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'_Module''
// Address: 10082cf0   Size: 20 bytes
// ==========================================================================
void _dynamic_atexit_destructor_for___Module__(void)

{
  _Module.vftable = (CAppModule_vtbl *)&ATL::CComModule::_vftable_;
  ATL::CAtlModule::Term((CAtlModule *)&_Module);
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'s_engineWrapper''
// Address: 10082d50   Size: 23 bytes
// ==========================================================================
void _dynamic_atexit_destructor_for__s_engineWrapper__(void)

{
  PhotoEngine::Uninitialize(&s_engineWrapper);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&s_engineWrapper);
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'s_localComLibrariesInstance''
// Address: 10082d90   Size: 10 bytes
// ==========================================================================
void _dynamic_atexit_destructor_for__s_localComLibrariesInstance__(void)

{
  LocalComLibraries::~LocalComLibraries((LocalComLibraries *)&DAT_10090504);
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'s_critSecNavBarMetricsDpi''
// Address: 10082da0   Size: 12 bytes
// ==========================================================================
void _dynamic_atexit_destructor_for__s_critSecNavBarMetricsDpi__(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1009052c);
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'s_critSecNavBarMetricsDpi''
// Address: 10082dc0   Size: 12 bytes
// ==========================================================================
void _dynamic_atexit_destructor_for__s_critSecNavBarMetricsDpi__(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_10090544);
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'s_critSecNavBarMetricsDpi''
// Address: 10082de0   Size: 12 bytes
// ==========================================================================
void _dynamic_atexit_destructor_for__s_critSecNavBarMetricsDpi__(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1009055c);
  return;
}

