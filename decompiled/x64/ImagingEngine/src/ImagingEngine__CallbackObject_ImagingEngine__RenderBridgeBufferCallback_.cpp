// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CallbackObject<ImagingEngine::RenderBridgeBufferCallback>
#include "../types.h"

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::QueryInterface
// Address: 18000cea0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CallbackObject@VRenderBridgeBufferCallback@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::RenderBridgeBufferCallback>::QueryInterface(struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::QueryInterface
          (CallbackObject<ImagingEngine::RenderBridgeBufferCallback> *this,_GUID *param_1,
          void **param_2)

{
  *param_2 = (void *)0x0;
  return -0x7fffbffe;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::`vector_deleting_destructor'`adjustor{48}'
// Address: 180016d90   Size: 9 bytes
// Mangled: ??_E?$CallbackObject@VRenderBridgeBufferCallback@ImagingEngine@@@ImagingEngine@@ODA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::RenderBridgeBufferCallback>::`vector deleting destructor'`adjustor{48}' (unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::
_vector_deleting_destructor__adjustor_48__
          (CallbackObject<ImagingEngine::RenderBridgeBufferCallback> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CallbackObject<ImagingEngine::RenderBridgeBufferCallback> *)
                      (this[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::`scalar_deleting_destructor'
// Address: 180016e20   Size: 54 bytes
// Mangled: ??_G?$CallbackObject@VRenderBridgeBufferCallback@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::RenderBridgeBufferCallback>::`scalar deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::
_scalar_deleting_destructor_
          (CallbackObject<ImagingEngine::RenderBridgeBufferCallback> *this,uint param_1)

{
  this->field_0x30 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &RenderBridgeBufferCallback::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x40);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::AddRef
// Address: 180017050   Size: 9 bytes
// Mangled: ?AddRef@?$CallbackObject@VRenderBridgeBufferCallback@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::RenderBridgeBufferCallback>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::AddRef
          (CallbackObject<ImagingEngine::RenderBridgeBufferCallback> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x38 + 1;
  *(ulong *)&this->field_0x38 = uVar1;
  return uVar1;
}

