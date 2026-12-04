// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorTemperatureLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorTemperatureLayer::`scalar_deleting_destructor'
// Address: 100c1260   Size: 84 bytes
// Mangled: ??_GColorTemperatureLayer@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ColorTemperatureLayer::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ColorTemperatureLayer::_scalar_deleting_destructor_
          (ColorTemperatureLayer *this,uint param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  *(undefined ***)this->pad_0x0 = &ExposureLayer::_vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  piVar1 = *(int **)&this->field_0x58;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
    *(undefined4 *)&this->field_0x58 = 0;
  }
  EffectLayer::~EffectLayer((EffectLayer *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x5c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureLayer::Analyze
// Address: 100c12c0   Size: 94 bytes
// Mangled: ?Analyze@ColorTemperatureLayer@ImagingEngine@@SGXPAVAutoNeutralPointExtractor@2@PAUColorF@API@@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::ColorTemperatureLayer::Analyze(class
   ImagingEngine::AutoNeutralPointExtractor *,struct API::ColorF *) */

void ImagingEngine::ColorTemperatureLayer::Analyze
               (AutoNeutralPointExtractor *param_1,ColorF *param_2)

{
  AutoNeutralPointExtractor *in_ECX;
  ColorF *in_EDX;
  undefined4 in_stack_fffffff8;
  
  if (in_ECX == (AutoNeutralPointExtractor *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafbfb);
  }
  AutoNeutralPointExtractor::CalculateNeutralPoint
            (in_ECX,in_EDX,(double)CONCAT44(in_stack_fffffff8,in_ECX));
  if (((1.1920929e-07 < *(float *)in_EDX) && (1.1920929e-07 < *(float *)(in_EDX + 4))) &&
     (1.1920929e-07 < *(float *)(in_EDX + 8))) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafbfc);
}

