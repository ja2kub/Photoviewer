// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: FPUStateSaver
#include "../types.h"

// ==========================================================================
// FPUStateSaver::FPUStateSaver
// Address: 180004328   Size: 58 bytes
// Mangled: ??0FPUStateSaver@@QEAA@K@Z
// ==========================================================================
/* public: __cdecl FPUStateSaver::FPUStateSaver(unsigned long) __ptr64 */

FPUStateSaver * __thiscall FPUStateSaver::FPUStateSaver(FPUStateSaver *this,ulong param_1)

{
  uint uVar1;
  
  uVar1 = _controlfp(0,0);
  *(uint *)this = uVar1;
  _controlfp(0x8001f,0x8031f);
  return this;
}

// ==========================================================================
// FPUStateSaver::~FPUStateSaver
// Address: 180004ac0   Size: 14 bytes
// Mangled: ??1FPUStateSaver@@QEAA@XZ
// ==========================================================================
/* public: __cdecl FPUStateSaver::~FPUStateSaver(void) __ptr64 */

void __thiscall FPUStateSaver::~FPUStateSaver(FPUStateSaver *this)

{
                    /* WARNING: Could not recover jumptable at 0x000180004ac7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _controlfp(*(uint *)this,0x308031f);
  return;
}

