// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::RefCountBaseMultiThreaded
#include "../types.h"

// ==========================================================================
// Base::RefCountBaseMultiThreaded::Release
// Address: 10030a9e   Size: 46 bytes
// Mangled: ?Release@RefCountBaseMultiThreaded@Base@@QAGKXZ
// ==========================================================================
/* public: unsigned long __stdcall Base::RefCountBaseMultiThreaded::Release(void) */

ulong Base::RefCountBaseMultiThreaded::Release(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *in_ECX;
  uint unaff_ESI;
  
  LOCK();
  piVar1 = in_ECX + 1;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((iVar2 - 1U == 0) && (in_ECX != (undefined4 *)0x0)) {
    pcVar3 = *(code **)*in_ECX;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)0x1,unaff_ESI);
    (*pcVar3)();
  }
  return iVar2 - 1U;
}

