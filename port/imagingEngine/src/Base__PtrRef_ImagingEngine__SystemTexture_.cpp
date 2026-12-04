// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrRef_ImagingEngine_SystemTexture
#include "../compat.h"

// ==========================================================================
// Base__PtrRef_ImagingEngine_SystemTexture__dtor_PtrRef_ImagingEngine_SystemTexture
// Address: 100e9ea0   Size: 47 bytes
// Mangled: ??1?$PtrRef@VSystemTexture@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base_PtrRef_class_SystemTexture_dtor_PtrRef_class_SystemTexture(void) */

void __thiscall
Base__PtrRef_ImagingEngine_SystemTexture__dtor_PtrRef_ImagingEngine_SystemTexture
          (PtrRef_ImagingEngine_SystemTexture *self)

{
  int *piVar1;
  undefined4 *puVar2;
  CNodeVariable *this_00;
  undefined4 uVar3;
  
  puVar2 = *(undefined4 **)self;
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      uVar3 = 1;
      this_00 = *(CNodeVariable **)*puVar2;
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(uVar3);
    }
    *(undefined4 *)self = 0;
  }
  return;
}

