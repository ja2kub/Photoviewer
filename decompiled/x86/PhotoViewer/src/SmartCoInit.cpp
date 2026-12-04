// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartCoInit
#include "../types.h"

// ==========================================================================
// SmartCoInit::~SmartCoInit
// Address: 1001137f   Size: 21 bytes
// Mangled: ??1SmartCoInit@@QAE@XZ
// ==========================================================================
/* public: __thiscall SmartCoInit::~SmartCoInit(void) */

void __thiscall SmartCoInit::~SmartCoInit(SmartCoInit *this)

{
  if (*this != (SmartCoInit)0x0) {
    CoUninitialize();
    *this = (SmartCoInit)0x0;
  }
  return;
}

