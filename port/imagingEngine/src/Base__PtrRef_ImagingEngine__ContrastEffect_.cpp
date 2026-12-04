// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrRef_ImagingEngine_ContrastEffect
#include "../compat.h"

// ==========================================================================
// Base__PtrRef_ImagingEngine_ContrastEffect__dtor_PtrRef_ImagingEngine_ContrastEffect
// Address: 1003c8d0   Size: 37 bytes
// Mangled: ??1?$PtrRef@VContrastEffect@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base_PtrRef_class_ContrastEffect_dtor_PtrRef_class_ContrastEffect(void) */

void __thiscall
Base__PtrRef_ImagingEngine_ContrastEffect__dtor_PtrRef_ImagingEngine_ContrastEffect
          (PtrRef_ImagingEngine_ContrastEffect *self)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  piVar1 = *(int **)self;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar1);
    *(undefined4 *)self = 0;
  }
  return;
}

