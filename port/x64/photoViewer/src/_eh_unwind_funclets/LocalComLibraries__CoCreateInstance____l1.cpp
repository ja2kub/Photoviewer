// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_LocalComLibraries__CoCreateInstance::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_LocalComLibraries__CoCreateInstance_dtor$0
// Address: 180088d06   Size: 12 bytes
// ==========================================================================
void Gh_LocalComLibraries_CoCreateInstance_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  ATL__CCritSecLock__dtor_CCritSecLock((CCritSecLock *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_LocalComLibraries__CoCreateInstance_dtor$1
// Address: 180088d18   Size: 12 bytes
// ==========================================================================
void Gh_LocalComLibraries_CoCreateInstance_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// GhidraQ_LocalComLibraries__CoCreateInstance_dtor$13
// Address: 180088d2a   Size: 12 bytes
// ==========================================================================
void Gh_LocalComLibraries_CoCreateInstance_l1_dtor_13(undefined8 param_1,longlong param_2)

{
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)(param_2 + 0x80));
  return;
}

// ==========================================================================
// GhidraQ_LocalComLibraries__CoCreateInstance_catch$18
// Address: 180088d3c   Size: 63 bytes
// ==========================================================================
undefined8
Gh_LocalComLibraries_CoCreateInstance_l1_catch_18(undefined8 param_1,longlong param_2)

{
  if ((*(char *)(param_2 + 0x98) != '\0') && (*(HMODULE *)(param_2 + 0x88) != (HMODULE)0x0)) {
    FreeLibrary(*(HMODULE *)(param_2 + 0x88));
  }
  return 0;
}

