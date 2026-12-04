// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>::Release
// Address: 1003e1b0   Size: 49 bytes
// Mangled: ?Release@?$AdaptToNativeObject@VViewCallbackToNative@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::ViewCallbackToNative>::Release(void) */

ulong ImagingEngine::AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>::Release
                (AdaptToNativeObject<ImagingEngine::ViewCallbackToNative> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)(this + 8) - 1;
  *(ulong *)(this + 8) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)(this + 4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>::`vector_deleting_destructor'
// Address: 10046cf0   Size: 134 bytes
// Mangled: ??_E?$AdaptToNativeObject@VViewCallbackToNative@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::ViewCallbackToNative>::`vector deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>::
_vector_deleting_destructor_
          (AdaptToNativeObject<ImagingEngine::ViewCallbackToNative> *this,uint param_1)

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
  *(undefined ***)this = &_vftable__for__ImagingEngine__ViewCallbackToNative__;
  *(undefined ***)(this + 4) = &_vftable__for__Base__RefCountBase__;
  local_8 = 0;
  piVar2 = *(int **)(this + 0xc);
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2,uVar1);
  }
  *(undefined ***)(this + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this = &ViewCallbackToNative::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>::`vector_deleting_destructor'`adjustor{4}'
// Address: 10047010   Size: 8 bytes
// Mangled: ??_E?$AdaptToNativeObject@VViewCallbackToNative@ImagingEngine@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::ViewCallbackToNative>::`vector deleting destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>::
_vector_deleting_destructor__adjustor_4__
          (AdaptToNativeObject<ImagingEngine::ViewCallbackToNative> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(this + -4,param_1);
  return pvVar1;
}

