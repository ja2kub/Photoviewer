// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CallbackObject<ImagingEngine::BufferViewCallback>
#include "../types.h"

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::BufferViewCallback>::Release
// Address: 100468a0   Size: 49 bytes
// Mangled: ?Release@?$CallbackObject@VBufferViewCallback@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::CallbackObject<class
   ImagingEngine::BufferViewCallback>::Release(void) */

ulong ImagingEngine::CallbackObject<ImagingEngine::BufferViewCallback>::Release
                (CallbackObject<ImagingEngine::BufferViewCallback> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)(this + 0x30) - 1;
  *(ulong *)(this + 0x30) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)(this + 0x2c);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::BufferViewCallback>::AddRef
// Address: 100468e0   Size: 19 bytes
// Mangled: ?AddRef@?$CallbackObject@VBufferViewCallback@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::CallbackObject<class
   ImagingEngine::BufferViewCallback>::AddRef(void) */

ulong ImagingEngine::CallbackObject<ImagingEngine::BufferViewCallback>::AddRef
                (CallbackObject<ImagingEngine::BufferViewCallback> *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x30);
  *(ulong *)(this + 0x30) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::BufferViewCallback>::`scalar_deleting_destructor'
// Address: 10046990   Size: 45 bytes
// Mangled: ??_G?$CallbackObject@VBufferViewCallback@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::CallbackObject<class
   ImagingEngine::BufferViewCallback>::`scalar deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::BufferViewCallback>::_scalar_deleting_destructor_
          (CallbackObject<ImagingEngine::BufferViewCallback> *this,uint param_1)

{
  *(undefined ***)(this + 0x2c) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this = &BufferViewCallback::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x34);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::BufferViewCallback>::`vector_deleting_destructor'`adjustor{44}'
// Address: 10047050   Size: 8 bytes
// Mangled: ??_E?$CallbackObject@VBufferViewCallback@ImagingEngine@@@ImagingEngine@@OCM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::CallbackObject<class
   ImagingEngine::BufferViewCallback>::`vector deleting destructor'`adjustor{44}' (unsigned int) */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::BufferViewCallback>::
_vector_deleting_destructor__adjustor_44__
          (CallbackObject<ImagingEngine::BufferViewCallback> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(this + -0x2c,param_1);
  return pvVar1;
}

