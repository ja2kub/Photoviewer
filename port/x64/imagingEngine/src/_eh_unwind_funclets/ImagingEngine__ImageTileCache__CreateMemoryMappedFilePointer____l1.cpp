// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ImageTileCache__CreateMemoryMappedFilePointer::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ImageTileCache__CreateMemoryMappedFilePointer_catch$1
// Address: 18017c2aa   Size: 98 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_ImageTileCache_CreateMemoryMappedFilePointer_l1_catch_1
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x40));
  if (lVar1 == -0x79eafceb) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  if (*(longlong *)(*(longlong *)(param_2 + 0x60) + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x40));
  return 0;
}

