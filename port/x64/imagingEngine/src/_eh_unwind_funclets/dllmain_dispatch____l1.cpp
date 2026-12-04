// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_dllmain_dispatch::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_dllmain_dispatch_filt$0
// Address: 1801792fc   Size: 53 bytes
// ==========================================================================
void Gh_dllmain_dispatch_l1_filt_0(undefined8 *param_1,longlong param_2)

{
  __scrt_dllmain_exception_filter
            (*(undefined8 *)(param_2 + 0x60),*(int *)(param_2 + 0x68),
             *(undefined8 *)(param_2 + 0x70),(undefined *)dllmain_crt_dispatch,*(undefined4 *)*param_1,param_1);
  return;
}

