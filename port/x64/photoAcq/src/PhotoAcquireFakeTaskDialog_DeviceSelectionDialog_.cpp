// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>
#include "../types.h"

// ==========================================================================
// PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::~PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>
// Address: 18001209c   Size: 52 bytes
// Mangled: ??1?$PhotoAcquireFakeTaskDialog@VDeviceSelectionDialog@@@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoAcquireFakeTaskDialog<class
   DeviceSelectionDialog>::PhotoAcquireFakeTaskDialog__classDeviceSelectionDialog__dtor_PhotoAcquireFakeTaskDialog__classDeviceSelectionDialog(void) __ptr64 */

void __thiscall
PhotoAcquireFakeTaskDialog__DeviceSelectionDialog__dtor_PhotoAcquireFakeTaskDialog__DeviceSelectionDialog
          (PhotoAcquireFakeTaskDialog__DeviceSelectionDialog *self)

{
  *(undefined ***)self->pad_0x0 =
       &PhotoAcquireFakeTaskDialog__UserInputStringWindow___vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x40 =
       &PhotoAcquireFakeTaskDialog__ProgressWindow___vftable__for__ATL__CDialogImpl__ProgressWindow_ATL_CWindow__;
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x68);
  PhotoAcquireFakeTaskDialogMessageMap__dtor_PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)self);
  return;
}

