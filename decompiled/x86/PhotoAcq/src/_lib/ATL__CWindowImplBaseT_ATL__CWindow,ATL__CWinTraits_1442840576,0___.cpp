// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>
#include "../../types.h"

// ==========================================================================
// ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::WindowProc
// Address: 1001ab10   Size: 262 bytes
// Mangled: ?WindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SGJPAUHWND__@@IIJ@Z
// ==========================================================================
/* public: static long __stdcall ATL::CWindowImplBaseT<class ATL::CWindow,class
   ATL::CWinTraits<1442840576,0> >::WindowProc(struct HWND__ *,unsigned int,unsigned int,long) */

long ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::WindowProc
               (HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  code *pcVar1;
  ItemData *pIVar2;
  int iVar3;
  LONG LVar4;
  LONG LVar5;
  int in_ECX;
  int extraout_ECX;
  ItemData *pIVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  LRESULT *pLVar10;
  undefined4 uVar11;
  _ATL_MSG local_30;
  LRESULT local_8;
  
  _ATL_MSG::_ATL_MSG(&local_30,(HWND__ *)param_1[1].unused,param_2,param_3,param_4,in_ECX);
  local_30.field_0x20._4_4_ = param_1[6].unused;
  param_1[6].unused = extraout_ECX;
  uVar11 = 0;
  pcVar1 = *(code **)param_1->unused;
  pLVar10 = &local_8;
  pIVar6 = (ItemData *)param_1[1].unused;
  uVar7 = param_2;
  uVar8 = param_3;
  lVar9 = param_4;
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar6,param_2);
  iVar3 = (*pcVar1)(pIVar6,uVar7,uVar8,lVar9,pLVar10,uVar11);
  if (iVar3 == 0) {
    if (param_2 == 0x82) {
      LVar4 = GetWindowLongW((HWND)param_1[1].unused,-4);
      local_8 = CallWindowProcW((WNDPROC)param_1[8].unused,(HWND)param_1[1].unused,0x82,param_3,
                                param_4);
      if ((code *)param_1[8].unused != DefWindowProcW_exref) {
        LVar5 = GetWindowLongW((HWND)param_1[1].unused,-4);
        if (LVar5 == LVar4) {
          SetWindowLongW((HWND)param_1[1].unused,-4,param_1[8].unused);
        }
      }
      param_1[7].unused = param_1[7].unused | 1;
    }
    else {
      local_8 = CallWindowProcW((WNDPROC)param_1[8].unused,(HWND)param_1[1].unused,param_2,param_3,
                                param_4);
    }
  }
  if (((param_1[7].unused & 1U) == 0) || (local_30.field_0x20._4_4_ != 0)) {
    param_1[6].unused = local_30.field_0x20._4_4_;
  }
  else {
    pIVar2 = (ItemData *)param_1[1].unused;
    param_1[1].unused = 0;
    param_1[6].unused = 0;
    param_1[7].unused = param_1[7].unused & 0xfffffffe;
    pcVar1 = *(code **)(param_1->unused + 0xc);
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,(uint)pIVar6);
    (*pcVar1)();
  }
  return local_8;
}

// ==========================================================================
// ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::SubclassWindow
// Address: 10049a87   Size: 84 bytes
// Mangled: ?SubclassWindow@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QAEHPAUHWND__@@@Z
// ==========================================================================
/* public: int __thiscall ATL::CWindowImplBaseT<class ATL::CWindow,class
   ATL::CWinTraits<1442840576,0> >::SubclassWindow(struct HWND__ *) */

int __thiscall
ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::SubclassWindow
          (CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *this,HWND__ *param_1)

{
  code *pcVar1;
  _func_long_HWND___ptr_uint_uint_long *p_Var2;
  int iVar3;
  LONG LVar4;
  uint unaff_EDI;
  CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *pCVar5;
  
  pcVar1 = *(code **)(*(int *)this->pad_0x0 + 8);
  pCVar5 = this;
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)this,unaff_EDI);
  p_Var2 = (_func_long_HWND___ptr_uint_uint_long *)(*pcVar1)();
  iVar3 = CWndProcThunk::Init((CWndProcThunk *)&this->field_0x8,p_Var2,pCVar5);
  if (iVar3 != 0) {
    iVar3 = _AtlThunk_DataToCode_4(*(int **)(this->pad_0x10 + 4));
    LVar4 = SetWindowLongW(param_1,-4,iVar3);
    if (LVar4 != 0) {
      *(LONG *)&this->field_0x20 = LVar4;
      *(HWND__ **)(this->pad_0x0 + 4) = param_1;
      return 1;
    }
  }
  return 0;
}

// ==========================================================================
// ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::UnsubclassWindow
// Address: 10049b5d   Size: 82 bytes
// Mangled: ?UnsubclassWindow@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QAEPAUHWND__@@H@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall ATL::CWindowImplBaseT<class ATL::CWindow,class
   ATL::CWinTraits<1442840576,0> >::UnsubclassWindow(int) */

HWND__ * __thiscall
ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::UnsubclassWindow
          (CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *this,int param_1)

{
  int iVar1;
  LONG LVar2;
  HWND__ *pHVar3;
  
  iVar1 = _AtlThunk_DataToCode_4(*(int **)(this->pad_0x10 + 4));
  LVar2 = GetWindowLongW(*(HWND *)(this->pad_0x0 + 4),-4);
  pHVar3 = (HWND__ *)0x0;
  if ((param_1 != 0) || (iVar1 == LVar2)) {
    LVar2 = SetWindowLongW(*(HWND *)(this->pad_0x0 + 4),-4,*(LONG *)&this->field_0x20);
    pHVar3 = (HWND__ *)0x0;
    if (LVar2 != 0) {
      *(code **)&this->field_0x20 = DefWindowProcW_exref;
      pHVar3 = *(HWND__ **)(this->pad_0x0 + 4);
      *(undefined4 *)(this->pad_0x0 + 4) = 0;
    }
  }
  return pHVar3;
}

