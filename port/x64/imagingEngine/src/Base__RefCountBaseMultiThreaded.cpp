// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__RefCountBaseMultiThreaded
#include "../types.h"

// ==========================================================================
// Base__RefCountBaseMultiThreaded__BaseRelease
// Address: 180005408   Size: 46 bytes
// Mangled: ?BaseRelease@RefCountBaseMultiThreaded@Base@@QEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: unsigned long __cdecl Base__RefCountBaseMultiThreaded__BaseRelease(void) __ptr64 */

ulong __thiscall Base__RefCountBaseMultiThreaded__BaseRelease(RefCountBaseMultiThreaded *self)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  
  LOCK();
  puVar1 = &self->field_0x8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  uVar3 = iVar2 - 1;
  if ((uVar3 == 0) && (self != (RefCountBaseMultiThreaded *)0x0)) {
    (*(code *)**(undefined8 **)self->pad_0x0)(self,iVar2);
  }
  return uVar3;
}

