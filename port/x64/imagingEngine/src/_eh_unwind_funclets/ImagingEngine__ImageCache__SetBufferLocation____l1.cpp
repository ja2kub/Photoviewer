// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ImageCache__SetBufferLocation::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ImageCache__SetBufferLocation_catch$1
// Address: 18017d82a   Size: 79 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_ImageCache_SetBufferLocation_l1_catch_1(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x40);
  Base__PtrRef__ImagingEngine_VideoImageWriter__dtor_PtrRef__ImagingEngine_VideoImageWriter
            ((PtrRef__ImagingEngine_VideoImageWriter *)(lVar1 + 0x20));
  if (*(longlong *)(lVar1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

