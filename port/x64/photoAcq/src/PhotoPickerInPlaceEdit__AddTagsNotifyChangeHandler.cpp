// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerInPlaceEdit__AddTagsNotifyChangeHandler
#include "../types.h"

// ==========================================================================
// PhotoPickerInPlaceEdit__AddTagsNotifyChangeHandler__OnInPlaceEditChange
// Address: 180046880   Size: 461 bytes
// Mangled: ?OnInPlaceEditChange@AddTagsNotifyChangeHandler@PhotoPickerInPlaceEdit@@UEAAXPEBXPEBG@Z
// ==========================================================================
/* public: virtual void __cdecl
   PhotoPickerInPlaceEdit__AddTagsNotifyChangeHandler__OnInPlaceEditChange(void const *
   __ptr64,unsigned short const * __ptr64) __ptr64 */

void __thiscall
PhotoPickerInPlaceEdit__AddTagsNotifyChangeHandler__OnInPlaceEditChange
          (AddTagsNotifyChangeHandler *self,void *param_1,ushort *param_2)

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
  
  Base__String__String((String *)&local_30,param_2);
  if ((param_2 == (ushort *)0x0) || (*param_2 == 0)) {
    lVar1 = self->field_0x8;
    *(undefined4 *)(lVar1 + 400) = 0;
    ATL__CSimpleStringT__unsigned_short_0__operator_assign
              ((CSimpleStringT__unsigned_short_0 *)(lVar1 + 0x180),
               (CSimpleStringT__unsigned_short_0 *)&local_30);
  }
  else {
    local_res20[0] = 0;
    local_38[0] = 0;
    uVar3 = SendMessageW(*(HWND *)(self->field_0x8 + 8),0xb0,(WPARAM)local_res20,(LPARAM)local_38);
    local_28[0] = (ushort *)0x0;
    lVar2 = StringCchLengthW(param_2,0x7fffffff,(__uint64 *)local_28);
    puVar5 = local_28[0];
    if (lVar2 < 0) {
      puVar5 = (ushort *)0x9ff;
    }
    if ((puVar5 < (ushort *)0x9ff) &&
       (param_2[(longlong)puVar5 - 1] != *(ushort *)&self->field_0x18)) {
      ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)&local_30,(ushort *)L"%s%c",param_2,(ulonglong)*(ushort *)&self->field_0x18);
      SetWindowTextW(*(HWND *)(self->field_0x8 + 8),local_30);
      lVar1 = self->field_0x8;
      *(undefined1 *)(lVar1 + 0x194) = 1;
      SendMessageW(*(HWND *)(lVar1 + 8),0xb1,uVar3 & 0xffff,uVar3 >> 0x10 & 0xffff);
    }
    if (self->field_0x10 != 0) {
      pCVar4 = Base__String__GetBaseStringManager();
      ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                ((CSimpleStringT__unsigned_short_0 *)local_28,(IAtlStringMgr *)pCVar4);
      GetSurroundingTag((PhotoPickerInPlaceEdit *)self->field_0x8,(String *)&local_30,
                        (String *)local_28,local_res20[0]);
      puVar5 = local_28[0];
      EnumStringBase__SetPrefix((EnumStringBase *)self->field_0x10,local_28[0]);
      UIBase__AutoComplete__Refresh((AutoComplete *)(self->field_0x8 + 0x88));
      ATL__CStringData__Release((CStringData *)(puVar5 + -0xc));
    }
    lVar1 = self->field_0x8;
    *(undefined4 *)(lVar1 + 400) = local_38[0];
    ATL__CSimpleStringT__unsigned_short_0__operator_assign
              ((CSimpleStringT__unsigned_short_0 *)(lVar1 + 0x180),
               (CSimpleStringT__unsigned_short_0 *)&local_30);
  }
  ATL__CStringData__Release((CStringData *)(local_30 + -0xc));
  return;
}

