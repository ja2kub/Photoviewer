// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__SaveValue<unsigned_long>
#include "../types.h"

// ==========================================================================
// Base__SaveValue<unsigned_long>::~SaveValue<unsigned_long>
// Address: 180079e34   Size: 18 bytes
// Mangled: ??1?$SaveValue@K@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__SaveValue__unsignedlong__dtor_SaveValue__unsignedlong(void) __ptr64 */

void __thiscall
Base__SaveValue__unsigned_long__dtor_SaveValue__unsigned_long(SaveValue__unsigned_long *self)

{
  if (*(undefined4 **)self->pad_0x0 != (undefined4 *)0x0) {
    **(undefined4 **)self->pad_0x0 = *(undefined4 *)&self->field_0x8;
    *(undefined8 *)self->pad_0x0 = 0;
  }
  return;
}

