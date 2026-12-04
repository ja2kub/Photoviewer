// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL
#include "../../types.h"

// ==========================================================================
// ATL::`dynamic_initializer_for_'_AtlBaseModule''
// Address: 180001080   Size: 25 bytes
// ==========================================================================
void ATL::_dynamic_initializer_for___AtlBaseModule__(CAtlBaseModule *param_1)

{
  CAtlBaseModule::CAtlBaseModule(param_1);
  atexit(_dynamic_atexit_destructor_for___AtlBaseModule__);
  return;
}

// ==========================================================================
// ATL::`dynamic_initializer_for_'_AtlWinModule''
// Address: 1800010a0   Size: 50 bytes
// ==========================================================================
void ATL::_dynamic_initializer_for___AtlWinModule__(void)

{
  long lVar1;
  
  lVar1 = CComCriticalSection::Init((CComCriticalSection *)(_AtlWinModule.pad_0x0 + 8));
  if (lVar1 < 0) {
    _AtlWinModule.pad_0x0._0_4_ = 0;
    CAtlBaseModule::m_bInitFailed = true;
  }
  atexit(_dynamic_atexit_destructor_for___AtlWinModule__);
  return;
}

// ==========================================================================
// ATL::`dynamic_initializer_for_'_AtlComModule''
// Address: 1800010e0   Size: 55 bytes
// ==========================================================================
void ATL::_dynamic_initializer_for___AtlComModule__(void)

{
  long lVar1;
  
  lVar1 = CComCriticalSection::Init((CComCriticalSection *)&_AtlComModule.field_0x20);
  if (lVar1 < 0) {
    CAtlBaseModule::m_bInitFailed = true;
  }
  else {
    _AtlComModule.pad_0x0._0_4_ = 0x48;
  }
  atexit(_dynamic_atexit_destructor_for___AtlComModule__);
  return;
}

// ==========================================================================
// ATL::`dynamic_initializer_for_'g_strheap''
// Address: 180001120   Size: 60 bytes
// ==========================================================================
void ATL::_dynamic_initializer_for__g_strheap__(void)

{
  g_strheap.field_0x8 = GetProcessHeap();
  g_strheap.field_0x10._0_1_ = 0;
  g_strheap.vftable = (CWin32Heap_vtbl *)&CWin32Heap::_vftable_;
  atexit(_dynamic_atexit_destructor_for__g_strheap__);
  return;
}

// ==========================================================================
// ATL::`dynamic_initializer_for_'g_strmgr''
// Address: 180001170   Size: 12 bytes
// ==========================================================================
void ATL::_dynamic_initializer_for__g_strmgr__(void)

{
  atexit(_dynamic_atexit_destructor_for__g_strmgr__);
  return;
}

// ==========================================================================
// ATL::AtlMultiply<unsigned_long>
// Address: 180002fcc   Size: 32 bytes
// Mangled: ??$AtlMultiply@K@ATL@@YAJPEAKKK@Z
// ==========================================================================
/* long __cdecl ATL::AtlMultiply<unsigned long>(unsigned long * __ptr64,unsigned long,unsigned long)
    */

long __cdecl ATL::AtlMultiply<unsigned_long>(ulong *param_1,ulong param_2,ulong param_3)

