// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::DXEffectBeginPass
#include "../types.h"

// ==========================================================================
// ImagingEngine::DXEffectBeginPass::~DXEffectBeginPass
// Address: 18009af48   Size: 45 bytes
// Mangled: ??1DXEffectBeginPass@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine::DXEffectBeginPass::~DXEffectBeginPass(void) __ptr64 */

void __thiscall ImagingEngine::DXEffectBeginPass::~DXEffectBeginPass(DXEffectBeginPass *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(longlong *)**(undefined8 **)this + 0x210))();
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return;
}

