// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<unsigned_short>
#include "../types.h"

// ==========================================================================
// Base__Ptr<unsigned_short>::~Ptr<unsigned_short>
// Address: 18005f6e0   Size: 37 bytes
// Mangled: ??1?$Ptr@G@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__unsignedshort__dtor_Ptr__unsignedshort(void) __ptr64 */

void __thiscall Base__Ptr__unsigned_short__dtor_Ptr__unsigned_short(Ptr__unsigned_short *self)

{
  if (*(void **)self != (void *)0x0) {
    operator_delete__(*(void **)self,2);
    *(undefined8 *)self = 0;
  }
  return;
}

