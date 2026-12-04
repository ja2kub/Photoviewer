// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::STinyAssignment
#include "../types.h"

// ==========================================================================
// D3DXEffects::STinyAssignment::STinyAssignment
// Address: 18011c2f0   Size: 16 bytes
// Mangled: ??0STinyAssignment@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::STinyAssignment::STinyAssignment(void) __ptr64 */

STinyAssignment * __thiscall D3DXEffects::STinyAssignment::STinyAssignment(STinyAssignment *this)

{
  *(undefined8 *)(this + 0x14) = 0;
  *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) & 0xf87fffff;
  return this;
}

