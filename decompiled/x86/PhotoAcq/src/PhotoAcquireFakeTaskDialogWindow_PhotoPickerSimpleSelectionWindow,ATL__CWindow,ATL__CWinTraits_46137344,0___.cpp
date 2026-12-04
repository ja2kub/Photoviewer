// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
#include "../types.h"

// ==========================================================================
// PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>::~PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
// Address: 100518eb   Size: 113 bytes
// Mangled: ??1?$PhotoAcquireFakeTaskDialogWindow@VPhotoPickerSimpleSelectionWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMAAAAA@$0A@@3@@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoAcquireFakeTaskDialogWindow<class
   PhotoPickerSimpleSelectionWindow,class ATL::CWindow,class ATL::CWinTraits<46137344,0>
   >::~PhotoAcquireFakeTaskDialogWindow<class PhotoPickerSimpleSelectionWindow,class
   ATL::CWindow,class ATL::CWinTraits<46137344,0> >(void) */

void __thiscall
PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
::
~PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
          (PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
           *this)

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
  hWnd = *(HWND *)&this->field_0x28;
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)(this->pad_0x0 + 0x24) =
       &PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
        ::
        _vftable__for__ATL__CWindowImpl<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>__
  ;
  BVar1 = IsWindow(hWnd);
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)&this->field_0x28);
  }
  local_8 = 0;
  if (*(int *)&this->field_0x38 != 0) {
    _AtlThunk_FreeData_4(*(int **)&this->field_0x38);
  }
  PhotoAcquireFakeTaskDialogMessageMap::~PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)this);
  ExceptionList = local_10;
  return;
}

