// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartLoadLibrary
#include "../compat.h"

// ==========================================================================
// Base__SmartLoadLibrary__dtor_SmartLoadLibrary
// Address: 10014c25   Size: 23 bytes
// Mangled: ??1SmartLoadLibrary@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__SmartLoadLibrary__dtor_SmartLoadLibrary(void) */

void __thiscall Base__SmartLoadLibrary__dtor_SmartLoadLibrary(SmartLoadLibrary *self)

{
  if (*(int *)self != 0) {
    FreeLibrary(*(HMODULE *)self);
    *(undefined4 *)self = 0;
  }
  return;
}

