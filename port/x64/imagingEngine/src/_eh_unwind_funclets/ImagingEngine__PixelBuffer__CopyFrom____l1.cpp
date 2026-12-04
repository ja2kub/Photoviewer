// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__PixelBuffer__CopyFrom::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__PixelBuffer__CopyFrom_catch$1
// Address: 18017d968   Size: 196 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined8
Gh_ImagingEngine_PixelBuffer_CopyFrom_l1_catch_1(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  long lVar6;
  
  lVar6 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  if (lVar6 != -0x79eafffb) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  lVar1 = *(longlong *)(param_2 + 0x60);
  cVar3 = (**(code **)(**(longlong **)(lVar1 + 0x18) + 0x10))(*(void **)((lVar1 + 0x18)));
  if (cVar3 == '\0') {
    bVar4 = ImagingEngine__MemoryManager__ReleaseUnlockedBlock(*(MemoryManager **)(lVar1 + 0x18));
    if (bVar4) {
      bVar4 = true;
      goto LAB_18017d9c4;
    }
  }
  bVar4 = false;
LAB_18017d9c4:
  lVar2 = *(longlong *)(param_2 + 0x68);
  cVar3 = (**(code **)(**(longlong **)(lVar2 + 0x18) + 0x10))(*(void **)((lVar2 + 0x18)));
  if ((cVar3 == '\0') && (*(longlong *)(lVar2 + 0x18) != *(longlong *)(lVar1 + 0x18))) {
    bVar5 = ImagingEngine__MemoryManager__ReleaseUnlockedBlock(*(MemoryManager **)(lVar2 + 0x18));
    if (bVar5) {
      bVar4 = true;
    }
  }
  if (!bVar4) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

