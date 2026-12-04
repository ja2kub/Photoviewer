// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::RefCountBaseMultiThreaded
#include "../types.h"

// ==========================================================================
// Base::RefCountBaseMultiThreaded::BaseRelease
// Address: 180005408   Size: 46 bytes
// Mangled: ?BaseRelease@RefCountBaseMultiThreaded@Base@@QEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: unsigned long __cdecl Base::RefCountBaseMultiThreaded::BaseRelease(void) __ptr64 */

ulong __thiscall Base::RefCountBaseMultiThreaded::BaseRelease(RefCountBaseMultiThreaded *this)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  
  LOCK();
  puVar1 = &this->field_0x8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  uVar3 = iVar2 - 1;
  if ((uVar3 == 0) && (this != (RefCountBaseMultiThreaded *)0x0)) {
    (*(code *)**(undefined8 **)this->pad_0x0)(this,iVar2);
  }
  return uVar3;
}