{
  if ((ulonglong)param_2 * (ulonglong)param_3 < 0x100000000) {
    *param_1 = (ulong)((ulonglong)param_2 * (ulonglong)param_3);
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// ATL::AtlMultiply<unsigned___int64>
// Address: 180002ff4   Size: 43 bytes
// Mangled: ??$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z
// ==========================================================================
/* long __cdecl ATL::AtlMultiply<unsigned __int64>(unsigned __int64 * __ptr64,unsigned
   __int64,unsigned __int64) */

long __cdecl ATL::AtlMultiply<unsigned___int64>(__uint64 *param_1,__uint64 param_2,__uint64 param_3)

{
  if (param_2 == 0) {
    *param_1 = 0;
  }
  else {
    if (0xffffffffffffffff / param_2 < param_3) {
      return -0x7ff8ffa9;
    }
    *param_1 = param_2 * param_3;
  }
  return 0;
}

// ==========================================================================
// ATL::AtlMultiplyThrow<unsigned___int64>
// Address: 180003028   Size: 55 bytes
// Mangled: ??$AtlMultiplyThrow@_K@ATL@@YA_K_K0@Z
// ==========================================================================
/* unsigned __int64 __cdecl ATL::AtlMultiplyThrow<unsigned __int64>(unsigned __int64,unsigned
   __int64) */

__uint64 __cdecl ATL::AtlMultiplyThrow<unsigned___int64>(__uint64 param_1,__uint64 param_2)

{
  code *pcVar1;
  long lVar2;
  __uint64 _Var3;
  __uint64 local_res18 [2];
  
  local_res18[0] = 0;
  lVar2 = AtlMultiply<unsigned___int64>(local_res18,param_1,param_2);
  if (lVar2 < 0) {
    ATL::BaseAtlThrow(lVar2);
    pcVar1 = (code *)swi(3);
    _Var3 = (*pcVar1)();
    return _Var3;
  }
  return local_res18[0];
}

// ==========================================================================
// ATL::AtlCoTaskMemCAlloc
// Address: 180003c24   Size: 57 bytes
// Mangled: ?AtlCoTaskMemCAlloc@ATL@@YAPEAXKK@Z
// ==========================================================================
/* void * __ptr64 __cdecl ATL::AtlCoTaskMemCAlloc(unsigned long,unsigned long) */

void * __cdecl ATL::AtlCoTaskMemCAlloc(ulong param_1,ulong param_2)

{
  long lVar1;
  LPVOID pvVar2;
  ulong local_res10 [6];
  
  local_res10[0] = 0;
  lVar1 = AtlMultiply<unsigned_long>(local_res10,param_1,2);
  if (lVar1 < 0) {
    return (void *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x000180003c57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar2 = CoTaskMemAlloc((ulonglong)local_res10[0]);
  return pvVar2;
}

// ==========================================================================
// ATL::AtlCrtErrorCheck
// Address: 180003c6c   Size: 89 bytes
// Mangled: ?AtlCrtErrorCheck@ATL@@YAHH@Z
// ==========================================================================
/* int __cdecl ATL::AtlCrtErrorCheck(int) */

int __cdecl ATL::AtlCrtErrorCheck(int param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (param_1 == 0xc) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
    if ((param_1 == 0x16) || (param_1 == 0x22)) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
    if (param_1 != 0x50) {
      ATL::BaseAtlThrow(-0x7fffbffb);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
  }
  return param_1;
}

// ==========================================================================
// ATL::AtlHresultFromLastError
// Address: 180003ccc   Size: 33 bytes
// Mangled: ?AtlHresultFromLastError@ATL@@YAJXZ
// ==========================================================================
/* long __cdecl ATL::AtlHresultFromLastError(void) */

long __cdecl ATL::AtlHresultFromLastError(void)

{
  DWORD DVar1;
  
  DVar1 = GetLastError();
  if (0 < (int)DVar1) {
    DVar1 = DVar1 & 0xffff | 0x80070000;
  }
  return DVar1;
}

// ==========================================================================
// ATL::AtlHresultFromWin32
// Address: 180003cf4   Size: 16 bytes
// Mangled: ?AtlHresultFromWin32@ATL@@YAJK@Z
// ==========================================================================
/* long __cdecl ATL::AtlHresultFromWin32(unsigned long) */

long __cdecl ATL::AtlHresultFromWin32(ulong param_1)

{
  if (0 < (int)param_1) {
    param_1 = param_1 & 0xffff | 0x80070000;
  }
  return param_1;
}

// ==========================================================================
// ATL::AtlInternalQueryInterface
// Address: 180003d0c   Size: 235 bytes
// Mangled: ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl ATL::AtlInternalQueryInterface(void * __ptr64,struct ATL::_ATL_INTMAP_ENTRY const *
   __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL::AtlInternalQueryInterface
          (void *param_1,_ATL_INTMAP_ENTRY *param_2,_GUID *param_3,void **param_4)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  _ATL_INTMAP_ENTRY *p_Var6;
  code *pcVar7;
  
  if ((param_1 == (void *)0x0) || (param_2 == (_ATL_INTMAP_ENTRY *)0x0)) {
    lVar2 = -0x7ff8ffa9;
  }
  else if (param_4 == (void **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_4 = (void *)0x0;
    p_Var6 = param_2 + 8;
    iVar3 = InlineIsEqualUnknown(param_3);
    if (iVar3 == 0) {
      for (; pcVar7 = *(code **)(p_Var6 + 8), pcVar7 != (code *)0x0; p_Var6 = p_Var6 + 0x18) {
        if (*(int **)(p_Var6 + -8) == (int *)0x0) {
          bVar1 = true;
LAB_180003da4:
          if (pcVar7 == (code *)0x1) goto LAB_180003d63;
          iVar3 = (*pcVar7)(param_1,param_3,param_4,*(longlong *)p_Var6);
          if (iVar3 == 0) {
            return 0;
          }
          if ((!bVar1) && (iVar3 < 0)) {
            return iVar3;
          }
        }
        else {
          bVar1 = false;
          uVar4 = InlineIsEqualGUID(*(int **)(p_Var6 + -8),(int *)param_3);
          if ((int)uVar4 != 0) goto LAB_180003da4;
        }
      }
      lVar2 = -0x7fffbffe;
    }
    else {
LAB_180003d63:
      plVar5 = (longlong *)(*(longlong *)p_Var6 + (longlong)param_1);
      (**(code **)(*plVar5 + 8))(plVar5);
      lVar2 = 0;
      *param_4 = plVar5;
    }
  }
  return lVar2;
}

// ==========================================================================
// ATL::InlineIsEqualUnknown
// Address: 180004564   Size: 35 bytes
// Mangled: ?InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z
// ==========================================================================
/* int __cdecl ATL::InlineIsEqualUnknown(struct _GUID const & __ptr64) */

int __cdecl ATL::InlineIsEqualUnknown(_GUID *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((((param_1->Data1 == 0) &&
       (iVar1._0_2_ = param_1->Data2, iVar1._2_2_ = param_1->Data3, iVar1 == 0)) &&
      (*(int *)param_1->Data4 == 0xc0)) && (*(int *)(param_1->Data4 + 4) == 0x46000000)) {
    iVar2 = 1;
  }
  return iVar2;
}

// ==========================================================================
// ATL::SafeDecrementReferenceMultiThread
// Address: 1800055dc   Size: 34 bytes
// Mangled: ?SafeDecrementReferenceMultiThread@ATL@@YAKPECJ@Z
// ==========================================================================
/* unsigned long __cdecl ATL::SafeDecrementReferenceMultiThread(long volatile * __ptr64) */

ulong __cdecl ATL::SafeDecrementReferenceMultiThread(long *param_1)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar2 = *param_1;
    if (iVar2 == 0x7fffffff) break;
    LOCK();
    iVar1 = *param_1;
    if (iVar2 == iVar1) {
      *param_1 = iVar2 + -1;
    }
    UNLOCK();
  } while (iVar2 != iVar1);
  return iVar2 - 1;
}

// ==========================================================================
// ATL::SafeIncrementReferenceMultiThread
// Address: 180005608   Size: 38 bytes
// Mangled: ?SafeIncrementReferenceMultiThread@ATL@@YAKPECJ@Z
// ==========================================================================
/* unsigned long __cdecl ATL::SafeIncrementReferenceMultiThread(long volatile * __ptr64) */

ulong __cdecl ATL::SafeIncrementReferenceMultiThread(long *param_1)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar2 = *param_1;
    if (iVar2 == 0x7fffffff) {
      return 0x7fffffff;
    }
    LOCK();
    iVar1 = *param_1;
    if (iVar2 == iVar1) {
      *param_1 = iVar2 + 1;
    }
    UNLOCK();
  } while (iVar2 != iVar1);
  return iVar2 + 1;
}

// ==========================================================================
// ATL::_AtlRaiseException
// Address: 180005abc   Size: 17 bytes
// Mangled: ?_AtlRaiseException@ATL@@YAXKK@Z
// ==========================================================================
/* void __cdecl ATL::_AtlRaiseException(unsigned long,unsigned long) */

