// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL
#include "../../types.h"

// ==========================================================================
// ATL__GhidraQ_dynamic_initializer_for__AtlComModule''
// Address: 1800010d0   Size: 46 bytes
// ==========================================================================
void ATL___dynamic_initializer_for___AtlComModule__(void)

{
  long lVar1;

    lVar1 = ATL__CComCriticalSection__Init((CComCriticalSection *)&_AtlComModule.field_0x20);
    if (-1 < lVar1) {
      *(undefined4 *)&_AtlComModule.pad_0x0 = 0x48;
    }
    atexit((_PVFV)ATL___dynamic_atexit_destructor_for___AtlComModule__);
}


// ==========================================================================
// ATL__AtlFindStringResourceInstance
// Address: 1800029d0   Size: 220 bytes
// Mangled: ?AtlFindStringResourceInstance@ATL@@YAPEAUHINSTANCE__@@IG@Z
// ==========================================================================
/* struct HINSTANCE__ * __ptr64 __cdecl ATL__AtlFindStringResourceInstance(unsigned int,unsigned
   short) */

HINSTANCE__ * __cdecl ATL__AtlFindStringResourceInstance(uint param_1,ushort param_2)

{
  int iVar1;
  HRSRC pHVar2;
  ATLSTRINGRESOURCEIMAGE *pAVar3;
  CAtlBaseModule *hModule;
  CAtlBaseModule *self;
  ulong uVar4;
  undefined6 in_register_00000012;
  CCritSecLock local_18;
  
  uVar4 = (ulong)CONCAT62(in_register_00000012,param_2);
  GhidraArrFill((void *)&(local_18.pad_0x0), (undefined8)&DAT_1800ad738, 8);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800ad738);
  GhidraSub((void *)&(local_18.field_0x8), 0, 1) = 1;
  iVar1 = (int)DAT_1800ad768;
  if (iVar1 < 0) {
    hModule = (CAtlBaseModule *)0x0;
  }
  else if (iVar1 == 0) {
    hModule = (CAtlBaseModule *)PTR_IMAGE_DOS_HEADER_1800ad720;
  }
  else {
    if (iVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      _AtlRaiseException(0xc000008c,uVar4);
    }
    hModule = (CAtlBaseModule *)*DAT_1800ad760;
  }
  CCritSecLock__dtor_CCritSecLock(&local_18);
  iVar1 = 1;
  while( true ) {
    if (hModule == (CAtlBaseModule *)0x0) {
      return (HINSTANCE__ *)0x0;
    }
    self = hModule;
    pHVar2 = FindResourceExW((HMODULE)hModule,(LPCWSTR)0x6,
                             (LPCWSTR)(ulonglong)(ushort)((short)(param_1 >> 4) + 1),0);
    if ((pHVar2 != (HRSRC)0x0) &&
       (self = hModule, pAVar3 = _AtlGetStringResourceImage((HINSTANCE__ *)hModule,pHVar2,param_1),
       pAVar3 != (ATLSTRINGRESOURCEIMAGE *)0x0)) break;
    hModule = (CAtlBaseModule *)CAtlBaseModule__GetHInstanceAt(self,iVar1);
    iVar1 = iVar1 + 1;
  }
  return (HINSTANCE__ *)hModule;
}

// ==========================================================================
// ATL___AtlGetStringResourceImage
// Address: 180002cb0   Size: 160 bytes
// Mangled: ?_AtlGetStringResourceImage@ATL@@YAPEBUATLSTRINGRESOURCEIMAGE@1@PEAUHINSTANCE__@@PEAUHRSRC__@@I@Z
// ==========================================================================
/* struct ATL__ATLSTRINGRESOURCEIMAGE const * __ptr64 __cdecl ATL___AtlGetStringResourceImage(struct
   HINSTANCE__ * __ptr64,struct HRSRC__ * __ptr64,unsigned int) */

ATLSTRINGRESOURCEIMAGE * __cdecl
ATL___AtlGetStringResourceImage(HINSTANCE__ *param_1,HRSRC__ *param_2,uint param_3)

