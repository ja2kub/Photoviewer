// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CallbackObject<ImagingEngine::RenderBridgeBufferCallback>
#include "../types.h"

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::QueryInterface
// Address: 10040b70   Size: 23 bytes
// Mangled: ?QueryInterface@?$CallbackObject@VRenderBridgeBufferCallback@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CallbackObject<class
   ImagingEngine::RenderBridgeBufferCallback>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::QueryInterface
               (CallbackObject<ImagingEngine::RenderBridgeBufferCallback> *this,_GUID *param_2,
               void **param_3)

{
  *param_3 = (void *)0x0;
  return -0x7fffbffe;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::AddRef
// Address: 10052550   Size: 19 bytes
// Mangled: ?AddRef@?$CallbackObject@VRenderBridgeBufferCallback@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::CallbackObject<class
   ImagingEngine::RenderBridgeBufferCallback>::AddRef(void) */

ulong ImagingEngine::CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::AddRef
                (CallbackObject<ImagingEngine::RenderBridgeBufferCallback> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&this->field_0x18 + 4) + 1;
  *(ulong *)((int)&this->field_0x18 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::`scalar_deleting_destructor'
// Address: 10052570   Size: 45 bytes
// Mangled: ??_G?$CallbackObject@VRenderBridgeBufferCallback@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::CallbackObject<class
   ImagingEngine::RenderBridgeBufferCallback>::`scalar deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::
_scalar_deleting_destructor_
          (CallbackObject<ImagingEngine::RenderBridgeBufferCallback> *this,uint param_1)

{
  *(undefined ***)&this->field_0x18 = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this->pad_0x0 = &RenderBridgeBufferCallback::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x20);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::`vector_deleting_destructor'`adjustor{24}'
// Address: 10052bc0   Size: 8 bytes
// Mangled: ??_E?$CallbackObject@VRenderBridgeBufferCallback@ImagingEngine@@@ImagingEngine@@OBI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::CallbackObject<class
   ImagingEngine::RenderBridgeBufferCallback>::`vector deleting destructor'`adjustor{24}' (unsigned
   int) */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::
_vector_deleting_destructor__adjustor_24__
          (CallbackObject<ImagingEngine::RenderBridgeBufferCallback> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CallbackObject<ImagingEngine::RenderBridgeBufferCallback> *)
                      (this[-1].pad_0x0 + 8),param_1);
  return pvVar1;
}

