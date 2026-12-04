// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Errors
#include "../types.h"

// ==========================================================================
// ImagingEngine::Errors::CheckD3DHrOrThrow
// Address: 18009d5a4   Size: 60 bytes
// Mangled: ?CheckD3DHrOrThrow@Errors@ImagingEngine@@YAXJ@Z
// ==========================================================================
/* void __cdecl ImagingEngine::Errors::CheckD3DHrOrThrow(long) */

void __cdecl ImagingEngine::Errors::CheckD3DHrOrThrow(long param_1)

{
  if (-1 < param_1) {
    return;
  }
  if (param_1 == -0x7789fe84) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafffb);
  }
  if (param_1 == -0x7789f798) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafffc);
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(param_1);
}

