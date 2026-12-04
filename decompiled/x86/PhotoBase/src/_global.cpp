// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _global
#include "../types.h"

// ==========================================================================
// `dynamic_initializer_for_'g_BaseGlobals''
// Address: 10001d00   Size: 53 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void _dynamic_initializer_for__g_BaseGlobals__(void)

{
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&g_BaseGlobals);
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&g_BaseGlobals.field_0x18);
  _atexit(_dynamic_atexit_destructor_for__g_BaseGlobals__);
  return;
}

// ==========================================================================
// `dynamic_initializer_for_'g_stringCRTMgr''
// Address: 10001d40   Size: 12 bytes
// ==========================================================================
void _dynamic_initializer_for__g_stringCRTMgr__(void)

{
  _atexit(_dynamic_atexit_destructor_for__g_stringCRTMgr__);
  return;
}

// ==========================================================================
// `dynamic_initializer_for_'g_stringComMgr''
// Address: 10001d60   Size: 12 bytes
// ==========================================================================
void _dynamic_initializer_for__g_stringComMgr__(void)

{
  _atexit(_dynamic_atexit_destructor_for__g_stringComMgr__);
  return;
}

// ==========================================================================
// operator_delete[]
// Address: 10001d72   Size: 5 bytes
// Mangled: ??_V@YAXPAX@Z
// ==========================================================================
/* void __cdecl operator delete[](void *) */

void __cdecl operator_delete__(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x1000233c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o_free();
  return;
}

// ==========================================================================
// _DllMain@12
// Address: 10001eda   Size: 27 bytes
// ==========================================================================
undefined4 _DllMain_12(HMODULE param_1,int param_2)

{
  if (param_2 == 1) {
    DisableThreadLibraryCalls(param_1);
  }
  return 1;
}

// ==========================================================================
// GetCPUCaps
// Address: 10001f09   Size: 51 bytes
// Mangled: ?GetCPUCaps@@YGKXZ
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x10001f27) */
/* WARNING: Removing unreachable block (ram,0x10001f19) */
/* WARNING: Removing unreachable block (ram,0x10001f11) */
/* unsigned long __stdcall GetCPUCaps(void) */

ulong GetCPUCaps(void)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  
  iVar1 = cpuid_Version_info(1);
  puVar2 = (uint *)cpuid(0x80000000);
  if ((*puVar2 < 0x80000001) ||
     (iVar3 = cpuid(0x80000001), (*(uint *)(iVar3 + 8) & 0x80000000) == 0)) {
    return *(uint *)(iVar1 + 8);
  }
  return *(uint *)(iVar1 + 8) | 0x80000000;
}

// ==========================================================================
// _BaseReportErrorA@12
// Address: 10002040   Size: 5 bytes
// ==========================================================================
undefined4 _BaseReportErrorA_12(void)

{
                    /* 0x2040  62  _BaseReportErrorA@12
                       0x2040  63  _BaseReportErrorW@12 */
  return 0;
}

// ==========================================================================
// _WinSqmGetProc
// Address: 1000278f   Size: 79 bytes
// Mangled: ?_WinSqmGetProc@@YGP6GHXZPBD@Z
// ==========================================================================
/* int (__stdcall*__stdcall _WinSqmGetProc(char const *))(void) */

_func_int * _WinSqmGetProc(char *param_1)

{
  HMODULE hLibModule;
  HMODULE pHVar1;
  LPCSTR in_ECX;
  FARPROC pFVar2;
  
  pFVar2 = (FARPROC)0x0;
  if (DAT_1000b150 != 0) {
    if (DAT_1000b524 == (HMODULE)0x0) {
      hLibModule = _IsolationAwareLoadLibraryW_4();
      if (hLibModule == (HMODULE)0x0) {
        return (_func_int *)0x0;
      }
      pHVar1 = (HMODULE)0x0;
      LOCK();
      if (DAT_1000b524 == (HMODULE)0x0) {
        DAT_1000b524 = hLibModule;
      }
      else {
        pHVar1 = DAT_1000b524;
      }
      UNLOCK();
      if (pHVar1 != (HMODULE)0x0) {
        FreeLibrary(hLibModule);
      }
    }
    pFVar2 = GetProcAddress(DAT_1000b524,in_ECX);
  }
  return (_func_int *)pFVar2;
}

// ==========================================================================
// WinSqmEventWrite
// Address: 100027e4   Size: 100 bytes
// Mangled: ?WinSqmEventWrite@@YGKPBU_EVENT_DESCRIPTOR@@KPAU_EVENT_DATA_DESCRIPTOR@@@Z
// ==========================================================================
/* unsigned long __stdcall WinSqmEventWrite(struct _EVENT_DESCRIPTOR const *,unsigned long,struct
   _EVENT_DATA_DESCRIPTOR *) */

ulong WinSqmEventWrite(_EVENT_DESCRIPTOR *param_1,ulong param_2,_EVENT_DATA_DESCRIPTOR *param_3)

{
  _func_int *p_Var1;
  ulong uVar2;
  char *unaff_ESI;
  
  uVar2 = 0x32;
  if (DAT_1000b150 != 0) {
    if (DAT_1000b51c == (_func_int *)0x0) {
      p_Var1 = _WinSqmGetProc(unaff_ESI);
      if (p_Var1 == (_func_int *)0x0) {
        DAT_1000b150 = 0;
        return 0x32;
      }
      LOCK();
      if (DAT_1000b51c == (_func_int *)0x0) {
        DAT_1000b51c = p_Var1;
      }
      UNLOCK();
    }
    p_Var1 = DAT_1000b51c;
    Base::Initialize();
    uVar2 = (*p_Var1)();
  }
  return uVar2;
}

// ==========================================================================
// WinSqmAddToStream
// Address: 1000284e   Size: 94 bytes
// Mangled: ?WinSqmAddToStream@@YGXPAU_GUID@@KKPAU_SQM_STREAM_ENTRY@@@Z
// ==========================================================================
/* void __stdcall WinSqmAddToStream(struct _GUID *,unsigned long,unsigned long,struct
   _SQM_STREAM_ENTRY *) */

void WinSqmAddToStream(_GUID *param_1,ulong param_2,ulong param_3,_SQM_STREAM_ENTRY *param_4)

{
  _func_int *p_Var1;
  char *unaff_ESI;
  undefined4 uVar2;
  
  if (DAT_1000b150 != 0) {
    if (DAT_1000b514 == (_func_int *)0x0) {
      p_Var1 = _WinSqmGetProc(unaff_ESI);
      if (p_Var1 == (_func_int *)0x0) {
        DAT_1000b150 = 0;
        return;
      }
      LOCK();
      if (DAT_1000b514 == (_func_int *)0x0) {
        DAT_1000b514 = p_Var1;
      }
      UNLOCK();
    }
    p_Var1 = DAT_1000b514;
    uVar2 = 0;
    Base::Initialize();
    (*p_Var1)(uVar2);
  }
  return;
}

// ==========================================================================
// WinSqmIsOptedIn
// Address: 100028b2   Size: 82 bytes
// Mangled: ?WinSqmIsOptedIn@@YGHXZ
// ==========================================================================
/* int __stdcall WinSqmIsOptedIn(void) */

int WinSqmIsOptedIn(void)

{
  _func_int *p_Var1;
  int iVar2;
  char *unaff_EDI;
  
  iVar2 = 0;
  if (DAT_1000b150 != 0) {
    if (DAT_1000b518 == (_func_int *)0x0) {
      p_Var1 = _WinSqmGetProc(unaff_EDI);
      if (p_Var1 == (_func_int *)0x0) {
        DAT_1000b150 = 0;
        return 0;
      }
      LOCK();
      if (DAT_1000b518 == (_func_int *)0x0) {
        DAT_1000b518 = p_Var1;
      }
      UNLOCK();
    }
    p_Var1 = DAT_1000b518;
    Base::Initialize();
    iVar2 = (*p_Var1)();
  }
  return iVar2;
}

// ==========================================================================
// _WinSqmDWORDEvent
// Address: 1000290a   Size: 195 bytes
// Mangled: ?_WinSqmDWORDEvent@@YGXPBU_EVENT_DESCRIPTOR@@PAU_GUID@@KK@Z
// ==========================================================================
/* void __stdcall _WinSqmDWORDEvent(struct _EVENT_DESCRIPTOR const *,struct _GUID *,unsigned
   long,unsigned long) */

