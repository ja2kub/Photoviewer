// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Errors
#include "../types.h"

// ==========================================================================
// ImagingEngine::Errors::CheckD3DHrOrThrow
// Address: 100eab30   Size: 50 bytes
// Mangled: ?CheckD3DHrOrThrow@Errors@ImagingEngine@@YGXJ@Z
// ==========================================================================
/* void __stdcall ImagingEngine::Errors::CheckD3DHrOrThrow(long) */

void ImagingEngine::Errors::CheckD3DHrOrThrow(long param_1)

{
  int in_ECX;
  
  if (-1 < in_ECX) {
    return;
  }
  if (in_ECX == -0x7789fe84) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafffb);
  }
  if (in_ECX == -0x7789f798) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafffc);
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(in_ECX);
}