void __cdecl ATL::_AtlRaiseException(ulong param_1,ulong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180005ac6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RaiseException(param_1,1,0);
  return;
}

// ==========================================================================
// ATL::AtlGetStringResourceImage
// Address: 180006908   Size: 76 bytes
// Mangled: ?AtlGetStringResourceImage@ATL@@YAPEBUATLSTRINGRESOURCEIMAGE@1@PEAUHINSTANCE__@@I@Z
// ==========================================================================
/* struct ATL::ATLSTRINGRESOURCEIMAGE const * __ptr64 __cdecl ATL::AtlGetStringResourceImage(struct
   HINSTANCE__ * __ptr64,unsigned int) */

ATLSTRINGRESOURCEIMAGE * __cdecl ATL::AtlGetStringResourceImage(HINSTANCE__ *param_1,uint param_2)

{
  HRSRC pHVar1;
  ATLSTRINGRESOURCEIMAGE *pAVar2;
  
  pHVar1 = FindResourceExW(param_1,(LPCWSTR)0x6,
                           (LPCWSTR)(ulonglong)(ushort)((short)(param_2 >> 4) + 1),0);
  pAVar2 = (ATLSTRINGRESOURCEIMAGE *)0x0;
  if (pHVar1 != (HRSRC)0x0) {
    pAVar2 = _AtlGetStringResourceImage(param_1,pHVar1,param_2);
  }
  return pAVar2;
}

// ==========================================================================
// ATL::_AtlGetStringResourceImage
// Address: 180007378   Size: 160 bytes
// Mangled: ?_AtlGetStringResourceImage@ATL@@YAPEBUATLSTRINGRESOURCEIMAGE@1@PEAUHINSTANCE__@@PEAUHRSRC__@@I@Z
// ==========================================================================
/* struct ATL::ATLSTRINGRESOURCEIMAGE const * __ptr64 __cdecl ATL::_AtlGetStringResourceImage(struct
   HINSTANCE__ * __ptr64,struct HRSRC__ * __ptr64,unsigned int) */

ATLSTRINGRESOURCEIMAGE * __cdecl
ATL::_AtlGetStringResourceImage(HINSTANCE__ *param_1,HRSRC__ *param_2,uint param_3)

{
  DWORD DVar1;
  HGLOBAL hResData;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  
  hResData = LoadResource(param_1,param_2);
  if ((hResData != (HGLOBAL)0x0) && (puVar2 = LockResource(hResData), puVar2 != (ushort *)0x0)) {
    DVar1 = SizeofResource(param_1,param_2);
    puVar3 = (ushort *)((ulonglong)DVar1 + (longlong)puVar2);
    for (uVar4 = param_3 & 0xf; uVar4 != 0; uVar4 = uVar4 - 1) {
      if (puVar3 <= puVar2) {
        return (ATLSTRINGRESOURCEIMAGE *)0x0;
      }
      puVar2 = puVar2 + (ulonglong)*puVar2 + 1;
    }
    if (puVar2 < puVar3) {
      return (ATLSTRINGRESOURCEIMAGE *)(-(ulonglong)(*puVar2 != 0) & (ulonglong)puVar2);
    }
  }
  return (ATLSTRINGRESOURCEIMAGE *)0x0;
}

// ==========================================================================
// ATL::AtlComPtrAssign
// Address: 18000810c   Size: 82 bytes
// Mangled: ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct IUnknown * __ptr64 __cdecl ATL::AtlComPtrAssign(struct IUnknown * __ptr64 * __ptr64,struct
   IUnknown * __ptr64) */

IUnknown * __cdecl ATL::AtlComPtrAssign(IUnknown **param_1,IUnknown *param_2)

{
  IUnknown *This;
  
  if (param_1 == (IUnknown **)0x0) {
    param_2 = (IUnknown *)0x0;
  }
  else {
    if (param_2 != (IUnknown *)0x0) {
      (*param_2->lpVtbl->AddRef)(param_2);
    }
    This = *param_1;
    if (This != (IUnknown *)0x0) {
      (*This->lpVtbl->Release)(This);
    }
    *param_1 = param_2;
  }
  return param_2;
}

// ==========================================================================
// ATL::AtlAddThrow<int>
// Address: 18000c9bc   Size: 41 bytes
// Mangled: ??$AtlAddThrow@H@ATL@@YAHHH@Z
// ==========================================================================
/* int __cdecl ATL::AtlAddThrow<int>(int,int) */

int __cdecl ATL::AtlAddThrow<int>(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  
  if (0x7fffffff - param_1 < param_2) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  return param_1 + param_2;
}

// ==========================================================================
// ATL::AtlComModuleGetClassObject
// Address: 1800246c0   Size: 295 bytes
// Mangled: ?AtlComModuleGetClassObject@ATL@@YAJPEAU_ATL_COM_MODULE70@1@AEBU_GUID@@1PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl ATL::AtlComModuleGetClassObject(struct ATL::_ATL_COM_MODULE70 * __ptr64,struct _GUID
   const & __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL::AtlComModuleGetClassObject
          (_ATL_COM_MODULE70 *param_1,_GUID *param_2,_GUID *param_3,void **param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  CComCritSecLock<ATL::CComCriticalSection> local_18;
  
  if (_AtlComModule.pad_0x0._0_4_ == 0) {
    lVar2 = -0x7fff0001;
  }
  else if (param_4 == (void **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_4 = (void *)0x0;
    lVar2 = 0;
    for (plVar4 = _AtlComModule.field_0x10; plVar4 < _AtlComModule.field_0x18; plVar4 = plVar4 + 1)
    {
      puVar1 = (undefined8 *)*plVar4;
      if (((puVar1 != (undefined8 *)0x0) && (puVar1[2] != 0)) &&
         (uVar3 = InlineIsEqualGUID((int *)param_2,(int *)*puVar1), (int)uVar3 != 0)) {
        plVar4 = puVar1 + 4;
        if (*plVar4 == 0) {
          local_18.field_0x8._0_1_ = 0;
          local_18.pad_0x0 = (undefined1  [8])0x1800cdfa0;
          lVar2 = CComCritSecLock<ATL::CComCriticalSection>::Lock(&local_18);
          if (lVar2 < 0) {
            CCritSecLock::~CCritSecLock((CCritSecLock *)&local_18);
            break;
          }
          if (*plVar4 == 0) {
            lVar2 = (*(code *)puVar1[2])
                              (puVar1[3],&_GUID_00000000_0000_0000_c000_000000000046,plVar4);
          }
          CCritSecLock::~CCritSecLock((CCritSecLock *)&local_18);
        }
        puVar1 = (undefined8 *)*plVar4;
        if (puVar1 != (undefined8 *)0x0) {
          lVar2 = (**(code **)*puVar1)(puVar1,param_3,param_4);
        }
        break;
      }
    }
    if ((*param_4 == (void *)0x0) && (lVar2 == 0)) {
      lVar2 = -0x7ffbfeef;
    }
  }
  return lVar2;
}

// ==========================================================================
// ATL::AtlLoadTypeLib
// Address: 1800247f0   Size: 445 bytes
// Mangled: ?AtlLoadTypeLib@ATL@@YAJPEAUHINSTANCE__@@PEBGPEAPEAGPEAPEAUITypeLib@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl ATL::AtlLoadTypeLib(struct HINSTANCE__ * __ptr64,unsigned short const *
   __ptr64,unsigned short * __ptr64 * __ptr64,struct ITypeLib * __ptr64 * __ptr64) */

