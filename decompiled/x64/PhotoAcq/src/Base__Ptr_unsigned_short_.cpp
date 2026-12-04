// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<unsigned_short>
#include "../types.h"

// ==========================================================================
// Base::Ptr<unsigned_short>::~Ptr<unsigned_short>
// Address: 18005f6e0   Size: 37 bytes
// Mangled: ??1?$Ptr@G@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::Ptr<unsigned short>::~Ptr<unsigned short>(void) __ptr64 */

void __thiscall Base::Ptr<unsigned_short>::~Ptr<unsigned_short>(Ptr<unsigned_short> *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete__(*(void **)this,2);
    *(undefined8 *)this = 0;
  }
  return;
}

