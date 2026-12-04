// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialogWindow_PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0
#include "../compat.h"

// ==========================================================================
// PhotoAcquireFakeTaskDialogWindow_PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0__dtor_PhotoAcquireFakeTaskDialogWindow_PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0
// Address: 100518eb   Size: 113 bytes
// Mangled: ??1?$PhotoAcquireFakeTaskDialogWindow@VPhotoPickerSimpleSelectionWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMAAAAA@$0A@@3@@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoAcquireFakeTaskDialogWindow<class
   PhotoPickerSimpleSelectionWindow,class ATL__CWindow,class ATL__CWinTraits<46137344,0>
   >dtor_PhotoAcquireFakeTaskDialogWindow<class PhotoPickerSimpleSelectionWindow,class
   ATL__CWindow,class ATL__CWinTraits<46137344,0> >(void) */

void __thiscall__PhotoAcquireFakeTaskDialogWindow_PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0__dtor_PhotoAcquireFakeTaskDialogWindow_PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0(PhotoAcquireFakeTaskDialogWindow_PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0
           *self)

{
  HWND hWnd;
  BOOL BVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008cd78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  hWnd = *(HWND *)&self->field_0x28;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)(self->pad_0x0 + 0x24) =
       &GhidraVftable_vftable_for_ATL__CWindowImpl_
  ;
  BVar1 = IsWindow(hWnd);
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)&self->field_0x28);
  }
  local_8 = 0;
  if (*(int *)&self->field_0x38 != 0) {
    _AtlThunk_FreeData_4(*(int **)&self->field_0x38);
  }
  PhotoAcquireFakeTaskDialogMessageMap__dtor_PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)self);
  ExceptionList = local_10;
  return;
}

