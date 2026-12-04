// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CallbackObject_ImagingEngine_RenderBridgeBufferCallback
#include "../compat.h"

// ==========================================================================
// QueryInterface
// Address: 10040b70   Size: 23 bytes
// Mangled: ?QueryInterface@?$CallbackObject@VRenderBridgeBufferCallback@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CallbackObject_class_RenderBridgeBufferCallback__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__CallbackObject_ImagingEngine_RenderBridgeBufferCallback__QueryInterface
               (CallbackObject_ImagingEngine_RenderBridgeBufferCallback *self,_GUID *param_2,
               void **param_3)

{
  *param_3 = (void *)0x0;
  return -0x7fffbffe;
}

// ==========================================================================
// AddRef
// Address: 10052550   Size: 19 bytes
// Mangled: ?AddRef@?$CallbackObject@VRenderBridgeBufferCallback@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_CallbackObject_class_RenderBridgeBufferCallback__AddRef(void) */

ulong ImagingEngine__CallbackObject_ImagingEngine_RenderBridgeBufferCallback__AddRef
                (CallbackObject_ImagingEngine_RenderBridgeBufferCallback *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&self->field_0x18 + 4) + 1;
  *(ulong *)((int)&self->field_0x18 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__CallbackObject_ImagingEngine_RenderBridgeBufferCallback__GhidraQ_scalar_deleting_destructor
// Address: 10052570   Size: 45 bytes
// Mangled: ??_G?$CallbackObject@VRenderBridgeBufferCallback@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_CallbackObject_class_RenderBridgeBufferCallback__GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall
CallbackObject_ImagingEngine_RenderBridgeBufferCallback___scalar_deleting_destructor_(CallbackObject_ImagingEngine_RenderBridgeBufferCallback *self,uint param_1)

{
  *(undefined ***)&self->field_0x18 = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self->pad_0x0 = &RenderBridgeBufferCallback___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x20);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__CallbackObject_ImagingEngine_RenderBridgeBufferCallback__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_24
// Address: 10052bc0   Size: 8 bytes
// Mangled: ??_E?$CallbackObject@VRenderBridgeBufferCallback@ImagingEngine@@@ImagingEngine@@OBI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_CallbackObject_class_RenderBridgeBufferCallback__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_24 (unsigned
   int) */

void * __thiscall
CallbackObject_ImagingEngine_RenderBridgeBufferCallback___vector_deleting_destructor__adjustor_24__(CallbackObject_ImagingEngine_RenderBridgeBufferCallback *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CallbackObject_ImagingEngine_RenderBridgeBufferCallback *)
                      (self[-1].pad_0x0 + 8),param_1);
  return pvVar1;
}