void _WinSqmDWORDEvent(_EVENT_DESCRIPTOR *param_1,_GUID *param_2,ulong param_3,ulong param_4)

{
  _func_int *p_Var1;
  int iVar2;
  char *unaff_ESI;
  _EVENT_DATA_DESCRIPTOR *unaff_EDI;
  _EVENT_DESCRIPTOR ***ppp_Var3;
  _GUID *local_38;
  undefined4 local_34;
  _EVENT_DESCRIPTOR **local_30 [6];
  _GUID **local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  _EVENT_DESCRIPTOR **local_8;
  
  local_8 = (_EVENT_DESCRIPTOR **)(___security_cookie ^ (uint)(local_30 + 0xb));
  ppp_Var3 = local_30;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *ppp_Var3 = (_EVENT_DESCRIPTOR **)0x0;
    ppp_Var3 = ppp_Var3 + 1;
  }
  if (DAT_1000b150 != 0) {
    if (DAT_1000b520 == (_func_int *)0x0) {
      p_Var1 = _WinSqmGetProc(unaff_ESI);
      if (p_Var1 == (_func_int *)0x0) {
        DAT_1000b150 = 0;
        goto LAB_100029bd;
      }
      LOCK();
      if (DAT_1000b520 == (_func_int *)0x0) {
        DAT_1000b520 = p_Var1;
      }
      UNLOCK();
    }
    p_Var1 = DAT_1000b520;
    Base::Initialize();
    iVar2 = (*p_Var1)();
    if (iVar2 != 0) {
      local_30[2] = &param_1;
      local_38 = &g_WinSqmGlobalSession;
      local_18 = &param_2;
      local_30[4] = (_EVENT_DESCRIPTOR **)0x4;
      local_10 = 4;
      local_34 = 0;
      local_30[0] = (_EVENT_DESCRIPTOR **)0x10;
      local_30[1] = (_EVENT_DESCRIPTOR **)0x0;
      local_30[3] = (_EVENT_DESCRIPTOR **)0x0;
      local_30[5] = (_EVENT_DESCRIPTOR **)0x0;
      local_14 = 0;
      local_c = 0;
      WinSqmEventWrite((_EVENT_DESCRIPTOR *)&local_38,(ulong)unaff_ESI,unaff_EDI);
    }
  }
LAB_100029bd:
  __security_check_cookie((uint)local_8 ^ (uint)(local_30 + 0xb));
  return;
}

// ==========================================================================
// Catch_All@10002b92
// Address: 10002b92   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_10002b92(void)

{
  return 0x10002b80;
}

// ==========================================================================
// Catch_All@10002bec
// Address: 10002bec   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_10002bec(void)

{
  return 0x10002bda;
}

// ==========================================================================
// Catch@10002cb2
// Address: 10002cb2   Size: 6 bytes
// ==========================================================================
undefined4 Catch_10002cb2(void)

{
  return 0x10002ca0;
}

// ==========================================================================
// Catch_All@10002d53
// Address: 10002d53   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10002d53(void)

{
  return &DAT_10002d59;
}

// ==========================================================================
// FUN_10002d5c
// Address: 10002d5c   Size: 75 bytes
// ==========================================================================
void FUN_10002d5c(void)

{
  CNode *pCVar1;
  int unaff_EBP;
  CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
  *unaff_ESI;
  
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  pCVar1 = ATL::
           CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
           ::GetNode(unaff_ESI,(StreamTimerMapKey *)(unaff_EBP + -0x30),(uint *)(unaff_EBP + -0x1c),
                     (uint *)(unaff_EBP + -0x20),(CNode **)(unaff_EBP + -0x14));
  if (pCVar1 != (CNode *)0x0) {
    ATL::
    CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
    ::RemoveNode(unaff_ESI,pCVar1,*(CNode **)(unaff_EBP + -0x14));
  }
  if (*(char *)(unaff_EBP + -0x24) != '\0') {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EBP + -0x28));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

// ==========================================================================
// Catch@10002da7
// Address: 10002da7   Size: 6 bytes
// ==========================================================================
undefined4 Catch_10002da7(void)

{
  return 0x10002d95;
}

// ==========================================================================
// Catch@10002e3d
// Address: 10002e3d   Size: 6 bytes
// ==========================================================================
undefined4 Catch_10002e3d(void)

{
  return 0x10002e43;
}

// ==========================================================================
// Catch@10002fc1
// Address: 10002fc1   Size: 6 bytes
// ==========================================================================
undefined4 Catch_10002fc1(void)

{
  return 0x10002faf;
}

// ==========================================================================
// Catch@10002fd1
// Address: 10002fd1   Size: 21 bytes
// ==========================================================================
void Catch_10002fd1(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 4;
  ATL::
  CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
  ::RemoveAll(*(CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
                **)(unaff_EBP + -0x1c));
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((void *)0x0,(ThrowInfo *)0x0);
}

// ==========================================================================
// Catch_All@100034a3
// Address: 100034a3   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_100034a3(void)

{
  return 0x10003491;
}

// ==========================================================================
// Catch_All@10003502
// Address: 10003502   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_10003502(void)

{
  return 0x100034f0;
}

// ==========================================================================
// Catch_All@1000355f
// Address: 1000355f   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_1000355f(void)

{
  return 0x1000354d;
}

// ==========================================================================
// Catch_All@100035bc
// Address: 100035bc   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_100035bc(void)

{
  return 0x100035aa;
}

// ==========================================================================
// Catch_All@10003618
// Address: 10003618   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_10003618(void)

{
  return 0x10003606;
}

// ==========================================================================
// Catch_All@10003674
// Address: 10003674   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_10003674(void)

{
  return 0x10003662;
}

// ==========================================================================
// Catch_All@100036ce
// Address: 100036ce   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_100036ce(void)

{
  return 0x100036bc;
}

// ==========================================================================
// Catch_All@10003728
// Address: 10003728   Size: 6 bytes
// ==========================================================================
undefined4 Catch_All_10003728(void)

{
  return 0x10003716;
}

// ==========================================================================
// Catch_All@100039c8
// Address: 100039c8   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_100039c8(void)

{
  return &DAT_100039ce;
}

// ==========================================================================
// Catch_All@10004b28
// Address: 10004b28   Size: 20 bytes
// ==========================================================================
void Catch_All_10004b28(void)

{
  int unaff_EBP;
  
  ATL::
  CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
  ::RemoveAtPos(*(CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
                  **)(unaff_EBP + -0x1c),*(__POSITION **)(unaff_EBP + -0x18));
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((void *)0x0,(ThrowInfo *)0x0);
}

// ==========================================================================
// Catch_All@10004f19
// Address: 10004f19   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10004f19(void)

{
  return &DAT_10004f1f;
}

// ==========================================================================
// FUN_10004f25
// Address: 10004f25   Size: 47 bytes
// ==========================================================================
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

bool FUN_10004f25(void)

{
  CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
  *unaff_ESI;
  int unaff_EDI;
  bool bVar1;
  
  bVar1 = *(int *)unaff_ESI->pad_0x0 != 0;
  if (bVar1) {
    memset(*(void **)unaff_ESI->pad_0x0,0,unaff_EDI << 2);
    *(int *)&unaff_ESI->field_0x8 = unaff_EDI;
    ATL::
    CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
    ::UpdateRehashThresholds(unaff_ESI);
  }
  return bVar1;
}

// ==========================================================================
// Catch_All@1000599e
// Address: 1000599e   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_1000599e(void)

{
  return &DAT_100059a4;
}

// ==========================================================================
// Catch_All@10005a92
// Address: 10005a92   Size: 24 bytes
// ==========================================================================
void Catch_All_10005a92(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x14);
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar1 + 0x2c);
  *(int *)(iVar1 + 0x2c) = iVar2;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((void *)0x0,(ThrowInfo *)0x0);
}

// ==========================================================================
// Catch_All@10005bf3
// Address: 10005bf3   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10005bf3(void)

{
  return &DAT_10005bf9;
}

// ==========================================================================
// Catch_All@10005ccc
// Address: 10005ccc   Size: 24 bytes
// ==========================================================================
void Catch_All_10005ccc(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x14);
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar1 + 0x2c);
  *(int *)(iVar1 + 0x2c) = iVar2;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((void *)0x0,(ThrowInfo *)0x0);
}

