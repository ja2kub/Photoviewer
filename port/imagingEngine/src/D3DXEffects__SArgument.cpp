// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SArgument
#include "../compat.h"

// ==========================================================================
// SArgument__SArgument
// Address: 1013a030   Size: 16 bytes
// Mangled: ??0SArgument@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects_SArgument_SArgument(void) */

SArgument * __thiscall D3DXEffects_SArgument_SArgument(SArgument *self)

{
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)self->pad_0x0 = 0;
  *(SArgument **)&self->field_0x10 = self;
  *(SArgument **)((int)&self->field_0x10 + 4) = self;
  return self;
}

