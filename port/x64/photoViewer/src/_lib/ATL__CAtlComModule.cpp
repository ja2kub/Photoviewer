// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlComModule
#include "../../types.h"

// ==========================================================================
// ATL__CAtlComModule__dtor_CAtlComModule
// Address: 180033904   Size: 112 bytes
// Mangled: ??1CAtlComModule@ATL@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CAtlComModule__dtor_CAtlComModule(void) __ptr64 */

void __thiscall ATL__CAtlComModule__dtor_CAtlComModule(CAtlComModule *self)

{
  longlong lVar1;
  longlong *plVar2;
  
  if (*(int *)self->pad_0x0 != 0) {
    plVar2 = (longlong *)self->field_0x10;
    if (plVar2 < (longlong *)self->field_0x18) {
      do {
        lVar1 = *plVar2;
        if (lVar1 != 0) {
          if (*(longlong **)(lVar1 + 0x20) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(lVar1 + 0x20) + 0x10))(*(void **)((lVar1 + 0x20)));
          }
          *(undefined8 *)(lVar1 + 0x20) = 0;
        }
        plVar2 = plVar2 + 1;
      } while (plVar2 < (longlong *)self->field_0x18);
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x20);
    *(undefined4 *)self->pad_0x0 = 0;
  }
  return;
}

