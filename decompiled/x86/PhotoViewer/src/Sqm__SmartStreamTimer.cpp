// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Sqm::SmartStreamTimer
#include "../types.h"

// ==========================================================================
// Sqm::SmartStreamTimer::~SmartStreamTimer
// Address: 10047702   Size: 12 bytes
// Mangled: ??1SmartStreamTimer@Sqm@@QAE@XZ
// ==========================================================================
/* public: __thiscall Sqm::SmartStreamTimer::~SmartStreamTimer(void) */

void __thiscall Sqm::SmartStreamTimer::~SmartStreamTimer(SmartStreamTimer *this)

{
  Sqm::StopStreamTimer(*(ulong *)this,*(ulong *)(this + 4));
  return;
}

