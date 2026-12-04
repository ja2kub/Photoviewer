// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<AcquisitionHelpers::DeviceEventParameters>
#include "../types.h"

// ==========================================================================
// Base::Ptr<AcquisitionHelpers::DeviceEventParameters>::~Ptr<AcquisitionHelpers::DeviceEventParameters>
// Address: 10030722   Size: 38 bytes
// Mangled: ??1?$Ptr@UDeviceEventParameters@AcquisitionHelpers@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<struct AcquisitionHelpers::DeviceEventParameters>::~Ptr<struct
   AcquisitionHelpers::DeviceEventParameters>(void) */

void __thiscall
Base::Ptr<AcquisitionHelpers::DeviceEventParameters>::
~Ptr<AcquisitionHelpers::DeviceEventParameters>
          (Ptr<AcquisitionHelpers::DeviceEventParameters> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    ATL::CStringData::Release((CStringData *)(*piVar1 + -0x10));
    operator_delete(piVar1,0x1c);
    *(undefined4 *)this = 0;
  }
  return;
}

