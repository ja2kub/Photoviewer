// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__Node__Render::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__Node__Render_dtor$0
// Address: 18017dd10   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_Node_Render_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace((PrivateAutoPerfTrace *)(param_2 + 0x98));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__Node__Render_catch$2
// Address: 18017dd3b   Size: 162 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void Gh_ImagingEngine_Node_Render_l1_catch_2(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  Node *pNVar4;
  uint uVar5;
  
  plVar1 = *(longlong **)(param_2 + 0xf8);
  uVar2 = (**(code **)*plVar1)(plVar1);
  uVar5 = 0;
  if (uVar2 != 0) {
    do {
      lVar3 = (**(code **)(*plVar1 + 8))(plVar1);
      if (*(longlong *)(lVar3 + 0x68) != 0) {
        pNVar4 = (Node *)(**(code **)(*plVar1 + 8))(plVar1);
        ImagingEngine__Node__ReleasePerRenderCache(pNVar4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar2);
  }
  uVar2 = (**(code **)*plVar1)();
  uVar5 = 0;
  if (uVar2 != 0) {
    do {
      pNVar4 = (Node *)(**(code **)(*plVar1 + 8))(plVar1);
      ImagingEngine__Node__UnlockCrossRenderCaches(pNVar4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

