// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_dllmain_crt_process_attach::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_dllmain_crt_process_attach_fin$0
// Address: 1801792ac   Size: 22 bytes
// ==========================================================================
void Gh_dllmain_crt_process_attach_l1_fin_0(undefined8 param_1,longlong param_2)

{
  __scrt_release_startup_lock(*(char *)(param_2 + 0x40));
  return;
}

