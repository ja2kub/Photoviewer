// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDeviceDigitalVideo::AddToEnumeration'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDeviceDigitalVideo::AddToEnumeration'::__l1::dtor$0
// Address: 180091dc6   Size: 12 bytes
// ==========================================================================
void `PhotoDeviceDigitalVideo::AddToEnumeration'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComVariant::~CComVariant((CComVariant *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// `PhotoDeviceDigitalVideo::AddToEnumeration'::__l1::dtor$1
// Address: 180091dd8   Size: 29 bytes
// ==========================================================================
void `PhotoDeviceDigitalVideo::AddToEnumeration'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x20),0x28);
  return;
}

// ==========================================================================
// `PhotoDeviceDigitalVideo::AddToEnumeration'::__l1::dtor$2
// Address: 180091dfc   Size: 12 bytes
// ==========================================================================
void `PhotoDeviceDigitalVideo::AddToEnumeration'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<PhotoDeviceFileSystem>::~PtrRef<PhotoDeviceFileSystem>
            ((PtrRef<PhotoDeviceFileSystem> *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `PhotoDeviceDigitalVideo::AddToEnumeration'::__l1::dtor$3
// Address: 180091e0e   Size: 12 bytes
// ==========================================================================
void `PhotoDeviceDigitalVideo::AddToEnumeration'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  PhotoDeviceBase::~PhotoDeviceBase(*(PhotoDeviceBase **)(param_2 + 0x20));
  return;
}

