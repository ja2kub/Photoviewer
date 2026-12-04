// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`dllmain_crt_process_attach'::::l1
#include "../../types.h"

// ==========================================================================
// `dllmain_crt_process_attach'::__l1::fin$0
// Address: 1801792ac   Size: 22 bytes
// ==========================================================================
void `dllmain_crt_process_attach'::__l1::fin_0(undefined8 param_1,longlong param_2)

{
  __scrt_release_startup_lock(*(char *)(param_2 + 0x40));
  return;
}

