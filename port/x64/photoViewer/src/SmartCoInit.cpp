// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartCoInit
#include "../types.h"

// ==========================================================================
// SmartCoInit__dtor_SmartCoInit
// Address: 180036564   Size: 35 bytes
// Mangled: ??1SmartCoInit@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SmartCoInit__dtor_SmartCoInit(void) __ptr64 */

void __thiscall SmartCoInit__dtor_SmartCoInit(SmartCoInit *self)

{
  if (*self != GhidraCast<SmartCoInit>(0x0)) {
    CoUninitialize();
    *self = GhidraCast<SmartCoInit>(0x0);
  }
  return;
}

