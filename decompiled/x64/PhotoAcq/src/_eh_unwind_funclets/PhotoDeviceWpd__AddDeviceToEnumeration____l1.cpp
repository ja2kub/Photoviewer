// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDeviceWpd::AddDeviceToEnumeration'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDeviceWpd::AddDeviceToEnumeration'::__l1::dtor$1
// Address: 180091cca   Size: 29 bytes
// ==========================================================================
void `PhotoDeviceWpd::AddDeviceToEnumeration'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x48),0x28);
  return;
}

// ==========================================================================
// `PhotoDeviceWpd::AddDeviceToEnumeration'::__l1::dtor$2
// Address: 180091cee   Size: 12 bytes
// ==========================================================================
void `PhotoDeviceWpd::AddDeviceToEnumeration'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<PhotoDeviceFileSystem>::~PtrRef<PhotoDeviceFileSystem>
            ((PtrRef<PhotoDeviceFileSystem> *)(param_2 + 0x48));
  return;
}

