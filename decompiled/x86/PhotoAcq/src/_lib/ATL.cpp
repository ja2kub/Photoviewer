// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL
#include "../../types.h"

// ==========================================================================
// ATL::`dynamic_initializer_for_'_AtlBaseModule''
// Address: 100114e0   Size: 17 bytes
// ==========================================================================
void __fastcall ATL::_dynamic_initializer_for___AtlBaseModule__(CAtlBaseModule *param_1)

{
  CAtlBaseModule::CAtlBaseModule(param_1);
  _atexit(_dynamic_atexit_destructor_for___AtlBaseModule__);
  return;
}

// ==========================================================================
// ATL::`dynamic_initializer_for_'_AtlWinModule''
// Address: 10011500   Size: 40 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ATL::_dynamic_initializer_for___AtlWinModule__(void)

{
  long lVar1;
  
  lVar1 = CComCriticalSection::Init((CComCriticalSection *)&DAT_100a4b48);
  if (lVar1 < 0) {
    __AtlWinModule = 0;
    CAtlBaseModule::m_bInitFailed = true;
  }
  _atexit(_dynamic_atexit_destructor_for___AtlWinModule__);
  return;
}

// ==========================================================================
// ATL::`dynamic_initializer_for_'_AtlComModule''
// Address: 10011530   Size: 45 bytes
// ==========================================================================
void ATL::_dynamic_initializer_for___AtlComModule__(void)

{
  long lVar1;
  
  lVar1 = CComCriticalSection::Init((CComCriticalSection *)&_AtlComModule.field_0x10);
  if (lVar1 < 0) {
    CAtlBaseModule::m_bInitFailed = true;
  }
  else {
    _AtlComModule.pad_0x0._0_4_ = 0x28;
  }
  _atexit(_dynamic_atexit_destructor_for___AtlComModule__);
  return;
}

// ==========================================================================
// ATL::`dynamic_initializer_for_'g_strheap''
// Address: 10011570   Size: 40 bytes
// ==========================================================================
void ATL::_dynamic_initializer_for__g_strheap__(void)

{
  g_strheap._4_4_ = GetProcessHeap();
  g_strheap.vftable = (CWin32Heap_vtbl *)&CWin32Heap::_vftable_;
  g_strheap.field_0x8._0_1_ = 0;
  _atexit(_dynamic_atexit_destructor_for__g_strheap__);
  return;
}

// ==========================================================================
// ATL::`dynamic_initializer_for_'g_strmgr''
// Address: 100115a0   Size: 12 bytes
// ==========================================================================
void ATL::_dynamic_initializer_for__g_strmgr__(void)

{
  _atexit(_dynamic_atexit_destructor_for__g_strmgr__);
  return;
}

// ==========================================================================
// ATL::AtlHresultFromLastError
// Address: 10012294   Size: 23 bytes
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
// Address: 100122c1   Size: 13 bytes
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
// Address: 10013384   Size: 14 bytes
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
// ATL::AtlInternalQueryInterface
// Address: 100140e7   Size: 217 bytes
// Mangled: ?AtlInternalQueryInterface@ATL@@YGJPAXPBU_ATL_INTMAP_ENTRY@1@ABU_GUID@@PAPAX@Z
// ==========================================================================
/* long __stdcall ATL::AtlInternalQueryInterface(void *,struct ATL::_ATL_INTMAP_ENTRY const *,struct
   _GUID const &,void * *) */

long ATL::AtlInternalQueryInterface
               (void *param_1,_ATL_INTMAP_ENTRY *param_2,_GUID *param_3,void **param_4)

{
  code *pcVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  ItemData *in_ECX;
  int in_EDX;
  uint unaff_EDI;
  ItemData *pIVar5;
  int *piVar6;
  void *pvVar7;
  _ATL_INTMAP_ENTRY *p_Var8;
  
  if ((in_ECX == (ItemData *)0x0) || (in_EDX == 0)) {
    lVar3 = -0x7ff8ffa9;
  }
  else if (param_2 == (_ATL_INTMAP_ENTRY *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *(undefined4 *)param_2 = 0;
    if ((((*(int *)param_1 == 0) && (*(int *)((int)param_1 + 4) == 0)) &&
        (*(int *)((int)param_1 + 8) == 0xc0)) && (*(int *)((int)param_1 + 0xc) == 0x46000000)) {
      iVar4 = *(int *)(in_EDX + 4);
LAB_1001413b:
      pIVar5 = in_ECX + iVar4;
      pcVar1 = *(code **)(*(int *)pIVar5 + 4);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors(pIVar5,unaff_EDI);
      (*pcVar1)();
      *(ItemData **)param_2 = pIVar5;
      lVar3 = 0;
    }
    else {
      piVar6 = (int *)(in_EDX + 8);
      iVar4 = *piVar6;
      while (iVar4 != 0) {
        piVar2 = (int *)piVar6[-2];
        if ((piVar2 == (int *)0x0) || (iVar4 = _InlineIsEqualGUID_8(piVar2,param_1), iVar4 != 0)) {
          pcVar1 = (code *)*piVar6;
          if (pcVar1 == (code *)0x1) {
            iVar4 = piVar6[-1];
            goto LAB_1001413b;
          }
          iVar4 = piVar6[-1];
          pIVar5 = in_ECX;
          pvVar7 = param_1;
          p_Var8 = param_2;
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(in_ECX,(uint)param_1);
          iVar4 = (*pcVar1)(pIVar5,pvVar7,p_Var8,iVar4);
          if (iVar4 == 0) {
            return 0;
          }
          if ((piVar2 != (int *)0x0) && (iVar4 < 0)) {
            return iVar4;
          }
        }
        piVar6 = piVar6 + 3;
        iVar4 = *piVar6;
      }
      lVar3 = -0x7fffbffe;
    }
  }
  return lVar3;
}

// ==========================================================================
// ATL::AtlCrtErrorCheck
// Address: 100141c6   Size: 52 bytes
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
    if (in_ECX == 0x16) goto LAB_100141e9;
    if (in_ECX == 0x22) goto LAB_100141e9;
    if (in_ECX == 0x50) {
      return 0x50;
    }
    lVar1 = -0x7fffbffb;
  }
  do {
    ATL::BaseAtlThrow(lVar1);
LAB_100141e9:
    lVar1 = -0x7ff8ffa9;
  } while( true );
}

