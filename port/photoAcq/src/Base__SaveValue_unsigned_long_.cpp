// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SaveValue_unsigned_long
#include "../compat.h"

// ==========================================================================
// Base__SaveValue_unsigned_long__dtor_SaveValue_unsigned_long
// Address: 1007f8fd   Size: 15 bytes
// Mangled: ??1?$SaveValue@K@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__SaveValue<unsigned long>dtor_SaveValue<unsigned long>(void) */

void __thiscall__Base__SaveValue_unsigned_long__dtor_SaveValue_unsigned_long(SaveValue_unsigned_long *self)

{
  if (*(undefined4 **)self != (undefined4 *)0x0) {
    **(undefined4 **)self = *(undefined4 *)(self + 4);
    *(undefined4 *)self = 0;
  }
  return;
}

