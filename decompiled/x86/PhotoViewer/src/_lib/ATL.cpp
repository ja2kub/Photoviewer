// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL
#include "../../types.h"

// ==========================================================================
// ATL::`dynamic_initializer_for_'_AtlBaseModule''
// Address: 1000aef0   Size: 22 bytes
// ==========================================================================
void ATL::_dynamic_initializer_for___AtlBaseModule__(void)

{
  CComCriticalSection::Init((CComCriticalSection *)&DAT_1008fccc);
  _atexit(_dynamic_atexit_destructor_for___AtlBaseModule__);
  return;
}

// ==========================================================================
// ATL::`dynamic_initializer_for_'_AtlWinModule''
// Address: 1000af10   Size: 33 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ATL::_dynamic_initializer_for___AtlWinModule__(void)

{
  long lVar1;
  
  lVar1 = CComCriticalSection::Init((CComCriticalSection *)&DAT_1008ff84);
  if (lVar1 < 0) {
    __AtlWinModule = 0;
  }
  _atexit(_dynamic_atexit_destructor_for___AtlWinModule__);
  return;
}

// ==========================================================================
// ATL::`dynamic_initializer_for_'_AtlComModule''
// Address: 1000af40   Size: 36 bytes
// ==========================================================================
void ATL::_dynamic_initializer_for___AtlComModule__(void)

{
  long lVar1;
  
  lVar1 = CComCriticalSection::Init((CComCriticalSection *)&_AtlComModule.field_0x10);
  if (-1 < lVar1) {
    _AtlComModule.pad_0x0._0_4_ = 0x28;
  }
  _atexit(_dynamic_atexit_destructor_for___AtlComModule__);
  return;
}

// ==========================================================================
// ATL::AtlComModuleRegisterServer
// Address: 1000d5ee   Size: 107 bytes
// Mangled: ?AtlComModuleRegisterServer@ATL@@YGJPAU_ATL_COM_MODULE70@1@HPBU_GUID@@@Z
// ==========================================================================
/* long __stdcall ATL::AtlComModuleRegisterServer(struct ATL::_ATL_COM_MODULE70 *,int,struct _GUID
   const *) */

long ATL::AtlComModuleRegisterServer(_ATL_COM_MODULE70 *param_1,int param_2,_GUID *param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  int unaff_ESI;
  _ATL_CATMAP_ENTRY *unaff_EDI;
  int *piVar6;
  undefined4 uVar7;
  
  lVar5 = 0;
  piVar4 = (int *)PTR____pobjMapEntryLast_1008fcfc;
  piVar6 = (int *)PTR____pobjMapEntryLast_1008fcf8;
  do {
    if (piVar4 <= piVar6) {
      return lVar5;
    }
    iVar1 = *piVar6;
    if (iVar1 != 0) {
      pcVar2 = *(code **)(iVar1 + 4);
      uVar7 = 1;
      __empty_global_delete();
      iVar3 = (*pcVar2)(uVar7);
      if (iVar3 < 0) {
        return iVar3;
      }
      pcVar2 = *(code **)(iVar1 + 0x1c);
      __empty_global_delete();
      (*pcVar2)();
      lVar5 = AtlRegisterClassCategoriesHelper((_GUID *)0x1,unaff_EDI,unaff_ESI);
      if (lVar5 < 0) {
        return lVar5;
      }
      piVar4 = (int *)PTR____pobjMapEntryLast_1008fcfc;
    }
    piVar6 = piVar6 + 1;
  } while( true );
}

// ==========================================================================
// ATL::AtlRegisterClassCategoriesHelper
// Address: 1000d70c   Size: 743 bytes
// Mangled: ?AtlRegisterClassCategoriesHelper@ATL@@YGJABU_GUID@@PBU_ATL_CATMAP_ENTRY@1@H@Z
// ==========================================================================
/* long __stdcall ATL::AtlRegisterClassCategoriesHelper(struct _GUID const &,struct
   ATL::_ATL_CATMAP_ENTRY const *,int) */