// ==========================================================================
// ATL::_AtlGetStringResourceImage
// Address: 10014e84   Size: 99 bytes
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
// ATL::AtlGetStringResourceImage
// Address: 10014eed   Size: 46 bytes
// Mangled: ?AtlGetStringResourceImage@ATL@@YGPBUATLSTRINGRESOURCEIMAGE@1@PAUHINSTANCE__@@I@Z
// ==========================================================================
/* struct ATL::ATLSTRINGRESOURCEIMAGE const * __stdcall ATL::AtlGetStringResourceImage(struct
   HINSTANCE__ *,unsigned int) */

ATLSTRINGRESOURCEIMAGE * ATL::AtlGetStringResourceImage(HINSTANCE__ *param_1,uint param_2)

{
  HRSRC pHVar1;
  ATLSTRINGRESOURCEIMAGE *pAVar2;
  HMODULE in_ECX;
  HINSTANCE__ *in_EDX;
  uint unaff_ESI;
  HRSRC__ *unaff_EDI;
  
  pHVar1 = FindResourceExW(in_ECX,(LPCWSTR)0x6,(LPCWSTR)(((uint)in_EDX >> 4) + 1 & 0xffff),0);
  pAVar2 = (ATLSTRINGRESOURCEIMAGE *)0x0;
  if (pHVar1 != (HRSRC)0x0) {
    pAVar2 = _AtlGetStringResourceImage(in_EDX,unaff_EDI,unaff_ESI);
  }
  return pAVar2;
}

// ==========================================================================
// ATL::AtlComPtrAssign
// Address: 1001ac9e   Size: 67 bytes
// Mangled: ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z
// ==========================================================================
/* struct IUnknown * __stdcall ATL::AtlComPtrAssign(struct IUnknown * *,struct IUnknown *) */

IUnknown * ATL::AtlComPtrAssign(IUnknown **param_1,IUnknown *param_2)

{
  code *pcVar1;
  undefined4 *in_ECX;
  ItemData *in_EDX;
  uint unaff_ESI;
  ItemData *pIVar2;
  
  if (in_ECX == (undefined4 *)0x0) {
    in_EDX = (ItemData *)0x0;
  }
  else {
    if (in_EDX != (ItemData *)0x0) {
      pcVar1 = *(code **)(*(int *)in_EDX + 4);
      pIVar2 = in_EDX;
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors(in_EDX,unaff_ESI);
      (*pcVar1)((IUnknown *)pIVar2);
    }
    pIVar2 = (ItemData *)*in_ECX;
    if (pIVar2 != (ItemData *)0x0) {
      pcVar1 = *(code **)(*(int *)pIVar2 + 8);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors(pIVar2,unaff_ESI);
      (*pcVar1)();
    }
    *in_ECX = in_EDX;
  }
  return (IUnknown *)in_EDX;
}

// ==========================================================================
// ATL::AtlRegisterTypeLib
// Address: 10031f40   Size: 350 bytes
// Mangled: ?AtlRegisterTypeLib@ATL@@YGJPAUHINSTANCE__@@PBG@Z
// ==========================================================================
/* long __stdcall ATL::AtlRegisterTypeLib(struct HINSTANCE__ *,unsigned short const *) */

long ATL::AtlRegisterTypeLib(HINSTANCE__ *param_1,ushort *param_2)

