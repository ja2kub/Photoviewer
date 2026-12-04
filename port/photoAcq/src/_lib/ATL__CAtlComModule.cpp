// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlComModule
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlComModule__ExecuteObjectMain
// Address: 1003288e   Size: 62 bytes
// Mangled: ?ExecuteObjectMain@CAtlComModule@ATL@@QAEX_N@Z
// ==========================================================================
/* public: void __thiscall ATL_CAtlComModule_ExecuteObjectMain(bool) */

void __thiscall ATL_CAtlComModule_ExecuteObjectMain(CAtlComModule *self,bool param_1)

{
  code *pcVar1;
  int *piVar2;
  uint unaff_ESI;
  int *piVar3;
  undefined3 in_stack_00000005;
  
  if (PTR____pobjMap_PhotoAcquireAutoPlayDropTarget_100a4860 < PTR____pobjMapEntryLast_100a4864) {
    piVar2 = (int *)PTR____pobjMapEntryLast_100a4864;
    piVar3 = (int *)PTR____pobjMap_PhotoAcquireAutoPlayDropTarget_100a4860;
    do {
      if (*piVar3 != 0) {
        pcVar1 = *(code **)(*piVar3 + 0x20);
        CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(_param_1,unaff_ESI);
        (*pcVar1)();
        piVar2 = (int *)PTR____pobjMapEntryLast_100a4864;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 < piVar2);
  }
  return;
}

// ==========================================================================
// ATL__CAtlComModule__dtor_CAtlComModule
// Address: 100659df   Size: 89 bytes
// Mangled: ??1CAtlComModule@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlComModule__dtor_CAtlComModule(void) */

void __thiscall ATL__CAtlComModule__dtor_CAtlComModule(CAtlComModule *self)

{
  int iVar1;
  ItemData *pIVar2;
  code *pcVar3;
  int *piVar4;
  uint unaff_ESI;
  
  if (*(int *)self->pad_0x0 != 0) {
    piVar4 = *(int **)&self->field_0x8;
    if (piVar4 < *(int **)((int)&self->field_0x8 + 4)) {
      do {
        iVar1 = *piVar4;
        if (iVar1 != 0) {
          pIVar2 = *(ItemData **)(iVar1 + 0x10);
          if (pIVar2 != (ItemData *)0x0) {
            pcVar3 = *(code **)(*(int *)pIVar2 + 8);
            CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,unaff_ESI);
            (*pcVar3)();
          }
          *(undefined4 *)(iVar1 + 0x10) = 0;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 < *(int **)((int)&self->field_0x8 + 4));
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x10);
    *(undefined4 *)self->pad_0x0 = 0;
  }
  return;
}

