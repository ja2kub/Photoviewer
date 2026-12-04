// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AddTagsNotifyChangeHandler
#include "../compat.h"

// ==========================================================================
// PhotoPickerInPlaceEdit__AddTagsNotifyChangeHandler__OnInPlaceEditChange
// Address: 1004e100   Size: 363 bytes
// Mangled: ?OnInPlaceEditChange@AddTagsNotifyChangeHandler@PhotoPickerInPlaceEdit@@UAGXPBXPBG@Z
// ==========================================================================
/* public: virtual void __stdcall
   PhotoPickerInPlaceEdit_AddTagsNotifyChangeHandler_OnInPlaceEditChange(void const *,unsigned
   short const *) */

void PhotoPickerInPlaceEdit_AddTagsNotifyChangeHandler_OnInPlaceEditChange
               (void *self,void *param_2,ushort *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *this_00;
  uint *unaff_EDI;
  undefined1 auStack_2e [10];
  undefined4 local_24;
  CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *local_20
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
  Base_String_String((String *)&local_18,param_3);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  if ((param_3 == (ushort *)0x0) || (*param_3 == 0)) {
    iVar1 = *(int *)((int)self + 4);
    *(undefined4 *)(iVar1 + 0xd4) = 0;
  }
  else {
    local_1c = 0;
    local_24 = 0;
    uVar3 = SendMessageW(*(HWND *)(*(int *)((int)self + 4) + 4),0xb0,(WPARAM)&local_1c,
                         (LPARAM)&local_24);
    lVar4 = StringCchLengthW((ushort *)&local_20,uVar2,unaff_EDI);
    this_00 = local_20;
    if (lVar4 < 0) {
      this_00 = (CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)0x9ff;
    }
    if ((this_00 < (CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                    *)0x9ff) && (param_3[(int)(this_00 + -1)] != *(ushort *)((int)self + 0xc))) {
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format(this_00,(ushort *)&local_18,L"%s%c",param_3,(uint)*(ushort *)((int)self + 0xc));
      SetWindowTextW(*(HWND *)(*(int *)((int)self + 4) + 4),local_18);
      SafeSetSel(*(PhotoPickerInPlaceEdit **)((int)self + 4),uVar3 & 0xffff,uVar3 >> 0x10);
    }
    if (*(int *)((int)self + 8) != 0) {
      Base_String_String((String *)&local_20);
      GhidraSub(&(local_8), 0, 1) = 2;
      GetSurroundingTag(*(PhotoPickerInPlaceEdit **)((int)self + 4),(String *)&local_18,
                        (String *)&local_20,local_1c);
      EnumStringBase_SetPrefix(*(EnumStringBase **)((int)self + 8),(ushort *)local_20);
      UIBase_AutoComplete_Refresh((AutoComplete *)(*(int *)((int)self + 4) + 0x50));
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      ATL_CStringData_Release((CStringData *)(local_20 + -0x10));
    }
    iVar1 = *(int *)((int)self + 4);
    *(undefined4 *)(iVar1 + 0xd4) = local_24;
  }
  ATL__CSimpleStringT_unsigned_short_0__operator_assign((CSimpleStringT_unsigned_short_0 *)(iVar1 + 0xcc),
             (CSimpleStringT_unsigned_short_0 *)&local_18);
  ATL_CStringData_Release((CStringData *)(local_18 + -8));
  ExceptionList = local_10;
  return;
}

