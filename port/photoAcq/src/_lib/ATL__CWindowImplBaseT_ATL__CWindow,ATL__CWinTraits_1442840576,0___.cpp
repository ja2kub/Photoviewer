// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0
#include "../../compat.h"

// ==========================================================================
// ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0__WindowProc
// Address: 1001ab10   Size: 262 bytes
// Mangled: ?WindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SGJPAUHWND__@@IIJ@Z
// ==========================================================================
/* public: static long __stdcall ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits >WindowProc(struct HWND__ *,unsigned int,unsigned int,long) */

long ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0__WindowProc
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
  
  _ATL_MSG___ATL_MSG(&local_30,(HWND__ *)param_1[1].unused,param_2,param_3,param_4,in_ECX);
  GhidraSub(&(local_30), 36, 4) = param_1[6].unused;
  param_1[6].unused = extraout_ECX;
  uVar11 = 0;
  pcVar1 = *(code **)param_1->unused;
  pLVar10 = &local_8;
  pIVar6 = (ItemData *)param_1[1].unused;
  uVar7 = param_2;
  uVar8 = param_3;
  lVar9 = param_4;
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,param_2);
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
  if (((param_1[7].unused & 1U) == 0) || (GhidraSub(&(local_30), 36, 4) != 0)) {
    param_1[6].unused = GhidraSub(&(local_30), 36, 4);
  }
  else {
    pIVar2 = (ItemData *)param_1[1].unused;
    param_1[1].unused = 0;
    param_1[6].unused = 0;
    param_1[7].unused = param_1[7].unused & 0xfffffffe;
    pcVar1 = *(code **)(param_1->unused + 0xc);
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,(uint)pIVar6);
    (*pcVar1)();
  }
  return local_8;
}

// ==========================================================================
// ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0__SubclassWindow
// Address: 10049a87   Size: 84 bytes
// Mangled: ?SubclassWindow@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QAEHPAUHWND__@@@Z
// ==========================================================================
/* public: int __thiscall ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits >SubclassWindow(struct HWND__ *) */

int __thiscall
ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0__SubclassWindow
          (CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0 *self,HWND__ *param_1)

{
  code *pcVar1;
  _func_long_HWND___ptr_uint_uint_long *p_Var2;
  int iVar3;
  LONG LVar4;
  uint unaff_EDI;
  CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0 *pCVar5;
  
  pcVar1 = *(code **)(*(int *)self->pad_0x0 + 8);
  pCVar5 = self;
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)self,unaff_EDI);
  p_Var2 = (_func_long_HWND___ptr_uint_uint_long *)(*pcVar1)();
  iVar3 = CWndProcThunk__Init((CWndProcThunk *)&self->field_0x8,p_Var2,pCVar5);
  if (iVar3 != 0) {
    iVar3 = _AtlThunk_DataToCode_4(*(int **)(self->pad_0x10 + 4));
    LVar4 = SetWindowLongW(param_1,-4,iVar3);
    if (LVar4 != 0) {
      *(LONG *)&self->field_0x20 = LVar4;
      *(HWND__ **)(self->pad_0x0 + 4) = param_1;
      return 1;
    }
  }
  return 0;
}

// ==========================================================================
// ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0__UnsubclassWindow
// Address: 10049b5d   Size: 82 bytes
// Mangled: ?UnsubclassWindow@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QAEPAUHWND__@@H@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits >UnsubclassWindow(int) */

HWND__ * __thiscall
ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0__UnsubclassWindow
          (CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0 *self,int param_1)

{
  int iVar1;
  LONG LVar2;
  HWND__ *pHVar3;
  
  iVar1 = _AtlThunk_DataToCode_4(*(int **)(self->pad_0x10 + 4));
  LVar2 = GetWindowLongW(*(HWND *)(self->pad_0x0 + 4),-4);
  pHVar3 = (HWND__ *)0x0;
  if ((param_1 != 0) || (iVar1 == LVar2)) {
    LVar2 = SetWindowLongW(*(HWND *)(self->pad_0x0 + 4),-4,*(LONG *)&self->field_0x20);
    pHVar3 = (HWND__ *)0x0;
    if (LVar2 != 0) {
      *(code **)&self->field_0x20 = DefWindowProcW_exref;
      pHVar3 = *(HWND__ **)(self->pad_0x0 + 4);
      *(undefined4 *)(self->pad_0x0 + 4) = 0;
    }
  }
  return pHVar3;
}

