// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Sqm::SmartStreamTimer
#include "../types.h"

// ==========================================================================
// Sqm::SmartStreamTimer::~SmartStreamTimer
// Address: 18005d50c   Size: 12 bytes
// Mangled: ??1SmartStreamTimer@Sqm@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Sqm::SmartStreamTimer::~SmartStreamTimer(void) __ptr64 */

void __thiscall Sqm::SmartStreamTimer::~SmartStreamTimer(SmartStreamTimer *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018005d511. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sqm::StopStreamTimer(*(ulong *)this,*(ulong *)(this + 4));
  return;
}

