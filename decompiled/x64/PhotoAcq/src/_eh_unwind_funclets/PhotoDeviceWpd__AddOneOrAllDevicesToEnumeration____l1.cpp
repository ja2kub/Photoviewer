// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDeviceWpd::AddOneOrAllDevicesToEnumeration'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDeviceWpd::AddOneOrAllDevicesToEnumeration'::__l1::dtor$2
// Address: 180091db4   Size: 12 bytes
// ==========================================================================
void `PhotoDeviceWpd::AddOneOrAllDevicesToEnumeration'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers::SmartWpdDeviceList::~SmartWpdDeviceList
            ((SmartWpdDeviceList *)(param_2 + 0x48));
  return;
}

