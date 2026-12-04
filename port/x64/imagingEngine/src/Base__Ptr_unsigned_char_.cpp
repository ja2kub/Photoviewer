// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<unsigned_char>
#include "../types.h"

// ==========================================================================
// Base__Ptr<unsigned_char>::~Ptr<unsigned_char>
// Address: 18006800c   Size: 37 bytes
// Mangled: ??1?$Ptr@E@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__unsigned_char__dtor_Ptr__unsigned_char(void) __ptr64 */

void __thiscall Base__Ptr__unsigned_char__dtor_Ptr__unsigned_char(Ptr__unsigned_char *self)

{
  if (*(void **)self != (void *)0x0) {
    operator_delete__(*(void **)self,1);
    *(undefined8 *)self = 0;
  }
  return;
}

