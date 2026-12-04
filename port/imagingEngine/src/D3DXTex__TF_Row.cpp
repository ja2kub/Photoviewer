// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TF_Row
#include "../compat.h"

// ==========================================================================
// TF_Row
// Address: 10106d80   Size: 13 bytes
// Mangled: ??0TF_Row@D3DXTex@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXTex_TF_Row_TF_Row(void) */

TF_Row * __thiscall D3DXTex_TF_Row_TF_Row(TF_Row *self)

{
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  return self;
}

// ==========================================================================
// D3DXTex__TF_Row__dtor_TF_Row
// Address: 10106da0   Size: 10 bytes
// Mangled: ??1TF_Row@D3DXTex@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXTex__TF_Row__dtor_TF_Row(void) */

void __thiscall D3DXTex__TF_Row__dtor_TF_Row(TF_Row *self)

{
  BasePrivate__Delete(*(void **)self->pad_0x0);
  return;
}

