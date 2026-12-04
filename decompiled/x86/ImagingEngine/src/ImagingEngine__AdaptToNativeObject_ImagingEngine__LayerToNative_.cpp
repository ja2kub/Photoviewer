// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToNativeObject<ImagingEngine::LayerToNative>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::LayerToNative>::AdaptToNativeObject<ImagingEngine::LayerToNative>
// Address: 100be2f0   Size: 114 bytes
// Mangled: ??0?$AdaptToNativeObject@VLayerToNative@ImagingEngine@@@ImagingEngine@@QAE@PAUILayer@API@@@Z
// ==========================================================================
/* public: __thiscall ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::LayerToNative>::AdaptToNativeObject<class ImagingEngine::LayerToNative>(struct
   API::ILayer *) */

AdaptToNativeObject<ImagingEngine::LayerToNative> * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::LayerToNative>::
AdaptToNativeObject<ImagingEngine::LayerToNative>
          (AdaptToNativeObject<ImagingEngine::LayerToNative> *this,ILayer *param_1)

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
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__LayerToNative__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__Base__RefCountBase__;
  local_8 = 0;
  *(ILayer **)((int)&this->field_0x8 + 4) = param_1;
  if (param_1 != (ILayer *)0x0) {
    this_00 = *(CNodeVariable **)(*(int *)param_1 + 4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(param_1,uVar1);
  }
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::LayerToNative>::`vector_deleting_destructor'
// Address: 100be3a0   Size: 134 bytes
// Mangled: ??_E?$AdaptToNativeObject@VLayerToNative@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::LayerToNative>::`vector deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::LayerToNative>::_vector_deleting_destructor_
          (AdaptToNativeObject<ImagingEngine::LayerToNative> *this,uint param_1)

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
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__LayerToNative__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__Base__RefCountBase__;
  local_8 = 0;
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2,uVar1);
  }
  *(undefined ***)(this->pad_0x0 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this->pad_0x0 = &LayerToNative::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::LayerToNative>::`vector_deleting_destructor'`adjustor{4}'
// Address: 100be6b0   Size: 8 bytes
// Mangled: ??_E?$AdaptToNativeObject@VLayerToNative@ImagingEngine@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::LayerToNative>::`vector deleting destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::LayerToNative>::
_vector_deleting_destructor__adjustor_4__
          (AdaptToNativeObject<ImagingEngine::LayerToNative> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((AdaptToNativeObject<ImagingEngine::LayerToNative> *)
                      ((int)&this[-1].field_0x8 + 4),param_1);
  return pvVar1;
}

