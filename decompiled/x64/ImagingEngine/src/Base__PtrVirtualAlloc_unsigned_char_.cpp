// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrVirtualAlloc<unsigned_char>
#include "../types.h"

// ==========================================================================
// Base::PtrVirtualAlloc<unsigned_char>::~PtrVirtualAlloc<unsigned_char>
// Address: 18009fe78   Size: 47 bytes
// Mangled: ??1?$PtrVirtualAlloc@E@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrVirtualAlloc<unsigned char>::~PtrVirtualAlloc<unsigned char>(void)
   __ptr64 */

void __thiscall
Base::PtrVirtualAlloc<unsigned_char>::~PtrVirtualAlloc<unsigned_char>
          (PtrVirtualAlloc<unsigned_char> *this)

{
  if (*(LPVOID *)this != (LPVOID)0x0) {
    VirtualFree(*(LPVOID *)this,0,0x8000);
    *(undefined8 *)this = 0;
  }
  return;
}

