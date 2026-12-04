// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ComHelpers::CCoInit
#include "../compat.h"

// ==========================================================================
// ComHelpers::(void (*)(void))0
// Address: 1007164b   Size: 24 bytes
// Mangled: ??1CCoInit@ComHelpers@@QAE@XZ
// ==========================================================================
/* public: __thiscall ComHelpers__CCoInit__dtor_CCoInit(void) */

void __thiscall ComHelpers__CCoInit__dtor_CCoInit(CCoInit *self)

{
  if (-1 < *(int *)self) {
    CoUninitialize();
    *(undefined4 *)self = 0x80004005;
  }
  return;
}


