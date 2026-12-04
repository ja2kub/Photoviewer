// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>
#include "../types.h"

// ==========================================================================
// Base::PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>::~PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>
// Address: 10038970   Size: 29 bytes
// Mangled: ??1?$PtrArray@U?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrArray<struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   >::~PtrArray<struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> >(void) */

void __thiscall
Base::PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>::
~PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>
          (PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_> *this)

{
  if (*(void **)this != (void *)0x0) {
    BasePrivate::Delete(*(void **)this);
    *(undefined4 *)this = 0;
  }
  return;
}

