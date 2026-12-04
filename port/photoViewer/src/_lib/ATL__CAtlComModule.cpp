// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlComModule
#include "../../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 10010e3a   Size: 89 bytes
// Mangled: ??1CAtlComModule@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlComModule__dtor_CAtlComModule(void) */

void __thiscall ATL__CAtlComModule__dtor_CAtlComModule(CAtlComModule *self)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(int *)self->pad_0x0 != 0) {
    piVar3 = *(int **)&self->field_0x8;
    if (piVar3 < *(int **)((int)&self->field_0x8 + 4)) {
      do {
        iVar1 = *piVar3;
        if (iVar1 != 0) {
          piVar4 = *(int **)(iVar1 + 0x10);
          if (piVar4 != (int *)0x0) {
            pcVar2 = *(code **)(*piVar4 + 8);
            __empty_global_delete();
            (*pcVar2)(piVar4);
          }
          *(undefined4 *)(iVar1 + 0x10) = 0;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 < *(int **)((int)&self->field_0x8 + 4));
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x10);
    *(undefined4 *)self->pad_0x0 = 0;
  }
  return;
}


