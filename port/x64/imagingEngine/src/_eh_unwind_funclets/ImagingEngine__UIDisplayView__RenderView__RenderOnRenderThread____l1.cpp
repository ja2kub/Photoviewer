// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__UIDisplayView__RenderView__RenderOnRenderThread::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__UIDisplayView__RenderView__RenderOnRenderThread_dtor$0
// Address: 18017acb1   Size: 12 bytes
// ==========================================================================
void Gh_h73234cd6_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace((PrivateAutoPerfTrace *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__UIDisplayView__RenderView__RenderOnRenderThread_dtor$2
// Address: 18017acc3   Size: 12 bytes
// ==========================================================================
void Gh_h73234cd6_l1_dtor_2
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine__UIDisplayView__RenderView__RenderViewLock__dtor_RenderViewLock
            ((RenderViewLock *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__UIDisplayView__RenderView__RenderOnRenderThread_catch$4
// Address: 18017acd5   Size: 68 bytes
// ==========================================================================
undefined8
Gh_h73234cd6_l1_catch_4
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x88) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

