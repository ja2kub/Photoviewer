// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ShaderCom__Render::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ShaderCom__Render_dtor$0
// Address: 18017d696   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_ShaderCom_Render_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__PtrArray__ImagingEngine_RenderInputInternal__dtor_PtrArray__ImagingEngine_RenderInputInternal
            ((PtrArray__ImagingEngine_RenderInputInternal *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ShaderCom__Render_catch$8
// Address: 18017d6a8   Size: 65 bytes
// ==========================================================================
undefined8 Gh_ImagingEngine_ShaderCom_Render_l1_catch_8(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x30) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x50));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ShaderCom__Render_catch$9
// Address: 18017d6f0   Size: 35 bytes
// ==========================================================================
undefined8 Gh_ImagingEngine_ShaderCom_Render_l1_catch_9(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x38);
  return 0;
}

