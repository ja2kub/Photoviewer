// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__RefCountBase
#include "../types.h"

// ==========================================================================
// Base__RefCountBase__dtor_RefCountBase
// Address: 180004adc   Size: 11 bytes
// Mangled: ??1RefCountBase@Base@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl Base__RefCountBase__dtor_RefCountBase(void) __ptr64 */

void __thiscall Base__RefCountBase__dtor_RefCountBase(RefCountBase *self)

{
  *(undefined ***)self->pad_0x0 = &Base_RefCountBase___vftable_;
  return;
}

// ==========================================================================
// Base__RefCountBase__BaseRelease
// Address: 1800053d8   Size: 38 bytes
// Mangled: ?BaseRelease@RefCountBase@Base@@QEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: unsigned long __cdecl Base__RefCountBase__BaseRelease(void) __ptr64 */

ulong __thiscall Base__RefCountBase__BaseRelease(RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x8 - 1;
  *(ulong *)&self->field_0x8 = uVar1;
  if (uVar1 == 0) {
    (*(code *)**(undefined8 **)self->pad_0x0)(self,1);
    uVar1 = 0;
  }
  return uVar1;
}

