// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDeviceWiaSti::AddNewDeviceToEnumeration'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDeviceWiaSti::AddNewDeviceToEnumeration'::__l1::dtor$1
// Address: 180091d36   Size: 12 bytes
// ==========================================================================
void `PhotoDeviceWiaSti::AddNewDeviceToEnumeration'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::PtrHeap<unsigned_short,ATL::CLocalAllocator>::~PtrHeap<unsigned_short,ATL::CLocalAllocator>
            ((PtrHeap<unsigned_short,ATL::CLocalAllocator> *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `PhotoDeviceWiaSti::AddNewDeviceToEnumeration'::__l1::dtor$2
// Address: 180091d48   Size: 12 bytes
// ==========================================================================
void `PhotoDeviceWiaSti::AddNewDeviceToEnumeration'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<PhotoDeviceFileSystem>::~PtrRef<PhotoDeviceFileSystem>
            ((PtrRef<PhotoDeviceFileSystem> *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `PhotoDeviceWiaSti::AddNewDeviceToEnumeration'::__l1::dtor$3
// Address: 180091d5a   Size: 29 bytes
// ==========================================================================
void `PhotoDeviceWiaSti::AddNewDeviceToEnumeration'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x40),0x180);
  return;
}

// ==========================================================================
// `PhotoDeviceWiaSti::AddNewDeviceToEnumeration'::__l1::dtor$5
// Address: 180091d7e   Size: 29 bytes
// ==========================================================================
void `PhotoDeviceWiaSti::AddNewDeviceToEnumeration'::__l1::dtor_5
               (undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x50),0x180);
  return;
}