// ==========================================================================
// Catch_All@10005fd3
// Address: 10005fd3   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10005fd3(void)

{
  return &DAT_10005fd9;
}

// ==========================================================================
// Catch_All@10006191
// Address: 10006191   Size: 6 bytes
// ==========================================================================
undefined * Catch_All_10006191(void)

{
  return &DAT_10006197;
}

// ==========================================================================
// memmove_s
// Address: 1000681f   Size: 75 bytes
// ==========================================================================
errno_t __cdecl memmove_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  errno_t *peVar1;
  void *in_ECX;
  uint in_EDX;
  errno_t eVar2;
  
  if (_DstSize == 0) {
LAB_10006865:
    eVar2 = 0;
  }
  else {
    if ((in_ECX == (void *)0x0) || (_Dst == (void *)0x0)) {
      peVar1 = (errno_t *)o__errno();
      eVar2 = 0x16;
    }
    else {
      if (_DstSize <= in_EDX) {
        memmove(in_ECX,_Dst,_DstSize);
        goto LAB_10006865;
      }
      peVar1 = (errno_t *)o__errno();
      eVar2 = 0x22;
    }
    *peVar1 = eVar2;
    __o__invalid_parameter_noinfo();
  }
  return eVar2;
}

// ==========================================================================
// memcpy_s
// Address: 10006870   Size: 129 bytes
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
// _WinbaseIsolationAwarePrivatetRgzlnPgpgk@0
// Address: 10006a2a   Size: 549 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4 */

undefined4 _WinbaseIsolationAwarePrivatetRgzlnPgpgk_0(void)

{
  FARPROC pFVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int *piVar4;
  wchar_t *pwVar5;
  HMODULE *ppHVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_27c [8];
  undefined4 local_25c;
  undefined4 local_258;
  WCHAR *local_254;
  undefined4 local_248;
  HMODULE local_240;
  int local_23c [2];
  undefined4 local_234;
  HMODULE local_230;
  WCHAR local_22c [268];
  void *local_14;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_10009ad8;
  uStack_c = 0x10006a39;
  local_234 = 0;
  if (_IsolationAwarePrivateT_SqbjaYRiRY != 0) {
    ExceptionList = local_14;
    return 1;
  }
  if (_WinbaseIsolationAwarePrivateT_UnPgpgk != -1) {
    ExceptionList = local_14;
    return 1;
  }
  if (_s_pfn__1__IsolationAwareQueryActCtxW__9_28_4P6GHKPAX0K0KPAK_ZA == (FARPROC)0x0) {
    pFVar1 = _WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY_4("QueryActCtxW");
    if (pFVar1 == (FARPROC)0x0) {
      ExceptionList = local_14;
      return 0;
    }
    _s_pfn__1__IsolationAwareQueryActCtxW__9_28_4P6GHKPAX0K0KPAK_ZA = pFVar1;
  }
  pFVar1 = _s_pfn__1__IsolationAwareQueryActCtxW__9_28_4P6GHKPAX0K0KPAK_ZA;
  uVar13 = 0;
  uVar12 = 8;
  piVar4 = local_23c;
  uVar11 = 1;
  uVar10 = 0;
  piVar9 = &_WinbaseIsolationAwarePrivateT_UnPgpgk;
  uVar8 = 0x80000010;
  Base::Initialize();
  iVar2 = (*pFVar1)(uVar8,piVar9,uVar10,uVar11,piVar4,uVar12,uVar13);
  if (iVar2 == 0) {
    ExceptionList = local_14;
    return 0;
  }
  if (local_23c[0] == 0) {
    pFVar1 = _WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY_4("GetModuleHandleExW");
    if (pFVar1 == (FARPROC)0x0) {
      ExceptionList = local_14;
      return 0;
    }
    ppHVar6 = &local_230;
    piVar4 = &_WinbaseIsolationAwarePrivateT_UnPgpgk;
    uVar8 = 6;
    Base::Initialize();
    iVar2 = (*pFVar1)(uVar8,piVar4,ppHVar6);
    if (iVar2 == 0) {
      ExceptionList = local_14;
      return 0;
    }
    DVar3 = GetModuleFileNameW(local_230,local_22c,0x105);
    if (DVar3 == 0) {
      ExceptionList = local_14;
      return 0;
    }
    if (0x104 < DVar3) {
      SetLastError(0x6f);
      ExceptionList = local_14;
      return 0;
    }
    local_25c = 0x20;
    local_258 = 0x88;
    local_254 = local_22c;
    local_248 = 3;
    local_240 = local_230;
    if (_s_pfn__1__IsolationAwareCreateActCtxW__9_4_4P6GPAXPBUtagACTCTXW___ZA == (FARPROC)0x0) {
      pFVar1 = _WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY_4("CreateActCtxW");
      if (pFVar1 != (FARPROC)0x0) {
        _s_pfn__1__IsolationAwareCreateActCtxW__9_4_4P6GPAXPBUtagACTCTXW___ZA = pFVar1;
        goto LAB_10006b72;
      }
      local_23c[0] = -1;
    }
    else {
LAB_10006b72:
      pFVar1 = _s_pfn__1__IsolationAwareCreateActCtxW__9_4_4P6GPAXPBUtagACTCTXW___ZA;
      puVar7 = &local_25c;
      Base::Initialize();
      local_23c[0] = (*pFVar1)(puVar7);
    }
    if (local_23c[0] == -1) {
      DVar3 = GetLastError();
      if ((((DVar3 != 0x714) && (DVar3 != 0x715)) && (DVar3 != 0x717)) &&
         (((DVar3 != 0x716 && (DVar3 != 2)) && (DVar3 != 3)))) {
        ExceptionList = local_14;
        return 0;
      }
      local_23c[0] = 0;
    }
  }
  _WinbaseIsolationAwarePrivateT_UnPgpgk = local_23c[0];
  iVar2 = _IsolationAwareActivateActCtx_8(local_23c[0],&local_234);
  if (iVar2 == 0) {
    ExceptionList = local_14;
    return 1;
  }
  local_8 = (undefined *)0x0;
  local_27c[0] = 0x40;
  if (_s_pfn__1__IsolationAwareFindActCtxSectionStringW__9_20_4P6GHKPBU_GUID__KPBGPAUtagACTCTX_SECTION_KEYED_DATA___ZA
      == (FARPROC)0x0) {
    pFVar1 = _WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY_4("FindActCtxSectionStringW");
    uVar8 = extraout_ECX;
    if (pFVar1 == (FARPROC)0x0) goto LAB_10006c2e;
    _s_pfn__1__IsolationAwareFindActCtxSectionStringW__9_20_4P6GHKPBU_GUID__KPBGPAUtagACTCTX_SECTION_KEYED_DATA___ZA
         = pFVar1;
  }
  pFVar1 = 
  _s_pfn__1__IsolationAwareFindActCtxSectionStringW__9_20_4P6GHKPBU_GUID__KPBGPAUtagACTCTX_SECTION_KEYED_DATA___ZA
  ;
  puVar7 = local_27c;
  pwVar5 = L"Comctl32.dll";
  uVar11 = 2;
  uVar10 = 0;
  uVar8 = 0;
  Base::Initialize();
  iVar2 = (*pFVar1)(uVar8,uVar10,uVar11,pwVar5,puVar7);
  uVar8 = extraout_ECX_00;
  if (iVar2 != 0) {
    LoadLibraryW(L"Comctl32.dll");
    uVar8 = extraout_ECX_01;
  }
LAB_10006c2e:
  local_8 = (undefined *)0xfffffffe;
  FUN_10006c4f(uVar8);
  ExceptionList = local_14;
  return 1;
}

// ==========================================================================
// FUN_10006c4f
// Address: 10006c4f   Size: 12 bytes
// ==========================================================================
void __fastcall FUN_10006c4f(undefined4 param_1)

{
  int unaff_EBP;
  
  _IsolationAwareDeactivateActCtx_8(param_1,*(undefined4 *)(unaff_EBP + -0x230));
  return;
}

// ==========================================================================
// _IsolationAwareActivateActCtx@8
// Address: 10006c61   Size: 57 bytes
// ==========================================================================
void __fastcall _IsolationAwareActivateActCtx_8(undefined4 param_1,undefined4 param_2)