long __cdecl
ATL::AtlLoadTypeLib(HINSTANCE__ *param_1,ushort *param_2,ushort **param_3,ITypeLib **param_4)

{
  DWORD DVar1;
  long lVar2;
  int iVar3;
  LPWSTR lpsz;
  BSTR pOVar4;
  longlong lVar5;
  LPWSTR pWVar6;
  undefined1 auStack_298 [32];
  undefined8 local_278;
  undefined8 local_270;
  undefined2 local_268;
  WCHAR local_258 [272];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_298;
  if ((param_3 == (ushort **)0x0) || (param_4 == (ITypeLib **)0x0)) {
    return -0x7fffbffd;
  }
  *param_3 = (ushort *)0x0;
  *param_4 = (ITypeLib *)0x0;
  local_278 = 0;
  DVar1 = GetModuleFileNameW(param_1,local_258,0x104);
  if (DVar1 == 0) {
    lVar2 = AtlHresultFromLastError();
    goto LAB_180024916;
  }
  if (DVar1 == 0x104) {
    lVar2 = -0x7ff8ff86;
    goto LAB_180024916;
  }
  lpsz = local_258;
  pWVar6 = (LPWSTR)0x0;
  if (local_258[0] == L'\0') {
LAB_1800248bc:
    pWVar6 = lpsz;
  }
  else {
    do {
      if (local_258[0] == L'.') {
        pWVar6 = lpsz;
      }
      else if (local_258[0] == L'\\') {
        pWVar6 = (LPWSTR)0x0;
      }
      lpsz = CharNextW(lpsz);
      local_258[0] = *lpsz;
    } while (local_258[0] != L'\0');
    if (pWVar6 == (LPWSTR)0x0) goto LAB_1800248bc;
  }
  lVar2 = LoadTypeLib(local_258,param_4);
  if (lVar2 < 0) {
    local_268 = 0;
    local_270 = 0x62006c0074002e;
    lVar5 = (longlong)pWVar6 - (longlong)local_258 >> 1;
    if (0x104 < lVar5 + 5U) {
      lVar2 = -0x7fffbffb;
      goto LAB_180024916;
    }
    iVar3 = _o_wcscpy_s(pWVar6,0x10e - lVar5,&local_270);
    AtlCrtErrorCheck(iVar3);
    lVar2 = LoadTypeLib(local_258,param_4);
    if (lVar2 < 0) goto LAB_180024916;
  }
  pOVar4 = SysAllocString(local_258);
  *param_3 = (ushort *)pOVar4;
  if (pOVar4 == (BSTR)0x0) {
    lVar2 = -0x7ff8fff2;
  }
LAB_180024916:
  _ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
  ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
            ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)&local_278);
  return lVar2;
}

// ==========================================================================
// ATL::AtlRegisterClassCategoriesHelper
// Address: 1800249b4   Size: 821 bytes
// Mangled: ?AtlRegisterClassCategoriesHelper@ATL@@YAJAEBU_GUID@@PEBU_ATL_CATMAP_ENTRY@1@H@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl ATL::AtlRegisterClassCategoriesHelper(struct _GUID const & __ptr64,struct
   ATL::_ATL_CATMAP_ENTRY const * __ptr64,int) */

long __cdecl
ATL::AtlRegisterClassCategoriesHelper(_GUID *param_1,_ATL_CATMAP_ENTRY *param_2,int param_3)

