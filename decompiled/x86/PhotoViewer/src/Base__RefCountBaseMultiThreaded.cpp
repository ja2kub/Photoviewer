// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::RefCountBaseMultiThreaded
#include "../types.h"

// ==========================================================================
// Base::RefCountBaseMultiThreaded::BaseRelease
// Address: 10029d6e   Size: 46 bytes
// Mangled: ?BaseRelease@RefCountBaseMultiThreaded@Base@@QAEKXZ
// ==========================================================================
/* public: unsigned long __thiscall Base::RefCountBaseMultiThreaded::BaseRelease(void) */

ulong __thiscall Base::RefCountBaseMultiThreaded::BaseRelease(RefCountBaseMultiThreaded *this)

{
  RefCountBaseMultiThreaded *pRVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  LOCK();
  pRVar1 = this + 4;
  iVar2 = *(int *)pRVar1;
  *(int *)pRVar1 = *(int *)pRVar1 + -1;
  UNLOCK();
  if ((iVar2 - 1U == 0) && (this != (RefCountBaseMultiThreaded *)0x0)) {
    uVar4 = 1;
    pcVar3 = (code *)**(undefined4 **)this;
    __empty_global_delete();
    (*pcVar3)(uVar4);
  }
  return iVar2 - 1U;
}

