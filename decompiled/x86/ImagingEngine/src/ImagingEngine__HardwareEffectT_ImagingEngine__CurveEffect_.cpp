// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::HardwareEffectT<ImagingEngine::CurveEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine::HardwareEffectT<ImagingEngine::CurveEffect>::~HardwareEffectT<ImagingEngine::CurveEffect>
// Address: 100386a0   Size: 45 bytes
// Mangled: ??1?$HardwareEffectT@VCurveEffect@ImagingEngine@@@ImagingEngine@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ImagingEngine::HardwareEffectT<class
   ImagingEngine::CurveEffect>::~HardwareEffectT<class ImagingEngine::CurveEffect>(void) */

void __thiscall
ImagingEngine::HardwareEffectT<ImagingEngine::CurveEffect>::
~HardwareEffectT<ImagingEngine::CurveEffect>(HardwareEffectT<ImagingEngine::CurveEffect> *this)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
    *(undefined4 *)(this + 0xc) = 0;
  }
  *(undefined ***)this = &Effect::_vftable_;
  return;
}

