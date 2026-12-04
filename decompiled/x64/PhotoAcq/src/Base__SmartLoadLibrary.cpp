// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::SmartLoadLibrary
#include "../types.h"

// ==========================================================================
// Base::SmartLoadLibrary::~SmartLoadLibrary
// Address: 180006854   Size: 5 bytes
// Mangled: ??1SmartLoadLibrary@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::SmartLoadLibrary::~SmartLoadLibrary(void) __ptr64 */

void __thiscall Base::SmartLoadLibrary::~SmartLoadLibrary(SmartLoadLibrary *this)

{
  Free(this);
  return;
}

// ==========================================================================
// Base::SmartLoadLibrary::Free
// Address: 180006c08   Size: 39 bytes
// Mangled: ?Free@SmartLoadLibrary@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base::SmartLoadLibrary::Free(void) __ptr64 */

void __thiscall Base::SmartLoadLibrary::Free(SmartLoadLibrary *this)

{
  if (*(HMODULE *)this != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)this);
    *(undefined8 *)this = 0;
  }
  return;
}

