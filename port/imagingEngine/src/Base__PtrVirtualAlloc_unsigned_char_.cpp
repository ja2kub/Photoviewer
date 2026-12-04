// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrVirtualAlloc_unsigned_char
#include "../compat.h"

// ==========================================================================
// Base__PtrVirtualAlloc_unsigned_char__dtor_PtrVirtualAlloc_unsigned_char
// Address: 100ee850   Size: 33 bytes
// Mangled: ??1?$PtrVirtualAlloc@E@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base_PtrVirtualAlloc_unsigned_char_dtor_PtrVirtualAlloc_unsigned_char(void) */

void __thiscall
Base__PtrVirtualAlloc_unsigned_char__dtor_PtrVirtualAlloc_unsigned_char
          (PtrVirtualAlloc_unsigned_char *self)

{
  if (*(LPVOID *)self != (LPVOID)0x0) {
    VirtualFree(*(LPVOID *)self,0,0x8000);
    *(undefined4 *)self = 0;
  }
  return;
}

