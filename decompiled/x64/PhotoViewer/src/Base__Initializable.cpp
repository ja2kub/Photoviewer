// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Initializable
#include "../types.h"

// ==========================================================================
// Base::Initializable::VerifyInitialized
// Address: 180075c5c   Size: 26 bytes
// Mangled: ?VerifyInitialized@Initializable@Base@@QEBAXXZ
// ==========================================================================
/* public: void __cdecl Base::Initializable::VerifyInitialized(void)const __ptr64 */

void __thiscall Base::Initializable::VerifyInitialized(Initializable *this)

{
  if (*this == (Initializable)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  return;
}

