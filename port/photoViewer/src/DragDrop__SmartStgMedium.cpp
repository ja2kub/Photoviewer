// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DragDrop::SmartStgMedium
#include "../compat.h"

// ==========================================================================
// DragDrop::(void (*)(void))0
// Address: 10061b32   Size: 10 bytes
// Mangled: ??1SmartStgMedium@DragDrop@@QAE@XZ
// ==========================================================================
/* public: __thiscall DragDrop__SmartStgMedium__dtor_SmartStgMedium(void) */

void __thiscall DragDrop__SmartStgMedium__dtor_SmartStgMedium(SmartStgMedium *self)

{
  ReleaseStgMedium((LPSTGMEDIUM)self);
  return;
}


