// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`TweakerDisplay::CommitChanges'::::l1
#include "../../types.h"

// ==========================================================================
// `TweakerDisplay::CommitChanges'::__l1::catch$24
// Address: 180087bbd   Size: 29 bytes
// ==========================================================================
undefined8 `TweakerDisplay::CommitChanges'::__l1::catch_24(void)

{
  return 0;
}

// ==========================================================================
// `TweakerDisplay::CommitChanges'::__l1::catch$26
// Address: 180087be1   Size: 635 bytes
// ==========================================================================
undefined8 `TweakerDisplay::CommitChanges'::__l1::catch_26(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  CAtlStringMgr *pCVar2;
  HWND__ *pHVar3;
  HICON pHVar4;
  ushort *puVar5;
  
  pCVar2 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)(param_2 + 0x148),(IAtlStringMgr *)pCVar2);
  *(undefined8 *)(param_2 + 0x138) = 0;
  uVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x40));
  pCVar2 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)(param_2 + 0x38),(IAtlStringMgr *)pCVar2);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  Format((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *
         )(param_2 + 0x38),(ushort *)L"%X",(ulonglong)uVar1);
  Sqm::AddToStream(0x64a,*(ushort **)(param_2 + 0x38));
  if ((uVar1 == 0x80070002) || (uVar1 == 0x80070003)) {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)(param_2 + 0x148),0x1f7f);
  }
  else if (uVar1 == 0x80070005) {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)(param_2 + 0x148),0x1f63);
  }
  else if ((uVar1 == 0x80070020) || (uVar1 == 0x80070021)) {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)(param_2 + 0x148),0x1f9e);
  }
  else if ((((uVar1 == 0x80070057) || (uVar1 == 0x88982f05)) || (uVar1 == 0x88982f61)) ||
          (uVar1 == 0x88982f63)) {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)(param_2 + 0x148),0x1f67);
    *(wchar_t **)(param_2 + 0x138) = L"mshelp://windows/?id=169189d6-3165-4aba-bdfc-eeb4d05d97d8";
  }
  else {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)(param_2 + 0x148),0x1f48);
  }
  pCVar2 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)(param_2 + 0x30),(IAtlStringMgr *)pCVar2);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)(param_2 + 0x30),0x1f4a);
  UIControls::IsolationAwareTaskDialog::IsolationAwareTaskDialog
            ((IsolationAwareTaskDialog *)(param_2 + 0x50),*(ushort **)(param_2 + 0x30));
  pHVar3 = TweakerDisplay::GetFrameHwnd(*(TweakerDisplay **)(param_2 + 0x130));
  *(HWND__ **)(param_2 + 0x54) = pHVar3;
  *(undefined8 *)(param_2 + 0x7c) = *(undefined8 *)(param_2 + 0x148);
  *(undefined4 *)(param_2 + 0x68) = 1;
  *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) | 2;
  pHVar4 = LoadIconW((HINSTANCE)0x0,(LPCWSTR)0x7f01);
  *(HICON *)(param_2 + 0x74) = pHVar4;
  puVar5 = *(ushort **)(param_2 + 0x138);
  if (puVar5 != (ushort *)0x0) {
    UIControls::IsolationAwareTaskDialog::AddHelpLink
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
  UIControls::IsolationAwareTaskDialog::~IsolationAwareTaskDialog
            ((IsolationAwareTaskDialog *)(param_2 + 0x50));
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(param_2 + 0x30));
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(param_2 + 0x38));
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(param_2 + 0x148));
  Base::Exception::~Exception((Exception *)(param_2 + 0x40));
  return 0;
}

