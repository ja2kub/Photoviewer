// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::DXEffectBegin
#include "../types.h"

// ==========================================================================
// ImagingEngine::DXEffectBegin::~DXEffectBegin
// Address: 18009af0c   Size: 45 bytes
// Mangled: ??1DXEffectBegin@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine::DXEffectBegin::~DXEffectBegin(void) __ptr64 */

void __thiscall ImagingEngine::DXEffectBegin::~DXEffectBegin(DXEffectBegin *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(longlong *)**(undefined8 **)this + 0x218))();
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return;
}

