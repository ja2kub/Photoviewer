// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerInPlaceEdit::AddTagsNotifyChangeHandler
#include "../types.h"

// ==========================================================================
// PhotoPickerInPlaceEdit::AddTagsNotifyChangeHandler::OnInPlaceEditChange
// Address: 1004e100   Size: 363 bytes
// Mangled: ?OnInPlaceEditChange@AddTagsNotifyChangeHandler@PhotoPickerInPlaceEdit@@UAGXPBXPBG@Z
// ==========================================================================
/* public: virtual void __stdcall
   PhotoPickerInPlaceEdit::AddTagsNotifyChangeHandler::OnInPlaceEditChange(void const *,unsigned
   short const *) */

void PhotoPickerInPlaceEdit::AddTagsNotifyChangeHandler::OnInPlaceEditChange
               (void *this,void *param_2,ushort *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this_00;
  uint *unaff_EDI;
  undefined1 auStack_2e [10];
  undefined4 local_24;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *local_20
  ;
  int local_1c;
  LPCWSTR local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100915f3;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(auStack_2e + 0x2a);
  local_14 = auStack_2e + -0x12;
  ExceptionList = &local_10;
  local_8 = 0;
  Base::String::String((String *)&local_18,param_3);
  local_8 = CONCAT31(local_8._1_3_,1);
  if ((param_3 == (ushort *)0x0) || (*param_3 == 0)) {
    iVar1 = *(int *)((int)this + 4);
    *(undefined4 *)(iVar1 + 0xd4) = 0;
  }
  else {
    local_1c = 0;
    local_24 = 0;
    uVar3 = SendMessageW(*(HWND *)(*(int *)((int)this + 4) + 4),0xb0,(WPARAM)&local_1c,
                         (LPARAM)&local_24);
    lVar4 = StringCchLengthW((ushort *)&local_20,uVar2,unaff_EDI);
    this_00 = local_20;
    if (lVar4 < 0) {
      this_00 = (CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)0x9ff;
    }
    if ((this_00 < (CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                    *)0x9ff) && (param_3[(int)(this_00 + -1)] != *(ushort *)((int)this + 0xc))) {
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::Format(this_00,(ushort *)&local_18,L"%s%c",param_3,(uint)*(ushort *)((int)this + 0xc));
      SetWindowTextW(*(HWND *)(*(int *)((int)this + 4) + 4),local_18);
      SafeSetSel(*(PhotoPickerInPlaceEdit **)((int)this + 4),uVar3 & 0xffff,uVar3 >> 0x10);
    }
    if (*(int *)((int)this + 8) != 0) {
      Base::String::String((String *)&local_20);
      local_8._0_1_ = 2;
      GetSurroundingTag(*(PhotoPickerInPlaceEdit **)((int)this + 4),(String *)&local_18,
                        (String *)&local_20,local_1c);
      EnumStringBase::SetPrefix(*(EnumStringBase **)((int)this + 8),(ushort *)local_20);
      UIBase::AutoComplete::Refresh((AutoComplete *)(*(int *)((int)this + 4) + 0x50));
      local_8 = CONCAT31(local_8._1_3_,1);
      ATL::CStringData::Release((CStringData *)(local_20 + -0x10));
    }
    iVar1 = *(int *)((int)this + 4);
    *(undefined4 *)(iVar1 + 0xd4) = local_24;
  }
  ATL::CSimpleStringT<unsigned_short,0>::operator=
            ((CSimpleStringT<unsigned_short,0> *)(iVar1 + 0xcc),
             (CSimpleStringT<unsigned_short,0> *)&local_18);
  ATL::CStringData::Release((CStringData *)(local_18 + -8));
  ExceptionList = local_10;
  return;
}

