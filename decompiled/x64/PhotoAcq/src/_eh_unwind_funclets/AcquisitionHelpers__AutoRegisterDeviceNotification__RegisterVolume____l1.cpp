// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`AcquisitionHelpers::AutoRegisterDeviceNotification::RegisterVolume'::::l1
#include "../../types.h"

// ==========================================================================
// `AcquisitionHelpers::AutoRegisterDeviceNotification::RegisterVolume'::__l1::dtor$0
// Address: 18009232c   Size: 12 bytes
// ==========================================================================
void `AcquisitionHelpers::AutoRegisterDeviceNotification::RegisterVolume'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  Base::String::~String(*(String **)(param_2 + 0x80));
  return;
}

// ==========================================================================
// `AcquisitionHelpers::AutoRegisterDeviceNotification::RegisterVolume'::__l1::dtor$1
// Address: 18009233e   Size: 12 bytes
// ==========================================================================
void `AcquisitionHelpers::AutoRegisterDeviceNotification::RegisterVolume'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::PtrHeapCom<_ITEMIDLIST_ABSOLUTE>::~PtrHeapCom<_ITEMIDLIST_ABSOLUTE>
            ((PtrHeapCom<_ITEMIDLIST_ABSOLUTE> *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// `AcquisitionHelpers::AutoRegisterDeviceNotification::RegisterVolume'::__l1::dtor$2
// Address: 180092350   Size: 12 bytes
// ==========================================================================
void `AcquisitionHelpers::AutoRegisterDeviceNotification::RegisterVolume'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>::
  ~PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>
            ((PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister> *)(param_2 + 0x30));
  return;
}