{
  longlong lVar1;
  HRESULT HVar2;
  int iVar3;
  long lVar4;
  LSTATUS LVar5;
  undefined8 uVar6;
  code *pcVar7;
  __uint64 _Var8;
  undefined1 auVar9 [8];
  undefined1 auStackY_278 [32];
  DWORD local_218 [2];
  longlong *local_210;
  CRegKey local_208;
  CRegKey local_1f0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  ushort local_1b8 [128];
  OLECHAR local_b8 [64];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_278;
  local_210 = (longlong *)0x0;
  local_1d0 = 0;
  uStack_1c8 = 0;
  if (((param_2 != (_ATL_CATMAP_ENTRY *)0x0) &&
      (uVar6 = InlineIsEqualGUID((int *)param_1,(int *)&GUID_NULL), (int)uVar6 == 0)) &&
     (HVar2 = CoCreateInstance((IID *)&CLSID_StdComponentCategoriesMgr,(LPUNKNOWN)0x0,1,
                               (IID *)&_GUID_0002e012_0000_0000_c000_000000000046,&local_210),
     -1 < HVar2)) {
    for (; *(int *)param_2 != 0; param_2 = param_2 + 0x10) {
      local_1d0 = **(undefined8 **)(param_2 + 8);
      uStack_1c8 = (*(undefined8 **)(param_2 + 8))[1];
      lVar1 = *local_210;
      if (param_3 == 0) {
        if (*(int *)param_2 == 1) {
          pcVar7 = *(code **)(lVar1 + 0x30);
        }
        else {
          pcVar7 = *(code **)(lVar1 + 0x40);
        }
        (*pcVar7)(local_210,param_1,1,&local_1d0);
      }
      else {
        if (*(int *)param_2 == 1) {
          pcVar7 = *(code **)(lVar1 + 0x28);
        }
        else {
          pcVar7 = *(code **)(lVar1 + 0x38);
        }
        iVar3 = (*pcVar7)();
        if (iVar3 < 0) goto LAB_180024cb2;
      }
    }
    if (param_3 == 0) {
      StringFromGUID2(param_1,local_b8,0x40);
      local_1d8 = 0;
      _Var8 = 0x80;
      iVar3 = _o_wcscpy_s(local_1b8,0x80,L"CLSID\\");
      AtlCrtErrorCheck(iVar3);
      Checked::wcscat_s(local_1b8,_Var8,(ushort *)local_b8);
      Checked::wcscat_s(local_1b8,_Var8,(ushort *)L"\\Required Categories");
      auVar9 = (undefined1  [8])0xffffffff80000000;
      local_1f0.field_0x8 = 0;
      local_1f0.pad_0x0 = (undefined1  [8])0xffffffff80000000;
      local_1f0.field_0x10 = 0;
      local_208.pad_0x0 = (undefined1  [8])0x0;
      local_208.field_0x8 = 0;
      local_208.field_0x10 = 0;
      local_218[0] = 0;
      lVar4 = CRegKey::Open(&local_208,(HKEY__ *)0xffffffff80000000,local_1b8,0x20019);
      if (lVar4 == 0) {
        LVar5 = RegQueryInfoKeyW((HKEY)local_208.pad_0x0,(LPWSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                 local_218,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                 (LPDWORD)0x0,(LPDWORD)0x0,(PFILETIME)0x0);
        CRegKey::Close(&local_208);
        if ((LVar5 == 0) && (local_218[0] == 0)) {
          CRegKey::DeleteSubKey(&local_1f0,local_1b8);
          auVar9 = local_1f0.pad_0x0;
        }
      }
      _Var8 = 0x80;
      iVar3 = _o_wcscpy_s(local_1b8,0x80,L"CLSID\\");
      AtlCrtErrorCheck(iVar3);
      Checked::wcscat_s(local_1b8,_Var8,(ushort *)local_b8);
      Checked::wcscat_s(local_1b8,_Var8,(ushort *)L"\\Implemented Categories");
      lVar4 = CRegKey::Open(&local_208,(HKEY__ *)auVar9,local_1b8,0x20019);
      if (lVar4 == 0) {
        LVar5 = RegQueryInfoKeyW((HKEY)local_208.pad_0x0,(LPWSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                 local_218,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                 (LPDWORD)0x0,(LPDWORD)0x0,(PFILETIME)0x0);
        CRegKey::Close(&local_208);
        if ((LVar5 == 0) && (local_218[0] == 0)) {
          CRegKey::DeleteSubKey(&local_1f0,local_1b8);
        }
      }
      CRegKey::Close(&local_208);
      CRegKey::Close(&local_1f0);
      _ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
                ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)&local_1d8);
    }
  }
  iVar3 = 0;
LAB_180024cb2:
  CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_210);
  return iVar3;
}

// ==========================================================================
// ATL::AtlRegisterTypeLib
// Address: 180024cf0   Size: 449 bytes
// Mangled: ?AtlRegisterTypeLib@ATL@@YAJPEAUHINSTANCE__@@PEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl ATL::AtlRegisterTypeLib(struct HINSTANCE__ * __ptr64,unsigned short const * __ptr64)
    */

long __cdecl ATL::AtlRegisterTypeLib(HINSTANCE__ *param_1,ushort *param_2)

{
  LPCWSTR lpsz;
  long lVar1;
  HRESULT HVar2;
  UINT UVar3;
  int iVar4;
  LPWSTR pWVar5;
  LPWSTR pWVar6;
  ulonglong uVar7;
  WCHAR *szHelpDir;
  undefined1 auStackY_288 [32];
  BSTR local_248;
  ITypeLib *local_240;
  BSTR local_238 [2];
  WCHAR local_228 [259];
  undefined2 local_22;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_288;
  local_248 = (BSTR)0x0;
  local_240 = (ITypeLib *)0x0;
  lVar1 = AtlLoadTypeLib(param_1,param_2,(ushort **)&local_248,&local_240);
  if (-1 < lVar1) {
    local_238[0] = (BSTR)0x0;
    HVar2 = (*local_240->lpVtbl->GetDocumentation)
                      (local_240,-1,(BSTR *)0x0,(BSTR *)0x0,(DWORD *)0x0,local_238);
    if ((HVar2 < 0) || (local_238[0] == (BSTR)0x0)) {
      szHelpDir = (LPCOLESTR)0x0;
    }
    else {
      UVar3 = SysStringLen(local_248);
      iVar4 = _o_wcsncpy_s(local_228,0x104,local_248,UVar3);
      AtlCrtErrorCheck(iVar4);
      pWVar6 = local_228;
      local_22 = 0;
      lpsz = local_228;
      while (local_228[0] != L'\0') {
        pWVar5 = CharNextW(lpsz);
        if (((ushort)(*lpsz + L'￑') < 0x2e) &&
           ((0x200000000801U >> ((ulonglong)(ushort)(*lpsz + L'￑') & 0x3f) & 1) != 0)) {
          pWVar6 = pWVar5;
        }
        lpsz = pWVar5;
        local_228[0] = *pWVar5;
      }
      uVar7 = (longlong)pWVar6 - (longlong)local_228 >> 1;
      if ((uint)uVar7 < 0x104) {
        uVar7 = uVar7 & 0xffffffff;
        if (0x207 < uVar7 * 2) {
                    /* WARNING: Subroutine does not return */
          __report_rangecheckfailure();
        }
        local_228[uVar7] = L'\0';
      }
      szHelpDir = local_228;
    }
    lVar1 = RegisterTypeLib(local_240,local_248,szHelpDir);
    SysFreeString(local_238[0]);
  }
  CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_240);
  SysFreeString(local_248);
  return lVar1;
}

