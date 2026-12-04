// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AdaptToNativeObject_ImagingEngine_EffectToNative
#include "../compat.h"

// ==========================================================================
// AdaptToNativeObject_ImagingEngine_EffectToNative
// Address: 1003e210   Size: 114 bytes
// Mangled: ??0?$AdaptToNativeObject@VEffectToNative@ImagingEngine@@@ImagingEngine@@QAE@PAUIEffect@API@@@Z
// ==========================================================================
/* public: __thiscall ImagingEngine_AdaptToNativeObject_class_EffectToNative_AdaptToNativeObject_class_EffectToNative(struct
   IEffect *) */

AdaptToNativeObject_ImagingEngine_EffectToNative * __thiscall
AdaptToNativeObject_ImagingEngine_EffectToNative__AdaptToNativeObject_ImagingEngine_EffectToNative(AdaptToNativeObject_ImagingEngine_EffectToNative *self,IEffect *param_1)

{
  CNodeVariable *this_00;
  uint uVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd980;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__EffectToNative__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_Base__RefCountBase__;
  local_8 = 0;
  *(IEffect **)((int)&self->field_0x8 + 4) = param_1;
  if (param_1 != (IEffect *)0x0) {
    this_00 = *(CNodeVariable **)(*(int *)param_1 + 4);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(param_1,uVar1);
  }
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject_ImagingEngine_EffectToNative__GhidraQ_scalar_deleting_destructor
// Address: 1003e330   Size: 134 bytes
// Mangled: ??_G?$AdaptToNativeObject@VEffectToNative@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_AdaptToNativeObject_class_EffectToNative__GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall
ImagingEngine__AdaptToNativeObject_ImagingEngine_EffectToNative___scalar_deleting_destructor_
          (AdaptToNativeObject_ImagingEngine_EffectToNative *self,uint param_1)

{
  CNodeVariable *this_00;
  uint uVar1;
  int *piVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bcc50;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__EffectToNative__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_Base__RefCountBase__;
  local_8 = 0;
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar2,uVar1);
  }
  *(undefined ***)(self->pad_0x0 + 4) = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self->pad_0x0 = &EffectToNative___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x10);
  }
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject_ImagingEngine_EffectToNative__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 1003ec30   Size: 8 bytes
// Mangled: ??_E?$AdaptToNativeObject@VEffectToNative@ImagingEngine@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_AdaptToNativeObject_class_EffectToNative__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
AdaptToNativeObject_ImagingEngine_EffectToNative___vector_deleting_destructor__adjustor_4__(AdaptToNativeObject_ImagingEngine_EffectToNative *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToNativeObject_ImagingEngine_EffectToNative *)
                      ((int)&self[-1].field_0x8 + 4),param_1);
  return pvVar1;
}

