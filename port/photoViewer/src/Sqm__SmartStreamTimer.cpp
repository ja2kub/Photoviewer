// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Sqm__SmartStreamTimer
#include "../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 10047702   Size: 12 bytes
// Mangled: ??1SmartStreamTimer@Sqm@@QAE@XZ
// ==========================================================================
/* public: __thiscall Sqm__SmartStreamTimer__dtor_SmartStreamTimer(void) */

void __thiscall Sqm__SmartStreamTimer__dtor_SmartStreamTimer(SmartStreamTimer *self)

{
  Sqm__StopStreamTimer(*(ulong *)self,*(ulong *)(self + 4));
  return;
}