{
  DWORD DVar1;
  HGLOBAL hResData;
  ATLSTRINGRESOURCEIMAGE *pAVar2;
  ATLSTRINGRESOURCEIMAGE *pAVar3;
  uint uVar4;
  
  hResData = LoadResource(param_1,param_2);
  if ((hResData != (HGLOBAL)0x0) &&
     (pAVar2 = LockResource(hResData), pAVar2 != (ATLSTRINGRESOURCEIMAGE *)0x0)) {
    DVar1 = SizeofResource(param_1,param_2);
    pAVar3 = pAVar2 + DVar1;
    for (uVar4 = param_3 & 0xf; uVar4 != 0; uVar4 = uVar4 - 1) {
      if (pAVar3 <= pAVar2) {
        return (ATLSTRINGRESOURCEIMAGE *)0x0;
      }
      pAVar2 = pAVar2 + (ulonglong)*(ushort *)pAVar2 * 2 + 2;
    }
    if (pAVar2 < pAVar3) {
      if (*(ushort *)pAVar2 == 0) {
        pAVar2 = (ATLSTRINGRESOURCEIMAGE *)0x0;
      }
      return pAVar2;
    }
  }
  return (ATLSTRINGRESOURCEIMAGE *)0x0;
}

// ==========================================================================
// ATL__AtlCrtErrorCheck
// Address: 180003724   Size: 89 bytes
// Mangled: ?AtlCrtErrorCheck@ATL@@YAHH@Z
// ==========================================================================
/* int __cdecl ATL__AtlCrtErrorCheck(int) */

int __cdecl ATL__AtlCrtErrorCheck(int param_1)

{
  code *pcVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_1 == 0x50)) {
    return param_1;
  }
  if (param_1 == 0xc) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pcVar1 = (code *)swi(3);
    iVar2 = (((code *)pcVar1))();
    return iVar2;
  }
  if ((param_1 == 0x16) || (param_1 == 0x22)) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    iVar2 = (((code *)pcVar1))();
    return iVar2;
  }
  ATL__BaseAtlThrow(-0x7fffbffb);
  pcVar1 = (code *)swi(3);
  iVar2 = (((code *)pcVar1))();
  return iVar2;
}

// ==========================================================================
// ATL__AtlInternalQueryInterface
// Address: 180009e20   Size: 356 bytes
// Mangled: ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl ATL__AtlInternalQueryInterface(void * __ptr64,struct ATL___ATL_INTMAP_ENTRY const *
   __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL__AtlInternalQueryInterface
          (void *param_1,_ATL_INTMAP_ENTRY *param_2,_GUID *param_3,void **param_4)

{
  ulong uVar1;
  int iVar2;
  ulong *puVar3;
  bool bVar4;
  long lVar5;
  _ATL_INTMAP_ENTRY *p_Var6;
  longlong *plVar7;
  
  if ((param_1 == (void *)0x0) || (param_2 == (_ATL_INTMAP_ENTRY *)0x0)) {
    lVar5 = -0x7ff8ffa9;
  }
  else {
    if (param_4 == (void **)0x0) {
      return -0x7fffbffd;
    }
    *param_4 = (void *)0x0;
    if ((((param_3->Data1 == 0) &&
         (GhidraSub((void *)&(iVar2), 0, 2) = param_3->Data2, GhidraSub((void *)&(iVar2), 2, 2) = param_3->Data3, iVar2 == 0)) &&
        (*(int *)param_3->Data4 == 0xc0)) && (*(int *)(param_3->Data4 + 4) == 0x46000000)) {
      plVar7 = (longlong *)(*(longlong *)(param_2 + 8) + (longlong)param_1);
      (**(code **)(*plVar7 + 8))(plVar7);
      lVar5 = 0;
      *param_4 = plVar7;
    }
    else {
      for (p_Var6 = param_2 + 8; *(longlong *)(p_Var6 + 8) != 0; p_Var6 = p_Var6 + 0x18) {
        puVar3 = *(ulong **)(p_Var6 + -8);
        if (puVar3 == (ulong *)0x0) {
          bVar4 = true;
LAB_180009ea9:
          if (*(code **)(p_Var6 + 8) == (code *)0x1) {
            plVar7 = (longlong *)(*(longlong *)p_Var6 + (longlong)param_1);
            (**(code **)(*plVar7 + 8))(plVar7);
            lVar5 = 0;
            *param_4 = plVar7;
            goto LAB_180009ed7;
          }
          lVar5 = (**(code **)(p_Var6 + 8))(param_1,param_3,param_4,*(longlong *)p_Var6);
          if ((lVar5 == 0) || ((!bVar4 && (lVar5 < 0)))) goto LAB_180009ed7;
        }
        else {
          bVar4 = false;
          if (((*puVar3 == param_3->Data1) &&
              (GhidraSub((void *)&(uVar1), 0, 2) = param_3->Data2, GhidraSub((void *)&(uVar1), 2, 2) = param_3->Data3, puVar3[1] == uVar1)) &&
             ((puVar3[2] == *(ulong *)param_3->Data4 &&
              (puVar3[3] == *(ulong *)(param_3->Data4 + 4))))) goto LAB_180009ea9;
        }
      }
      lVar5 = -0x7fffbffe;
    }
  }
LAB_180009ed7:
  return lVar5;
}

