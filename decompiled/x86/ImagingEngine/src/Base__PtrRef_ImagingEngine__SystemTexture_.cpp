// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::SystemTexture>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::SystemTexture>::~PtrRef<ImagingEngine::SystemTexture>
// Address: 100e9ea0   Size: 47 bytes
// Mangled: ??1?$PtrRef@VSystemTexture@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrRef<class ImagingEngine::SystemTexture>::~PtrRef<class
   ImagingEngine::SystemTexture>(void) */

void __thiscall
Base::PtrRef<ImagingEngine::SystemTexture>::~PtrRef<ImagingEngine::SystemTexture>
          (PtrRef<ImagingEngine::SystemTexture> *this)

{
  int *piVar1;
  undefined4 *puVar2;
  CNodeVariable *this_00;
  undefined4 uVar3;
  
  puVar2 = *(undefined4 **)this;
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      uVar3 = 1;
      this_00 = *(CNodeVariable **)*puVar2;
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(uVar3);
    }
    *(undefined4 *)this = 0;
  }
  return;
}