{
  WCHAR WVar1;
  code *pcVar2;
  long lVar3;
  HRESULT HVar4;
  UINT UVar5;
  LPWSTR pWVar6;
  LPWSTR lpsz;
  ITypeLib **unaff_ESI;
  HINSTANCE__ szFullPath;
  ushort **unaff_EDI;
  LPWSTR pWVar7;
  uint uVar8;
  ItemData *This;
  INT index;
  BSTR *pBstrName;
  BSTR *pBstrDocString;
  DWORD *pdwHelpContext;
  BSTR *pBstrHelpFile;
  WCHAR *szHelpDir;
  BSTR local_21c;
  HINSTANCE__ local_218;
  ItemData *local_214;
  WCHAR local_210 [260];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_210 + 0x106);
  local_218.unused = 0;
  local_214 = (ItemData *)0x0;
  lVar3 = AtlLoadTypeLib(&local_218,(ushort *)&local_214,unaff_EDI,unaff_ESI);
  szFullPath.unused = local_218.unused;
  if (-1 < lVar3) {
    local_21c = (BSTR)0x0;
    pcVar2 = *(code **)(*(int *)local_214 + 0x24);
    pBstrHelpFile = &local_21c;
    pdwHelpContext = (DWORD *)0x0;
    pBstrDocString = (BSTR *)0x0;
    pBstrName = (BSTR *)0x0;
    index = -1;
    This = local_214;
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_214,0xffffffff);
    HVar4 = (*pcVar2)((ITypeLib *)This,index,pBstrName,pBstrDocString,pdwHelpContext,pBstrHelpFile);
    if ((HVar4 < 0) || (local_21c == (BSTR)0x0)) {
      szHelpDir = (LPCOLESTR)0x0;
    }
    else {
      UVar5 = SysStringLen((BSTR)szFullPath.unused);
      o_wcsncpy_s(local_210,0x104,szFullPath.unused,UVar5);
      AtlCrtErrorCheck((int)unaff_EDI);
      lpsz = local_210;
      local_210[0x103] = 0;
      pWVar7 = lpsz;
      if (local_210[0] != L'\0') {
        do {
          pWVar6 = CharNextW(lpsz);
          WVar1 = *lpsz;
          if (((WVar1 == L'\\') || (WVar1 == L'/')) || (WVar1 == L':')) {
            pWVar7 = pWVar6;
          }
          lpsz = pWVar6;
        } while (*pWVar6 != L'\0');
        szFullPath.unused = local_218.unused;
      }
      uVar8 = (int)pWVar7 - (int)local_210 >> 1;
      if (uVar8 < 0x104) {
        if (0x207 < uVar8 * 2) {
                    /* WARNING: Subroutine does not return */
          ___report_rangecheckfailure();
        }
        local_210[uVar8] = L'\0';
      }
      szHelpDir = local_210;
    }
    RegisterTypeLib((ITypeLib *)local_214,(LPCOLESTR)szFullPath.unused,szHelpDir);
    SysFreeString(local_21c);
  }
  CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_214);
  SysFreeString((BSTR)szFullPath.unused);
  lVar3 = __security_check_cookie(local_8 ^ (uint)(local_210 + 0x106));
  return lVar3;
}

// ==========================================================================
// ATL::AtlComModuleRegisterServer
// Address: 100320a5   Size: 120 bytes
// Mangled: ?AtlComModuleRegisterServer@ATL@@YGJPAU_ATL_COM_MODULE70@1@HPBU_GUID@@@Z
// ==========================================================================
/* long __stdcall ATL::AtlComModuleRegisterServer(struct ATL::_ATL_COM_MODULE70 *,int,struct _GUID
   const *) */

long ATL::AtlComModuleRegisterServer(_ATL_COM_MODULE70 *param_1,int param_2,_GUID *param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  ushort *unaff_ESI;
  _ATL_CATMAP_ENTRY *unaff_EDI;
  int *piVar6;
  ItemData *pIVar7;
  
  iVar3 = 0;
  piVar5 = (int *)PTR____pobjMapEntryLast_100a4864;
  piVar6 = (int *)PTR____pobjMap_PhotoAcquireAutoPlayDropTarget_100a4860;
  if (PTR____pobjMap_PhotoAcquireAutoPlayDropTarget_100a4860 < PTR____pobjMapEntryLast_100a4864) {
    do {
      iVar1 = *piVar6;
      if (iVar1 != 0) {
        pcVar2 = *(code **)(iVar1 + 4);
        pIVar7 = (ItemData *)0x1;
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)0x1,(uint)unaff_EDI);
        iVar3 = (*pcVar2)();
        if (iVar3 < 0) {
          return iVar3;
        }
        pcVar2 = *(code **)(iVar1 + 0x1c);
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar7,(uint)unaff_EDI);
        (*pcVar2)();
        iVar3 = AtlRegisterClassCategoriesHelper((_GUID *)0x1,unaff_EDI,(int)unaff_ESI);
        if (iVar3 < 0) {
          return iVar3;
        }
        piVar5 = (int *)PTR____pobjMapEntryLast_100a4864;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 < piVar5);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  lVar4 = AtlRegisterTypeLib((HINSTANCE__ *)unaff_EDI,unaff_ESI);
  return lVar4;
}

