// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<unsigned_char>
#include "../types.h"

// ==========================================================================
// Base::Ptr<unsigned_char>::~Ptr<unsigned_char>
// Address: 18006800c   Size: 37 bytes
// Mangled: ??1?$Ptr@E@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::Ptr<unsigned char>::~Ptr<unsigned char>(void) __ptr64 */

void __thiscall Base::Ptr<unsigned_char>::~Ptr<unsigned_char>(Ptr<unsigned_char> *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete__(*(void **)this,1);
    *(undefined8 *)this = 0;
  }
  return;
}