// ==========================================================================
// ATL__AtlComPtrAssign
// Address: 18000d1a0   Size: 91 bytes
// Mangled: ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct IUnknown * __ptr64 __cdecl ATL__AtlComPtrAssign(struct IUnknown * __ptr64 * __ptr64,struct
   IUnknown * __ptr64) */

IUnknown * __cdecl ATL__AtlComPtrAssign(IUnknown **param_1,IUnknown *param_2)

{
  IUnknown *This;
  
  if (param_1 == (IUnknown **)0x0) {
    return (IUnknown *)0x0;
  }
  if (param_2 != (IUnknown *)0x0) {
    (*param_2->lpVtbl->AddRef)(param_2);
  }
  This = *param_1;
  if (This != (IUnknown *)0x0) {
    (*This->lpVtbl->Release)(This);
  }
  *param_1 = param_2;
  return param_2;
}

// ==========================================================================
// ATL__GhidraQ_dynamic_initializer_for__AtlWinModule''
// Address: 18000d560   Size: 43 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ATL___dynamic_initializer_for___AtlWinModule__(void)

{
  long lVar1;

    lVar1 = ATL__CComCriticalSection__Init((CComCriticalSection *)&DAT_1800ada78);
    if (lVar1 < 0) {
      __AtlWinModule = 0;
    }
    atexit((_PVFV)ATL___dynamic_atexit_destructor_for___AtlWinModule__);
}


// ==========================================================================
// ATL__GhidraQ_dynamic_initializer_for__AtlBaseModule''
// Address: 18000d5a0   Size: 32 bytes
// ==========================================================================
void ATL___dynamic_initializer_for___AtlBaseModule__(void)

{
  ATL__CComCriticalSection__Init((CComCriticalSection *)&DAT_1800ad738);
    atexit((_PVFV)ATL___dynamic_atexit_destructor_for___AtlBaseModule__);
}


// ==========================================================================
// ATL__InlineIsEqualUnknown
// Address: 180010050   Size: 38 bytes
// Mangled: ?InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z
// ==========================================================================
/* int __cdecl ATL__InlineIsEqualUnknown(struct _GUID const & __ptr64) */

int __cdecl ATL__InlineIsEqualUnknown(_GUID *param_1)

{
  int iVar1;
  
  if ((((param_1->Data1 == 0) &&
       (GhidraSub((void *)&(iVar1), 0, 2) = param_1->Data2, GhidraSub((void *)&(iVar1), 2, 2) = param_1->Data3, iVar1 == 0)) &&
      (*(int *)param_1->Data4 == 0xc0)) && (*(int *)(param_1->Data4 + 4) == 0x46000000)) {
    return 1;
  }
  return 0;
}

// ==========================================================================
// ATL__AtlModuleRegisterWndClassInfoT<ATL__AtlModuleRegisterWndClassInfoParamW>
// Address: 18002d71c   Size: 508 bytes
// Mangled: ??$AtlModuleRegisterWndClassInfoT@VAtlModuleRegisterWndClassInfoParamW@ATL@@@ATL@@YAGPEAU_ATL_BASE_MODULE70@0@PEAU_ATL_WIN_MODULE70@0@PEAU_ATL_WNDCLASSINFOW@0@PEAP6A_JPEAUHWND__@@I_K_J@ZVAtlModuleRegisterWndClassInfoParamW@0@@Z
// ==========================================================================
/* unsigned short __cdecl ATL__AtlModuleRegisterWndClassInfoT<class
   ATL__AtlModuleRegisterWndClassInfoParamW>(struct ATL___ATL_BASE_MODULE70 * __ptr64,struct
   ATL___ATL_WIN_MODULE70 * __ptr64,struct ATL___ATL_WNDCLASSINFOW * __ptr64,__int64 (__cdecl**
   __ptr64)(struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64),class
   ATL__AtlModuleRegisterWndClassInfoParamW) */

