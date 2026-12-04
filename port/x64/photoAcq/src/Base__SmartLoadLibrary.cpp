// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__SmartLoadLibrary
#include "../types.h"

// ==========================================================================
// Base__SmartLoadLibrary__dtor_SmartLoadLibrary
// Address: 180006854   Size: 5 bytes
// Mangled: ??1SmartLoadLibrary@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__SmartLoadLibrary__dtor_SmartLoadLibrary(void) __ptr64 */

void __thiscall Base__SmartLoadLibrary__dtor_SmartLoadLibrary(SmartLoadLibrary *self)

{
  Free(self);
  return;
}

// ==========================================================================
// Base__SmartLoadLibrary__Free
// Address: 180006c08   Size: 39 bytes
// Mangled: ?Free@SmartLoadLibrary@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base__SmartLoadLibrary__Free(void) __ptr64 */

void __thiscall Base__SmartLoadLibrary__Free(SmartLoadLibrary *self)

{
  if (*(HMODULE *)self != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)self);
    *(undefined8 *)self = 0;
  }
  return;
}

