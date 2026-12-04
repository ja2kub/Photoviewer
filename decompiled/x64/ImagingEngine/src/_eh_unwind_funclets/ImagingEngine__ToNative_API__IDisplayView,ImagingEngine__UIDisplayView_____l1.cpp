// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ToNative<API::IDisplayView,ImagingEngine::UIDisplayView>'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ToNative<API::IDisplayView,ImagingEngine::UIDisplayView>'::__l1::dtor$0
// Address: 180179522   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::ToNative<API::IDisplayView,ImagingEngine::UIDisplayView>'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::IViewCallbackNative>::~PtrRef<ImagingEngine::IViewCallbackNative>
            ((PtrRef<ImagingEngine::IViewCallbackNative> *)(param_2 + 0x30));
  return;
}

