// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialog_PhotoAcquirePluginsDialog
#include "../compat.h"

// ==========================================================================
// PhotoAcquireFakeTaskDialog_PhotoAcquirePluginsDialog__dtor_PhotoAcquireFakeTaskDialog_PhotoAcquirePluginsDialog
// Address: 10043045   Size: 91 bytes
// Mangled: ??1?$PhotoAcquireFakeTaskDialog@VPhotoAcquirePluginsDialog@@@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoAcquireFakeTaskDialog<class
   PhotoAcquirePluginsDialog>dtor_PhotoAcquireFakeTaskDialog<class PhotoAcquirePluginsDialog>(void) */

void __thiscall__PhotoAcquireFakeTaskDialog_PhotoAcquirePluginsDialog__dtor_PhotoAcquireFakeTaskDialog_PhotoAcquirePluginsDialog(PhotoAcquireFakeTaskDialog_PhotoAcquirePluginsDialog *self)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008cd78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)self->pad_0x0 =
       &_vftable_;
  *(undefined ***)(self->pad_0x0 + 0x24) = &_vftable_;
  local_8 = 0;
  if (*(int *)&self->field_0x38 != 0) {
    _AtlThunk_FreeData_4(*(int **)&self->field_0x38);
  }
  PhotoAcquireFakeTaskDialogMessageMap__dtor_PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)self);
  ExceptionList = local_10;
  return;
}