{
  FARPROC pFVar1;
  
  if (_s_pfn__1__IsolationAwareActivateActCtx__9_8_4P6GHPAXPAK_ZA == (FARPROC)0x0) {
    pFVar1 = _WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY_4("ActivateActCtx");
    if (pFVar1 == (FARPROC)0x0) {
      return;
    }
    _s_pfn__1__IsolationAwareActivateActCtx__9_8_4P6GHPAXPAK_ZA = pFVar1;
  }
  pFVar1 = _s_pfn__1__IsolationAwareActivateActCtx__9_8_4P6GHPAXPAK_ZA;
  Base::Initialize();
  (*pFVar1)(param_1,param_2);
  return;
}

// ==========================================================================
// _IsolationAwarePrivatenPgViNgRzlnPgpgk@4
// Address: 10006ca0   Size: 120 bytes
// ==========================================================================
undefined4 __fastcall _IsolationAwarePrivatenPgViNgRzlnPgpgk_4(undefined4 param_1)

{
  int iVar1;
  DWORD DVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (_WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ != 0) {
    OutputDebugStringA("IsolationAware function called after IsolationAwareCleanup\n");
  }
  if (_IsolationAwarePrivateT_SqbjaYRiRY == 0) {
    if (_WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ == 0) {
      iVar1 = _WinbaseIsolationAwarePrivatetRgzlnPgpgk_0();
      if (iVar1 != 0) goto LAB_10006cd9;
    }
    else {
LAB_10006cd9:
      iVar1 = _IsolationAwareActivateActCtx_8(_WinbaseIsolationAwarePrivateT_UnPgpgk,param_1);
      if (iVar1 != 0) goto LAB_10006cc7;
    }
    DVar2 = GetLastError();
    if ((((DVar2 == 0x7f) || (DVar2 == 0x7e)) || (DVar2 == 0x78)) ||
       ((DVar2 == 1 || (DVar2 == 0x32)))) {
      _IsolationAwarePrivateT_SqbjaYRiRY = 1;
      uVar3 = 1;
    }
  }
  else {
LAB_10006cc7:
    uVar3 = 1;
  }
  return uVar3;
}

// ==========================================================================
// _IsolationAwarePrivatezltRgzbQhYRuNaQYRJ@4
// Address: 10006d20   Size: 12 bytes
// ==========================================================================
void _IsolationAwarePrivatezltRgzbQhYRuNaQYRJ_4(LPCWSTR param_1)

{
                    /* WARNING: Could not recover jumptable at 0x10006d26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetModuleHandleW(param_1);
  return;
}

// ==========================================================================
// _IsolationAwarePrivatezltRgzbQhYRuNaQYRn@4
// Address: 10006d40   Size: 12 bytes
// ==========================================================================
void _IsolationAwarePrivatezltRgzbQhYRuNaQYRn_4(void)

{
                    /* WARNING: Could not recover jumptable at 0x10006d46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetModuleHandleA();
  return;
}

// ==========================================================================
// _WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY@4
// Address: 10006d52   Size: 50 bytes
// ==========================================================================
FARPROC __fastcall _WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY_4(LPCSTR param_1)

{
  HMODULE pHVar1;
  FARPROC pFVar2;
  
  if (_m__1__WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY__9_4_4UIsolationAwarePrivate_zHGnoyr_zBqHyr_vAsB__A
      == (HMODULE)0x0) {
    pHVar1 = (HMODULE)_IsolationAwarePrivatezltRgzbQhYRuNaQYRJ_4(L"Kernel32.dll");
    if (pHVar1 == (HMODULE)0x0) {
      return (FARPROC)0x0;
    }
    _m__1__WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY__9_4_4UIsolationAwarePrivate_zHGnoyr_zBqHyr_vAsB__A
         = pHVar1;
  }
  pFVar2 = GetProcAddress(_m__1__WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY__9_4_4UIsolationAwarePrivate_zHGnoyr_zBqHyr_vAsB__A
                          ,param_1);
  return pFVar2;
}

// ==========================================================================
// _IsolationAwareDeactivateActCtx@8
// Address: 10006d8a   Size: 54 bytes
// ==========================================================================
void __fastcall _IsolationAwareDeactivateActCtx_8(undefined4 param_1,undefined4 param_2)

{
  FARPROC pFVar1;
  undefined4 uVar2;
  
  if (_s_pfn__1__IsolationAwareDeactivateActCtx__9_8_4P6GHKK_ZA == (FARPROC)0x0) {
    pFVar1 = _WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY_4("DeactivateActCtx");
    if (pFVar1 == (FARPROC)0x0) {
      return;
    }
    _s_pfn__1__IsolationAwareDeactivateActCtx__9_8_4P6GHKK_ZA = pFVar1;
  }
  pFVar1 = _s_pfn__1__IsolationAwareDeactivateActCtx__9_8_4P6GHKK_ZA;
  uVar2 = 0;
  Base::Initialize();
  (*pFVar1)(uVar2,param_2);
  return;
}

// ==========================================================================
// _IsolationAwareLoadLibraryW@4
// Address: 10006dc6   Size: 108 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

HMODULE _IsolationAwareLoadLibraryW_4(void)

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
  
  local_8 = &DAT_10009af8;
  uStack_c = 0x10006dd2;
  local_20 = (HMODULE)0x0;
  local_24 = 0;
  if ((_IsolationAwarePrivateT_SAbnPgpgk == 0) && (_IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    iVar2 = _IsolationAwarePrivatenPgViNgRzlnPgpgk_4(&local_24);
    if (iVar2 == 0) {
      bVar1 = false;
      goto LAB_10006dfd;
    }
  }
  bVar1 = true;
LAB_10006dfd:
  pHVar3 = (HMODULE)0x0;
  if (bVar1) {
    local_8 = (undefined *)0x0;
    pHVar3 = LoadLibraryW(L"Ntdll.dll");
    local_8 = (undefined *)0xfffffffe;
    local_20 = pHVar3;
    FUN_10006e37(extraout_ECX);
  }
  ExceptionList = local_14;
  return pHVar3;
}

// ==========================================================================
// FUN_10006e37
// Address: 10006e37   Size: 57 bytes
// ==========================================================================
void __fastcall FUN_10006e37(undefined4 param_1)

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
// initialize_legacy_wide_specifiers
// Address: 10006e80   Size: 31 bytes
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
// Address: 10006ea5   Size: 6 bytes
// ==========================================================================
__uint64 * ___local_stdio_printf_options(void)

{
  return &`__local_stdio_printf_options'::__l2::_OptionsStorage;
}

// ==========================================================================
// ___local_stdio_scanf_options
// Address: 10006eb1   Size: 6 bytes
// ==========================================================================
__uint64 * ___local_stdio_scanf_options(void)

{
  return &`__local_stdio_scanf_options'::__l2::_OptionsStorage;
}

// ==========================================================================
// initialize_msvcrt_compatibility
// Address: 10006ec0   Size: 31 bytes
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
// Address: 10006ef0   Size: 85 bytes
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
// Address: 10006f4b   Size: 249 bytes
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
    FUN_1000702e();
    if (!bVar2) {
      piVar6 = (int *)___scrt_get_dyn_tls_init_callback();
      if ((*piVar6 != 0) &&
         (uVar5 = ___scrt_is_nonwritable_in_current_image((int)piVar6), (char)uVar5 != '\0')) {
        uVar5 = 2;
        pcVar1 = (code *)*piVar6;
        Base::Initialize();
        (*pcVar1)(param_1,uVar5,param_2);
      }
      DAT_1000b170 = DAT_1000b170 + 1;
      ExceptionList = local_14;
      return 1;
    }
  }
  ExceptionList = local_14;
  return 0;
}

// ==========================================================================
// FUN_1000702e
// Address: 1000702e   Size: 10 bytes
// ==========================================================================
void FUN_1000702e(void)

{
  int unaff_EBP;
  
  ___scrt_release_startup_lock((char)*(undefined4 *)(unaff_EBP + -0x1d));
  return;
}

// ==========================================================================
// dllmain_crt_process_detach
// Address: 10007058   Size: 151 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

bool __cdecl dllmain_crt_process_detach(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  void *local_14;
  
  if (DAT_1000b170 < 1) {
    bVar2 = false;
  }
  else {
    DAT_1000b170 = DAT_1000b170 + -1;
    ___scrt_acquire_startup_lock();
    if (___scrt_current_native_startup_state != 2) {
                    /* WARNING: Subroutine does not return */
      ___scrt_fastfail();
    }
    ___scrt_dllmain_uninitialize_c();
    __scrt_uninitialize_type_info();
    __RTC_Terminate();
    ___scrt_current_native_startup_state = 0;
    FUN_100070eb();
    cVar1 = ___scrt_uninitialize_crt(param_1,'\0');
    bVar2 = cVar1 != '\0';
    FUN_100070f8();
  }
  ExceptionList = local_14;
  return bVar2;
}

