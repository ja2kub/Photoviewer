// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CStringData
#include "../../types.h"

// ==========================================================================
// ATL__CStringData__Release
// Address: 180001370   Size: 37 bytes
// Mangled: ?Release@CStringData@ATL@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ATL__CStringData__Release(void) __ptr64 */

void __thiscall ATL__CStringData__Release(CStringData *self)

{
  undefined8 *puVar1;
  int iVar2;
  
  LOCK();
  puVar1 = &self->field_0x10;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  if (iVar2 < 2) {
    (**(code **)(**(longlong **)self->pad_0x0 + 8))(*(longlong **)self->pad_0x0,self);
    return;
  }
  return;
}

