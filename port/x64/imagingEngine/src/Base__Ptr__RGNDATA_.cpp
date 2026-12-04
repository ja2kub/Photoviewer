// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<_RGNDATA>
#include "../types.h"

// ==========================================================================
// Base__Ptr<_RGNDATA>::~Ptr<_RGNDATA>
// Address: 18009ae64   Size: 37 bytes
// Mangled: ??1?$Ptr@U_RGNDATA@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__struct_RGNDATA__dtor_Ptr__struct_RGNDATA(void) __ptr64 */

void __thiscall Base__Ptr__RGNDATA__dtor_Ptr__RGNDATA(Ptr__RGNDATA *self)

{
  if (*(void **)self != (void *)0x0) {
    operator_delete__(*(void **)self,0x24);
    *(undefined8 *)self = 0;
  }
  return;
}