// ==========================================================================
// ATL::AtlUnRegisterTypeLib
// Address: 180024ebc   Size: 174 bytes
// Mangled: ?AtlUnRegisterTypeLib@ATL@@YAJPEAUHINSTANCE__@@PEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl ATL::AtlUnRegisterTypeLib(struct HINSTANCE__ * __ptr64,unsigned short const *
   __ptr64) */

long __cdecl ATL::AtlUnRegisterTypeLib(HINSTANCE__ *param_1,ushort *param_2)

{
  long lVar1;
  ITypeLib *local_res10;
  TLIBATTR *local_res18;
  BSTR local_res20;
  
  local_res20 = (BSTR)0x0;
  local_res10 = (ITypeLib *)0x0;
  lVar1 = AtlLoadTypeLib(param_1,param_2,(ushort **)&local_res20,&local_res10);
  if (-1 < lVar1) {
    local_res18 = (TLIBATTR *)0x0;
    lVar1 = (*local_res10->lpVtbl->GetLibAttr)(local_res10,&local_res18);
    if (-1 < lVar1) {
      lVar1 = UnRegisterTypeLib(&local_res18->guid,local_res18->wMajorVerNum,
                                local_res18->wMinorVerNum,local_res18->lcid,local_res18->syskind);
      (*local_res10->lpVtbl->ReleaseTLibAttr)(local_res10,local_res18);
    }
  }
  CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res10);
  SysFreeString(local_res20);
  return lVar1;
}

// ==========================================================================
// ATL::operator+
// Address: 180035354   Size: 107 bytes
// Mangled: ??HATL@@YA?AV?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@0@AEBV10@0@Z
// ==========================================================================
/* class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > __cdecl ATL::operator+(class ATL::CStringT<unsigned
   short,class StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > > const &
   __ptr64,class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > const & __ptr64) */

CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
* __cdecl ATL::operator+(CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                         *param_1,
                        CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                        *param_2)

{
  IAtlStringMgr *pIVar1;
  undefined8 *in_R8;
  
  pIVar1 = CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           ::GetManager((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                         *)param_2);
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)param_1,pIVar1);
  CSimpleStringT<unsigned_short,0>::Concatenate
            ((CSimpleStringT<unsigned_short,0> *)param_1,*(ushort **)param_2,
             *(int *)(*(ushort **)param_2 + -8),(ushort *)*in_R8,*(int *)((ushort *)*in_R8 + -8));
  return param_1;
}

// ==========================================================================
// ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
// Address: 18003a7cc   Size: 508 bytes
// Mangled: ??$AtlModuleRegisterWndClassInfoT@VAtlModuleRegisterWndClassInfoParamW@ATL@@@ATL@@YAGPEAU_ATL_BASE_MODULE70@0@PEAU_ATL_WIN_MODULE70@0@PEAU_ATL_WNDCLASSINFOW@0@PEAP6A_JPEAUHWND__@@I_K_J@ZVAtlModuleRegisterWndClassInfoParamW@0@@Z
// ==========================================================================
/* unsigned short __cdecl ATL::AtlModuleRegisterWndClassInfoT<class
   ATL::AtlModuleRegisterWndClassInfoParamW>(struct ATL::_ATL_BASE_MODULE70 * __ptr64,struct
   ATL::_ATL_WIN_MODULE70 * __ptr64,struct ATL::_ATL_WNDCLASSINFOW * __ptr64,__int64 (__cdecl**
   __ptr64)(struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64),class
   ATL::AtlModuleRegisterWndClassInfoParamW) */

ushort __cdecl
ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
          (undefined8 param_1,undefined8 param_2,WNDCLASSEXW *param_3,undefined8 *param_4,
          ATOM param_5)

