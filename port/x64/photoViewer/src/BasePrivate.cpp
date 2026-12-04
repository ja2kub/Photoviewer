// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BasePrivate
#include "../types.h"

// ==========================================================================
// BasePrivate__ThreadProcHook
// Address: 180036900   Size: 23 bytes
// Mangled: ?ThreadProcHook@BasePrivate@@YAIPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* unsigned int __cdecl BasePrivate__ThreadProcHook(void * __ptr64) */

uint __cdecl BasePrivate__ThreadProcHook(void *param_1)

{
  (**(code **)(*(longlong *)param_1 + 8))(param_1);
  return 0;
}