long ATL::AtlRegisterClassCategoriesHelper(_GUID *param_1,_ATL_CATMAP_ENTRY *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  HRESULT HVar3;
  long lVar4;
  GUID *in_ECX;
  int *in_EDX;
  code *pcVar5;
  HKEY pHVar6;
  int unaff_EDI;
  GUID *pGVar7;
  HKEY__ *hKey;
  int *piVar8;
  GUID *pGVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  GUID *local_1c4;
  int *local_1c0;
  int *local_1bc;
  HKEY local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  HKEY__ *local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  ushort local_190 [128];
  OLECHAR local_90 [66];
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_1c4;
  local_1c0 = (int *)0x0;
  local_1c4 = in_ECX;
  local_1bc = in_EDX;
  if (((in_EDX != (int *)0x0) &&
      (iVar2 = _InlineIsEqualGUID_8((int *)in_ECX,&_GUID_NULL), iVar2 == 0)) &&
     (HVar3 = CoCreateInstance((IID *)&_CLSID_StdComponentCategoriesMgr,(LPUNKNOWN)0x0,1,
                               (IID *)&__GUID_0002e012_0000_0000_c000_000000000046,&local_1c0),
     -1 < HVar3)) {
    while (pGVar7 = local_1c4, iVar2 = *in_EDX, iVar2 != 0) {
      puVar11 = (undefined4 *)in_EDX[1];
      local_1a0 = *puVar11;
      uStack_19c = puVar11[1];
      uStack_198 = puVar11[2];
      uStack_194 = puVar11[3];
      if (param_1 == (_GUID *)0x0) {
        puVar11 = &local_1a0;
        uVar10 = 1;
        iVar1 = *local_1c0;
        if (iVar2 == 1) {
          __empty_global_delete();
          (**(code **)(iVar1 + 0x18))();
        }
        else {
          piVar8 = local_1c0;
          pGVar9 = local_1c4;
          __empty_global_delete();
          (**(code **)(iVar1 + 0x20))(piVar8,pGVar9,uVar10,puVar11);
        }
      }
      else {
        if (iVar2 == 1) {
          pcVar5 = *(code **)(*local_1c0 + 0x14);
        }
        else {
          pcVar5 = *(code **)(*local_1c0 + 0x1c);
        }
        puVar11 = &local_1a0;
        uVar10 = 1;
        piVar8 = local_1c0;
        __empty_global_delete();
        iVar2 = (*pcVar5)(piVar8,pGVar7,uVar10,puVar11);
        if (iVar2 < 0) goto LAB_1000d773;
        pGVar7 = local_1c4;
      }
      in_EDX = local_1bc + 2;
      in_ECX = pGVar7;
      local_1bc = in_EDX;
    }
    if (param_1 == (_GUID *)0x0) {
      StringFromGUID2(in_ECX,local_90,0x40);
      o_wcscpy_s(local_190,0x80,L"CLSID\\");
      AtlCrtErrorCheck(unaff_EDI);
      o_wcscat_s(local_190,0x80,local_90);
      AtlCrtErrorCheck(unaff_EDI);
      o_wcscat_s(local_190,0x80,L"\\Required Categories");
      AtlCrtErrorCheck(unaff_EDI);
      local_1a8 = 0;
      hKey = (HKEY__ *)0x80000000;
      local_1a4 = 0;
      local_1ac = (HKEY__ *)0x80000000;
      local_1b8 = (HKEY)0x0;
      local_1b4 = 0;
      local_1b0 = 0;
      local_1c4 = (GUID *)0x0;
      lVar4 = CRegKey::Open((CRegKey *)&local_1b8,(HKEY__ *)0x80000000,local_190,0x20019);
      pHVar6 = local_1b8;
      if (lVar4 == 0) {
        local_1bc = (int *)RegQueryInfoKeyW(local_1b8,(LPWSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                            (LPDWORD)&local_1c4,(LPDWORD)0x0,(LPDWORD)0x0,
                                            (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                            (PFILETIME)0x0);
        if (pHVar6 != (HKEY)0x0) {
          RegCloseKey(pHVar6);
          local_1b8 = (HKEY)0x0;
        }
        if ((local_1bc == (int *)0x0) && (local_1c4 == (GUID *)0x0)) {
          CRegKey::DeleteSubKey((CRegKey *)&local_1ac,local_190);
          hKey = local_1ac;
        }
      }
      o_wcscpy_s(local_190,0x80,L"CLSID\\");
      AtlCrtErrorCheck(unaff_EDI);
      o_wcscat_s(local_190,0x80,local_90);
      AtlCrtErrorCheck(unaff_EDI);
      o_wcscat_s(local_190,0x80,L"\\Implemented Categories");
      AtlCrtErrorCheck(unaff_EDI);
      lVar4 = CRegKey::Open((CRegKey *)&local_1b8,hKey,local_190,0x20019);
      pHVar6 = local_1b8;
      if (lVar4 == 0) {
        local_1bc = (int *)RegQueryInfoKeyW(local_1b8,(LPWSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                            (LPDWORD)&local_1c4,(LPDWORD)0x0,(LPDWORD)0x0,
                                            (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                            (PFILETIME)0x0);
        if (pHVar6 != (HKEY)0x0) {
          RegCloseKey(pHVar6);
          pHVar6 = (HKEY)0x0;
        }
        if ((local_1bc == (int *)0x0) && (local_1c4 == (GUID *)0x0)) {
          CRegKey::DeleteSubKey((CRegKey *)&local_1ac,local_190);
          hKey = local_1ac;
        }
      }
      if (pHVar6 != (HKEY)0x0) {
        RegCloseKey(pHVar6);
      }
      if (hKey != (HKEY)0x0) {
        RegCloseKey(hKey);
      }
    }
  }
LAB_1000d773:
  CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c0);
  lVar4 = __security_check_cookie(local_c ^ (uint)&local_1c4);
  return lVar4;
}

// ==========================================================================
// ATL::AtlComModuleUnregisterServer
// Address: 1000d9f9   Size: 107 bytes
// Mangled: ?AtlComModuleUnregisterServer@ATL@@YGJPAU_ATL_COM_MODULE70@1@HPBU_GUID@@@Z
// ==========================================================================
/* long __stdcall ATL::AtlComModuleUnregisterServer(struct ATL::_ATL_COM_MODULE70 *,int,struct _GUID
   const *) */

long ATL::AtlComModuleUnregisterServer(_ATL_COM_MODULE70 *param_1,int param_2,_GUID *param_3)

{
  int iVar1;
  code *pcVar2;
  long lVar3;
  int *piVar4;
  int iVar5;
  int unaff_ESI;
  _ATL_CATMAP_ENTRY *unaff_EDI;
  int *piVar6;
  undefined4 uVar7;
  
  iVar5 = 0;
  piVar4 = (int *)PTR____pobjMapEntryLast_1008fcfc;
  piVar6 = (int *)PTR____pobjMapEntryLast_1008fcf8;
  do {
    if (piVar4 <= piVar6) {
      return iVar5;
    }
    iVar1 = *piVar6;
    if (iVar1 != 0) {
      pcVar2 = *(code **)(iVar1 + 0x1c);
      __empty_global_delete();
      (*pcVar2)();
      lVar3 = AtlRegisterClassCategoriesHelper((_GUID *)0x0,unaff_EDI,unaff_ESI);
      if (lVar3 < 0) {
        return lVar3;
      }
      pcVar2 = *(code **)(iVar1 + 4);
      uVar7 = 0;
      __empty_global_delete();
      iVar5 = (*pcVar2)(uVar7);
      if (iVar5 < 0) {
        return iVar5;
      }
      piVar4 = (int *)PTR____pobjMapEntryLast_1008fcfc;
    }
    piVar6 = piVar6 + 1;
  } while( true );
}

// ==========================================================================
// ATL::AtlComModuleGetClassObject
// Address: 1000da6a   Size: 220 bytes
// Mangled: ?AtlComModuleGetClassObject@ATL@@YGJPAU_ATL_COM_MODULE70@1@ABU_GUID@@1PAPAX@Z
// ==========================================================================
/* long __stdcall ATL::AtlComModuleGetClassObject(struct ATL::_ATL_COM_MODULE70 *,struct _GUID const
   &,struct _GUID const &,void * *) */

long ATL::AtlComModuleGetClassObject
               (_ATL_COM_MODULE70 *param_1,_GUID *param_2,_GUID *param_3,void **param_4)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  int *extraout_ECX;
  int *in_EDX;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  _GUID *p_Var8;
  
  if (_AtlComModule.pad_0x0._0_4_ == 0) {
    lVar2 = -0x7fff0001;
  }
  else if (param_2 == (_GUID *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    param_2->Data1 = 0;
    lVar2 = 0;
    for (piVar4 = (int *)_AtlComModule.field_0x8; piVar4 < _AtlComModule.field_0x8._4_4_;
        piVar4 = piVar4 + 1) {
      puVar6 = (undefined4 *)*piVar4;
      if (((puVar6 != (undefined4 *)0x0) && (puVar6[2] != 0)) &&
         (iVar3 = _InlineIsEqualGUID_8(in_EDX,(int *)*puVar6), in_EDX = extraout_ECX, iVar3 != 0)) {
        if (puVar6[4] == 0) {
          EnterCriticalSection((LPCRITICAL_SECTION)&_AtlComModule.field_0x10);
          lVar2 = 0;
          piVar4 = puVar6 + 4;
          if (*piVar4 == 0) {
            pcVar1 = (code *)puVar6[2];
            puVar7 = &__GUID_00000000_0000_0000_c000_000000000046;
            uVar5 = puVar6[3];
            __empty_global_delete();
            lVar2 = (*pcVar1)(uVar5,puVar7,piVar4);
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)&_AtlComModule.field_0x10);
        }
        puVar6 = (undefined4 *)puVar6[4];
        if (puVar6 != (undefined4 *)0x0) {
          pcVar1 = *(code **)*puVar6;
          p_Var8 = param_2;
          __empty_global_delete();
          lVar2 = (*pcVar1)(puVar6,param_1,p_Var8);
        }
        break;
      }
    }
    if ((param_2->Data1 == 0) && (lVar2 == 0)) {
      lVar2 = -0x7ffbfeef;
    }
  }
  return lVar2;
}

// ==========================================================================
// ATL::AtlCallTermFunc
// Address: 1000df09   Size: 70 bytes
// Mangled: ?AtlCallTermFunc@ATL@@YGXPAU_ATL_MODULE70@1@@Z
// ==========================================================================
/* void __stdcall ATL::AtlCallTermFunc(struct ATL::_ATL_MODULE70 *) */

void ATL::AtlCallTermFunc(_ATL_MODULE70 *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  ulong unaff_EDI;
  ulong unaff_retaddr;
  undefined4 uVar4;
  
  if (in_ECX == 0) {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(unaff_EDI,unaff_retaddr);
  }
  puVar3 = *(undefined4 **)(in_ECX + 8);
  while (puVar3 != (undefined4 *)0x0) {
    pcVar1 = (code *)*puVar3;
    uVar4 = puVar3[1];
    __empty_global_delete();
    (*pcVar1)(uVar4);
    puVar2 = (undefined4 *)puVar3[2];
    operator_delete(puVar3,0xc);
    puVar3 = puVar2;
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}

// ==========================================================================
// ATL::AtlHresultFromLastError
// Address: 1000e875   Size: 23 bytes
// Mangled: ?AtlHresultFromLastError@ATL@@YGJXZ
// ==========================================================================
/* long __stdcall ATL::AtlHresultFromLastError(void) */

long ATL::AtlHresultFromLastError(void)

{
  DWORD DVar1;
  uint uVar2;
  
  DVar1 = GetLastError();
  uVar2 = DVar1 & 0xffff | 0x80070000;
  if ((int)DVar1 < 1) {
    uVar2 = DVar1;
  }
  return uVar2;
}

// ==========================================================================
// ATL::_AtlRaiseException
// Address: 1000e8a2   Size: 13 bytes
// Mangled: ?_AtlRaiseException@ATL@@YGXKK@Z
// ==========================================================================
/* void __stdcall ATL::_AtlRaiseException(unsigned long,unsigned long) */

void ATL::_AtlRaiseException(ulong param_1,ulong param_2)

{
  DWORD in_ECX;
  
                    /* WARNING: Subroutine does not return */
  RaiseException(in_ECX,1,0,(ULONG_PTR *)0x0);
}

// ==========================================================================
// ATL::AtlHresultFromWin32
// Address: 1000f54e   Size: 14 bytes
// Mangled: ?AtlHresultFromWin32@ATL@@YGJK@Z
// ==========================================================================
/* long __stdcall ATL::AtlHresultFromWin32(unsigned long) */

long ATL::AtlHresultFromWin32(ulong param_1)

{
  uint uVar1;
  uint in_ECX;
  
  uVar1 = in_ECX & 0xffff | 0x80070000;
  if ((int)in_ECX < 1) {
    uVar1 = in_ECX;
  }
  return uVar1;
}

// ==========================================================================
// ATL::_AtlGetStringResourceImage
// Address: 1001026b   Size: 99 bytes
// Mangled: ?_AtlGetStringResourceImage@ATL@@YGPBUATLSTRINGRESOURCEIMAGE@1@PAUHINSTANCE__@@PAUHRSRC__@@I@Z
// ==========================================================================
/* struct ATL::ATLSTRINGRESOURCEIMAGE const * __stdcall ATL::_AtlGetStringResourceImage(struct
   HINSTANCE__ *,struct HRSRC__ *,unsigned int) */

ATLSTRINGRESOURCEIMAGE *
ATL::_AtlGetStringResourceImage(HINSTANCE__ *param_1,HRSRC__ *param_2,uint param_3)

{
  ATLSTRINGRESOURCEIMAGE *pAVar1;
  HGLOBAL hResData;
  ATLSTRINGRESOURCEIMAGE *pAVar2;
  DWORD DVar3;
  HMODULE in_ECX;
  HRSRC in_EDX;
  uint uVar4;
  
  hResData = LoadResource(in_ECX,in_EDX);
  if ((hResData != (HGLOBAL)0x0) &&
     (pAVar2 = LockResource(hResData), pAVar2 != (ATLSTRINGRESOURCEIMAGE *)0x0)) {
    DVar3 = SizeofResource(in_ECX,in_EDX);
    pAVar1 = pAVar2 + DVar3;
    for (uVar4 = (uint)param_1 & 0xf; uVar4 != 0; uVar4 = uVar4 - 1) {
      if (pAVar1 <= pAVar2) {
        return (ATLSTRINGRESOURCEIMAGE *)0x0;
      }
      pAVar2 = pAVar2 + (uint)*(ushort *)pAVar2 * 2 + 2;
    }
    if (pAVar2 < pAVar1) {
      if (*(ushort *)pAVar2 == 0) {
        pAVar2 = (ATLSTRINGRESOURCEIMAGE *)0x0;
      }
      return pAVar2;
    }
  }
  return (ATLSTRINGRESOURCEIMAGE *)0x0;
}

// ==========================================================================
// ATL::AtlCrtErrorCheck
// Address: 100104dd   Size: 52 bytes
// Mangled: ?AtlCrtErrorCheck@ATL@@YGHH@Z
// ==========================================================================
/* int __stdcall ATL::AtlCrtErrorCheck(int) */

int ATL::AtlCrtErrorCheck(int param_1)

{
  int in_ECX;
  long lVar1;
  
  if (in_ECX == 0) {
    return 0;
  }
  if (in_ECX == 0xc) {
    lVar1 = -0x7ff8fff2;
  }
  else {
    if (in_ECX == 0x16) goto LAB_10010500;
    if (in_ECX == 0x22) goto LAB_10010500;
    if (in_ECX == 0x50) {
      return 0x50;
    }
    lVar1 = -0x7fffbffb;
  }
  do {
    ATL::BaseAtlThrow(lVar1);
LAB_10010500:
    lVar1 = -0x7ff8ffa9;
  } while( true );
}

// ==========================================================================
// ATL::AtlInternalQueryInterface
// Address: 10010c13   Size: 217 bytes
// Mangled: ?AtlInternalQueryInterface@ATL@@YGJPAXPBU_ATL_INTMAP_ENTRY@1@ABU_GUID@@PAPAX@Z
// ==========================================================================
/* long __stdcall ATL::AtlInternalQueryInterface(void *,struct ATL::_ATL_INTMAP_ENTRY const *,struct
   _GUID const &,void * *) */

long ATL::AtlInternalQueryInterface
               (void *param_1,_ATL_INTMAP_ENTRY *param_2,_GUID *param_3,void **param_4)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  int in_ECX;
  int in_EDX;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  _ATL_INTMAP_ENTRY *p_Var7;
  int *piVar8;
  
  if ((in_ECX == 0) || (in_EDX == 0)) {
    lVar2 = -0x7ff8ffa9;
  }
  else if (param_2 == (_ATL_INTMAP_ENTRY *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *(undefined4 *)param_2 = 0;
    if ((((*(int *)param_1 == 0) && (*(int *)((int)param_1 + 4) == 0)) &&
        (*(int *)((int)param_1 + 8) == 0xc0)) && (*(int *)((int)param_1 + 0xc) == 0x46000000)) {
      iVar3 = *(int *)(in_EDX + 4);
LAB_10010c67:
      piVar4 = (int *)(iVar3 + in_ECX);
      pcVar1 = *(code **)(*piVar4 + 4);
      piVar8 = piVar4;
      __empty_global_delete();
      (*pcVar1)(piVar8);
      *(int **)param_2 = piVar4;
      lVar2 = 0;
    }
    else {
      piVar8 = (int *)(in_EDX + 8);
      iVar3 = *piVar8;
      while (iVar3 != 0) {
        piVar4 = (int *)piVar8[-2];
        if ((piVar4 == (int *)0x0) || (iVar3 = _InlineIsEqualGUID_8(piVar4,param_1), iVar3 != 0)) {
          pcVar1 = (code *)*piVar8;
          if (pcVar1 == (code *)0x1) {
            iVar3 = piVar8[-1];
            goto LAB_10010c67;
          }
          iVar3 = piVar8[-1];
          iVar5 = in_ECX;
          pvVar6 = param_1;
          p_Var7 = param_2;
          __empty_global_delete();
          iVar3 = (*pcVar1)(iVar5,pvVar6,p_Var7,iVar3);
          if (iVar3 == 0) {
            return 0;
          }
          if ((piVar4 != (int *)0x0) && (iVar3 < 0)) {
            return iVar3;
          }
        }
        piVar8 = piVar8 + 3;
        iVar3 = *piVar8;
      }
      lVar2 = -0x7fffbffe;
    }
  }
  return lVar2;
}

// ==========================================================================
// ATL::AtlWinModuleTerm
// Address: 10010db6   Size: 125 bytes
// Mangled: ?AtlWinModuleTerm@ATL@@YGJPAU_ATL_WIN_MODULE70@1@PAUHINSTANCE__@@@Z
// ==========================================================================
/* long __stdcall ATL::AtlWinModuleTerm(struct ATL::_ATL_WIN_MODULE70 *,struct HINSTANCE__ *) */

long ATL::AtlWinModuleTerm(_ATL_WIN_MODULE70 *param_1,HINSTANCE__ *param_2)

{
  long lVar1;
  int *in_ECX;
  HINSTANCE in_EDX;
  ulong unaff_ESI;
  ulong unaff_EDI;
  int iVar2;
  
  if (in_ECX == (int *)0x0) {
LAB_10010e21:
    lVar1 = -0x7ff8ffa9;
  }
  else {
    if (*in_ECX != 0) {
      if (*in_ECX != 0x2c) goto LAB_10010e21;
      iVar2 = 0;
      if (0 < in_ECX[9]) {
        do {
          if ((iVar2 < 0) || (in_ECX[9] <= iVar2)) {
                    /* WARNING: Subroutine does not return */
            _AtlRaiseException(unaff_EDI,unaff_ESI);
          }
          UnregisterClassA((LPCSTR)(uint)*(ushort *)(in_ECX[8] + iVar2 * 2),in_EDX);
          iVar2 = iVar2 + 1;
        } while (iVar2 < in_ECX[9]);
      }
      if (in_ECX[8] != 0) {
        __o_free();
        in_ECX[8] = 0;
      }
      in_ECX[9] = 0;
      in_ECX[10] = 0;
      DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
      *in_ECX = 0;
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
// Address: 100295db   Size: 360 bytes
// Mangled: ??$AtlModuleRegisterWndClassInfoT@VAtlModuleRegisterWndClassInfoParamW@ATL@@@ATL@@YGGPAU_ATL_BASE_MODULE70@0@PAU_ATL_WIN_MODULE70@0@PAU_ATL_WNDCLASSINFOW@0@PAP6GJPAUHWND__@@IIJ@ZVAtlModuleRegisterWndClassInfoParamW@0@@Z
// ==========================================================================
/* unsigned short __stdcall ATL::AtlModuleRegisterWndClassInfoT<class
   ATL::AtlModuleRegisterWndClassInfoParamW>(struct ATL::_ATL_BASE_MODULE70 *,struct
   ATL::_ATL_WIN_MODULE70 *,struct ATL::_ATL_WNDCLASSINFOW *,long (__stdcall**)(struct HWND__
   *,unsigned int,unsigned int,long),class ATL::AtlModuleRegisterWndClassInfoParamW) */

ushort ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                 (WNDCLASSEXW *param_1,UINT *param_2)

{
  wchar_t *param0;
  undefined *puVar1;
  ushort uVar2;
  ATOM AVar3;
  BOOL BVar4;
  HINSTANCE hInstance;
  HCURSOR pHVar5;
  int iVar6;
  LPCWSTR pWVar7;
  tagWNDCLASSEXW *ptVar8;
  WNDCLASSEXW *pWVar9;
  LPCWSTR local_70;
  WNDPROC local_6c;
  tagWNDCLASSEXW local_68;
  tagWNDCLASSEXW local_38;
  
  if ((param_1 == (WNDCLASSEXW *)0x0) || (param_2 == (UINT *)0x0)) {
LAB_10029667:
    uVar2 = 0;
  }
  else {
    if ((short)param_1[1].cbWndExtra == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1008ff84);
      if ((short)param_1[1].cbWndExtra == 0) {
        if ((LPCWSTR)param_1[1].cbSize == (LPCWSTR)0x0) {
          hInstance = (HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc;
          if (param_1[1].cbClsExtra != 0) {
            hInstance = (HINSTANCE)0x0;
          }
          pHVar5 = LoadCursorW(hInstance,(LPCWSTR)param_1[1].lpfnWndProc);
          param_1->hCursor = pHVar5;
        }
        else {
          local_70 = param_1->lpszClassName;
          local_6c = param_1->lpfnWndProc;
          local_68.cbSize = 0x30;
          BVar4 = _IsolationAwareGetClassInfoExW_12
                            ((HINSTANCE)0x0,(LPCWSTR)param_1[1].cbSize,&local_68);
          if ((BVar4 == 0) &&
             (BVar4 = _IsolationAwareGetClassInfoExW_12
                                ((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcb8,(LPCWSTR)param_1[1].cbSize
                                 ,&local_68), BVar4 == 0)) {
            LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1008ff84);
            goto LAB_10029667;
          }
          ptVar8 = &local_68;
          pWVar9 = param_1;
          for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
            pWVar9->cbSize = ptVar8->cbSize;
            ptVar8 = (tagWNDCLASSEXW *)&ptVar8->style;
            pWVar9 = (WNDCLASSEXW *)&pWVar9->style;
          }
          param_1[1].style = (UINT)param_1->lpfnWndProc;
          param_1->lpszClassName = local_70;
          param_1->lpfnWndProc = local_6c;
        }
        puVar1 = PTR_IMAGE_DOS_HEADER_1008fcb8;
        param_1->style = param_1->style & 0xffffbfff;
        pWVar7 = param_1->lpszClassName;
        param_1->hInstance = (HINSTANCE)puVar1;
        if (pWVar7 == (LPCWSTR)0x0) {
          param0 = (wchar_t *)((int)&param_1[1].cbWndExtra + 2);
          _swprintf_s(param0,0x25,L"ATL:%p",param_1);
          param_1->lpszClassName = param0;
          pWVar7 = (LPCWSTR)((int)&param_1[1].cbWndExtra + 2);
        }
        pWVar9 = param_1;
        ptVar8 = &local_38;
        for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
          ptVar8->cbSize = pWVar9->cbSize;
          pWVar9 = (WNDCLASSEXW *)&pWVar9->style;
          ptVar8 = (tagWNDCLASSEXW *)&ptVar8->style;
        }
        BVar4 = _IsolationAwareGetClassInfoExW_12(param_1->hInstance,pWVar7,&local_38);
        *(short *)&param_1[1].cbWndExtra = (short)BVar4;
        if ((short)BVar4 == 0) {
          AVar3 = _IsolationAwareRegisterClassExW_4(param_1);
          local_70 = (LPCWSTR)CONCAT22(local_70._2_2_,AVar3);
          CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::Add
                    ((CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> *)
                     &DAT_1008ffa0,(ushort *)&local_70);
          *(undefined2 *)&param_1[1].cbWndExtra = local_70._0_2_;
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1008ff84);
    }
    if (param_1[1].cbSize != 0) {
      *param_2 = param_1[1].style;
    }
    uVar2 = (ushort)param_1[1].cbWndExtra;
  }
  return uVar2;
}

// ==========================================================================
// ATL::AtlComPtrAssign
// Address: 100297af   Size: 67 bytes
// Mangled: ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z
// ==========================================================================
/* struct IUnknown * __stdcall ATL::AtlComPtrAssign(struct IUnknown * *,struct IUnknown *) */

IUnknown * ATL::AtlComPtrAssign(IUnknown **param_1,IUnknown *param_2)

{
  _func_5022 *p_Var1;
  code *pcVar2;
  int *in_ECX;
  IUnknown *in_EDX;
  IUnknown *This;
  int *piVar3;
  
  if (in_ECX == (int *)0x0) {
    in_EDX = (IUnknown *)0x0;
  }
  else {
    if (in_EDX != (IUnknown *)0x0) {
      p_Var1 = in_EDX->lpVtbl->AddRef;
      This = in_EDX;
      __empty_global_delete();
      (*p_Var1)(This);
    }
    piVar3 = (int *)*in_ECX;
    if (piVar3 != (int *)0x0) {
      pcVar2 = *(code **)(*piVar3 + 8);
      __empty_global_delete();
      (*pcVar2)(piVar3);
    }
    *in_ECX = (int)in_EDX;
  }
  return in_EDX;
}

// ==========================================================================
// ATL::AtlGetDllVersion
// Address: 10054719   Size: 98 bytes
// Mangled: ?AtlGetDllVersion@ATL@@YGJPBGPAU_DLLVERSIONINFO@@@Z
// ==========================================================================
/* long __stdcall ATL::AtlGetDllVersion(unsigned short const *,struct _DLLVERSIONINFO *) */

long ATL::AtlGetDllVersion(ushort *param_1,_DLLVERSIONINFO *param_2)

{
  HMODULE hModule;
  long lVar1;
  FARPROC pFVar2;
  int in_EDX;
  int iVar3;
  
  hModule = _IsolationAwareLoadLibraryExW_12(L"comctl32.dll",0);
  if (hModule == (HMODULE)0x0) {
    lVar1 = AtlHresultFromLastError();
    return lVar1;
  }
  if (in_EDX == 0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  pFVar2 = GetProcAddress(hModule,"DllGetVersion");
  if (pFVar2 == (FARPROC)0x0) {
    iVar3 = -0x7fffbfff;
  }
  else {
    __empty_global_delete();
    iVar3 = (*pFVar2)();
  }
  FreeLibrary(hModule);
  return iVar3;
}

// ==========================================================================
// ATL::AtlComQIPtrAssign
// Address: 100548a6   Size: 75 bytes
// Mangled: ?AtlComQIPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@ABU_GUID@@@Z
// ==========================================================================
/* struct IUnknown * __stdcall ATL::AtlComQIPtrAssign(struct IUnknown * *,struct IUnknown *,struct
   _GUID const &) */

IUnknown * ATL::AtlComQIPtrAssign(IUnknown **param_1,IUnknown *param_2,_GUID *param_3)

{
  code *pcVar1;
  IUnknown *pIVar2;
  int *in_ECX;
  undefined4 *in_EDX;
  int *piVar3;
  
  if (in_ECX == (int *)0x0) {
    pIVar2 = (IUnknown *)0x0;
  }
  else {
    piVar3 = (int *)*in_ECX;
    *in_ECX = 0;
    if (in_EDX != (undefined4 *)0x0) {
      pcVar1 = *(code **)*in_EDX;
      __empty_global_delete();
      (*pcVar1)();
    }
    if (piVar3 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar3 + 8);
      __empty_global_delete();
      (*pcVar1)(piVar3);
    }
    pIVar2 = (IUnknown *)*in_ECX;
  }
  return pIVar2;
}

// ==========================================================================
// ATL::AtlModuleAddTermFunc
// Address: 100549bd   Size: 110 bytes
// Mangled: ?AtlModuleAddTermFunc@ATL@@YGJPAU_ATL_MODULE70@1@P6GXK@ZK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* long __stdcall ATL::AtlModuleAddTermFunc(struct ATL::_ATL_MODULE70 *,void (__stdcall*)(unsigned
   long),unsigned long) */

long ATL::AtlModuleAddTermFunc(_ATL_MODULE70 *param_1,_func_void_ulong *param_2,ulong param_3)

{
  long lVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (in_ECX == 0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    lVar1 = 0;
    puVar2 = BasePrivate::New(0xc,true);
    if (puVar2 == (undefined4 *)0x0) {
      lVar1 = -0x7ff8fff2;
    }
    else {
      *puVar2 = CComTypeInfoHolder::Cleanup;
      puVar2[1] = &IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>
                   ::_tih;
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
      puVar2[2] = *(undefined4 *)(in_ECX + 8);
      *(undefined4 **)(in_ECX + 8) = puVar2;
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
    }
  }
  return lVar1;
}

// ==========================================================================
// ATL::operator+
// Address: 10077cea   Size: 137 bytes
// Mangled: ??HATL@@YG?AV?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@0@ABV10@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > __stdcall ATL::operator+(class ATL::CStringT<unsigned
   short,class StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > > const
   &,unsigned short const *) */

CSimpleStringT<unsigned_short,0> *
ATL::operator+(CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
               *param_1,ushort *param_2)

{
  int iVar1;
  IAtlStringMgr *pIVar2;
  int iVar3;
  int iVar4;
  CSimpleStringT<unsigned_short,0> *in_ECX;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *in_EDX;
  void *_Dst;
  rsize_t _DstSize;
  ushort *in_stack_ffffffd0;
  rsize_t in_stack_ffffffd4;
  
  pIVar2 = CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           ::GetManager(in_EDX);
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>(in_ECX,pIVar2);
  iVar3 = CSimpleStringT<unsigned_short,0>::StringLength(in_stack_ffffffd0);
  _Dst = *(void **)in_EDX;
  iVar1 = *(int *)((int)_Dst + -0xc);
  iVar4 = iVar3 + iVar1;
  CSimpleStringT<unsigned_short,0>::GetBuffer(in_ECX,iVar4);
  _DstSize = iVar1 * 2;
  memcpy_s(_Dst,_DstSize,in_stack_ffffffd0,in_stack_ffffffd4);
  memcpy_s(param_1,iVar3 * 2,_Dst,_DstSize);
  CSimpleStringT<unsigned_short,0>::SetLength(in_ECX,iVar4);
  return in_ECX;
}

// ==========================================================================
// ATL::`dynamic_atexit_destructor_for_'_AtlBaseModule''
// Address: 10082d10   Size: 10 bytes
// ==========================================================================
void ATL::_dynamic_atexit_destructor_for___AtlBaseModule__(void)

{
  CAtlBaseModule::~CAtlBaseModule(&_AtlBaseModule);
  return;
}

// ==========================================================================
// ATL::`dynamic_atexit_destructor_for_'_AtlWinModule''
// Address: 10082d20   Size: 26 bytes
// ==========================================================================
void __cdecl ATL::_dynamic_atexit_destructor_for___AtlWinModule__(HINSTANCE__ *param_1)

{
  _ATL_WIN_MODULE70 *unaff_retaddr;
  
  AtlWinModuleTerm(unaff_retaddr,param_1);
  CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::
  ~CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>
            ((CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> *)
             &DAT_1008ffa0);
  return;
}

// ==========================================================================
// ATL::`dynamic_atexit_destructor_for_'_AtlComModule''
// Address: 10082d40   Size: 10 bytes
// ==========================================================================
void ATL::_dynamic_atexit_destructor_for___AtlComModule__(void)

{
  CAtlComModule::~CAtlComModule(&_AtlComModule);
  return;
}

