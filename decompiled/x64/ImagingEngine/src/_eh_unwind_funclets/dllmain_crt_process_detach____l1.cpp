// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`dllmain_crt_process_detach'::::l1
#include "../../types.h"

// ==========================================================================
// `dllmain_crt_process_detach'::__l1::fin$0
// Address: 1801792c9   Size: 24 bytes
// ==========================================================================
void `dllmain_crt_process_detach'::__l1::fin_0(undefined8 param_1,longlong param_2)

{
  __scrt_release_startup_lock(*(char *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `dllmain_crt_process_detach'::__l1::fin$1
// Address: 1801792e2   Size: 19 bytes
// ==========================================================================
void `dllmain_crt_process_detach'::__l1::fin_1(void)

{
  __scrt_dllmain_uninitialize_critical();
  return;
}

