// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::SmartLoadLibrary
#include "../types.h"

// ==========================================================================
// Base::SmartLoadLibrary::~SmartLoadLibrary
// Address: 10014c25   Size: 23 bytes
// Mangled: ??1SmartLoadLibrary@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::SmartLoadLibrary::~SmartLoadLibrary(void) */

void __thiscall Base::SmartLoadLibrary::~SmartLoadLibrary(SmartLoadLibrary *this)

{
  if (*(int *)this != 0) {
    FreeLibrary(*(HMODULE *)this);
    *(undefined4 *)this = 0;
  }
  return;
}

