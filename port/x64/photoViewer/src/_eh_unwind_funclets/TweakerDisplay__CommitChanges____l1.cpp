// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_TweakerDisplay__CommitChanges::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_TweakerDisplay__CommitChanges_catch$24
// Address: 180087bbd   Size: 29 bytes
// ==========================================================================
undefined8 Gh_TweakerDisplay_CommitChanges_l1_catch_24(void)

{
  return 0;
}

// ==========================================================================
// GhidraQ_TweakerDisplay__CommitChanges_catch$26
// Address: 180087be1   Size: 635 bytes
// ==========================================================================
undefined8 Gh_TweakerDisplay_CommitChanges_l1_catch_26(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  CAtlStringMgr *pCVar2;
  HWND__ *pHVar3;
  HICON pHVar4;
  ushort *puVar5;
  
  pCVar2 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)(param_2 + 0x148),(IAtlStringMgr *)pCVar2);
  *(undefined8 *)(param_2 + 0x138) = 0;
  uVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x40));
  pCVar2 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)(param_2 + 0x38),(IAtlStringMgr *)pCVar2);
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *
         )(param_2 + 0x38),(ushort *)L"%X",(ulonglong)uVar1);
  Sqm__AddToStream(0x64a,*(ushort **)(param_2 + 0x38));
  if ((uVar1 == 0x80070002) || (uVar1 == 0x80070003)) {
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)(param_2 + 0x148),0x1f7f);
  }
  else if (uVar1 == 0x80070005) {
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)(param_2 + 0x148),0x1f63);
  }
  else if ((uVar1 == 0x80070020) || (uVar1 == 0x80070021)) {
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)(param_2 + 0x148),0x1f9e);
  }
  else if ((((uVar1 == 0x80070057) || (uVar1 == 0x88982f05)) || (uVar1 == 0x88982f61)) ||
          (uVar1 == 0x88982f63)) {
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)(param_2 + 0x148),0x1f67);
    *(wchar_t **)(param_2 + 0x138) = L"mshelp://windows/?id=169189d6-3165-4aba-bdfc-eeb4d05d97d8";
  }
  else {
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)(param_2 + 0x148),0x1f48);
  }
  pCVar2 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)(param_2 + 0x30),(IAtlStringMgr *)pCVar2);
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)(param_2 + 0x30),0x1f4a);
  UIControls__IsolationAwareTaskDialog__IsolationAwareTaskDialog
            ((IsolationAwareTaskDialog *)(param_2 + 0x50),*(ushort **)(param_2 + 0x30));
  pHVar3 = TweakerDisplay__GetFrameHwnd(*(TweakerDisplay **)(param_2 + 0x130));
  *(HWND__ **)(param_2 + 0x54) = pHVar3;
  *(undefined8 *)(param_2 + 0x7c) = *(undefined8 *)(param_2 + 0x148);
  *(undefined4 *)(param_2 + 0x68) = 1;
  *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) | 2;
  pHVar4 = LoadIconW((HINSTANCE)0x0,(LPCWSTR)0x7f01);
  *(HICON *)(param_2 + 0x74) = pHVar4;
  puVar5 = *(ushort **)(param_2 + 0x138);
  if (puVar5 != (ushort *)0x0) {
    UIControls__IsolationAwareTaskDialog__AddHelpLink
              ((IsolationAwareTaskDialog *)(param_2 + 0x50),(ushort *)0x1f6a,puVar5,
               (ushort *)L"EASEL_SAVE_ERROR",0xd);
  }
  if (*(longlong *)(param_2 + 0x100) != 0) {
    *(int *)(param_2 + 0x8c) = (int)*(longlong *)(param_2 + 0x100);
    *(undefined8 *)(param_2 + 0x90) = *(undefined8 *)(param_2 + 0xf8);
  }
  *(undefined4 *)(param_2 + 0x140) = 2;
  *(undefined4 *)(param_2 + 0x138) = 0;
  IsolationAwareTaskDialogIndirect
            ((_TASKDIALOGCONFIG *)(param_2 + 0x50),(int *)(param_2 + 0x140),puVar5,
             (int *)(param_2 + 0x138));
  UIControls__IsolationAwareTaskDialog__dtor_IsolationAwareTaskDialog
            ((IsolationAwareTaskDialog *)(param_2 + 0x50));
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)(param_2 + 0x30));
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)(param_2 + 0x38));
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)(param_2 + 0x148));
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x40));
  return 0;
}

