// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrVirtualAlloc<unsigned_char>
#include "../types.h"

// ==========================================================================
// Base__PtrVirtualAlloc<unsigned_char>::~PtrVirtualAlloc<unsigned_char>
// Address: 18009fe78   Size: 47 bytes
// Mangled: ??1?$PtrVirtualAlloc@E@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrVirtualAlloc__unsigned_char__dtor_PtrVirtualAlloc__unsigned_char(void)
   __ptr64 */

void __thiscall
Base__PtrVirtualAlloc__unsigned_char__dtor_PtrVirtualAlloc__unsigned_char
          (PtrVirtualAlloc__unsigned_char *self)

{
  if (*(LPVOID *)self != (LPVOID)0x0) {
    VirtualFree(*(LPVOID *)self,0,0x8000);
    *(undefined8 *)self = 0;
  }
  return;
}

