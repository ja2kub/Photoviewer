// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerInPlaceEdit::AddTagsNotifyChangeHandler
#include "../types.h"

// ==========================================================================
// PhotoPickerInPlaceEdit::AddTagsNotifyChangeHandler::OnInPlaceEditChange
// Address: 180046880   Size: 461 bytes
// Mangled: ?OnInPlaceEditChange@AddTagsNotifyChangeHandler@PhotoPickerInPlaceEdit@@UEAAXPEBXPEBG@Z
// ==========================================================================
/* public: virtual void __cdecl
   PhotoPickerInPlaceEdit::AddTagsNotifyChangeHandler::OnInPlaceEditChange(void const *
   __ptr64,unsigned short const * __ptr64) __ptr64 */

void __thiscall
PhotoPickerInPlaceEdit::AddTagsNotifyChangeHandler::OnInPlaceEditChange
          (AddTagsNotifyChangeHandler *this,void *param_1,ushort *param_2)

{
  longlong lVar1;
  long lVar2;
  ulonglong uVar3;
  CAtlStringMgr *pCVar4;
  ushort *puVar5;
  int local_res20 [2];
  undefined4 local_38 [2];
  LPCWSTR local_30;
  ushort *local_28 [4];
  
  Base::String::String((String *)&local_30,param_2);
  if ((param_2 == (ushort *)0x0) || (*param_2 == 0)) {
    lVar1 = this->field_0x8;
    *(undefined4 *)(lVar1 + 400) = 0;
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)(lVar1 + 0x180),
               (CSimpleStringT<unsigned_short,0> *)&local_30);
  }
  else {
    local_res20[0] = 0;
    local_38[0] = 0;
    uVar3 = SendMessageW(*(HWND *)(this->field_0x8 + 8),0xb0,(WPARAM)local_res20,(LPARAM)local_38);
    local_28[0] = (ushort *)0x0;
    lVar2 = StringCchLengthW(param_2,0x7fffffff,(__uint64 *)local_28);
    puVar5 = local_28[0];
    if (lVar2 < 0) {
      puVar5 = (ushort *)0x9ff;
    }
    if ((puVar5 < (ushort *)0x9ff) &&
       (param_2[(longlong)puVar5 - 1] != *(ushort *)&this->field_0x18)) {
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::Format((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)&local_30,(ushort *)L"%s%c",param_2,(ulonglong)*(ushort *)&this->field_0x18);
      SetWindowTextW(*(HWND *)(this->field_0x8 + 8),local_30);
      lVar1 = this->field_0x8;
      *(undefined1 *)(lVar1 + 0x194) = 1;
      SendMessageW(*(HWND *)(lVar1 + 8),0xb1,uVar3 & 0xffff,uVar3 >> 0x10 & 0xffff);
    }
    if (this->field_0x10 != 0) {
      pCVar4 = Base::String::GetBaseStringManager();
      ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                ((CSimpleStringT<unsigned_short,0> *)local_28,(IAtlStringMgr *)pCVar4);
      GetSurroundingTag((PhotoPickerInPlaceEdit *)this->field_0x8,(String *)&local_30,
                        (String *)local_28,local_res20[0]);
      puVar5 = local_28[0];
      EnumStringBase::SetPrefix((EnumStringBase *)this->field_0x10,local_28[0]);
      UIBase::AutoComplete::Refresh((AutoComplete *)(this->field_0x8 + 0x88));
      ATL::CStringData::Release((CStringData *)(puVar5 + -0xc));
    }
    lVar1 = this->field_0x8;
    *(undefined4 *)(lVar1 + 400) = local_38[0];
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)(lVar1 + 0x180),
               (CSimpleStringT<unsigned_short,0> *)&local_30);
  }
  ATL::CStringData::Release((CStringData *)(local_30 + -0xc));
  return;
}