// ==========================================================================
// ATL::AtlRegisterClassCategoriesHelper
// Address: 10032123   Size: 825 bytes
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
  ItemData *pIVar8;
  GUID *pGVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  HKEY__ *local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  HKEY local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  int *local_1ac;
  ItemData *local_1a8;
  GUID *local_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  OLECHAR local_190 [64];
  ushort local_110 [130];
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_1a8 = (ItemData *)0x0;
  local_1ac = in_EDX;
  local_1a4 = in_ECX;
  if (((in_EDX != (int *)0x0) &&
      (iVar2 = _InlineIsEqualGUID_8((int *)in_ECX,&_GUID_NULL), iVar2 == 0)) &&
     (HVar3 = CoCreateInstance((IID *)&_CLSID_StdComponentCategoriesMgr,(LPUNKNOWN)0x0,1,
                               (IID *)&__GUID_0002e012_0000_0000_c000_000000000046,&local_1a8),
     -1 < HVar3)) {
    while (pGVar7 = local_1a4, iVar2 = *in_EDX, iVar2 != 0) {
      puVar11 = (undefined4 *)in_EDX[1];
      local_1a0 = *puVar11;
      uStack_19c = puVar11[1];
      uStack_198 = puVar11[2];
      uStack_194 = puVar11[3];
      if (param_1 == (_GUID *)0x0) {
        puVar11 = &local_1a0;
        uVar10 = 1;
        iVar1 = *(int *)local_1a8;
        if (iVar2 == 1) {
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_1a8,(uint)local_1a4);
          (**(code **)(iVar1 + 0x18))();
        }
        else {
          pIVar8 = local_1a8;
          pGVar9 = local_1a4;
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_1a8,(uint)local_1a4);
          (**(code **)(iVar1 + 0x20))(pIVar8,pGVar9,uVar10,puVar11);
        }
      }
      else {
        if (iVar2 == 1) {
          pcVar5 = *(code **)(*(int *)local_1a8 + 0x14);
        }
        else {
          pcVar5 = *(code **)(*(int *)local_1a8 + 0x1c);
        }
        puVar11 = &local_1a0;
        uVar10 = 1;
        pIVar8 = local_1a8;
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_1a8,(uint)local_1a4);
        iVar2 = (*pcVar5)(pIVar8,pGVar7,uVar10,puVar11);
        if (iVar2 < 0) goto LAB_1003218b;
        pGVar7 = local_1a4;
      }
      in_EDX = local_1ac + 2;
      in_ECX = pGVar7;
      local_1ac = in_EDX;
    }
    if (param_1 == (_GUID *)0x0) {
      StringFromGUID2(in_ECX,local_190,0x40);
      o_wcscpy_s(local_110,0x80,L"CLSID\\");
      AtlCrtErrorCheck(unaff_EDI);
      o_wcscat_s(local_110,0x80,local_190);
      AtlCrtErrorCheck(unaff_EDI);
      o_wcscat_s(local_110,0x80,L"\\Required Categories");
      AtlCrtErrorCheck(unaff_EDI);
      local_1c0 = 0;
      hKey = (HKEY__ *)0x80000000;
      local_1bc = 0;
      local_1c4 = (HKEY__ *)0x80000000;
      local_1b8 = (HKEY)0x0;
      local_1b4 = 0;
      local_1b0 = 0;
      local_1a4 = (GUID *)0x0;
      lVar4 = CRegKey::Open((CRegKey *)&local_1b8,(HKEY__ *)0x80000000,local_110,0x20019);
      pHVar6 = local_1b8;
      if (lVar4 == 0) {
        local_1ac = (int *)RegQueryInfoKeyW(local_1b8,(LPWSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                            (LPDWORD)&local_1a4,(LPDWORD)0x0,(LPDWORD)0x0,
                                            (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                            (PFILETIME)0x0);
        if (pHVar6 != (HKEY)0x0) {
          RegCloseKey(pHVar6);
          local_1b8 = (HKEY)0x0;
        }
        if ((local_1ac == (int *)0x0) && (local_1a4 == (GUID *)0x0)) {
          CRegKey::DeleteSubKey((CRegKey *)&local_1c4,local_110);
          hKey = local_1c4;
        }
      }
      o_wcscpy_s(local_110,0x80,L"CLSID\\");
      AtlCrtErrorCheck(unaff_EDI);
      o_wcscat_s(local_110,0x80,local_190);
      AtlCrtErrorCheck(unaff_EDI);
      o_wcscat_s(local_110,0x80,L"\\Implemented Categories");
      AtlCrtErrorCheck(unaff_EDI);
      lVar4 = CRegKey::Open((CRegKey *)&local_1b8,hKey,local_110,0x20019);
      pHVar6 = local_1b8;
      if (lVar4 == 0) {
        local_1ac = (int *)RegQueryInfoKeyW(local_1b8,(LPWSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                            (LPDWORD)&local_1a4,(LPDWORD)0x0,(LPDWORD)0x0,
                                            (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                            (PFILETIME)0x0);
        if (pHVar6 != (HKEY)0x0) {
          RegCloseKey(pHVar6);
          pHVar6 = (HKEY)0x0;
        }
        if ((local_1ac == (int *)0x0) && (local_1a4 == (GUID *)0x0)) {
          CRegKey::DeleteSubKey((CRegKey *)&local_1c4,local_110);
          hKey = local_1c4;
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
LAB_1003218b:
  CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1a8);
  lVar4 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return lVar4;
}

// ==========================================================================
// ATL::AtlLoadTypeLib
// Address: 10032462   Size: 349 bytes
// Mangled: ?AtlLoadTypeLib@ATL@@YGJPAUHINSTANCE__@@PBGPAPAGPAPAUITypeLib@@@Z
// ==========================================================================
/* long __stdcall ATL::AtlLoadTypeLib(struct HINSTANCE__ *,unsigned short const *,unsigned short *
   *,struct ITypeLib * *) */

long ATL::AtlLoadTypeLib(HINSTANCE__ *param_1,ushort *param_2,ushort **param_3,ITypeLib **param_4)

{
  DWORD DVar1;
  LPCWSTR lpsz;
  HRESULT HVar2;
  BSTR pOVar3;
  long lVar4;
  HMODULE in_ECX;
  int iVar5;
  int unaff_EBX;
  LPCWSTR pWVar6;
  WCHAR local_230 [270];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_230 + 0x116);
  if ((param_1 != (HINSTANCE__ *)0x0) && (param_2 != (ushort *)0x0)) {
    param_1->unused = 0;
    param_2[0] = 0;
    param_2[1] = 0;
    DVar1 = GetModuleFileNameW(in_ECX,local_230,0x104);
    if (DVar1 == 0) {
      AtlHresultFromLastError();
    }
    else if (DVar1 != 0x104) {
      lpsz = local_230;
      pWVar6 = (LPCWSTR)0x0;
      if (local_230[0] != L'\0') {
        do {
          if (local_230[0] == L'.') {
            pWVar6 = lpsz;
          }
          else if (local_230[0] == L'\\') {
            pWVar6 = (LPCWSTR)0x0;
          }
          lpsz = CharNextW(lpsz);
          local_230[0] = *lpsz;
        } while (local_230[0] != L'\0');
      }
      if (pWVar6 == (LPCWSTR)0x0) {
        pWVar6 = lpsz;
      }
      HVar2 = LoadTypeLib(local_230,(ITypeLib **)param_2);
      if (HVar2 < 0) {
        iVar5 = (int)pWVar6 - (int)local_230 >> 1;
        local_14 = 0x74002e;
        uStack_10 = 0x62006c;
        uStack_c = 0;
        if (0x104 < iVar5 + 5U) goto LAB_100325b0;
        o_wcscpy_s(pWVar6,0x10e - iVar5,&local_14);
        AtlCrtErrorCheck(unaff_EBX);
        HVar2 = LoadTypeLib(local_230,(ITypeLib **)param_2);
        if (HVar2 < 0) goto LAB_100325b0;
      }
      pOVar3 = SysAllocString(local_230);
      param_1->unused = (int)pOVar3;
    }
  }
LAB_100325b0:
  lVar4 = __security_check_cookie(local_8 ^ (uint)(local_230 + 0x116));
  return lVar4;
}

// ==========================================================================
// ATL::AtlUnRegisterTypeLib
// Address: 100325c5   Size: 139 bytes
// Mangled: ?AtlUnRegisterTypeLib@ATL@@YGJPAUHINSTANCE__@@PBG@Z
// ==========================================================================
/* long __stdcall ATL::AtlUnRegisterTypeLib(struct HINSTANCE__ *,unsigned short const *) */

long ATL::AtlUnRegisterTypeLib(HINSTANCE__ *param_1,ushort *param_2)

{
  code *pcVar1;
  SYSKIND syskind;
  long lVar2;
  ushort **unaff_EDI;
  HINSTANCE__ bstrString;
  GUID *local_c;
  HINSTANCE__ local_8;
  
  bstrString.unused = 0;
  local_8.unused = 0;
  lVar2 = AtlLoadTypeLib((HINSTANCE__ *)((int)register0x00000010 + -0x10),(ushort *)&local_8,
                         unaff_EDI,(ITypeLib **)0x0);
  if (-1 < lVar2) {
    pcVar1 = *(code **)(*(int *)local_8.unused + 0x1c);
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)local_8.unused,(uint)&local_c);
    lVar2 = (*pcVar1)();
    if (-1 < lVar2) {
      syskind._0_2_ = local_c[1].Data2;
      syskind._2_2_ = local_c[1].Data3;
      lVar2 = UnRegisterTypeLib(local_c,*(WORD *)local_c[1].Data4,*(WORD *)(local_c[1].Data4 + 2),
                                local_c[1].Data1,syskind);
      pcVar1 = *(code **)(*(int *)local_8.unused + 0x30);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)local_8.unused,(uint)local_c);
      (*pcVar1)();
    }
  }
  CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_8);
  SysFreeString((BSTR)bstrString.unused);
  return lVar2;
}

