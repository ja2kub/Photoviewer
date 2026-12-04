// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: FPUStateSaver
#include "../compat.h"

// ==========================================================================
// FPUStateSaver__dtor_FPUStateSaver
// Address: 1003ee60   Size: 20 bytes
// Mangled: ??1FPUStateSaver@@QAE@XZ
// ==========================================================================
/* public: __thiscall FPUStateSaver__dtor_FPUStateSaver(void) */

void __thiscall FPUStateSaver__dtor_FPUStateSaver(FPUStateSaver *self)

{
  _control87(*(uint *)self,0xf031f);
  return;
}

// ==========================================================================
// SaveState
// Address: 1003ee80   Size: 25 bytes
// Mangled: ?SaveState@FPUStateSaver@@AAEXXZ
// ==========================================================================
/* private: void __thiscall FPUStateSaver_SaveState(void) */

void __thiscall FPUStateSaver_SaveState(FPUStateSaver *self)

{
  uint uVar1;
  
  uVar1 = _control87(0,0);
  *(uint *)self = uVar1;
  return;
}

// ==========================================================================
// FPUStateSaver
// Address: 1003eea0   Size: 35 bytes
// Mangled: ??0FPUStateSaver@@QAE@K@Z
// ==========================================================================
/* public: __thiscall FPUStateSaver_FPUStateSaver(unsigned long) */

FPUStateSaver * __thiscall FPUStateSaver_FPUStateSaver(FPUStateSaver *self,ulong param_1)

{
  SaveState(self);
  _control87(0x8001f,0x8031f);
  return self;
}

