// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartCoInit
#include "../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 1001137f   Size: 21 bytes
// Mangled: ??1SmartCoInit@@QAE@XZ
// ==========================================================================
/* public: __thiscall SmartCoInit__dtor_SmartCoInit(void) */

void __thiscall SmartCoInit__dtor_SmartCoInit(SmartCoInit *self)

{
  if (*self != SmartCoInit()) {
    CoUninitialize();
    *self = SmartCoInit();
  }
  return;
}


