// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SaveValue_bool
#include "../compat.h"

// ==========================================================================
// Base__SaveValue_bool__dtor_SaveValue_bool
// Address: 1004d370   Size: 18 bytes
// Mangled: ??1?$SaveValue@_N@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__SaveValue_bool__dtor_SaveValue_bool(void) */

void __thiscall Base__SaveValue_bool__dtor_SaveValue_bool(SaveValue_bool *self)

{
  if (*(SaveValue_bool **)self != (SaveValue_bool *)0x0) {
    **(SaveValue_bool **)self = self[4];
    *(undefined4 *)self = 0;
  }
  return;
}