// ==========================================================================
// FUN_100070eb
// Address: 100070eb   Size: 10 bytes
// ==========================================================================
void FUN_100070eb(void)

{
  int unaff_EBP;
  
  ___scrt_release_startup_lock((char)*(undefined4 *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// FUN_100070f8
// Address: 100070f8   Size: 6 bytes
// ==========================================================================
void FUN_100070f8(void)

{
  ___scrt_dllmain_uninitialize_critical();
  return;
}

// ==========================================================================
// dllmain_dispatch
// Address: 1000710c   Size: 226 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

int __cdecl dllmain_dispatch(HMODULE param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  void *local_14;
  
  if ((param_2 == 0) && (DAT_1000b170 < 1)) {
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
    if (uVar2 == 0) {
      ExceptionList = local_14;
      return 0;
    }
  }
  iVar1 = _DllMain_12(param_1,param_2);
  if ((param_2 == 1) && (iVar1 == 0)) {
    _DllMain_12(param_1,0);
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
// Address: 10007218   Size: 45 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1000722d) */

undefined4 dllmain_raw(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  return 1;
}

// ==========================================================================
// entry
// Address: 10007250   Size: 37 bytes
// ==========================================================================
void entry(HMODULE param_1,int param_2,int param_3)

{
  if (param_2 == 1) {
    ___security_init_cookie();
  }
  dllmain_dispatch(param_1,param_2,param_3);
  return;
}

// ==========================================================================
// __security_check_cookie
// Address: 10007280   Size: 14 bytes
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
// Address: 10007294   Size: 16 bytes
// Mangled: ??3@YAXPAXI@Z
// ==========================================================================
/* void __cdecl operator delete(void *,unsigned int) */

void __cdecl operator_delete(void *param_1,uint param_2)

{
  operator_delete__(param_1);
  return;
}

// ==========================================================================
// `eh_vector_destructor_iterator'
// Address: 100072aa   Size: 105 bytes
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
    Base::Initialize();
    (*param_4)(in_stack_ffffffd0);
    param_3 = param_3 - 1;
  }
  FUN_1000731f();
  ExceptionList = local_14;
  return;
}

// ==========================================================================
// FUN_1000731f
// Address: 1000731f   Size: 16 bytes
// ==========================================================================
void FUN_1000731f(void)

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
// Address: 10007335   Size: 76 bytes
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
    Base::Initialize();
    (*param_4)(in_stack_ffffffc4);
    uVar1 = uVar1 + 1;
  }
  ExceptionList = local_14;
  return;
}

// ==========================================================================
// __except_handler4
// Address: 100073d0   Size: 49 bytes
// ==========================================================================
void __cdecl
__except_handler4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = __filter_x86_sse2_floating_point_exception_default(*param_1);
  *param_1 = iVar1;
  __except_handler4_common
            (&___security_cookie,__security_check_cookie,param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// find_pe_section
// Address: 10007438   Size: 70 bytes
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
// Address: 10007484   Size: 52 bytes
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
// Address: 100074be   Size: 43 bytes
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
    uVar3 = __configure_narrow_argv(uVar2);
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
// Address: 100074ef   Size: 14 bytes
// ==========================================================================
bool ___scrt_dllmain_before_initialize_c(void)

{
  undefined4 uVar1;
  
  uVar1 = ___scrt_initialize_onexit_tables(0);
  return (char)uVar1 != '\0';
}

// ==========================================================================
// ___scrt_dllmain_crt_thread_attach
// Address: 10007503   Size: 31 bytes
// ==========================================================================
undefined1 ___scrt_dllmain_crt_thread_attach(void)

{
  char cVar1;
  
  cVar1 = ___acrt_thread_attach();
  if (cVar1 != '\0') {
    cVar1 = ___acrt_thread_attach();
    if (cVar1 != '\0') {
      return 1;
    }
    ___acrt_thread_attach();
  }
  return 0;
}

// ==========================================================================
// ___scrt_dllmain_crt_thread_detach
// Address: 10007528   Size: 13 bytes
// ==========================================================================
undefined1 ___scrt_dllmain_crt_thread_detach(void)

{
  ___acrt_thread_attach();
  ___acrt_thread_attach();
  return 1;
}

// ==========================================================================
// ___scrt_dllmain_exception_filter
// Address: 1000753b   Size: 54 bytes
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
    Base::Initialize();
    (*(code *)param_4)(param_1,iVar2,param_3);
  }
  __o__seh_filter_dll(param_5,param_6);
  return;
}

// ==========================================================================
// ___scrt_dllmain_uninitialize_c
// Address: 10007577   Size: 41 bytes
// ==========================================================================
void ___scrt_dllmain_uninitialize_c(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  bVar1 = ___scrt_is_ucrt_dll_in_use();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    __execute_onexit_table(&DAT_1000b17c);
    return;
  }
  iVar2 = ___scrt_stub_for_is_c_termination_complete();
  if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10008048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    _o__cexit();
    return;
  }
  return;
}

// ==========================================================================
// ___scrt_dllmain_uninitialize_critical
// Address: 100075a0   Size: 13 bytes
// ==========================================================================
void ___scrt_dllmain_uninitialize_critical(void)

{
  ___acrt_thread_attach();
  ___acrt_thread_attach();
  return;
}

// ==========================================================================
// ___scrt_initialize_crt
// Address: 100075b3   Size: 59 bytes
// ==========================================================================
int __cdecl ___scrt_initialize_crt(int param_1)

{
  char cVar1;
  uint3 extraout_var;
  uint3 uVar2;
  undefined3 extraout_var_00;
  uint3 extraout_var_01;
  
  if (param_1 == 0) {
    DAT_1000b195 = 1;
  }
  ___isa_available_init();
  cVar1 = ___acrt_thread_attach();
  uVar2 = extraout_var;
  if (cVar1 != '\0') {
    cVar1 = ___acrt_thread_attach();
    if (cVar1 != '\0') {
      return CONCAT31(extraout_var_00,1);
    }
    ___acrt_thread_attach();
    uVar2 = extraout_var_01;
  }
  return (uint)uVar2 << 8;
}

// ==========================================================================
// ___scrt_initialize_onexit_tables
// Address: 100075f4   Size: 136 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl ___scrt_initialize_onexit_tables(int param_1)

{
  bool bVar1;
  undefined4 in_EAX;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  
  if (DAT_1000b194 != '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if ((param_1 != 0) && (param_1 != 1)) {
                    /* WARNING: Subroutine does not return */
    ___scrt_fastfail();
  }
  bVar1 = ___scrt_is_ucrt_dll_in_use();
  iVar2 = CONCAT31(extraout_var,bVar1);
  if ((iVar2 == 0) || (param_1 != 0)) {
    DAT_1000b17c = 0xffffffff;
    _DAT_1000b180 = 0xffffffff;
    _DAT_1000b184 = 0xffffffff;
    _DAT_1000b188 = 0xffffffff;
    _DAT_1000b18c = 0xffffffff;
    _DAT_1000b190 = 0xffffffff;
LAB_10007669:
    DAT_1000b194 = '\x01';
    uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  else {
    uVar3 = __initialize_onexit_table(&DAT_1000b17c);
    if (uVar3 == 0) {
      uVar3 = __initialize_onexit_table(&DAT_1000b188);
      iVar2 = 0;
      if (uVar3 == 0) goto LAB_10007669;
    }
    uVar3 = uVar3 & 0xffffff00;
  }
  return uVar3;
}

// ==========================================================================
// ___scrt_is_nonwritable_in_current_image
// Address: 10007683   Size: 126 bytes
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
// Address: 1000771d   Size: 31 bytes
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
// Address: 10007742   Size: 42 bytes
// ==========================================================================
undefined1 __cdecl ___scrt_uninitialize_crt(undefined4 param_1,char param_2)

{
  if ((DAT_1000b195 == '\0') || (param_2 == '\0')) {
    ___acrt_thread_attach();
    ___acrt_thread_attach();
  }
  return 1;
}

// ==========================================================================
// __onexit
// Address: 10007772   Size: 48 bytes
// ==========================================================================
_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  int iVar1;
  _onexit_t p_Var2;
  
  if (DAT_1000b17c == -1) {
    iVar1 = __o__crt_atexit();
  }
  else {
    iVar1 = __o__register_onexit_function(&DAT_1000b17c,_Func);
  }
  p_Var2 = (_onexit_t)0x0;
  if (iVar1 == 0) {
    p_Var2 = _Func;
  }
  return p_Var2;
}