// ==========================================================================
// ATL::AtlComModuleUnregisterServer
// Address: 10032656   Size: 120 bytes
// Mangled: ?AtlComModuleUnregisterServer@ATL@@YGJPAU_ATL_COM_MODULE70@1@HPBU_GUID@@@Z
// ==========================================================================
/* long __stdcall ATL::AtlComModuleUnregisterServer(struct ATL::_ATL_COM_MODULE70 *,int,struct _GUID
   const *) */

long ATL::AtlComModuleUnregisterServer(_ATL_COM_MODULE70 *param_1,int param_2,_GUID *param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  ushort *unaff_ESI;
  ItemData *unaff_EDI;
  int *piVar6;
  
  iVar3 = 0;
  piVar5 = (int *)PTR____pobjMapEntryLast_100a4864;
  piVar6 = (int *)PTR____pobjMap_PhotoAcquireAutoPlayDropTarget_100a4860;
  if (PTR____pobjMap_PhotoAcquireAutoPlayDropTarget_100a4860 < PTR____pobjMapEntryLast_100a4864) {
    do {
      iVar1 = *piVar6;
      if (iVar1 != 0) {
        pcVar2 = *(code **)(iVar1 + 0x1c);
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(unaff_EDI,(uint)unaff_ESI);
        (*pcVar2)();
        lVar4 = AtlRegisterClassCategoriesHelper
                          ((_GUID *)0x0,(_ATL_CATMAP_ENTRY *)unaff_EDI,(int)unaff_ESI);
        if (lVar4 < 0) {
          return lVar4;
        }
        pcVar2 = *(code **)(iVar1 + 4);
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)0x0,(uint)unaff_EDI);
        iVar3 = (*pcVar2)();
        if (iVar3 < 0) {
          return iVar3;
        }
        piVar5 = (int *)PTR____pobjMapEntryLast_100a4864;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 < piVar5);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  lVar4 = AtlUnRegisterTypeLib((HINSTANCE__ *)unaff_EDI,unaff_ESI);
  return lVar4;
}

