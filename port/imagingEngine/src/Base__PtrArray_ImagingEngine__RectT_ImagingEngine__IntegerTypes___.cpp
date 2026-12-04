// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes
#include "../compat.h"

// ==========================================================================
// Base__PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes__dtor_PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes
// Address: 10038970   Size: 29 bytes
// Mangled: ??1?$PtrArray@U?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__PtrArray<struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes>
   >dtor_PtrArray<struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> >(void) */

void PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes__dtor_PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes(PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes *self)

{
  if (*(void **)self != (void *)0x0) {
    BasePrivate__Delete(*(void **)self);
    *(undefined4 *)self = 0;
  }
  return;
}

