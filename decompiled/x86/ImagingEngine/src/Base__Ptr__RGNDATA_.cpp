// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<_RGNDATA>
#include "../types.h"

// ==========================================================================
// Base::Ptr<_RGNDATA>::~Ptr<_RGNDATA>
// Address: 100e9ee0   Size: 30 bytes
// Mangled: ??1?$Ptr@U_RGNDATA@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<struct _RGNDATA>::~Ptr<struct _RGNDATA>(void) */

void __thiscall Base::Ptr<_RGNDATA>::~Ptr<_RGNDATA>(Ptr<_RGNDATA> *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this,0x24);
    *(undefined4 *)this = 0;
  }
  return;
}

