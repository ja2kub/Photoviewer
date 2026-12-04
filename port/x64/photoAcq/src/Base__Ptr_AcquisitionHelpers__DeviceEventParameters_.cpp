// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<AcquisitionHelpers__DeviceEventParameters>
#include "../types.h"

// ==========================================================================
// Base__Ptr<AcquisitionHelpers__DeviceEventParameters>::~Ptr<AcquisitionHelpers__DeviceEventParameters>
// Address: 1800120d8   Size: 61 bytes
// Mangled: ??1?$Ptr@UDeviceEventParameters@AcquisitionHelpers@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__structAcquisitionHelpers_DeviceEventParameters__dtor_Ptr<struct
   AcquisitionHelpers__DeviceEventParameters>(void) __ptr64 */

void __thiscall
Base__Ptr__AcquisitionHelpers_DeviceEventParameters__dtor_Ptr__AcquisitionHelpers_DeviceEventParameters
          (Ptr__AcquisitionHelpers_DeviceEventParameters *self)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)self;
  if (plVar1 != (longlong *)0x0) {
    ATL__CStringData__Release((CStringData *)(*plVar1 + -0x18));
    operator_delete__(plVar1,0x28);
    *(undefined8 *)self = 0;
  }
  return;
}

