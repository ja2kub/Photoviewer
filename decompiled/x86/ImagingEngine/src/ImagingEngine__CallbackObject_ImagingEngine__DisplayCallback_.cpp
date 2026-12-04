// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CallbackObject<ImagingEngine::DisplayCallback>
#include "../types.h"

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::DisplayCallback>::`vector_deleting_destructor'
// Address: 1004d480   Size: 90 bytes
// Mangled: ??_E?$CallbackObject@VDisplayCallback@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::CallbackObject<class
   ImagingEngine::DisplayCallback>::`vector deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::DisplayCallback>::_vector_deleting_destructor_
          (CallbackObject<ImagingEngine::DisplayCallback> *this,uint param_1)

{
  undefined4 *puVar1;
  
  *(undefined ***)&this->field_0x28 = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this->pad_0x0 = &DisplayCallback::_vftable_;
  puVar1 = *(undefined4 **)&this->field_0x20;
  if (puVar1 != (undefined4 *)0x0) {
    if (*(char *)(puVar1 + 1) != '\0') {
      LeaveCriticalSection((LPCRITICAL_SECTION)*puVar1);
      *(undefined1 *)(puVar1 + 1) = 0;
    }
    operator_delete(puVar1,0x14);
    *(undefined4 *)&this->field_0x20 = 0;
  }
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x30);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::DisplayCallback>::`vector_deleting_destructor'`adjustor{40}'
// Address: 1004d9a0   Size: 8 bytes
// Mangled: ??_E?$CallbackObject@VDisplayCallback@ImagingEngine@@@ImagingEngine@@OCI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::CallbackObject<class
   ImagingEngine::DisplayCallback>::`vector deleting destructor'`adjustor{40}' (unsigned int) */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::DisplayCallback>::
_vector_deleting_destructor__adjustor_40__
          (CallbackObject<ImagingEngine::DisplayCallback> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CallbackObject<ImagingEngine::DisplayCallback> *)(this[-1].pad_0x0 + 8),
                      param_1);
  return pvVar1;
}

