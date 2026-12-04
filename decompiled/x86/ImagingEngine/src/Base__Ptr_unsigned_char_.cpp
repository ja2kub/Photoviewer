// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<unsigned_char>
#include "../types.h"

// ==========================================================================
// Base::Ptr<unsigned_char>::~Ptr<unsigned_char>
// Address: 100b0a60   Size: 30 bytes
// Mangled: ??1?$Ptr@E@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<unsigned char>::~Ptr<unsigned char>(void) */

void __thiscall Base::Ptr<unsigned_char>::~Ptr<unsigned_char>(Ptr<unsigned_char> *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this,1);
    *(undefined4 *)this = 0;
  }
  return;
}

