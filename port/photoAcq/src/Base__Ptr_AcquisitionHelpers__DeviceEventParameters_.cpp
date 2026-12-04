// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_AcquisitionHelpers_DeviceEventParameters
#include "../compat.h"

// ==========================================================================
// Base__Ptr_AcquisitionHelpers_DeviceEventParameters__dtor_Ptr_AcquisitionHelpers_DeviceEventParameters
// Address: 10030722   Size: 38 bytes
// Mangled: ??1?$Ptr@UDeviceEventParameters@AcquisitionHelpers@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Ptr<struct AcquisitionHelpers__DeviceEventParameters>dtor_Ptr<struct
   AcquisitionHelpers__DeviceEventParameters>(void) */

void __thiscall__Base__Ptr_AcquisitionHelpers_DeviceEventParameters__dtor_Ptr_AcquisitionHelpers_DeviceEventParameters(Ptr_AcquisitionHelpers_DeviceEventParameters *self)

{
  int *piVar1;
  
  piVar1 = *(int **)self;
  if (piVar1 != (int *)0x0) {
    ATL_CStringData_Release((CStringData *)(*piVar1 + -0x10));
    operator_delete(piVar1,0x1c);
    *(undefined4 *)self = 0;
  }
  return;
}

