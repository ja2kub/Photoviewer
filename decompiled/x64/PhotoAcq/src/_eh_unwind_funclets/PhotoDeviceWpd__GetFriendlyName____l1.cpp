// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDeviceWpd::GetFriendlyName'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDeviceWpd::GetFriendlyName'::__l1::dtor$0
// Address: 180092019   Size: 38 bytes
// ==========================================================================
void `PhotoDeviceWpd::GetFriendlyName'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    Base::String::~String(*(String **)(param_2 + 0x68));
  }
  return;
}

