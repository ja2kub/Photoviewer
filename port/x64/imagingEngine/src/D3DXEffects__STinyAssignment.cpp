// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__STinyAssignment
#include "../types.h"

// ==========================================================================
// D3DXEffects__STinyAssignment__STinyAssignment
// Address: 18011c2f0   Size: 16 bytes
// Mangled: ??0STinyAssignment@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__STinyAssignment__STinyAssignment(void) __ptr64 */

STinyAssignment * __thiscall D3DXEffects__STinyAssignment__STinyAssignment(STinyAssignment *self)

{
  *(undefined8 *)(self + 0x14) = 0;
  *(uint *)(self + 0x1c) = *(uint *)(self + 0x1c) & 0xf87fffff;
  return self;
}

