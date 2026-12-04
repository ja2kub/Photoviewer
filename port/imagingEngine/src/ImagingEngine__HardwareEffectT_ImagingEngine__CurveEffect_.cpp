// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: HardwareEffectT_ImagingEngine_CurveEffect
#include "../compat.h"

// ==========================================================================
// ImagingEngine__HardwareEffectT_ImagingEngine_CurveEffect__dtor_HardwareEffectT_ImagingEngine_CurveEffect
// Address: 100386a0   Size: 45 bytes
// Mangled: ??1?$HardwareEffectT@VCurveEffect@ImagingEngine@@@ImagingEngine@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ImagingEngine_HardwareEffectT_class_CurveEffect_dtor_HardwareEffectT_class_CurveEffect(void) */

void HardwareEffectT_ImagingEngine_CurveEffect__dtor_HardwareEffectT_ImagingEngine_CurveEffect(HardwareEffectT_ImagingEngine_CurveEffect *self)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  piVar1 = *(int **)(self + 0xc);
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar1);
    *(undefined4 *)(self + 0xc) = 0;
  }
  *(undefined ***)self = &Effect___vftable_;
  return;
}