// ==========================================================================
// ATL::AtlComModuleGetClassObject
// Address: 100326d4   Size: 220 bytes
// Mangled: ?AtlComModuleGetClassObject@ATL@@YGJPAU_ATL_COM_MODULE70@1@ABU_GUID@@1PAPAX@Z
// ==========================================================================
/* long __stdcall ATL::AtlComModuleGetClassObject(struct ATL::_ATL_COM_MODULE70 *,struct _GUID const
   &,struct _GUID const &,void * *) */

long ATL::AtlComModuleGetClassObject
               (_ATL_COM_MODULE70 *param_1,_GUID *param_2,_GUID *param_3,void **param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  long lVar3;
  int iVar4;
  int *extraout_ECX;
  int *in_EDX;
  int *piVar5;
  ItemData *pIVar6;
  undefined *puVar7;
  _GUID *p_Var8;
  
  if (_AtlComModule.pad_0x0._0_4_ == 0) {
    lVar3 = -0x7fff0001;
  }
  else if (param_2 == (_GUID *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    param_2->Data1 = 0;
    lVar3 = 0;
    for (piVar5 = (int *)_AtlComModule.field_0x8; piVar5 < _AtlComModule.field_0x8._4_4_;
        piVar5 = piVar5 + 1) {
      puVar1 = (undefined4 *)*piVar5;
      if (((puVar1 != (undefined4 *)0x0) && (puVar1[2] != 0)) &&
         (iVar4 = _InlineIsEqualGUID_8(in_EDX,(int *)*puVar1), in_EDX = extraout_ECX, iVar4 != 0)) {
        if (puVar1[4] == 0) {
          EnterCriticalSection((LPCRITICAL_SECTION)&_AtlComModule.field_0x10);
          lVar3 = 0;
          piVar5 = puVar1 + 4;
          if (*piVar5 == 0) {
            pcVar2 = (code *)puVar1[2];
            puVar7 = &__GUID_00000000_0000_0000_c000_000000000046;
            pIVar6 = (ItemData *)puVar1[3];
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(pIVar6,0x100094f0);
            lVar3 = (*pcVar2)(pIVar6,puVar7,piVar5);
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)&_AtlComModule.field_0x10);
        }
        pIVar6 = (ItemData *)puVar1[4];
        if (pIVar6 != (ItemData *)0x0) {
          pcVar2 = (code *)**(undefined4 **)pIVar6;
          p_Var8 = param_2;
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(pIVar6,(uint)param_1);
          lVar3 = (*pcVar2)(pIVar6,param_1,p_Var8);
        }
        break;
      }
    }
    if ((param_2->Data1 == 0) && (lVar3 == 0)) {
      lVar3 = -0x7ffbfeef;
    }
  }
  return lVar3;
}

// ==========================================================================
// ATL::AtlCallTermFunc
// Address: 100327b6   Size: 70 bytes
// Mangled: ?AtlCallTermFunc@ATL@@YGXPAU_ATL_MODULE70@1@@Z
// ==========================================================================
/* void __stdcall ATL::AtlCallTermFunc(struct ATL::_ATL_MODULE70 *) */

void ATL::AtlCallTermFunc(_ATL_MODULE70 *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  uint unaff_ESI;
  ulong unaff_EDI;
  ulong unaff_retaddr;
  
  if (in_ECX == 0) {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(unaff_EDI,unaff_retaddr);
  }
  if (*(undefined4 **)(in_ECX + 8) != (undefined4 *)0x0) {
    puVar3 = *(undefined4 **)(in_ECX + 8);
    do {
      pcVar1 = (code *)*puVar3;
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)puVar3[1],unaff_ESI);
      (*pcVar1)();
      puVar2 = (undefined4 *)puVar3[2];
      operator_delete(puVar3,0xc);
      puVar3 = puVar2;
    } while (puVar2 != (undefined4 *)0x0);
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}

// ==========================================================================
// ATL::operator+
// Address: 10042a5b   Size: 85 bytes
// Mangled: ??HATL@@YG?AV?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@0@ABV10@0@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > __stdcall ATL::operator+(class ATL::CStringT<unsigned
   short,class StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > > const &,class
   ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned
   short> > > const &) */

void ATL::operator+(CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                    *param_1,
                   CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                   *param_2)

