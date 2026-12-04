// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BasePrivate
#include "../compat.h"

// ==========================================================================
// GhidraStatic_BasePrivate_ThreadProcHook
// Address: 1004d1f0   Size: 35 bytes
// Mangled: ?ThreadProcHook@BasePrivate@@YGIPAX@Z
// ==========================================================================
/* unsigned int __stdcall BasePrivate_ThreadProcHook(void *) */

uint BasePrivate_ThreadProcHook(void *param_1)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)param_1 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return 0;
}


