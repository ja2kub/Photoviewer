// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>
#include "../types.h"

// ==========================================================================
// PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::~PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>
// Address: 18001209c   Size: 52 bytes
// Mangled: ??1?$PhotoAcquireFakeTaskDialog@VDeviceSelectionDialog@@@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoAcquireFakeTaskDialog<class
   DeviceSelectionDialog>::~PhotoAcquireFakeTaskDialog<class DeviceSelectionDialog>(void) __ptr64 */

void __thiscall
PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::
~PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>
          (PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> *this)

{
  *(undefined ***)this->pad_0x0 =
       &PhotoAcquireFakeTaskDialog<UserInputStringWindow>::
        _vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  this->field_0x40 =
       &PhotoAcquireFakeTaskDialog<ProgressWindow>::
        _vftable__for__ATL__CDialogImpl<ProgressWindow,ATL::CWindow>__;
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x68);
  PhotoAcquireFakeTaskDialogMessageMap::~PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)this);
  return;
}