{
  IAtlStringMgr *pIVar1;
  CSimpleStringT<unsigned_short,0> *in_ECX;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *in_EDX;
  ushort *in_stack_ffffffd8;
  int in_stack_ffffffdc;
  
  pIVar1 = CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           ::GetManager(in_EDX);
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>(in_ECX,pIVar1);
  CSimpleStringT<unsigned_short,0>::Concatenate
            (*(CSimpleStringT<unsigned_short,0> **)(*(int *)in_EDX + -0xc),*(ushort **)param_1,
             *(int *)(*(ushort **)param_1 + -6),in_stack_ffffffd8,in_stack_ffffffdc);
  return;
}

// ==========================================================================
// ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
// Address: 10044d28   Size: 360 bytes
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
  ushort uVar1;
  ATOM AVar2;
  BOOL BVar3;
  HINSTANCE pHVar4;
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
LAB_10044db4:
    uVar1 = 0;
  }
  else {
    if ((short)param_1[1].cbWndExtra == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_100a4b48);
      if ((short)param_1[1].cbWndExtra == 0) {
        if ((LPCWSTR)param_1[1].cbSize == (LPCWSTR)0x0) {
          pHVar4 = DAT_100a509c;
          if (param_1[1].cbClsExtra != 0) {
            pHVar4 = (HINSTANCE)0x0;
          }
          pHVar5 = LoadCursorW(pHVar4,(LPCWSTR)param_1[1].lpfnWndProc);
          param_1->hCursor = pHVar5;
        }
        else {
          local_70 = param_1->lpszClassName;
          local_6c = param_1->lpfnWndProc;
          local_68.cbSize = 0x30;
          BVar3 = _IsolationAwareGetClassInfoExW_12
                            ((HINSTANCE)0x0,(LPCWSTR)param_1[1].cbSize,&local_68);
          if ((BVar3 == 0) &&
             (BVar3 = _IsolationAwareGetClassInfoExW_12
                                (DAT_100a5098,(LPCWSTR)param_1[1].cbSize,&local_68), BVar3 == 0)) {
            LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_100a4b48);
            goto LAB_10044db4;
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
        pHVar4 = DAT_100a5098;
        param_1->style = param_1->style & 0xffffbfff;
        pWVar7 = param_1->lpszClassName;
        param_1->hInstance = pHVar4;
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
        BVar3 = _IsolationAwareGetClassInfoExW_12(param_1->hInstance,pWVar7,&local_38);
        *(short *)&param_1[1].cbWndExtra = (short)BVar3;
        if ((short)BVar3 == 0) {
          AVar2 = _IsolationAwareRegisterClassExW_4(param_1);
          local_70 = (LPCWSTR)CONCAT22(local_70._2_2_,AVar2);
          CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::Add
                    ((CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> *)
                     &DAT_100a4b64,(ushort *)&local_70);
          *(undefined2 *)&param_1[1].cbWndExtra = local_70._0_2_;
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_100a4b48);
    }
    if (param_1[1].cbSize != 0) {
      *param_2 = param_1[1].style;
    }
    uVar1 = (ushort)param_1[1].cbWndExtra;
  }
  return uVar1;
}

// ==========================================================================
// ATL::AtlComQIPtrAssign
// Address: 1005639e   Size: 75 bytes
// Mangled: ?AtlComQIPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@ABU_GUID@@@Z
// ==========================================================================
/* struct IUnknown * __stdcall ATL::AtlComQIPtrAssign(struct IUnknown * *,struct IUnknown *,struct
   _GUID const &) */

IUnknown * ATL::AtlComQIPtrAssign(IUnknown **param_1,IUnknown *param_2,_GUID *param_3)

{
  ItemData *pIVar1;
  code *pcVar2;
  IUnknown *pIVar3;
  undefined4 *in_ECX;
  ItemData *in_EDX;
  uint unaff_ESI;
  
  if (in_ECX == (undefined4 *)0x0) {
    pIVar3 = (IUnknown *)0x0;
  }
  else {
    pIVar1 = (ItemData *)*in_ECX;
    *in_ECX = 0;
    if (in_EDX != (ItemData *)0x0) {
      pcVar2 = (code *)**(undefined4 **)in_EDX;
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors(in_EDX,(uint)param_1);
      (*pcVar2)();
    }
    if (pIVar1 != (ItemData *)0x0) {
      pcVar2 = *(code **)(*(int *)pIVar1 + 8);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors(pIVar1,unaff_ESI);
      (*pcVar2)();
    }
    pIVar3 = (IUnknown *)*in_ECX;
  }
  return pIVar3;
}

// ==========================================================================
// ATL::AtlModuleAddTermFunc
// Address: 100564b5   Size: 110 bytes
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
// Address: 10063510   Size: 88 bytes
// Mangled: ??HATL@@YG?AV?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@0@ABV10@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > __stdcall ATL::operator+(class ATL::CStringT<unsigned
   short,class StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > > const
   &,unsigned short const *) */

void ATL::operator+(CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                    *param_1,ushort *param_2)

