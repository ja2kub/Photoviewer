// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>::GetComInterface
// Address: 1003e190   Size: 4 bytes
// Mangled: ?GetComInterface@?$AdaptToNativeObject@VProgressCallbackToNative@ImagingEngine@@@ImagingEngine@@UBEPAUIProgressCallback@API@@XZ
// ==========================================================================
/* public: virtual struct API::IProgressCallback * __thiscall
   ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::ProgressCallbackToNative>::GetComInterface(void)const  */

IProgressCallback * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>::GetComInterface
          (AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative> *this)

{
  return *(IProgressCallback **)(this + 0xc);
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>::AddRef
// Address: 1003e1f0   Size: 19 bytes
// Mangled: ?AddRef@?$AdaptToNativeObject@VProgressCallbackToNative@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::ProgressCallbackToNative>::AddRef(void) */

ulong ImagingEngine::AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>::AddRef
                (AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative> *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8);
  *(ulong *)(this + 8) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>::`vector_deleting_destructor'
// Address: 1003e290   Size: 134 bytes
// Mangled: ??_E?$AdaptToNativeObject@VProgressCallbackToNative@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::ProgressCallbackToNative>::`vector deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>::
_vector_deleting_destructor_
          (AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative> *this,uint param_1)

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
  *(undefined ***)this = &_vftable__for__ImagingEngine__ProgressCallbackToNative__;
  *(undefined ***)(this + 4) = &_vftable__for__Base__RefCountBase__;
  local_8 = 0;
  piVar2 = *(int **)(this + 0xc);
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2,uVar1);
  }
  *(undefined ***)(this + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this = &ProgressCallbackToNative::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>::`vector_deleting_destructor'`adjustor{4}'
// Address: 1003ebd0   Size: 8 bytes
// Mangled: ??_E?$AdaptToNativeObject@VProgressCallbackToNative@ImagingEngine@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::ProgressCallbackToNative>::`vector deleting destructor'`adjustor{4}' (unsigned
   int) */

void * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>::
_vector_deleting_destructor__adjustor_4__
          (AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(this + -4,param_1);
  return pvVar1;
}

