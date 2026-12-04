// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::RefCountBase
#include "../types.h"

// ==========================================================================
// Base::RefCountBase::BaseRelease
// Address: 10030ddb   Size: 40 bytes
// Mangled: ?BaseRelease@RefCountBase@Base@@QAEKXZ
// ==========================================================================
/* public: unsigned long __thiscall Base::RefCountBase::BaseRelease(void) */

ulong __thiscall Base::RefCountBase::BaseRelease(RefCountBase *this)

{
  code *pcVar1;
  ulong uVar2;
  uint unaff_ESI;
  
  uVar2 = *(int *)(this + 4) - 1;
  *(ulong *)(this + 4) = uVar2;
  if (uVar2 == 0) {
    pcVar1 = (code *)**(undefined4 **)this;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)0x1,unaff_ESI);
    (*pcVar1)();
    uVar2 = 0;
  }
  return uVar2;
}

