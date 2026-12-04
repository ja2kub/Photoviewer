// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CallbackObject_ImagingEngine_BufferViewCallback
#include "../compat.h"

// ==========================================================================
// Release
// Address: 100468a0   Size: 49 bytes
// Mangled: ?Release@?$CallbackObject@VBufferViewCallback@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_CallbackObject_class_BufferViewCallback__Release(void) */

ulong ImagingEngine__CallbackObject_ImagingEngine_BufferViewCallback__Release
                (CallbackObject_ImagingEngine_BufferViewCallback *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)(self + 0x30) - 1;
  *(ulong *)(self + 0x30) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)(self + 0x2c);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// AddRef
// Address: 100468e0   Size: 19 bytes
// Mangled: ?AddRef@?$CallbackObject@VBufferViewCallback@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_CallbackObject_class_BufferViewCallback__AddRef(void) */

ulong ImagingEngine__CallbackObject_ImagingEngine_BufferViewCallback__AddRef
                (CallbackObject_ImagingEngine_BufferViewCallback *self)

{
  int iVar1;
  
  iVar1 = *(int *)(self + 0x30);
  *(ulong *)(self + 0x30) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ImagingEngine__CallbackObject_ImagingEngine_BufferViewCallback__GhidraQ_scalar_deleting_destructor
// Address: 10046990   Size: 45 bytes
// Mangled: ??_G?$CallbackObject@VBufferViewCallback@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_CallbackObject_class_BufferViewCallback__GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall
ImagingEngine__CallbackObject_ImagingEngine_BufferViewCallback___scalar_deleting_destructor_
          (CallbackObject_ImagingEngine_BufferViewCallback *self,uint param_1)

{
  *(undefined ***)(self + 0x2c) = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self = &BufferViewCallback___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x34);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__CallbackObject_ImagingEngine_BufferViewCallback__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_44
// Address: 10047050   Size: 8 bytes
// Mangled: ??_E?$CallbackObject@VBufferViewCallback@ImagingEngine@@@ImagingEngine@@OCM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_CallbackObject_class_BufferViewCallback__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_44 (unsigned int) */

void * __thiscall
CallbackObject_ImagingEngine_BufferViewCallback___vector_deleting_destructor__adjustor_44__(CallbackObject_ImagingEngine_BufferViewCallback *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(self + -0x2c,param_1);
  return pvVar1;
}