// ==========================================================================
// _atexit
// Address: 100077a8   Size: 23 bytes
// ==========================================================================
int __cdecl _atexit(_func_4879 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = __onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}

// ==========================================================================
// __scrt_initialize_thread_safe_statics
// Address: 100077d0   Size: 38 bytes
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
// Address: 100077fd   Size: 131 bytes
// ==========================================================================
void __scrt_initialize_thread_safe_statics_platform_specific(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  FARPROC pFVar2;
  
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_1000b1a0,4000);
  hModule = GetModuleHandleW(L"api-ms-win-core-synch-l1-2-0.dll");
  if (hModule == (HMODULE)0x0) {
    hModule = GetModuleHandleW(L"kernel32.dll");
    if (hModule == (HMODULE)0x0) goto LAB_10007879;
  }
  pFVar1 = GetProcAddress(hModule,"SleepConditionVariableCS");
  pFVar2 = GetProcAddress(hModule,"WakeAllConditionVariable");
  if ((pFVar1 == (FARPROC)0x0) || (pFVar2 == (FARPROC)0x0)) {
    DAT_1000b19c = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
    if (DAT_1000b19c == (HANDLE)0x0) {
LAB_10007879:
                    /* WARNING: Subroutine does not return */
      ___scrt_fastfail();
    }
  }
  else {
    DAT_1000b1b8 = pFVar1;
    DAT_1000b1bc = pFVar2;
  }
  return;
}

// ==========================================================================
// __scrt_uninitialize_thread_safe_statics
// Address: 10007890   Size: 28 bytes
// ==========================================================================
void __scrt_uninitialize_thread_safe_statics(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1000b1a0);
  if (DAT_1000b19c != (HANDLE)0x0) {
    CloseHandle(DAT_1000b19c);
  }
  return;
}

// ==========================================================================
// __Init_thread_footer
// Address: 100078b2   Size: 76 bytes
// ==========================================================================
void __Init_thread_footer(int *param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1000b1a0);
  __Init_global_epoch = __Init_global_epoch + 1;
  *param_1 = __Init_global_epoch;
  *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = __Init_global_epoch;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1000b1a0);
  __Init_thread_notify();
  return;
}

// ==========================================================================
// __Init_thread_header
// Address: 10007904   Size: 81 bytes
// ==========================================================================
void __cdecl __Init_thread_header(int *param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1000b1a0);
  do {
    if (*param_1 == 0) {
      *param_1 = -1;
LAB_1000794a:
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1000b1a0);
      return;
    }
    if (*param_1 != -1) {
      *(undefined4 *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) =
           __Init_global_epoch;
      goto LAB_1000794a;
    }
    __Init_thread_wait_v2();
  } while( true );
}

// ==========================================================================
// __Init_thread_notify
// Address: 1000795b   Size: 56 bytes
// ==========================================================================
void __Init_thread_notify(void)

{
  code *pcVar1;
  undefined *puVar2;
  
  pcVar1 = DAT_1000b1bc;
  if (DAT_1000b1bc == (code *)0x0) {
    SetEvent(DAT_1000b19c);
    ResetEvent(DAT_1000b19c);
    return;
  }
  puVar2 = &DAT_1000b198;
  Base::Initialize();
  (*pcVar1)(puVar2);
  return;
}

// ==========================================================================
// __Init_thread_wait_v2
// Address: 10007999   Size: 74 bytes
// ==========================================================================
void __Init_thread_wait_v2(void)

{
  code *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  
  pcVar1 = DAT_1000b1b8;
  if (DAT_1000b1b8 == (code *)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1000b1a0);
    WaitForSingleObjectEx(DAT_1000b19c,100,0);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1000b1a0);
    return;
  }
  uVar4 = 0xffffffff;
  puVar3 = &DAT_1000b1a0;
  puVar2 = &DAT_1000b198;
  Base::Initialize();
  (*pcVar1)(puVar2,puVar3,uVar4);
  return;
}

// ==========================================================================
// __get_entropy
// Address: 100079e9   Size: 79 bytes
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
// Address: 10007a3e   Size: 75 bytes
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
// Address: 10007a8f   Size: 12 bytes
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
// Address: 10007aa1   Size: 12 bytes
// Mangled: ?__scrt_uninitialize_type_info@@YAXXZ
// ==========================================================================
/* void __cdecl __scrt_uninitialize_type_info(void) */

void __cdecl __scrt_uninitialize_type_info(void)

{
  __o___std_type_info_destroy_list(&__type_info_root_node);
  return;
}

// ==========================================================================
// ___scrt_initialize_default_local_stdio_options
// Address: 10007ab3   Size: 29 bytes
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
// Address: 10007ad6   Size: 6 bytes
// ==========================================================================
undefined * ___scrt_get_dyn_tls_init_callback(void)

{
  return &___dyn_tls_init_callback;
}

// ==========================================================================
// ___scrt_fastfail
// Address: 10007ae2   Size: 279 bytes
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
// Address: 10007bff   Size: 8 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl __crt_debugger_hook(int param_1)

{
  ____scrt_debugger_hook_flag = 0;
  return;
}

// ==========================================================================
// __RTC_Initialize
// Address: 10007c0d   Size: 46 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x10007c1f) */
/* WARNING: Removing unreachable block (ram,0x10007c20) */
/* WARNING: Removing unreachable block (ram,0x10007c26) */
/* WARNING: Removing unreachable block (ram,0x10007c30) */
/* WARNING: Removing unreachable block (ram,0x10007c37) */

void __RTC_Initialize(void)

{
  return;
}

// ==========================================================================
// __RTC_Terminate
// Address: 10007c41   Size: 46 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x10007c53) */
/* WARNING: Removing unreachable block (ram,0x10007c54) */
/* WARNING: Removing unreachable block (ram,0x10007c5a) */
/* WARNING: Removing unreachable block (ram,0x10007c64) */
/* WARNING: Removing unreachable block (ram,0x10007c6b) */

void __RTC_Terminate(void)

{
  return;
}

// ==========================================================================
// __SEH_prolog4
// Address: 10007c80   Size: 69 bytes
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
// Address: 10007cc5   Size: 20 bytes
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
// ___raise_securityfailure
// Address: 10007cdf   Size: 40 bytes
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
// Address: 10007d0f   Size: 252 bytes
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
  _DAT_1000b2c8 = (undefined4)((ulonglong)lVar9 >> 0x20);
  _DAT_1000b2d0 = (undefined4)lVar9;
  _DAT_1000b2e0 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(bVar8 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(bVar7 & 1) * 0x80 | (uint)(bVar6 & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(bVar5 & 1) * 4 | (uint)(bVar4 & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  _DAT_1000b2e4 = &uStack00000004;
  _DAT_1000b220 = 0x10001;
  _DAT_1000b1d0 = 0xc0000409;
  _DAT_1000b1d4 = 1;
  _DAT_1000b1e0 = 1;
  DAT_1000b1e4 = 2;
  _DAT_1000b1dc = unaff_retaddr;
  _DAT_1000b2ac = in_GS;
  _DAT_1000b2b0 = in_FS;
  _DAT_1000b2b4 = in_ES;
  _DAT_1000b2b8 = in_DS;
  _DAT_1000b2bc = unaff_EDI;
  _DAT_1000b2c0 = unaff_ESI;
  _DAT_1000b2c4 = unaff_EBX;
  _DAT_1000b2cc = uVar3;
  _DAT_1000b2d4 = unaff_EBP;
  DAT_1000b2d8 = unaff_retaddr;
  _DAT_1000b2dc = in_CS;
  _DAT_1000b2e8 = in_SS;
  ___raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_10001008);
  return;
}

// ==========================================================================
// ___isa_available_init
// Address: 10007e11   Size: 470 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x10007e82) */
/* WARNING: Removing unreachable block (ram,0x10007e46) */
/* WARNING: Removing unreachable block (ram,0x10007efa) */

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
// Address: 10007fed   Size: 4 bytes
// ==========================================================================
undefined4 __get_startup_argv_mode(void)

{
  return 1;
}

// ==========================================================================
// ___scrt_is_ucrt_dll_in_use
// Address: 10007ff7   Size: 12 bytes
// ==========================================================================
bool ___scrt_is_ucrt_dll_in_use(void)

{
  return ___scrt_ucrt_dll_is_in_use != 0;
}

// ==========================================================================
// __initterm
// Address: 10008009   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x10008009. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initterm();
  return;
}

