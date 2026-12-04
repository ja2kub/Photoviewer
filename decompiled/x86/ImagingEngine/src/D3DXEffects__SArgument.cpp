// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::SArgument
#include "../types.h"

// ==========================================================================
// D3DXEffects::SArgument::SArgument
// Address: 1013a030   Size: 16 bytes
// Mangled: ??0SArgument@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::SArgument::SArgument(void) */

SArgument * __thiscall D3DXEffects::SArgument::SArgument(SArgument *this)

{
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)this->pad_0x0 = 0;
  *(SArgument **)&this->field_0x10 = this;
  *(SArgument **)((int)&this->field_0x10 + 4) = this;
  return this;
}

