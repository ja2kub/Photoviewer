// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__DXEffectBegin
#include "../types.h"

// ==========================================================================
// ImagingEngine__DXEffectBegin__dtor_DXEffectBegin
// Address: 18009af0c   Size: 45 bytes
// Mangled: ??1DXEffectBegin@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine__DXEffectBegin__dtor_DXEffectBegin(void) __ptr64 */

void __thiscall ImagingEngine__DXEffectBegin__dtor_DXEffectBegin(DXEffectBegin *self)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(longlong *)**(undefined8 **)self + 0x218))((void *)(**(undefined8 **)self));
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  return;
}

