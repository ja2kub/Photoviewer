// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CallbackObject<ImagingEngine::ViewCallback>
#include "../types.h"

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::ViewCallback>::Release
// Address: 10050dd0   Size: 49 bytes
// Mangled: ?Release@?$CallbackObject@VViewCallback@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::CallbackObject<class
   ImagingEngine::ViewCallback>::Release(void) */

ulong ImagingEngine::CallbackObject<ImagingEngine::ViewCallback>::Release
                (CallbackObject<ImagingEngine::ViewCallback> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&this->field_0x40 + 4) - 1;
  *(ulong *)((int)&this->field_0x40 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&this->field_0x40;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::ViewCallback>::AddRef
// Address: 10050e10   Size: 19 bytes
// Mangled: ?AddRef@?$CallbackObject@VViewCallback@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::CallbackObject<class
   ImagingEngine::ViewCallback>::AddRef(void) */

ulong ImagingEngine::CallbackObject<ImagingEngine::ViewCallback>::AddRef
                (CallbackObject<ImagingEngine::ViewCallback> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&this->field_0x40 + 4) + 1;
  *(ulong *)((int)&this->field_0x40 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::ViewCallback>::`vector_deleting_destructor'
// Address: 10050e30   Size: 100 bytes
// Mangled: ??_E?$CallbackObject@VViewCallback@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::CallbackObject<class
   ImagingEngine::ViewCallback>::`vector deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::ViewCallback>::_vector_deleting_destructor_
          (CallbackObject<ImagingEngine::ViewCallback> *this,uint param_1)

{
  HGDIOBJ ho;
  CNodeVariable *this_00;
  int *piVar1;
  
  ho = *(HGDIOBJ *)((int)&this->field_0x8 + 4);
  *(undefined ***)&this->field_0x40 = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this->pad_0x0 = &ViewCallback::_vftable_;
  *(undefined ***)&this->field_0x8 = &Region::_vftable_;
  DeleteObject(ho);
  *(undefined ***)&this->field_0x8 = &Base::RefCountBaseMultiThreaded::_vftable_;
  piVar1 = *(int **)(this->pad_0x0 + 4);
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
    *(undefined4 *)(this->pad_0x0 + 4) = 0;
  }
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x48);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::ViewCallback>::`vector_deleting_destructor'`adjustor{64}'
// Address: 10051020   Size: 8 bytes
// Mangled: ??_E?$CallbackObject@VViewCallback@ImagingEngine@@@ImagingEngine@@OEA@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::CallbackObject<class
   ImagingEngine::ViewCallback>::`vector deleting destructor'`adjustor{64}' (unsigned int) */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::ViewCallback>::
_vector_deleting_destructor__adjustor_64__
          (CallbackObject<ImagingEngine::ViewCallback> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CallbackObject<ImagingEngine::ViewCallback> *)&this[-1].field_0x8,param_1);
  return pvVar1;
}

