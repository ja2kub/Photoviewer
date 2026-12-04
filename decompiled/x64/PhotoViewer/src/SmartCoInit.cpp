// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartCoInit
#include "../types.h"

// ==========================================================================
// SmartCoInit::~SmartCoInit
// Address: 180036564   Size: 35 bytes
// Mangled: ??1SmartCoInit@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SmartCoInit::~SmartCoInit(void) __ptr64 */

void __thiscall SmartCoInit::~SmartCoInit(SmartCoInit *this)

{
  if (*this != (SmartCoInit)0x0) {
    CoUninitialize();
    *this = (SmartCoInit)0x0;
  }
  return;
}

