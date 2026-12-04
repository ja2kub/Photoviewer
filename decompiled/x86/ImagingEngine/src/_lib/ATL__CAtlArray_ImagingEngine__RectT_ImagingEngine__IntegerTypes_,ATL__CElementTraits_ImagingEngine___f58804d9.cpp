// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>::~CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
// Address: 1003c8b0   Size: 15 bytes
// Mangled: ??1?$CAtlArray@U?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@V?$CElementTraits@U?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>,class ATL::CElementTraits<struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> > >::~CAtlArray<struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>,class ATL::CElementTraits<struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> > >(void) */

void __thiscall
ATL::
CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
::
~CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
          (CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
           *this)

{
  if (*(int *)this != 0) {
    o_free(*(int *)this);
  }
  return;
}

