// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::LoadStringW
// Address: 1003efe0   Size: 469 bytes
// Mangled: ?LoadStringW@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QAEHI@Z
// ==========================================================================
/* public: int __thiscall ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::LoadStringW(unsigned int) */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
LoadStringW(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            *this,uint param_1)

{
  HRSRC__ *pHVar1;
  HRSRC pHVar2;
  ATLSTRINGRESOURCEIMAGE *pAVar3;
  HINSTANCE__ **ppHVar4;
  HINSTANCE__ *hModule;
  uint uVar5;
  ulong unaff_EDI;
  int iVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bda10;
  local_10 = ExceptionList;
  pHVar1 = (HRSRC__ *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_101d41e0);
  if (DAT_101d41fc < 0) {
LAB_1003f18a:
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_101d41e0);
  }
  else {
    if (DAT_101d41fc == 0) {
      hModule = (HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_101d41d0;
    }
    else {
      if (DAT_101d41fc < 1) {
                    /* WARNING: Subroutine does not return */
        _AtlRaiseException((ulong)pHVar1,unaff_EDI);
      }
      hModule = (HINSTANCE__ *)*DAT_101d41f8;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_101d41e0);
    if (hModule != (HMODULE)0x0) {
      iVar6 = 1;
      do {
        pHVar2 = FindResourceExW(hModule,(LPCWSTR)0x6,(LPCWSTR)((param_1 >> 4) + 1 & 0xffff),0);
        if ((pHVar2 != (HRSRC)0x0) &&
           (pAVar3 = _AtlGetStringResourceImage((HINSTANCE__ *)param_1,pHVar1,unaff_EDI),
           pAVar3 != (ATLSTRINGRESOURCEIMAGE *)0x0)) {
          if (hModule == (HMODULE)0x0) {
            ExceptionList = local_10;
            return 0;
          }
          pHVar2 = FindResourceExW(hModule,(LPCWSTR)0x6,(LPCWSTR)((param_1 >> 4) + 1 & 0xffff),0);
          if (pHVar2 == (HRSRC)0x0) {
            ExceptionList = local_10;
            return 0;
          }
          pAVar3 = _AtlGetStringResourceImage((HINSTANCE__ *)param_1,pHVar1,unaff_EDI);
          if (pAVar3 == (ATLSTRINGRESOURCEIMAGE *)0x0) {
            ExceptionList = local_10;
            return 0;
          }
          uVar5 = (uint)*(ushort *)pAVar3;
          if ((int)(*(int *)(*(int *)this + -8) - uVar5 | 1U - *(int *)(*(int *)this + -4)) < 0) {
            CSimpleStringT<unsigned_short,0>::PrepareWrite2
                      ((CSimpleStringT<unsigned_short,0> *)this,uVar5);
          }
          local_8 = 0;
          __o_wmemcpy_s();
          AtlCrtErrorCheck((int)pHVar1);
          local_8 = 0xffffffff;
          if ((int)uVar5 <= *(int *)(*(int *)this + -8)) {
            *(uint *)(*(int *)this + -0xc) = uVar5;
            *(undefined2 *)(*(int *)this + uVar5 * 2) = 0;
            ExceptionList = local_10;
            return 1;
          }
          ATL::BaseAtlThrow(-0x7ff8ffa9);
          goto LAB_1003f18a;
        }
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_101d41e0);
        if ((DAT_101d41fc < iVar6) || (iVar6 < 0)) goto LAB_1003f18a;
        if (iVar6 == DAT_101d41fc) {
          hModule = (HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_101d41d0;
        }
        else {
          ppHVar4 = CSimpleArray<HINSTANCE__*,ATL::CSimpleArrayEqualHelper<HINSTANCE__*>_>::
                    operator[]((CSimpleArray<HINSTANCE__*,ATL::CSimpleArrayEqualHelper<HINSTANCE__*>_>
                                *)&DAT_101d41f8,iVar6);
          hModule = *ppHVar4;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_101d41e0);
        iVar6 = iVar6 + 1;
      } while (hModule != (HINSTANCE__ *)0x0);
    }
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::GetManager
// Address: 1009b670   Size: 117 bytes
// Mangled: ?GetManager@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QBEPAUIAtlStringMgr@2@XZ
// ==========================================================================
/* public: struct ATL::IAtlStringMgr * __thiscall ATL::CStringT<unsigned short,class
   StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > >::GetManager(void)const  */

IAtlStringMgr * __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
GetManager(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *this)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  IAtlStringMgr *pIVar3;
  CAtlStringMgr *pCVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bcc50;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(int **)(*(int *)this + -0x10) != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)this + -0x10) + 0x10);
    D3DXShader::CNodeVariable::Print(pCVar1);
    pIVar3 = (IAtlStringMgr *)(*(code *)pCVar1)(uVar2);
    if (pIVar3 != (IAtlStringMgr *)0x0) {
      ExceptionList = local_10;
      return pIVar3;
    }
  }
  local_8 = 0;
  pCVar4 = Base::String::GetBaseStringManager();
  pCVar1 = *(CNodeVariable **)(*(int *)pCVar4 + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar1);
  pIVar3 = (IAtlStringMgr *)(*(code *)pCVar1)();
  ExceptionList = local_10;
  return pIVar3;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Format
