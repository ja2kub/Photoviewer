// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::TF_Row
#include "../types.h"

// ==========================================================================
// D3DXTex::TF_Row::TF_Row
// Address: 10106d80   Size: 13 bytes
// Mangled: ??0TF_Row@D3DXTex@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXTex::TF_Row::TF_Row(void) */

TF_Row * __thiscall D3DXTex::TF_Row::TF_Row(TF_Row *this)

{
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  return this;
}

// ==========================================================================
// D3DXTex::TF_Row::~TF_Row
// Address: 10106da0   Size: 10 bytes
// Mangled: ??1TF_Row@D3DXTex@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXTex::TF_Row::~TF_Row(void) */

void __thiscall D3DXTex::TF_Row::~TF_Row(TF_Row *this)

{
  BasePrivate::Delete(*(void **)this->pad_0x0);
  return;
}

