// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: FPUStateSaver
#include "../types.h"

// ==========================================================================
// FPUStateSaver::~FPUStateSaver
// Address: 1003ee60   Size: 20 bytes
// Mangled: ??1FPUStateSaver@@QAE@XZ
// ==========================================================================
/* public: __thiscall FPUStateSaver::~FPUStateSaver(void) */

void __thiscall FPUStateSaver::~FPUStateSaver(FPUStateSaver *this)

{
  _control87(*(uint *)this,0xf031f);
  return;
}

// ==========================================================================
// FPUStateSaver::SaveState
// Address: 1003ee80   Size: 25 bytes
// Mangled: ?SaveState@FPUStateSaver@@AAEXXZ
// ==========================================================================
/* private: void __thiscall FPUStateSaver::SaveState(void) */

void __thiscall FPUStateSaver::SaveState(FPUStateSaver *this)

{
  uint uVar1;
  
  uVar1 = _control87(0,0);
  *(uint *)this = uVar1;
  return;
}

// ==========================================================================
// FPUStateSaver::FPUStateSaver
// Address: 1003eea0   Size: 35 bytes
// Mangled: ??0FPUStateSaver@@QAE@K@Z
// ==========================================================================
/* public: __thiscall FPUStateSaver::FPUStateSaver(unsigned long) */

FPUStateSaver * __thiscall FPUStateSaver::FPUStateSaver(FPUStateSaver *this,ulong param_1)

{
  SaveState(this);
  _control87(0x8001f,0x8031f);
  return this;
}

