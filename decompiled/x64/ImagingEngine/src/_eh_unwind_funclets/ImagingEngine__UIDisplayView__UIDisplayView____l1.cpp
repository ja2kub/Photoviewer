// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::UIDisplayView::UIDisplayView'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::UIDisplayView::UIDisplayView'::__l1::dtor$0
// Address: 18017aa0f   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::UIDisplayView::UIDisplayView'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::View::~View(*(View **)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `ImagingEngine::UIDisplayView::UIDisplayView'::__l1::dtor$1
// Address: 18017aa21   Size: 19 bytes
// ==========================================================================
void `ImagingEngine::UIDisplayView::UIDisplayView'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  ATL::CAtlList<double,ATL::CElementTraits<double>_>::~CAtlList<double,ATL::CElementTraits<double>_>
            ((CAtlList<double,ATL::CElementTraits<double>_> *)
             (*(longlong *)(param_2 + 0x30) + 0x1a0));
  return;
}

