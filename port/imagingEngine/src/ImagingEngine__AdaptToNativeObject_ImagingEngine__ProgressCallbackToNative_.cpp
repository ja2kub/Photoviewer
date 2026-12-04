// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AdaptToNativeObject_ImagingEngine_ProgressCallbackToNative
#include "../compat.h"

// ==========================================================================
// ImagingEngine__AdaptToNativeObject_ImagingEngine_ProgressCallbackToNative__GetComInterface
// Address: 1003e190   Size: 4 bytes
// Mangled: ?GetComInterface@?$AdaptToNativeObject@VProgressCallbackToNative@ImagingEngine@@@ImagingEngine@@UBEPAUIProgressCallback@API@@XZ
// ==========================================================================
/* public: virtual struct IProgressCallback * __thiscall
   ImagingEngine_AdaptToNativeObject_class_ProgressCallbackToNative__GetComInterface(void)const  */

IProgressCallback * __thiscall
ImagingEngine__AdaptToNativeObject_ImagingEngine_ProgressCallbackToNative__GetComInterface
          (AdaptToNativeObject_ImagingEngine_ProgressCallbackToNative *self)

{
  return *(IProgressCallback **)(self + 0xc);
}

// ==========================================================================
// AddRef
// Address: 1003e1f0   Size: 19 bytes
// Mangled: ?AddRef@?$AdaptToNativeObject@VProgressCallbackToNative@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_AdaptToNativeObject_class_ProgressCallbackToNative__AddRef(void) */

ulong ImagingEngine__AdaptToNativeObject_ImagingEngine_ProgressCallbackToNative__AddRef
                (AdaptToNativeObject_ImagingEngine_ProgressCallbackToNative *self)

{
  int iVar1;
  
  iVar1 = *(int *)(self + 8);
  *(ulong *)(self + 8) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject_ImagingEngine_ProgressCallbackToNative__GhidraQ_vector_deleting_destructor
// Address: 1003e290   Size: 134 bytes
// Mangled: ??_E?$AdaptToNativeObject@VProgressCallbackToNative@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_AdaptToNativeObject_class_ProgressCallbackToNative__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall
AdaptToNativeObject_ImagingEngine_ProgressCallbackToNative___vector_deleting_destructor_(AdaptToNativeObject_ImagingEngine_ProgressCallbackToNative *self,uint param_1)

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
  *(undefined ***)self = &GhidraVftable_vftable_for_ImagingEngine__ProgressCallbackToNative__;
  *(undefined ***)(self + 4) = &GhidraVftable_vftable_for_Base__RefCountBase__;
  local_8 = 0;
  piVar2 = *(int **)(self + 0xc);
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar2,uVar1);
  }
  *(undefined ***)(self + 4) = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self = &ProgressCallbackToNative___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x10);
  }
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject_ImagingEngine_ProgressCallbackToNative__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 1003ebd0   Size: 8 bytes
// Mangled: ??_E?$AdaptToNativeObject@VProgressCallbackToNative@ImagingEngine@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_AdaptToNativeObject_class_ProgressCallbackToNative__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4 (unsigned
   int) */

void * __thiscall
AdaptToNativeObject_ImagingEngine_ProgressCallbackToNative___vector_deleting_destructor__adjustor_4__(AdaptToNativeObject_ImagingEngine_ProgressCallbackToNative *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(self + -4,param_1);
  return pvVar1;
}

