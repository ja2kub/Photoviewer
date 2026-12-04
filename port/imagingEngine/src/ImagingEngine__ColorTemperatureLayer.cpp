// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ColorTemperatureLayer
#include "../compat.h"

// ==========================================================================
// ImagingEngine__ColorTemperatureLayer__GhidraQ_scalar_deleting_destructor
// Address: 100c1260   Size: 84 bytes
// Mangled: ??_GColorTemperatureLayer@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ColorTemperatureLayer__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ColorTemperatureLayer___scalar_deleting_destructor_
          (ColorTemperatureLayer *self,uint param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  *(undefined ***)self->pad_0x0 = &ExposureLayer__GhidraVftable_vftable_for_ImagingEngine__ILayerNative__;
  *(undefined ***)(self->pad_0x0 + 4) =
       &_vftable_;
  piVar1 = *(int **)&self->field_0x58;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar1);
    *(undefined4 *)&self->field_0x58 = 0;
  }
  EffectLayer__dtor_EffectLayer((EffectLayer *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x5c);
  }
  return self;
}

// ==========================================================================
// ColorTemperatureLayer__Analyze
// Address: 100c12c0   Size: 94 bytes
// Mangled: ?Analyze@ColorTemperatureLayer@ImagingEngine@@SGXPAVAutoNeutralPointExtractor@2@PAUColorF@API@@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine_ColorTemperatureLayer_Analyze(class
   AutoNeutralPointExtractor *,struct ColorF *) */

void ImagingEngine_ColorTemperatureLayer_Analyze
               (AutoNeutralPointExtractor *param_1,ColorF *param_2)

{
  AutoNeutralPointExtractor *in_ECX;
  ColorF *in_EDX;
  undefined4 in_stack_fffffff8;
  
  if (in_ECX == (AutoNeutralPointExtractor *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafbfb);
  }
  AutoNeutralPointExtractor__CalculateNeutralPoint
            (in_ECX,in_EDX,(double)CONCAT44(in_stack_fffffff8,in_ECX));
  if (((1.1920929e-07 < *(float *)in_EDX) && (1.1920929e-07 < *(float *)(in_EDX + 4))) &&
     (1.1920929e-07 < *(float *)(in_EDX + 8))) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x79eafbfc);
}

