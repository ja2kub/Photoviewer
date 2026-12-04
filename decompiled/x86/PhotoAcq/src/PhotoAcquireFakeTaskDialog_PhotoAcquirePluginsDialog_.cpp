// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog>
#include "../types.h"

// ==========================================================================
// PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog>::~PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog>
// Address: 10043045   Size: 91 bytes
// Mangled: ??1?$PhotoAcquireFakeTaskDialog@VPhotoAcquirePluginsDialog@@@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoAcquireFakeTaskDialog<class
   PhotoAcquirePluginsDialog>::~PhotoAcquireFakeTaskDialog<class PhotoAcquirePluginsDialog>(void) */

void __thiscall
PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog>::
~PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog>
          (PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog> *this)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008cd78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)this->pad_0x0 =
       &PhotoAcquireFakeTaskDialog<UserInputDialog>::
        _vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)(this->pad_0x0 + 0x24) =
       &_vftable__for__ATL__CDialogImpl<PhotoAcquirePluginsDialog,ATL::CWindow>__;
  local_8 = 0;
  if (*(int *)&this->field_0x38 != 0) {
    _AtlThunk_FreeData_4(*(int **)&this->field_0x38);
  }
  PhotoAcquireFakeTaskDialogMessageMap::~PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)this);
  ExceptionList = local_10;
  return;
}

