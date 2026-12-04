// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__SaveValue<bool>
#include "../types.h"

// ==========================================================================
// Base__SaveValue<bool>::~SaveValue<bool>
// Address: 18001122c   Size: 18 bytes
// Mangled: ??1?$SaveValue@_N@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__SaveValue__bool__dtor_SaveValue__bool(void) __ptr64 */

void __thiscall Base__SaveValue__bool__dtor_SaveValue__bool(SaveValue__bool *self)

{
  if (*(undefined1 **)self->pad_0x0 != (undefined1 *)0x0) {
    **(undefined1 **)self->pad_0x0 = *(undefined1 *)&self->field_0x8;
    *(undefined8 *)self->pad_0x0 = 0;
  }
  return;
}

