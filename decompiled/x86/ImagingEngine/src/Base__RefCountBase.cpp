// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::RefCountBase
#include "../types.h"

// ==========================================================================
// Base::RefCountBase::~RefCountBase
// Address: 1003f750   Size: 7 bytes
// Mangled: ??1RefCountBase@Base@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall Base::RefCountBase::~RefCountBase(void) */

void __thiscall Base::RefCountBase::~RefCountBase(RefCountBase *this)

{
  *(undefined ***)this = &RefCountBaseMultiThreaded::_vftable_;
  return;
}

