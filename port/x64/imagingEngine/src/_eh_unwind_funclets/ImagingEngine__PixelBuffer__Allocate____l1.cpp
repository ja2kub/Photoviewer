// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__PixelBuffer__Allocate::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__PixelBuffer__Allocate_catch$1
// Address: 18017d8f5   Size: 106 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_PixelBuffer_Allocate_l1_catch_1(undefined8 param_1,longlong param_2)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  if (lVar2 != -0x79eafffb) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  bVar1 = ImagingEngine__MemoryManager__ReleaseUnlockedBlock
                    (*(MemoryManager **)(*(longlong *)(param_2 + 0x40) + 0x18));
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