// ==========================================================================
// __initterm_e
// Address: 10008015   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __initterm_e(void)

{
                    /* WARNING: Could not recover jumptable at 0x10008015. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initterm_e();
  return;
}

// ==========================================================================
// ___std_terminate
// Address: 10008030   Size: 6 bytes   [thunk]
// ==========================================================================
void ___std_terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x10008030. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  __std_terminate();
  return;
}

// ==========================================================================
// __o___std_type_info_destroy_list
// Address: 1000803c   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o___std_type_info_destroy_list(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000803c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o___std_type_info_destroy_list();
  return;
}

// ==========================================================================
// __configure_narrow_argv
// Address: 10008054   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __configure_narrow_argv(void)

{
                    /* WARNING: Could not recover jumptable at 0x10008054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__configure_narrow_argv();
  return;
}

// ==========================================================================
// __o__crt_atexit
// Address: 10008060   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o__crt_atexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x10008060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__crt_atexit();
  return;
}

// ==========================================================================
// __execute_onexit_table
// Address: 1000806c   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __execute_onexit_table(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000806c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__execute_onexit_table();
  return;
}

// ==========================================================================
// __initialize_narrow_environment
// Address: 10008078   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __initialize_narrow_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x10008078. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__initialize_narrow_environment();
  return;
}

// ==========================================================================
// __initialize_onexit_table
// Address: 10008084   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __initialize_onexit_table(void)

{
                    /* WARNING: Could not recover jumptable at 0x10008084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__initialize_onexit_table();
  return;
}

// ==========================================================================
// __o__invalid_parameter_noinfo
// Address: 10008090   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o__invalid_parameter_noinfo(void)

{
                    /* WARNING: Could not recover jumptable at 0x10008090. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__invalid_parameter_noinfo();
  return;
}

// ==========================================================================
// __o__register_onexit_function
// Address: 1000809c   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o__register_onexit_function(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000809c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__register_onexit_function();
  return;
}

// ==========================================================================
// __o__seh_filter_dll
// Address: 100080a8   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o__seh_filter_dll(void)

{
                    /* WARNING: Could not recover jumptable at 0x100080a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__seh_filter_dll();
  return;
}

// ==========================================================================
// __set_new_handler
// Address: 100080b4   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __set_new_handler(void)

{
                    /* WARNING: Could not recover jumptable at 0x100080b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__set_new_handler();
  return;
}

// ==========================================================================
// ceil
// Address: 100080c0   Size: 6 bytes
// ==========================================================================
/* ceil */

void __cdecl ceil(void)

{
                    /* WARNING: Could not recover jumptable at 0x100080c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o_ceil();
  return;
}

// ==========================================================================
// floor
// Address: 100080cc   Size: 6 bytes
// ==========================================================================
/* floor */

void __cdecl floor(void)

{
                    /* WARNING: Could not recover jumptable at 0x100080cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o_floor();
  return;
}

// ==========================================================================
// __o_terminate
// Address: 100080d8   Size: 6 bytes   [thunk]
// ==========================================================================
void __o_terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x100080d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_terminate();
  return;
}

// ==========================================================================
// ___current_exception
// Address: 100080e4   Size: 6 bytes   [thunk]
// ==========================================================================
void ___current_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x100080e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __current_exception();
  return;
}

// ==========================================================================
// ___current_exception_context
// Address: 100080f0   Size: 6 bytes   [thunk]
// ==========================================================================
void ___current_exception_context(void)

{
                    /* WARNING: Could not recover jumptable at 0x100080f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __current_exception_context();
  return;
}

// ==========================================================================
// __except_handler4_common
// Address: 100080fc   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __except_handler4_common(void)

{
                    /* WARNING: Could not recover jumptable at 0x100080fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  except_handler4_common();
  return;
}

// ==========================================================================
// memset
// Address: 10008108   Size: 6 bytes
// ==========================================================================
/* memset */

void __cdecl memset(void *param_1,int param_2,size_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x10008108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  memset(param_1,param_2,param_3);
  return;
}

// ==========================================================================
// __filter_x86_sse2_floating_point_exception_default
// Address: 10008114   Size: 121 bytes
// ==========================================================================
int __cdecl __filter_x86_sse2_floating_point_exception_default(int param_1)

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
// ___acrt_thread_attach
// Address: 10008193   Size: 3 bytes
// ==========================================================================
undefined1 ___acrt_thread_attach(void)

{
  return 1;
}

// ==========================================================================
// ___scrt_stub_for_is_c_termination_complete
// Address: 1000819c   Size: 3 bytes
// ==========================================================================
undefined4 ___scrt_stub_for_is_c_termination_complete(void)

{
  return 0;
}

// ==========================================================================
// __EH_epilog3
// Address: 100081a5   Size: 20 bytes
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
// __EH_prolog3
// Address: 100081bf   Size: 51 bytes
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
// __EH_prolog3_catch
// Address: 100081f8   Size: 54 bytes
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
// __SEH_prolog4_GS
// Address: 10008240   Size: 72 bytes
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
// Address: 10008288   Size: 15 bytes
// ==========================================================================
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

void __SEH_epilog4_GS(void)

{
  uint unaff_EBP;
  
  __security_check_cookie(*(uint *)(unaff_EBP - 0x1c) ^ unaff_EBP);
  return;
}

// ==========================================================================
// __ftoui3
// Address: 100082a0   Size: 70 bytes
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
    if (!bVar3) goto LAB_100082da;
  }
  else if (0x9dffffff < uVar2) {
    bVar3 = false;
    if (uVar2 < 0x9f000000) {
      return (int)in_XMM0_Da << 8 | 0x80000000;
    }
LAB_100082da:
    return -(uint)!bVar3;
  }
  return (int)in_XMM0_Da;
}

// ==========================================================================
// __ftoul3
// Address: 100082e6   Size: 110 bytes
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
    if (!bVar3) goto LAB_10008347;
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
LAB_10008347:
    return (longlong)(int)-(uint)!bVar3;
  }
  return (ulonglong)(uint)(int)in_XMM0_Da;
}

// ==========================================================================
// __ftoul3_legacy
// Address: 10008354   Size: 30 bytes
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
    if (!bVar5) goto LAB_10008347;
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
LAB_10008347:
    return (longlong)(int)-(uint)!bVar5;
  }
  return (ulonglong)(uint)(int)in_XMM0_Da;
}

// ==========================================================================
// __ftol3
// Address: 10008372   Size: 105 bytes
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
// Address: 100083db   Size: 116 bytes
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
// Address: 1000844f   Size: 162 bytes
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
// Address: 100084f1   Size: 43 bytes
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
// Address: 1000851c   Size: 121 bytes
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
// Address: 10008564   Size: 54 bytes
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
// Address: 100085d0   Size: 73 bytes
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
// Address: 10008620   Size: 66 bytes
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
// Address: 10008670   Size: 70 bytes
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
// FUN_100086b6
// Address: 100086b6   Size: 48 bytes
// ==========================================================================
void FUN_100086b6(void)

{
  return;
}

// ==========================================================================
// __ltof3
// Address: 100086f0   Size: 70 bytes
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
// Address: 1000873c   Size: 6 bytes   [thunk]
// ==========================================================================
void __CxxThrowException_8(void *pExceptionObject,ThrowInfo *pThrowInfo)

