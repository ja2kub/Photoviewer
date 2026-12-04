// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDeviceWiaSti::EnumerateDevices'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDeviceWiaSti::EnumerateDevices'::__l1::dtor$5
// Address: 180091e8f   Size: 12 bytes
// ==========================================================================
void `PhotoDeviceWiaSti::EnumerateDevices'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  Base::PtrHeap<unsigned_short,ATL::CLocalAllocator>::~PtrHeap<unsigned_short,ATL::CLocalAllocator>
            ((PtrHeap<unsigned_short,ATL::CLocalAllocator> *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `PhotoDeviceWiaSti::EnumerateDevices'::__l1::dtor$7
// Address: 180091ea1   Size: 32 bytes
// ==========================================================================
void `PhotoDeviceWiaSti::EnumerateDevices'::__l1::dtor_7(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0xa0),0x180);
  return;
}

// ==========================================================================
// `PhotoDeviceWiaSti::EnumerateDevices'::__l1::dtor$9
// Address: 180091ec8   Size: 32 bytes
// ==========================================================================
void `PhotoDeviceWiaSti::EnumerateDevices'::__l1::dtor_9(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0xa8),0x180);
  return;
}

// ==========================================================================
// `PhotoDeviceWiaSti::EnumerateDevices'::__l1::dtor$10
// Address: 180091eef   Size: 32 bytes
// ==========================================================================
void `PhotoDeviceWiaSti::EnumerateDevices'::__l1::dtor_10(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0xb0),0x180);
  return;
}

