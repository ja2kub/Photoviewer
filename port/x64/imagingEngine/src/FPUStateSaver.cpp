// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: FPUStateSaver
#include "../types.h"

// ==========================================================================
// FPUStateSaver__FPUStateSaver
// Address: 180004328   Size: 58 bytes
// Mangled: ??0FPUStateSaver@@QEAA@K@Z
// ==========================================================================
/* public: __cdecl FPUStateSaver__FPUStateSaver(unsigned long) __ptr64 */

FPUStateSaver * __thiscall FPUStateSaver__FPUStateSaver(FPUStateSaver *self,ulong param_1)

{
  uint uVar1;
  
  uVar1 = _controlfp(0,0);
  *(uint *)self = uVar1;
  _controlfp(0x8001f,0x8031f);
  return self;
}