{
                    /* WARNING: Could not recover jumptable at 0x1000873c. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _CxxThrowException(pExceptionObject,pThrowInfo);
  return;
}

// ==========================================================================
// memcpy
// Address: 10008748   Size: 6 bytes
// ==========================================================================
/* memcpy */

void __cdecl memcpy(void *param_1,void *param_2,size_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x10008748. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  memcpy(param_1,param_2,param_3);
  return;
}

// ==========================================================================
// memmove
// Address: 10008754   Size: 6 bytes
// ==========================================================================
/* memmove */

void __cdecl memmove(void *param_1,void *param_2,size_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x10008754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  memmove(param_1,param_2,param_3);
  return;
}

// ==========================================================================
// Unwind@10008783
// Address: 10008783   Size: 10 bytes
// ==========================================================================
void Unwind_10008783(void)

{
  ATL::CComAutoCriticalSection::~CComAutoCriticalSection((CComAutoCriticalSection *)&g_BaseGlobals);
  return;
}

// ==========================================================================
// Unwind@10008841
// Address: 10008841   Size: 8 bytes
// ==========================================================================
void Unwind_10008841(void)

{
  int unaff_EBP;
  
  ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@10008871
// Address: 10008871   Size: 8 bytes
// ==========================================================================
void Unwind_10008871(void)

{
  int unaff_EBP;
  
  ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)(unaff_EBP + -0x28));
  return;
}

// ==========================================================================
// Unwind@100088c4
// Address: 100088c4   Size: 8 bytes
// ==========================================================================
void Unwind_100088c4(void)

{
  int unaff_EBP;
  
  ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@100088cc
// Address: 100088cc   Size: 8 bytes
// ==========================================================================
void Unwind_100088cc(void)

{
  int unaff_EBP;
  
  Base::Exception::~Exception((Exception *)(unaff_EBP + -0x38));
  return;
}

// ==========================================================================
// Unwind@10008aaa
// Address: 10008aaa   Size: 8 bytes
// ==========================================================================
void Unwind_10008aaa(void)

{
  int unaff_EBP;
  
  ATL::
  CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
  ::
  ~CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
            (*(CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
               **)(unaff_EBP + -0x10));
  return;
}

// ==========================================================================
// Unwind@10008ab2
// Address: 10008ab2   Size: 11 bytes
// ==========================================================================
void Unwind_10008ab2(void)

{
  int unaff_EBP;
  
  ATL::
  CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
  ::
  ~CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
            ((CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
              *)(*(int *)(unaff_EBP + -0x10) + 0x30));
  return;
}

// ==========================================================================
// Unwind@10008abd
// Address: 10008abd   Size: 11 bytes
// ==========================================================================
void Unwind_10008abd(void)

{
  int unaff_EBP;
  
  ATL::
  CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
  ::
  ~CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
            ((CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
              *)(*(int *)(unaff_EBP + -0x10) + 100));
  return;
}

// ==========================================================================
// Unwind@10008ac8
// Address: 10008ac8   Size: 14 bytes
// ==========================================================================
void Unwind_10008ac8(void)

{
  int unaff_EBP;
  
  ATL::
  CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::
  ~CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            ((CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
              *)(*(int *)(unaff_EBP + -0x10) + 0x94));
  return;
}

// ==========================================================================
// Unwind@10008ad6
// Address: 10008ad6   Size: 14 bytes
// ==========================================================================
void Unwind_10008ad6(void)

{
  int unaff_EBP;
  
  ATL::
  CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
  ::
  ~CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
            ((CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
              *)(*(int *)(unaff_EBP + -0x10) + 0xac));
  return;
}

// ==========================================================================
// Unwind@10008b0c
// Address: 10008b0c   Size: 8 bytes
// ==========================================================================
void Unwind_10008b0c(void)

{
  int unaff_EBP;
  
  ATL::
  CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
  ::
  ~CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
            (*(CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
               **)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10008b14
// Address: 10008b14   Size: 11 bytes
// ==========================================================================
void Unwind_10008b14(void)

{
  int unaff_EBP;
  
  ATL::
  CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
  ::
  ~CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
            ((CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
              *)(*(int *)(unaff_EBP + -0x14) + 0x30));
  return;
}

// ==========================================================================
// Unwind@10008b1f
// Address: 10008b1f   Size: 11 bytes
// ==========================================================================
void Unwind_10008b1f(void)

{
  int unaff_EBP;
  
  ATL::
  CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
  ::
  ~CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
            ((CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
              *)(*(int *)(unaff_EBP + -0x14) + 100));
  return;
}

// ==========================================================================
// Unwind@10008b2a
// Address: 10008b2a   Size: 14 bytes
// ==========================================================================
void Unwind_10008b2a(void)

{
  int unaff_EBP;
  
  ATL::
  CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::
  ~CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            ((CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
              *)(*(int *)(unaff_EBP + -0x14) + 0x94));
  return;
}

// ==========================================================================
// Unwind@10008b38
// Address: 10008b38   Size: 14 bytes
// ==========================================================================
void Unwind_10008b38(void)

{
  int unaff_EBP;
  
  ATL::
  CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
  ::
  ~CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
            ((CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
              *)(*(int *)(unaff_EBP + -0x14) + 0xac));
  return;
}

// ==========================================================================
// Unwind@10008b46
// Address: 10008b46   Size: 14 bytes
// ==========================================================================
void Unwind_10008b46(void)

{
  int unaff_EBP;
  
  ATL::CComAutoCriticalSection::~CComAutoCriticalSection
            ((CComAutoCriticalSection *)(*(int *)(unaff_EBP + -0x14) + 0xdc));
  return;
}

// ==========================================================================
// Unwind@10008b7c
// Address: 10008b7c   Size: 8 bytes
// ==========================================================================
void Unwind_10008b7c(void)

{
  int unaff_EBP;
  
  ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@10008bac
// Address: 10008bac   Size: 8 bytes
// ==========================================================================
void Unwind_10008bac(void)

{
  int unaff_EBP;
  
  ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)(unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@10008bdc
// Address: 10008bdc   Size: 8 bytes
// ==========================================================================
void Unwind_10008bdc(void)

{
  int unaff_EBP;
  
  ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
  ~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>
            ((CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *)
             (unaff_EBP + -0x24));
  return;
}

// ==========================================================================
// Unwind@10008c0c
// Address: 10008c0c   Size: 8 bytes
// ==========================================================================
void Unwind_10008c0c(void)

{
  int unaff_EBP;
  
  ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Unwind@10008c3c
// Address: 10008c3c   Size: 8 bytes
// ==========================================================================
void Unwind_10008c3c(void)

{
  int unaff_EBP;
  
  ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@10008c6c
// Address: 10008c6c   Size: 8 bytes
// ==========================================================================
void Unwind_10008c6c(void)

{
  int unaff_EBP;
  
  ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)(unaff_EBP + -0x20));
  return;
}

// ==========================================================================
// Unwind@10008c74
// Address: 10008c74   Size: 8 bytes
// ==========================================================================
void Unwind_10008c74(void)

{
  int unaff_EBP;
  
  Sqm::SqmSession::SMedianData::~SMedianData((SMedianData *)(unaff_EBP + -0x3c));
  return;
}

// ==========================================================================
// Unwind@10008ca4
// Address: 10008ca4   Size: 8 bytes
// ==========================================================================
void Unwind_10008ca4(void)

{
  int unaff_EBP;
  
  ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)(unaff_EBP + -0x3c));
  return;
}

// ==========================================================================
// Unwind@10008cd4
// Address: 10008cd4   Size: 8 bytes
// ==========================================================================
void Unwind_10008cd4(void)

{
  int unaff_EBP;
  
  ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)(unaff_EBP + -0x18));
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'g_BaseGlobals''
// Address: 10008e90   Size: 10 bytes
// ==========================================================================
void _dynamic_atexit_destructor_for__g_BaseGlobals__(void)

{
  BaseGlobals::~BaseGlobals(&g_BaseGlobals);
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'g_stringCRTMgr''
// Address: 10008ea0   Size: 11 bytes
// ==========================================================================
void _dynamic_atexit_destructor_for__g_stringCRTMgr__(void)

{
  g_stringCRTMgr = (undefined *)&ATL::CAtlStringMgr::_vftable_;
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'g_stringComMgr''
// Address: 10008ec0   Size: 11 bytes
// ==========================================================================
void _dynamic_atexit_destructor_for__g_stringComMgr__(void)

{
  g_stringComMgr = (undefined *)&ATL::CAtlStringMgr::_vftable_;
  return;
}