// Address: 100b7420   Size: 344 bytes
// Mangled: ?Format@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QAAXPBGZZ
// ==========================================================================
/* public: void __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::Format(unsigned short const *,...) */

void __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
Format(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
       *this,ushort *param_1,...)

{
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *pCVar1;
  wchar_t wVar2;
  CNodeVariable *pCVar3;
  int iVar4;
  IAtlStringMgr *pIVar5;
  IAtlStringMgr *extraout_EAX;
  int iVar6;
  wchar_t *pwVar7;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *pCVar8;
  wchar_t *in_stack_00000008;
  char cStack0000000c;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *local_14
  ;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1b85;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = this;
  if (in_stack_00000008 != (wchar_t *)0x0) goto LAB_100b745a;
  do {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
LAB_100b745a:
    iVar4 = __vscwprintf(in_stack_00000008,&cStack0000000c);
    if (iVar4 == -1) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
    pIVar5 = GetManager((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                         *)param_1);
    local_14 = (CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)pIVar5;
    if (pIVar5 == (IAtlStringMgr *)0x0) {
      ATL::BaseAtlThrow(-0x7fffbffb);
      pIVar5 = extraout_EAX;
    }
    pCVar3 = *(CNodeVariable **)(*(int *)pIVar5 + 0xc);
    D3DXShader::CNodeVariable::Print(pCVar3);
    iVar6 = (*(code *)pCVar3)();
    local_14 = (CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)(iVar6 + 0x10);
    local_8 = 0;
    if (((uint)in_stack_00000008 & 0xffff0000) == 0) {
      LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                   *)&local_14,(uint)in_stack_00000008 & 0xffff);
    }
    else {
      pwVar7 = in_stack_00000008;
      do {
        wVar2 = *pwVar7;
        pwVar7 = pwVar7 + 1;
      } while (wVar2 != L'\0');
      CSimpleStringT<unsigned_short,0>::SetString
                ((CSimpleStringT<unsigned_short,0> *)&local_14,(ushort *)in_stack_00000008,
                 (int)pwVar7 - (int)(in_stack_00000008 + 1) >> 1);
    }
    local_8 = 1;
    if ((int)(1U - *(int *)(*(int *)param_1 + -4) | *(int *)(*(int *)param_1 + -8) - iVar4) < 0) {
      CSimpleStringT<unsigned_short,0>::PrepareWrite2
                ((CSimpleStringT<unsigned_short,0> *)param_1,iVar4);
    }
    pCVar1 = local_14;
    _vswprintf_s(*(wchar_t **)param_1,iVar4 + 1,(wchar_t *)local_14,&cStack0000000c);
    in_stack_00000008 = (wchar_t *)param_1;
  } while ((iVar4 < 0) || (*(int *)(*(int *)param_1 + -8) < iVar4));
  *(int *)(*(int *)param_1 + -0xc) = iVar4;
  pCVar8 = pCVar1 + -0x10;
  *(undefined2 *)(*(int *)param_1 + iVar4 * 2) = 0;
  LOCK();
  pCVar1 = pCVar1 + -4;
  iVar4 = *(int *)pCVar1;
  *(int *)pCVar1 = *(int *)pCVar1 + -1;
  UNLOCK();
  if (iVar4 + -1 < 1) {
    pCVar3 = *(CNodeVariable **)(**(int **)pCVar8 + 4);
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(pCVar8);
  }
  ExceptionList = local_10;
  return;
}