{
  longlong lVar1;
  LPCWSTR pWVar2;
  WNDPROC pWVar3;
  longlong lVar4;
  ushort uVar5;
  long lVar6;
  ulonglong uVar7;
  HCURSOR pHVar8;
  HINSTANCE pHVar9;
  wchar_t *param0;
  CComCritSecLock<ATL::CComCriticalSection> local_c8;
  tagWNDCLASSEXW local_b8;
  tagWNDCLASSEXW local_68;
  
  if ((param_3 == (WNDCLASSEXW *)0x0) || (param_4 == (undefined8 *)0x0)) {
LAB_18003a82e:
    uVar5 = 0;
  }
  else {
    if (*(short *)((longlong)&param_3[1].hInstance + 4) == 0) {
      local_c8.field_0x8._0_1_ = 0;
      local_c8.pad_0x0 = (undefined1  [8])0x1800ce308;
      lVar6 = CComCritSecLock<ATL::CComCriticalSection>::Lock(&local_c8);
      if (lVar6 < 0) {
LAB_18003a825:
        CCritSecLock::~CCritSecLock((CCritSecLock *)&local_c8);
        goto LAB_18003a82e;
      }
      if (*(short *)((longlong)&param_3[1].hInstance + 4) == 0) {
        lVar1._0_4_ = param_3[1].cbSize;
        lVar1._4_4_ = param_3[1].style;
        if (lVar1 == 0) {
          pHVar9 = DAT_1800cebc0;
          if (*(int *)&param_3[1].hInstance != 0) {
            pHVar9 = (HINSTANCE)0x0;
          }
          pHVar8 = LoadCursorW(pHVar9,*(LPCWSTR *)&param_3[1].cbClsExtra);
          param_3->hCursor = pHVar8;
        }
        else {
          pWVar2 = param_3->lpszClassName;
          pWVar3 = param_3->lpfnWndProc;
          memset(&local_b8,0,0x50);
          local_b8.cbSize = 0x50;
          uVar7 = IsolationAwareGetClassInfoExW((HINSTANCE)0x0,*(LPCWSTR *)(param_3 + 1),&local_b8);
          if ((int)uVar7 == 0) {
            uVar7 = IsolationAwareGetClassInfoExW(DAT_1800cebb8,*(LPCWSTR *)(param_3 + 1),&local_b8)
            ;
            if ((int)uVar7 == 0) goto LAB_18003a825;
          }
          param_3->cbSize = local_b8.cbSize;
          param_3->style = local_b8.style;
          param_3->lpfnWndProc = local_b8.lpfnWndProc;
          param_3->cbClsExtra = local_b8.cbClsExtra;
          param_3->cbWndExtra = local_b8.cbWndExtra;
          param_3->hInstance = local_b8.hInstance;
          param_3->hIcon = local_b8.hIcon;
          param_3->hCursor = local_b8.hCursor;
          param_3->hbrBackground = local_b8.hbrBackground;
          param_3->lpszMenuName = local_b8.lpszMenuName;
          param_3->lpszClassName = local_b8.lpszClassName;
          param_3->hIconSm = local_b8.hIconSm;
          param_3[1].lpfnWndProc = param_3->lpfnWndProc;
          param_3->lpszClassName = pWVar2;
          param_3->lpfnWndProc = pWVar3;
        }
        pHVar9 = DAT_1800cebb8;
        param_3->style = param_3->style & 0xffffbfff;
        param0 = param_3->lpszClassName;
        param_3->hInstance = pHVar9;
        if (param0 == (LPCWSTR)0x0) {
          param0 = (wchar_t *)((longlong)&param_3[1].hInstance + 6);
          swprintf_s(param0,0x45,L"ATL:%p",param_3);
          param_3->lpszClassName = param0;
        }
        local_68.cbSize = param_3->cbSize;
        local_68.style = param_3->style;
        local_68.lpfnWndProc = param_3->lpfnWndProc;
        local_68.cbClsExtra = param_3->cbClsExtra;
        local_68.cbWndExtra = param_3->cbWndExtra;
        local_68.hInstance = param_3->hInstance;
        local_68.hIcon = param_3->hIcon;
        local_68.hCursor = param_3->hCursor;
        local_68.hbrBackground = param_3->hbrBackground;
        local_68.lpszMenuName = param_3->lpszMenuName;
        local_68.lpszClassName = param_3->lpszClassName;
        local_68.hIconSm = param_3->hIconSm;
        uVar7 = IsolationAwareGetClassInfoExW(param_3->hInstance,param0,&local_68);
        *(short *)((longlong)&param_3[1].hInstance + 4) = (short)uVar7;
        if ((short)uVar7 == 0) {
          param_5 = IsolationAwareRegisterClassExW(param_3);
          CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::Add
                    ((CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> *)
                     &_AtlWinModule.field_0x38,&param_5);
          *(ATOM *)((longlong)&param_3[1].hInstance + 4) = param_5;
        }
      }
      CCritSecLock::~CCritSecLock((CCritSecLock *)&local_c8);
    }
    lVar4._0_4_ = param_3[1].cbSize;
    lVar4._4_4_ = param_3[1].style;
    if (lVar4 != 0) {
      *param_4 = param_3[1].lpfnWndProc;
    }
    uVar5 = *(ushort *)((longlong)&param_3[1].hInstance + 4);
  }
  return uVar5;
}

// ==========================================================================
// ATL::AtlComQIPtrAssign
// Address: 18004dc30   Size: 94 bytes
// Mangled: ?AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct IUnknown * __ptr64 __cdecl ATL::AtlComQIPtrAssign(struct IUnknown * __ptr64 *
   __ptr64,struct IUnknown * __ptr64,struct _GUID const & __ptr64) */

IUnknown * __cdecl ATL::AtlComQIPtrAssign(IUnknown **param_1,IUnknown *param_2,_GUID *param_3)

{
  IUnknown *pIVar1;
  
  if (param_1 == (IUnknown **)0x0) {
    pIVar1 = (IUnknown *)0x0;
  }
  else {
    pIVar1 = *param_1;
    *param_1 = (IUnknown *)0x0;
    if (param_2 != (IUnknown *)0x0) {
      (*param_2->lpVtbl->QueryInterface)(param_2,param_3,param_1);
    }
    if (pIVar1 != (IUnknown *)0x0) {
      (*pIVar1->lpVtbl->Release)(pIVar1);
    }
    pIVar1 = *param_1;
  }
  return pIVar1;
}

// ==========================================================================
// ATL::AtlModuleAddTermFunc
// Address: 18004dc98   Size: 195 bytes
// Mangled: ?AtlModuleAddTermFunc@ATL@@YAJPEAU_ATL_MODULE70@1@P6AX_K@Z1@Z
// ==========================================================================
/* long __cdecl ATL::AtlModuleAddTermFunc(struct ATL::_ATL_MODULE70 * __ptr64,void
   (__cdecl*)(unsigned __int64),unsigned __int64) */

long __cdecl
ATL::AtlModuleAddTermFunc(_ATL_MODULE70 *param_1,_func_void___uint64 *param_2,__uint64 param_3)

{
  long lVar1;
  undefined8 *puVar2;
  CComCritSecLock<ATL::CComCriticalSection> local_18;
  
  if (param_1 == (_ATL_MODULE70 *)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    puVar2 = BasePrivate::New(0x18,true);
    if (puVar2 == (undefined8 *)0x0) {
      lVar1 = -0x7ff8fff2;
    }
    else {
      *puVar2 = CComTypeInfoHolder::Cleanup;
      puVar2[1] = &IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>
                   ::_tih;
      local_18.pad_0x0 = (undefined1  [8])((longlong)param_1 + 0x10);
      local_18.field_0x8._0_1_ = 0;
      lVar1 = CComCritSecLock<ATL::CComCriticalSection>::Lock(&local_18);
      if (lVar1 < 0) {
        operator_delete__(puVar2,0x18);
      }
      else {
        puVar2[2] = *(undefined8 *)(param_1 + 8);
        *(undefined8 **)(param_1 + 8) = puVar2;
      }
      CCritSecLock::~CCritSecLock((CCritSecLock *)&local_18);
    }
  }
  return lVar1;
}

// ==========================================================================
// ATL::operator+
// Address: 1800603f4   Size: 111 bytes
// Mangled: ??HATL@@YA?AV?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@0@AEBV10@PEBG@Z
// ==========================================================================
/* class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > __cdecl ATL::operator+(class ATL::CStringT<unsigned
   short,class StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > > const &
   __ptr64,unsigned short const * __ptr64) */

CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
* __cdecl ATL::operator+(CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                         *param_1,ushort *param_2)

{
  int iVar1;
  IAtlStringMgr *pIVar2;
  ushort *in_R8;
  
  pIVar2 = CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           ::GetManager((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                         *)param_2);
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)param_1,pIVar2);
  iVar1 = ocslen(in_R8);
  CSimpleStringT<unsigned_short,0>::Concatenate
            ((CSimpleStringT<unsigned_short,0> *)param_1,*(ushort **)param_2,
             *(int *)(*(ushort **)param_2 + -8),in_R8,iVar1);
  return param_1;
}

// ==========================================================================
// ATL::AtlWinModuleTerm
// Address: 180063c70   Size: 175 bytes
// Mangled: ?AtlWinModuleTerm@ATL@@YAJPEAU_ATL_WIN_MODULE70@1@PEAUHINSTANCE__@@@Z
// ==========================================================================
/* long __cdecl ATL::AtlWinModuleTerm(struct ATL::_ATL_WIN_MODULE70 * __ptr64,struct HINSTANCE__ *
   __ptr64) */

long __cdecl ATL::AtlWinModuleTerm(_ATL_WIN_MODULE70 *param_1,HINSTANCE__ *param_2)

{
  long lVar1;
  HINSTANCE__ *pHVar2;
  int iVar3;
  longlong lVar4;
  
  if (param_1 == (_ATL_WIN_MODULE70 *)0x0) {
LAB_180063d00:
    lVar1 = -0x7ff8ffa9;
  }
  else {
    if (*(int *)param_1 != 0) {
      if (*(int *)param_1 != 0x48) goto LAB_180063d00;
      iVar3 = 0;
      if (0 < *(int *)(param_1 + 0x40)) {
        lVar4 = 0;
        pHVar2 = param_2;
        do {
          if ((lVar4 < 0) || (*(int *)(param_1 + 0x40) <= iVar3)) {
                    /* WARNING: Subroutine does not return */
            _AtlRaiseException(0xc000008c,(ulong)pHVar2);
          }
          pHVar2 = param_2;
          UnregisterClassA((LPCSTR)(ulonglong)*(ushort *)(*(longlong *)(param_1 + 0x38) + lVar4),
                           param_2);
          iVar3 = iVar3 + 1;
          lVar4 = lVar4 + 2;
        } while (iVar3 < *(int *)(param_1 + 0x40));
      }
      CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::RemoveAll
                ((CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> *)
                 (param_1 + 0x38));
      DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
      *(undefined4 *)param_1 = 0;
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ATL::AtlGetCommCtrlVersion
// Address: 18008752c   Size: 244 bytes
// Mangled: ?AtlGetCommCtrlVersion@ATL@@YAJPEAK0@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl ATL::AtlGetCommCtrlVersion(unsigned long * __ptr64,unsigned long * __ptr64) */

long __cdecl ATL::AtlGetCommCtrlVersion(ulong *param_1,ulong *param_2)

{
  code *pcVar1;
  long lVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  INT_PTR IVar4;
  undefined1 auStack_58 [32];
  undefined4 local_38;
  undefined8 local_34;
  undefined8 uStack_2c;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_58;
  if ((param_1 == (ulong *)0x0) || (param_2 == (ulong *)0x0)) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    lVar2 = (*pcVar1)();
    return lVar2;
  }
  local_38 = 0x14;
  local_34 = 0;
  uStack_2c = 0;
  hModule = IsolationAwareLoadLibraryExW(L"comctl32.dll",param_2,0);
  if (hModule == (HMODULE)0x0) {
    lVar2 = AtlHresultFromLastError();
  }
  else {
    pFVar3 = GetProcAddress(hModule,"DllGetVersion");
    if (pFVar3 == (FARPROC)0x0) {
      lVar2 = -0x7fffbfff;
    }
    else {
      IVar4 = (*pFVar3)(&local_38);
      lVar2 = (long)IVar4;
    }
    FreeLibrary(hModule);
  }
  if (lVar2 < 0) {
    if (lVar2 == -0x7fffbfff) {
      *param_1 = 4;
      *param_2 = 0;
      lVar2 = 0;
    }
  }
  else {
    *param_1 = (ulong)local_34;
    *param_2 = local_34._4_4_;
  }
  return lVar2;
}

// ==========================================================================
// ATL::`dynamic_atexit_destructor_for_'_AtlBaseModule''
// Address: 180097460   Size: 12 bytes
// ==========================================================================
void ATL::_dynamic_atexit_destructor_for___AtlBaseModule__(void)

{
  CAtlBaseModule::~CAtlBaseModule(&_AtlBaseModule);
  return;
}

// ==========================================================================
// ATL::`dynamic_atexit_destructor_for_'_AtlWinModule''
// Address: 180097480   Size: 12 bytes
// ==========================================================================
void ATL::_dynamic_atexit_destructor_for___AtlWinModule__(void)

{
  CAtlWinModule::~CAtlWinModule(&_AtlWinModule);
  return;
}

// ==========================================================================
// ATL::`dynamic_atexit_destructor_for_'_AtlComModule''
// Address: 1800974a0   Size: 12 bytes
// ==========================================================================
void ATL::_dynamic_atexit_destructor_for___AtlComModule__(void)

{
  CAtlComModule::~CAtlComModule(&_AtlComModule);
  return;
}

// ==========================================================================
// ATL::`dynamic_atexit_destructor_for_'g_strheap''
// Address: 1800974c0   Size: 12 bytes
// ==========================================================================
void ATL::_dynamic_atexit_destructor_for__g_strheap__(void)

{
  CWin32Heap::~CWin32Heap(&g_strheap);
  return;
}

// ==========================================================================
// ATL::`dynamic_atexit_destructor_for_'g_strmgr''
// Address: 1800974e0   Size: 15 bytes
// ==========================================================================
void ATL::_dynamic_atexit_destructor_for__g_strmgr__(void)

{
  g_strmgr = (undefined *)&CAtlStringMgr::_vftable_;
  return;
}

