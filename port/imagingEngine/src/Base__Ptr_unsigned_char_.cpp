// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_unsigned_char
#include "../compat.h"

// ==========================================================================
// Base__Ptr_unsigned_char__dtor_Ptr_unsigned_char
// Address: 100b0a60   Size: 30 bytes
// Mangled: ??1?$Ptr@E@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base_Ptr_unsigned_char_dtor_Ptr_unsigned_char(void) */

void __thiscall Base__Ptr_unsigned_char__dtor_Ptr_unsigned_char(Ptr_unsigned_char *self)

{
  if (*(void **)self != (void *)0x0) {
    operator_delete(*(void **)self,1);
    *(undefined4 *)self = 0;
  }
  return;
}

