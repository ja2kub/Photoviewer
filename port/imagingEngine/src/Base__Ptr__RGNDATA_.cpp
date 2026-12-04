// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_RGNDATA
#include "../compat.h"

// ==========================================================================
// Base__Ptr_RGNDATA__dtor_Ptr_RGNDATA
// Address: 100e9ee0   Size: 30 bytes
// Mangled: ??1?$Ptr@U_RGNDATA@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base_Ptr_struct_RGNDATA_dtor_Ptr_struct_RGNDATA(void) */

void __thiscall Base__Ptr_RGNDATA__dtor_Ptr_RGNDATA(Ptr_RGNDATA *self)

{
  if (*(void **)self != (void *)0x0) {
    operator_delete(*(void **)self,0x24);
    *(undefined4 *)self = 0;
  }
  return;
}

