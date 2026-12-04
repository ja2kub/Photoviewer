// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::SaveValue<bool>
#include "../types.h"

// ==========================================================================
// Base::SaveValue<bool>::~SaveValue<bool>
// Address: 1004d370   Size: 18 bytes
// Mangled: ??1?$SaveValue@_N@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::SaveValue<bool>::~SaveValue<bool>(void) */

void __thiscall Base::SaveValue<bool>::~SaveValue<bool>(SaveValue<bool> *this)

{
  if (*(SaveValue<bool> **)this != (SaveValue<bool> *)0x0) {
    **(SaveValue<bool> **)this = this[4];
    *(undefined4 *)this = 0;
  }
  return;
}

