// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DragDrop::SmartStgMedium
#include "../types.h"

// ==========================================================================
// DragDrop::SmartStgMedium::~SmartStgMedium
// Address: 18007207c   Size: 7 bytes
// Mangled: ??1SmartStgMedium@DragDrop@@QEAA@XZ
// ==========================================================================
/* public: __cdecl DragDrop::SmartStgMedium::~SmartStgMedium(void) __ptr64 */

void __thiscall DragDrop::SmartStgMedium::~SmartStgMedium(SmartStgMedium *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018007207c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ReleaseStgMedium((LPSTGMEDIUM)this);
  return;
}

