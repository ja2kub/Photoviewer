// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Initializable
#include "../types.h"

// ==========================================================================
// Base__Initializable__VerifyInitialized
// Address: 180075c5c   Size: 26 bytes
// Mangled: ?VerifyInitialized@Initializable@Base@@QEBAXXZ
// ==========================================================================
/* public: void __cdecl Base__Initializable__VerifyInitialized(void)const __ptr64 */

void __thiscall Base__Initializable__VerifyInitialized(Initializable *self)

{
  if (*(unsigned char *)self == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  return;
}

