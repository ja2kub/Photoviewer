// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__CallbackObject<ImagingEngine__RenderBridgeBufferCallback>
#include "../types.h"

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__RenderBridgeBufferCallback>::QueryInterface
// Address: 18000cea0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CallbackObject@VRenderBridgeBufferCallback@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__RenderBridgeBufferCallback>::QueryInterface(struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CallbackObject__ImagingEngine_RenderBridgeBufferCallback__QueryInterface
          (CallbackObject__ImagingEngine_RenderBridgeBufferCallback *self,_GUID *param_1,
          void **param_2)

{
  *param_2 = (void *)0x0;
  return -0x7fffbffe;
}

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__RenderBridgeBufferCallback>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{48}
// Address: 180016d90   Size: 9 bytes
// Mangled: ??_E?$CallbackObject@VRenderBridgeBufferCallback@ImagingEngine@@@ImagingEngine@@ODA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__RenderBridgeBufferCallback>::Gh_vector_deleting_destructorGh_adjustor_48 (unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine__CallbackObject__ImagingEngine_RenderBridgeBufferCallback___vector_deleting_destructor__adjustor_48__
          (CallbackObject__ImagingEngine_RenderBridgeBufferCallback *self,uint param_1)

{
  return ImagingEngine__CallbackObject__ImagingEngine_RenderBridgeBufferCallback___scalar_deleting_destructor_((CallbackObject__ImagingEngine_RenderBridgeBufferCallback *)((char *)self - 48), param_1);
}

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__RenderBridgeBufferCallback>::GhidraQ_scalar_deleting_destructor
// Address: 180016e20   Size: 54 bytes
// Mangled: ??_G?$CallbackObject@VRenderBridgeBufferCallback@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__RenderBridgeBufferCallback>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__CallbackObject__ImagingEngine_RenderBridgeBufferCallback___scalar_deleting_destructor_
          (CallbackObject__ImagingEngine_RenderBridgeBufferCallback *self,uint param_1)

{
  self->field_0x30 = &Base__RefCountBase___vftable_;
  *(undefined ***)self->pad_0x0 = &RenderBridgeBufferCallback___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x40);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__RenderBridgeBufferCallback>::AddRef
// Address: 180017050   Size: 9 bytes
// Mangled: ?AddRef@?$CallbackObject@VRenderBridgeBufferCallback@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__RenderBridgeBufferCallback>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__CallbackObject__ImagingEngine_RenderBridgeBufferCallback__AddRef
          (CallbackObject__ImagingEngine_RenderBridgeBufferCallback *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x38 + 1;
  *(ulong *)&self->field_0x38 = uVar1;
  return uVar1;
}

