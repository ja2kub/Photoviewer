// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CDialogImplBaseT_ATL_CWindow
#include "../../compat.h"

// ==========================================================================
// ATL__CDialogImplBaseT_ATL_CWindow__StartDialogProc
// Address: 10030470   Size: 99 bytes
// Mangled: ?StartDialogProc@?$CDialogImplBaseT@VCWindow@ATL@@@ATL@@SGHPAUHWND__@@IIJ@Z
// ==========================================================================
/* public: static int __stdcall ATL__CDialogImplBaseT__StartDialogProc(struct
   HWND__ *,unsigned int,unsigned int,long) */

int ATL__CDialogImplBaseT_ATL_CWindow__StartDialogProc
              (HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  ItemData *pIVar1;
  _func_long_HWND___ptr_uint_uint_long *p_Var2;
  code *pcVar3;
  int iVar4;
  CAtlWinModule *in_ECX;
  uint unaff_EDI;
  ItemData *pIVar5;
  
  pIVar1 = CAtlWinModule__ExtractCreateWndData(in_ECX);
  iVar4 = 0;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar3 = *(code **)(*(int *)pIVar1 + 8);
    *(HWND__ **)(pIVar1 + 4) = param_1;
    pIVar5 = pIVar1;
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,unaff_EDI);
    p_Var2 = (_func_long_HWND___ptr_uint_uint_long *)(*pcVar3)();
    CWndProcThunk__Init((CWndProcThunk *)(pIVar1 + 8),p_Var2,pIVar5);
    pcVar3 = (code *)_AtlThunk_DataToCode_4(*(int **)(pIVar1 + 0x14));
    SetWindowLongW(param_1,4,(LONG)pcVar3);
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,param_2);
    iVar4 = (*pcVar3)(param_1,param_2,param_3,param_4);
  }
  return iVar4;
}

// ==========================================================================
// DialogProc
// Address: 10030ae0   Size: 257 bytes
// Mangled: ?DialogProc@?$CDialogImplBaseT@VCWindow@ATL@@@ATL@@SGHPAUHWND__@@IIJ@Z
// ==========================================================================
/* public: static int __stdcall ATL__CDialogImplBaseT__DialogProc(struct HWND__
   *,unsigned int,unsigned int,long) */

int ATL__CDialogImplBaseT_ATL_CWindow__DialogProc
              (HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  code *pcVar1;
  ItemData *pIVar2;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 *extraout_EDX;
  int iVar3;
  bool bVar4;
  ItemData *pIVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  _ATL_MSG local_30;
  int local_8;
  
  _ATL_MSG___ATL_MSG(&local_30,(HWND__ *)param_1[1].unused,param_2,param_3,param_4,in_ECX);
  iVar3 = extraout_EDX[6];
  extraout_EDX[6] = extraout_ECX;
  uVar8 = 0;
  pcVar1 = *(code **)*extraout_EDX;
  puVar7 = (undefined1 *)((int)&local_30.field_0x20 + 4);
  pIVar5 = (ItemData *)extraout_EDX[1];
  uVar6 = param_2;
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,param_2);
  local_8 = (*pcVar1)(pIVar5,uVar6,param_3,param_4,puVar7,uVar8);
  param_1[6].unused = iVar3;
  if (local_8 == 0) {
    iVar3 = local_8;
    if (param_2 == 0x82) {
      param_1[7].unused = param_1[7].unused | 1;
    }
    goto LAB_10030bab;
  }
  if (param_2 < 0x134) {
    if ((((param_2 != 0x133) && (param_2 != 0x2e)) &&
        ((param_2 != 0x2f && ((param_2 != 0x37 && (param_2 != 0x39)))))) && (param_2 != 0x110)) {
      bVar4 = param_2 == 0x132;
LAB_10030b83:
      if (!bVar4) {
        SetWindowLongW((HWND)param_1[1].unused,0,GhidraSub(&(local_30), 36, 4));
        iVar3 = local_8;
        goto LAB_10030bab;
      }
    }
  }
  else if ((((param_2 != 0x134) && (param_2 != 0x135)) && (param_2 != 0x136)) && (param_2 != 0x137))
  {
    bVar4 = param_2 == 0x138;
    goto LAB_10030b83;
  }
  iVar3 = GhidraSub(&(local_30), 36, 4);
LAB_10030bab:
  if (((param_1[7].unused & 1U) != 0) && (param_1[6].unused == 0)) {
    pIVar2 = (ItemData *)param_1[1].unused;
    param_1[1].unused = 0;
    param_1[7].unused = param_1[7].unused & 0xfffffffe;
    pcVar1 = *(code **)(param_1->unused + 0xc);
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,(uint)pIVar5);
    (*pcVar1)();
  }
  return iVar3;
}

// ==========================================================================
// ATL__CDialogImplBaseT_ATL_CWindow__GetDialogProc
// Address: 10030bf0   Size: 6 bytes
// Mangled: ?GetDialogProc@?$CDialogImplBaseT@VCWindow@ATL@@@ATL@@UAEP6GHPAUHWND__@@IIJ@ZXZ
// ==========================================================================
/* public: virtual int (__stdcall*__thiscall ATL__CDialogImplBaseT<class
   ATL__CWindow>GetDialogProc(void))(struct HWND__ *,unsigned int,unsigned int,long) */

_func_int_HWND___ptr_uint_uint_long * __thiscall__ATL__CDialogImplBaseT_ATL_CWindow__GetDialogProc(CDialogImplBaseT_ATL_CWindow *self)

{
  return (_func_int_HWND___ptr_uint_uint_long*)(DialogProc);
}

