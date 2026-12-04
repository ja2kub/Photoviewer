// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_unsigned_short
#include "../compat.h"

// ==========================================================================
// Base__Ptr_unsigned_short__dtor_Ptr_unsigned_short
// Address: 10062c09   Size: 26 bytes
// Mangled: ??1?$Ptr@G@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Ptr<unsigned short>dtor_Ptr<unsigned short>(void) */

void __thiscall Base__Ptr_unsigned_short__dtor_Ptr_unsigned_short(Ptr_unsigned_short *self)

{
  if (*(int *)self != 0) {
    operator_delete(*(void **)self,2);
    *(undefined4 *)self = 0;
  }
  return;
}

