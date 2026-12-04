// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`LocalComLibraries::CoCreateInstance'::::l1
#include "../../types.h"

// ==========================================================================
// `LocalComLibraries::CoCreateInstance'::__l1::dtor$0
// Address: 180088d06   Size: 12 bytes
// ==========================================================================
void `LocalComLibraries::CoCreateInstance'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `LocalComLibraries::CoCreateInstance'::__l1::dtor$1
// Address: 180088d18   Size: 12 bytes
// ==========================================================================
void `LocalComLibraries::CoCreateInstance'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// `LocalComLibraries::CoCreateInstance'::__l1::dtor$13
// Address: 180088d2a   Size: 12 bytes
// ==========================================================================
void `LocalComLibraries::CoCreateInstance'::__l1::dtor_13(undefined8 param_1,longlong param_2)

{
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(param_2 + 0x80));
  return;
}

// ==========================================================================
// `LocalComLibraries::CoCreateInstance'::__l1::catch$18
// Address: 180088d3c   Size: 63 bytes
// ==========================================================================
undefined8
`LocalComLibraries::CoCreateInstance'::__l1::catch_18(undefined8 param_1,longlong param_2)

{
  if ((*(char *)(param_2 + 0x98) != '\0') && (*(HMODULE *)(param_2 + 0x88) != (HMODULE)0x0)) {
    FreeLibrary(*(HMODULE *)(param_2 + 0x88));
  }
  return 0;
}

