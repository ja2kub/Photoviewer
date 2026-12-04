// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<AcquisitionHelpers::DeviceEventParameters>
#include "../types.h"

// ==========================================================================
// Base::Ptr<AcquisitionHelpers::DeviceEventParameters>::~Ptr<AcquisitionHelpers::DeviceEventParameters>
// Address: 1800120d8   Size: 61 bytes
// Mangled: ??1?$Ptr@UDeviceEventParameters@AcquisitionHelpers@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::Ptr<struct AcquisitionHelpers::DeviceEventParameters>::~Ptr<struct
   AcquisitionHelpers::DeviceEventParameters>(void) __ptr64 */

void __thiscall
Base::Ptr<AcquisitionHelpers::DeviceEventParameters>::
~Ptr<AcquisitionHelpers::DeviceEventParameters>
          (Ptr<AcquisitionHelpers::DeviceEventParameters> *this)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)this;
  if (plVar1 != (longlong *)0x0) {
    ATL::CStringData::Release((CStringData *)(*plVar1 + -0x18));
    operator_delete__(plVar1,0x28);
    *(undefined8 *)this = 0;
  }
  return;
}

