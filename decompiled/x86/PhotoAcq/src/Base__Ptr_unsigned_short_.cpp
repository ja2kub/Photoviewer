// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<unsigned_short>
#include "../types.h"

// ==========================================================================
// Base::Ptr<unsigned_short>::~Ptr<unsigned_short>
// Address: 10062c09   Size: 26 bytes
// Mangled: ??1?$Ptr@G@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<unsigned short>::~Ptr<unsigned short>(void) */

void __thiscall Base::Ptr<unsigned_short>::~Ptr<unsigned_short>(Ptr<unsigned_short> *this)

{
  if (*(int *)this != 0) {
    operator_delete(*(void **)this,2);
    *(undefined4 *)this = 0;
  }
  return;
}