ushort __cdecl
ATL__AtlModuleRegisterWndClassInfoT__ATL_AtlModuleRegisterWndClassInfoParamW
          (undefined8 param_1,undefined8 param_2,WNDCLASSEXW *param_3,undefined8 *param_4,
          ATOM param_5)

{
  longlong lVar1;
  LPCWSTR pWVar2;
  WNDPROC pWVar3;
  longlong lVar4;
  undefined *puVar5;
  ushort uVar6;
  long lVar7;
  ulonglong uVar8;
  HCURSOR pHVar9;
  HINSTANCE hInstance;
  wchar_t *param0;
  CComCritSecLock__ATL_CComCriticalSection local_c8;
  tagWNDCLASSEXW local_b8;
  tagWNDCLASSEXW local_68;
  
  if ((param_3 == (WNDCLASSEXW *)0x0) || (param_4 == (undefined8 *)0x0)) {
LAB_18002d77e:
    uVar6 = 0;
  }
  else {
    if (*(short *)((longlong)&param_3[1].hInstance + 4) == 0) {
      GhidraSub((void *)&(local_c8.field_0x8), 0, 1) = 0;
      GhidraArrFill((void *)&(local_c8.pad_0x0), (undefined8)&DAT_1800ada78, 8);
      lVar7 = CComCritSecLock__ATL_CComCriticalSection__Lock(&local_c8);
      if (lVar7 < 0) {
LAB_18002d775:
        CCritSecLock__dtor_CCritSecLock((CCritSecLock *)&local_c8);
        goto LAB_18002d77e;
      }
      if (*(short *)((longlong)&param_3[1].hInstance + 4) == 0) {
        GhidraSub((void *)&(lVar1), 0, 4) = param_3[1].cbSize;
        GhidraSub((void *)&(lVar1), 4, 4) = param_3[1].style;
        if (lVar1 == 0) {
          hInstance = (HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720;
          if (*(int *)&param_3[1].hInstance != 0) {
            hInstance = (HINSTANCE)0x0;
          }
          pHVar9 = LoadCursorW(hInstance,*(LPCWSTR *)&param_3[1].cbClsExtra);
          param_3->hCursor = pHVar9;
        }
        else {
          pWVar2 = param_3->lpszClassName;
          pWVar3 = param_3->lpfnWndProc;
          memset(&local_b8,0,0x50);
          local_b8.cbSize = 0x50;
          uVar8 = IsolationAwareGetClassInfoExW((HINSTANCE)0x0,*(LPCWSTR *)(param_3 + 1),&local_b8);
          if ((int)uVar8 == 0) {
            uVar8 = IsolationAwareGetClassInfoExW
                              ((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad718,*(LPCWSTR *)(param_3 + 1),
                               &local_b8);
            if ((int)uVar8 == 0) goto LAB_18002d775;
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
        puVar5 = PTR_IMAGE_DOS_HEADER_1800ad718;
        param_3->style = param_3->style & 0xffffbfff;
        param0 = param_3->lpszClassName;
        param_3->hInstance = (HINSTANCE)puVar5;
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
        uVar8 = IsolationAwareGetClassInfoExW(param_3->hInstance,param0,&local_68);
        *(short *)((longlong)&param_3[1].hInstance + 4) = (short)uVar8;
        if ((short)uVar8 == 0) {
          param_5 = IsolationAwareRegisterClassExW(param_3);
          CSimpleArray__unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short__Add
                    ((CSimpleArray__unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short *)
                     &DAT_1800adaa8,&param_5);
          *(ATOM *)((longlong)&param_3[1].hInstance + 4) = param_5;
        }
      }
      CCritSecLock__dtor_CCritSecLock((CCritSecLock *)&local_c8);
    }
    GhidraSub((void *)&(lVar4), 0, 4) = param_3[1].cbSize;
    GhidraSub((void *)&(lVar4), 4, 4) = param_3[1].style;
    if (lVar4 != 0) {
      *param_4 = param_3[1].lpfnWndProc;
    }
    uVar6 = *(ushort *)((longlong)&param_3[1].hInstance + 4);
  }
  return uVar6;
}

// ==========================================================================
// ATL__SafeDecrementReferenceMultiThread
// Address: 18002f108   Size: 34 bytes
// Mangled: ?SafeDecrementReferenceMultiThread@ATL@@YAKPECJ@Z
// ==========================================================================
/* unsigned long __cdecl ATL__SafeDecrementReferenceMultiThread(long volatile * __ptr64) */

ulong __cdecl ATL__SafeDecrementReferenceMultiThread(long *param_1)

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
// ATL__AtlWinModuleTerm
// Address: 180030690   Size: 175 bytes
// Mangled: ?AtlWinModuleTerm@ATL@@YAJPEAU_ATL_WIN_MODULE70@1@PEAUHINSTANCE__@@@Z
// ==========================================================================
/* long __cdecl ATL__AtlWinModuleTerm(struct ATL___ATL_WIN_MODULE70 * __ptr64,struct HINSTANCE__ *
   __ptr64) */

long __cdecl ATL__AtlWinModuleTerm(_ATL_WIN_MODULE70 *param_1,HINSTANCE__ *param_2)

{
  long lVar1;
  HINSTANCE__ *pHVar2;
  int iVar3;
  longlong lVar4;
  
  if (param_1 == (_ATL_WIN_MODULE70 *)0x0) {
LAB_180030720:
    lVar1 = -0x7ff8ffa9;
  }
  else {
    if (*(int *)param_1 != 0) {
      if (*(int *)param_1 != 0x48) goto LAB_180030720;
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
      CSimpleArray__unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short__RemoveAll
                ((CSimpleArray__unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short *)
                 (param_1 + 0x38));
      DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
      *(undefined4 *)param_1 = 0;
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ATL__AtlMultiply<unsigned___int64>
// Address: 1800382b0   Size: 43 bytes
// Mangled: ??$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z
// ==========================================================================
/* long __cdecl ATL__AtlMultiply__unsigned_int64(unsigned __int64 * __ptr64,unsigned
   __int64,unsigned __int64) */

long __cdecl ATL__AtlMultiply__unsigned_int64(__uint64 *param_1,__uint64 param_2,__uint64 param_3)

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
// ATL__AtlMultiplyThrow<unsigned___int64>
// Address: 1800382e4   Size: 55 bytes
// Mangled: ??$AtlMultiplyThrow@_K@ATL@@YA_K_K0@Z
// ==========================================================================
/* unsigned __int64 __cdecl ATL__AtlMultiplyThrow__unsigned_int64(unsigned __int64,unsigned
   __int64) */

__uint64 __cdecl ATL__AtlMultiplyThrow__unsigned_int64(__uint64 param_1,__uint64 param_2)

{
  code *pcVar1;
  long lVar2;
  __uint64 _Var3;
  __uint64 local_res18 [2];
  
  local_res18[0] = 0;
  lVar2 = AtlMultiply__unsigned_int64(local_res18,param_1,param_2);
  if (lVar2 < 0) {
    ATL__BaseAtlThrow(lVar2);
    pcVar1 = (code *)swi(3);
    _Var3 = (((code *)pcVar1))();
    return _Var3;
  }
  return local_res18[0];
}

// ==========================================================================
// ATL__AtlCallTermFunc
// Address: 180039a14   Size: 100 bytes
// Mangled: ?AtlCallTermFunc@ATL@@YAXPEAU_ATL_MODULE70@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ATL__AtlCallTermFunc(struct ATL___ATL_MODULE70 * __ptr64) */

void __cdecl ATL__AtlCallTermFunc(_ATL_MODULE70 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong in_EDX;
  
  if (param_1 == (_ATL_MODULE70 *)0x0) {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(0xc0000005,in_EDX);
  }
  puVar2 = *(undefined8 **)(param_1 + 8);
  while (puVar2 != (undefined8 *)0x0) {
    (*(code *)*puVar2)(puVar2[1]);
    puVar1 = (undefined8 *)puVar2[2];
    operator_delete__(puVar2,0x18);
    puVar2 = puVar1;
  }
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}

// ==========================================================================
// ATL__AtlComModuleGetClassObject
// Address: 180039a80   Size: 295 bytes
// Mangled: ?AtlComModuleGetClassObject@ATL@@YAJPEAU_ATL_COM_MODULE70@1@AEBU_GUID@@1PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl ATL__AtlComModuleGetClassObject(struct ATL___ATL_COM_MODULE70 * __ptr64,struct _GUID
   const & __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL__AtlComModuleGetClassObject
          (_ATL_COM_MODULE70 *param_1,_GUID *param_2,_GUID *param_3,void **param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  CComCritSecLock__ATL_CComCriticalSection local_18;
  
  if (GhidraSub((void *)&(_AtlComModule.pad_0x0), 0, 4) == 0) {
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
          GhidraSub((void *)&(local_18.field_0x8), 0, 1) = 0;
          GhidraArrFill((void *)&(local_18.pad_0x0), (undefined8)&_AtlComModule.field_0x20, 8);
          lVar2 = CComCritSecLock__ATL_CComCriticalSection__Lock(&local_18);
          if (lVar2 < 0) {
            CCritSecLock__dtor_CCritSecLock((CCritSecLock *)&local_18);
            break;
          }
          if (*plVar4 == 0) {
            lVar2 = (*(code *)puVar1[2])
                              (puVar1[3],&_GUID_00000000_0000_0000_c000_000000000046,plVar4);
          }
          CCritSecLock__dtor_CCritSecLock((CCritSecLock *)&local_18);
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
// ATL__AtlHresultFromLastError
// Address: 180039bb0   Size: 33 bytes
// Mangled: ?AtlHresultFromLastError@ATL@@YAJXZ
// ==========================================================================
/* long __cdecl ATL__AtlHresultFromLastError(void) */

long __cdecl ATL__AtlHresultFromLastError(void)

{
  DWORD DVar1;
  
  DVar1 = GetLastError();
  if (0 < (int)DVar1) {
    DVar1 = DVar1 & 0xffff | 0x80070000;
  }
  return DVar1;
}

// ==========================================================================
// ATL__AtlHresultFromWin32
// Address: 180039bd8   Size: 16 bytes
// Mangled: ?AtlHresultFromWin32@ATL@@YAJK@Z
// ==========================================================================
/* long __cdecl ATL__AtlHresultFromWin32(unsigned long) */

long __cdecl ATL__AtlHresultFromWin32(ulong param_1)

{
  if (0 < (int)param_1) {
    param_1 = param_1 & 0xffff | 0x80070000;
  }
  return param_1;
}

// ==========================================================================
// ATL__AtlRegisterClassCategoriesHelper
// Address: 180039bf0   Size: 821 bytes
// Mangled: ?AtlRegisterClassCategoriesHelper@ATL@@YAJAEBU_GUID@@PEBU_ATL_CATMAP_ENTRY@1@H@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl ATL__AtlRegisterClassCategoriesHelper(struct _GUID const & __ptr64,struct
   ATL___ATL_CATMAP_ENTRY const * __ptr64,int) */

long __cdecl
ATL__AtlRegisterClassCategoriesHelper(_GUID *param_1,_ATL_CATMAP_ENTRY *param_2,int param_3)

{
  longlong lVar1;
  HRESULT HVar2;
  int iVar3;
  long lVar4;
  LSTATUS LVar5;
  undefined8 uVar6;
  code *pcVar7;
  __uint64 _Var8;
  undefined8 auVar9;
  undefined1 auStackY_278[32];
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
        (((code *)pcVar7))(local_210,param_1,1,&local_1d0);
      }
      else {
        if (*(int *)param_2 == 1) {
          pcVar7 = *(code **)(lVar1 + 0x28);
        }
        else {
          pcVar7 = *(code **)(lVar1 + 0x38);
        }
        iVar3 = (((code *)pcVar7))();
        if (iVar3 < 0) goto LAB_180039eee;
      }
    }
    if (param_3 == 0) {
      StringFromGUID2(param_1,local_b8,0x40);
      local_1d8 = 0;
      _Var8 = 0x80;
      iVar3 = _o_wcscpy_s(local_1b8,0x80,L"CLSID\\");
      AtlCrtErrorCheck(iVar3);
      Checked__wcscat_s(local_1b8,_Var8,(ushort *)local_b8);
      Checked__wcscat_s(local_1b8,_Var8,(ushort *)L"\\Required Categories");
      auVar9 = (undefined8)0xffffffff80000000;
      local_1f0.field_0x8 = 0;
      GhidraArrFill((void *)&(local_1f0.pad_0x0), (undefined8)0xffffffff80000000, 8);
      local_1f0.field_0x10 = 0;
      GhidraArrFill((void *)&(local_208.pad_0x0), (undefined8)0x0, 8);
      local_208.field_0x8 = 0;
      local_208.field_0x10 = 0;
      local_218[0] = 0;
      lVar4 = CRegKey__Open(&local_208,(HKEY__ *)0xffffffff80000000,local_1b8,0x20019);
      if (lVar4 == 0) {
        LVar5 = RegQueryInfoKeyW((HKEY)local_208.pad_0x0,(LPWSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                 local_218,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                 (LPDWORD)0x0,(LPDWORD)0x0,(PFILETIME)0x0);
        CRegKey__Close(&local_208);
        if ((LVar5 == 0) && (local_218[0] == 0)) {
          CRegKey__DeleteSubKey(&local_1f0,local_1b8);
          auVar9 = local_1f0.pad_0x0;
        }
      }
      _Var8 = 0x80;
      iVar3 = _o_wcscpy_s(local_1b8,0x80,L"CLSID\\");
      AtlCrtErrorCheck(iVar3);
      Checked__wcscat_s(local_1b8,_Var8,(ushort *)local_b8);
      Checked__wcscat_s(local_1b8,_Var8,(ushort *)L"\\Implemented Categories");
      lVar4 = CRegKey__Open(&local_208,(HKEY__ *)auVar9,local_1b8,0x20019);
      if (lVar4 == 0) {
        LVar5 = RegQueryInfoKeyW((HKEY)local_208.pad_0x0,(LPWSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                 local_218,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                 (LPDWORD)0x0,(LPDWORD)0x0,(PFILETIME)0x0);
        CRegKey__Close(&local_208);
        if ((LVar5 == 0) && (local_218[0] == 0)) {
          CRegKey__DeleteSubKey(&local_1f0,local_1b8);
        }
      }
      CRegKey__Close(&local_208);
      CRegKey__Close(&local_1f0);
      _ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
                ((CAtlSafeAllocBufferManager__ATL_CCRTAllocator *)&local_1d8);
    }
  }
  iVar3 = 0;
LAB_180039eee:
  CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_210);
  return iVar3;
}

// ==========================================================================
// ATL__SafeIncrementReferenceMultiThread
// Address: 18003c1e4   Size: 38 bytes
// Mangled: ?SafeIncrementReferenceMultiThread@ATL@@YAKPECJ@Z
// ==========================================================================
/* unsigned long __cdecl ATL__SafeIncrementReferenceMultiThread(long volatile * __ptr64) */

ulong __cdecl ATL__SafeIncrementReferenceMultiThread(long *param_1)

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
// ATL__AtlAddThrow<int>
// Address: 18003cdb8   Size: 41 bytes
// Mangled: ??$AtlAddThrow@H@ATL@@YAHHH@Z
// ==========================================================================
/* int __cdecl ATL__AtlAddThrow__int(int,int) */

int __cdecl ATL__AtlAddThrow__int(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  
  if (0x7fffffff - param_1 < param_2) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    iVar2 = (((code *)pcVar1))();
    return iVar2;
  }
  return param_1 + param_2;
}

// ==========================================================================
// ATL__AtlComQIPtrAssign
// Address: 180063484   Size: 94 bytes
// Mangled: ?AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct IUnknown * __ptr64 __cdecl ATL__AtlComQIPtrAssign(struct IUnknown * __ptr64 *
   __ptr64,struct IUnknown * __ptr64,struct _GUID const & __ptr64) */

IUnknown * __cdecl ATL__AtlComQIPtrAssign(IUnknown **param_1,IUnknown *param_2,_GUID *param_3)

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
// ATL__AtlGetCommCtrlVersion
// Address: 1800634ec   Size: 244 bytes
// Mangled: ?AtlGetCommCtrlVersion@ATL@@YAJPEAK0@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl ATL__AtlGetCommCtrlVersion(unsigned long * __ptr64,unsigned long * __ptr64) */

long __cdecl ATL__AtlGetCommCtrlVersion(ulong *param_1,ulong *param_2)

{
  code *pcVar1;
  long lVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  INT_PTR IVar4;
  undefined1 auStack_58[32];
  undefined4 local_38;
  undefined8 local_34;
  undefined8 uStack_2c;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_58;
  if ((param_1 == (ulong *)0x0) || (param_2 == (ulong *)0x0)) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    lVar2 = (((code *)pcVar1))();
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
      IVar4 = (((code *)pFVar3))(&local_38);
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
    *param_2 = GhidraSub((void *)&(local_34), 4, 4);
  }
  return lVar2;
}

// ==========================================================================
// ATL__AtlModuleAddTermFunc
// Address: 1800635e8   Size: 195 bytes
// Mangled: ?AtlModuleAddTermFunc@ATL@@YAJPEAU_ATL_MODULE70@1@P6AX_K@Z1@Z
// ==========================================================================
/* long __cdecl ATL__AtlModuleAddTermFunc(struct ATL___ATL_MODULE70 * __ptr64,void
   (__cdecl*)(unsigned __int64),unsigned __int64) */

long __cdecl
ATL__AtlModuleAddTermFunc(_ATL_MODULE70 *param_1,_func_void___uint64 *param_2,__uint64 param_3)

{
  long lVar1;
  undefined8 *puVar2;
  CComCritSecLock__ATL_CComCriticalSection local_18;
  
  if (param_1 == (_ATL_MODULE70 *)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    puVar2 = BasePrivate__New(0x18,true);
    if (puVar2 == (undefined8 *)0x0) {
      lVar1 = -0x7ff8fff2;
    }
    else {
      *puVar2 = CComTypeInfoHolder__Cleanup;
      puVar2[1] = &IDispatchImpl__IAccessible_struct_s_GUID_const_GUID_618736e0_3c3d_11cf_810c_00aa00389b71_public_static_struct_GUID_ATL_CAtlModule_m_libid_1_0_ATL_CComTypeInfoHolder___tih;
      GhidraArrFill((void *)&(local_18.pad_0x0), (undefined8)((longlong)param_1 + 0x10), 8);
      GhidraSub((void *)&(local_18.field_0x8), 0, 1) = 0;
      lVar1 = CComCritSecLock__ATL_CComCriticalSection__Lock(&local_18);
      if (lVar1 < 0) {
        operator_delete__(puVar2,0x18);
      }
      else {
        puVar2[2] = *(undefined8 *)(param_1 + 8);
        *(undefined8 **)(param_1 + 8) = puVar2;
      }
      CCritSecLock__dtor_CCritSecLock((CCritSecLock *)&local_18);
    }
  }
  return lVar1;
}

// ==========================================================================
// ATL__operator_plus
// Address: 18008183c   Size: 111 bytes
// Mangled: ??HATL@@YA?AV?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@0@AEBV10@PEBG@Z
// ==========================================================================
/* class ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsigned_short > > __cdecl ATL__operator_plus(class ATL__CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short const &
   __ptr64,unsigned short const * __ptr64) */

CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
* __cdecl ATL__operator_plus(CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                         *param_1,ushort *param_2)

{
  int iVar1;
  IAtlStringMgr *pIVar2;
  ushort *in_R8;
  
  pIVar2 = CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__GetManager((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                         *)param_2);
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)param_1,pIVar2);
  iVar1 = CSimpleStringT__unsigned_short_0__StringLength(in_R8);
  CSimpleStringT__unsigned_short_0__Concatenate
            ((CSimpleStringT__unsigned_short_0 *)param_1,*(ushort **)param_2,
             *(int *)(*(ushort **)param_2 + -8),in_R8,iVar1);
  return param_1;
}

// ==========================================================================
// ATL__GhidraQ_dynamic_atexit_destructor_for__AtlBaseModule''
// Address: 180089a90   Size: 67 bytes
// ==========================================================================
void ATL___dynamic_atexit_destructor_for___AtlBaseModule__(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1800ad738);
  if (DAT_1800ad760 != 0) {
    free((void *)DAT_1800ad760);
    DAT_1800ad760 = 0;
  }
  GhidraSub((void *)&(DAT_1800ad768), 0, 4) = 0;
  GhidraSub((void *)&(DAT_1800ad768), 4, 4) = 0;
  return;
}

// ==========================================================================
// ATL__GhidraQ_dynamic_atexit_destructor_for__AtlWinModule''
// Address: 180089b20   Size: 39 bytes
// ==========================================================================
void ATL___dynamic_atexit_destructor_for___AtlWinModule__(void)

{
  AtlWinModuleTerm((_ATL_WIN_MODULE70 *)&_AtlWinModule,(HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1800ad718
                  );
  CSimpleArray__unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short__RemoveAll
            ((CSimpleArray__unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short *)
             &DAT_1800adaa8);
  return;
}

// ==========================================================================
// ATL__GhidraQ_dynamic_atexit_destructor_for__AtlComModule''
// Address: 180089c60   Size: 12 bytes
// ==========================================================================
void ATL___dynamic_atexit_destructor_for___AtlComModule__(void)

{
  CAtlComModule__dtor_CAtlComModule(&_AtlComModule);
  return;
}

