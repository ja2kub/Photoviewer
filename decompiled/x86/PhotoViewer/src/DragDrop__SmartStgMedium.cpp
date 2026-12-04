// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DragDrop::SmartStgMedium
#include "../types.h"

// ==========================================================================
// DragDrop::SmartStgMedium::~SmartStgMedium
// Address: 10061b32   Size: 10 bytes
// Mangled: ??1SmartStgMedium@DragDrop@@QAE@XZ
// ==========================================================================
/* public: __thiscall DragDrop::SmartStgMedium::~SmartStgMedium(void) */

void __thiscall DragDrop::SmartStgMedium::~SmartStgMedium(SmartStgMedium *this)

{
  ReleaseStgMedium((LPSTGMEDIUM)this);
  return;
}