{
  IAtlStringMgr *pIVar1;
  int iVar2;
  CSimpleStringT<unsigned_short,0> *in_ECX;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *in_EDX;
  ushort *in_stack_ffffffd8;
  int in_stack_ffffffdc;
  
  pIVar1 = CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           ::GetManager(in_EDX);
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>(in_ECX,pIVar1);
  iVar2 = CSimpleStringT<unsigned_short,0>::StringLength(in_stack_ffffffd8);
  CSimpleStringT<unsigned_short,0>::Concatenate
            (*(CSimpleStringT<unsigned_short,0> **)(*(int *)in_EDX + -0xc),(ushort *)param_1,iVar2,
             in_stack_ffffffd8,in_stack_ffffffdc);
  return;
}

// ==========================================================================
// ATL::AtlWinModuleTerm
// Address: 1006595b   Size: 125 bytes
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
LAB_100659c6:
    lVar1 = -0x7ff8ffa9;
  }
  else {
    if (*in_ECX != 0) {
      if (*in_ECX != 0x2c) goto LAB_100659c6;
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
// ATL::AtlGetDllVersion
// Address: 10084996   Size: 98 bytes
// Mangled: ?AtlGetDllVersion@ATL@@YGJPBGPAU_DLLVERSIONINFO@@@Z
// ==========================================================================
/* long __stdcall ATL::AtlGetDllVersion(unsigned short const *,struct _DLLVERSIONINFO *) */

long ATL::AtlGetDllVersion(ushort *param_1,_DLLVERSIONINFO *param_2)

{
  HMODULE hModule;
  long lVar1;
  FARPROC pFVar2;
  ItemData *in_EDX;
  uint unaff_EDI;
  int iVar3;
  
  hModule = _IsolationAwareLoadLibraryExW_12(L"comctl32.dll",0);
  if (hModule == (HMODULE)0x0) {
    lVar1 = AtlHresultFromLastError();
    return lVar1;
  }
  if (in_EDX == (ItemData *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  pFVar2 = GetProcAddress(hModule,"DllGetVersion");
  if (pFVar2 == (FARPROC)0x0) {
    iVar3 = -0x7fffbfff;
  }
  else {
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_EDX,unaff_EDI);
    iVar3 = (*pFVar2)();
  }
  FreeLibrary(hModule);
  return iVar3;
}

// ==========================================================================
// ATL::AtlGetCommCtrlVersion
// Address: 100849fe   Size: 119 bytes
// Mangled: ?AtlGetCommCtrlVersion@ATL@@YGJPAK0@Z
// ==========================================================================
/* long __stdcall ATL::AtlGetCommCtrlVersion(unsigned long *,unsigned long *) */

long ATL::AtlGetCommCtrlVersion(ulong *param_1,ulong *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  _DLLVERSIONINFO *unaff_ESI;
  ushort *unaff_EDI;
  undefined1 local_1c [24];
  
  uVar2 = ___security_cookie ^ (uint)(local_1c + 0x18);
  if ((in_ECX == (undefined4 *)0x0) || (in_EDX == (undefined4 *)0x0)) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    lVar3 = (*pcVar1)();
    return lVar3;
  }
  lVar3 = AtlGetDllVersion(unaff_EDI,unaff_ESI);
  if (lVar3 < 0) {
    if (lVar3 == -0x7fffbfff) {
      *in_ECX = 4;
      *in_EDX = 0;
    }
  }
  else {
    *in_ECX = 0;
    *in_EDX = 0;
  }
  lVar3 = __security_check_cookie(uVar2 ^ (uint)(local_1c + 0x18));
  return lVar3;
}

// ==========================================================================
// ATL::`dynamic_atexit_destructor_for_'_AtlBaseModule''
// Address: 10095bf0   Size: 10 bytes
// ==========================================================================
void ATL::_dynamic_atexit_destructor_for___AtlBaseModule__(void)

{
  CAtlBaseModule::~CAtlBaseModule(&_AtlBaseModule);
  return;
}

// ==========================================================================
// ATL::`dynamic_atexit_destructor_for_'_AtlWinModule''
// Address: 10095c00   Size: 26 bytes
// ==========================================================================
void __cdecl ATL::_dynamic_atexit_destructor_for___AtlWinModule__(HINSTANCE__ *param_1)

{
  _ATL_WIN_MODULE70 *unaff_retaddr;
  
  AtlWinModuleTerm(unaff_retaddr,param_1);
  CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::
  ~CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>
            ((CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> *)
             &DAT_100a4b64);
  return;
}

// ==========================================================================
// ATL::`dynamic_atexit_destructor_for_'_AtlComModule''
// Address: 10095c20   Size: 10 bytes
// ==========================================================================
void ATL::_dynamic_atexit_destructor_for___AtlComModule__(void)

{
  CAtlComModule::~CAtlComModule(&_AtlComModule);
  return;
}

// ==========================================================================
// ATL::`dynamic_atexit_destructor_for_'g_strheap''
// Address: 10095c30   Size: 10 bytes
// ==========================================================================
void ATL::_dynamic_atexit_destructor_for__g_strheap__(void)

{
  CWin32Heap::~CWin32Heap(&g_strheap);
  return;
}

// ==========================================================================
// ATL::`dynamic_atexit_destructor_for_'g_strmgr''
// Address: 10095c40   Size: 11 bytes
// ==========================================================================
void ATL::_dynamic_atexit_destructor_for__g_strmgr__(void)

{
  g_strmgr = (undefined *)&CAtlStringMgr::_vftable_;
  return;
}

