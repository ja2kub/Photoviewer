// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::UIDisplayView::RenderView::RenderOnRenderThread'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::UIDisplayView::RenderView::RenderOnRenderThread'::__l1::dtor$1
// Address: 180179445   Size: 14 bytes
// ==========================================================================
void `ImagingEngine::UIDisplayView::RenderView::RenderOnRenderThread'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018017944c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `ImagingEngine::UIDisplayView::RenderView::RenderOnRenderThread'::__l1::dtor$0
// Address: 18017acb1   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::UIDisplayView::RenderView::RenderOnRenderThread'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace((PrivateAutoPerfTrace *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `ImagingEngine::UIDisplayView::RenderView::RenderOnRenderThread'::__l1::dtor$2
// Address: 18017acc3   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::UIDisplayView::RenderView::RenderOnRenderThread'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::UIDisplayView::RenderView::RenderViewLock::~RenderViewLock
            ((RenderViewLock *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `ImagingEngine::UIDisplayView::RenderView::RenderOnRenderThread'::__l1::catch$4
// Address: 18017acd5   Size: 68 bytes
// ==========================================================================
undefined8
`ImagingEngine::UIDisplayView::RenderView::RenderOnRenderThread'::__l1::catch_4
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x88) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

