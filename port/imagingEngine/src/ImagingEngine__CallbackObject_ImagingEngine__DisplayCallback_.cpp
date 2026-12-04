// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CallbackObject_ImagingEngine_DisplayCallback
#include "../compat.h"

// ==========================================================================
// ImagingEngine__CallbackObject_ImagingEngine_DisplayCallback__GhidraQ_vector_deleting_destructor
// Address: 1004d480   Size: 90 bytes
// Mangled: ??_E?$CallbackObject@VDisplayCallback@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_CallbackObject_class_DisplayCallback__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall
ImagingEngine__CallbackObject_ImagingEngine_DisplayCallback___vector_deleting_destructor_
          (CallbackObject_ImagingEngine_DisplayCallback *self,uint param_1)

{
  undefined4 *puVar1;
  
  *(undefined ***)&self->field_0x28 = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self->pad_0x0 = &DisplayCallback___vftable_;
  puVar1 = *(undefined4 **)&self->field_0x20;
  if (puVar1 != (undefined4 *)0x0) {
    if (*(char *)(puVar1 + 1) != '\0') {
      LeaveCriticalSection((LPCRITICAL_SECTION)*puVar1);
      *(undefined1 *)(puVar1 + 1) = 0;
    }
    operator_delete(puVar1,0x14);
    *(undefined4 *)&self->field_0x20 = 0;
  }
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x30);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__CallbackObject_ImagingEngine_DisplayCallback__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_40
// Address: 1004d9a0   Size: 8 bytes
// Mangled: ??_E?$CallbackObject@VDisplayCallback@ImagingEngine@@@ImagingEngine@@OCI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_CallbackObject_class_DisplayCallback__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_40 (unsigned int) */

void * __thiscall
CallbackObject_ImagingEngine_DisplayCallback___vector_deleting_destructor__adjustor_40__(CallbackObject_ImagingEngine_DisplayCallback *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CallbackObject_ImagingEngine_DisplayCallback *)(self[-1].pad_0x0 + 8),
                      param_1);
  return pvVar1;
}

