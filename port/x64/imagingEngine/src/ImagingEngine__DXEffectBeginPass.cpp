// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__DXEffectBeginPass
#include "../types.h"

// ==========================================================================
// ImagingEngine__DXEffectBeginPass__dtor_DXEffectBeginPass
// Address: 18009af48   Size: 45 bytes
// Mangled: ??1DXEffectBeginPass@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine__DXEffectBeginPass__dtor_DXEffectBeginPass(void) __ptr64 */

void __thiscall ImagingEngine__DXEffectBeginPass__dtor_DXEffectBeginPass(DXEffectBeginPass *self)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(longlong *)**(undefined8 **)self + 0x210))((void *)(**(undefined8 **)self));
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  return;
}

