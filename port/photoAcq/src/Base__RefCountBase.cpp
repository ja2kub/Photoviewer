// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: RefCountBase
#include "../compat.h"

// ==========================================================================
// RefCountBase__BaseRelease
// Address: 10030ddb   Size: 40 bytes
// Mangled: ?BaseRelease@RefCountBase@Base@@QAEKXZ
// ==========================================================================
/* public: unsigned long __thiscall Base_RefCountBase_BaseRelease(void) */

ulong __thiscall Base_RefCountBase_BaseRelease(RefCountBase *self)

{
  code *pcVar1;
  ulong uVar2;
  uint unaff_ESI;
  
  uVar2 = *(int *)(self + 4) - 1;
  *(ulong *)(self + 4) = uVar2;
  if (uVar2 == 0) {
    pcVar1 = (code *)**(undefined4 **)self;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
    (*pcVar1)();
    uVar2 = 0;
  }
  return uVar2;
}

