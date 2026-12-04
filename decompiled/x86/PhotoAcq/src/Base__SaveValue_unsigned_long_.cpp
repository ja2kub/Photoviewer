// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::SaveValue<unsigned_long>
#include "../types.h"

// ==========================================================================
// Base::SaveValue<unsigned_long>::~SaveValue<unsigned_long>
// Address: 1007f8fd   Size: 15 bytes
// Mangled: ??1?$SaveValue@K@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::SaveValue<unsigned long>::~SaveValue<unsigned long>(void) */

void __thiscall
Base::SaveValue<unsigned_long>::~SaveValue<unsigned_long>(SaveValue<unsigned_long> *this)

{
  if (*(undefined4 **)this != (undefined4 *)0x0) {
    **(undefined4 **)this = *(undefined4 *)(this + 4);
    *(undefined4 *)this = 0;
  }
  return;
}

