// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ScaleTransform
#include "../compat.h"

// ==========================================================================
// ScaleTransform__ScaleTransform
// Address: 10045100   Size: 110 bytes
// Mangled: ??0ScaleTransform@ImagingEngine@@QAE@M@Z
// ==========================================================================
/* public: __thiscall ImagingEngine_ScaleTransform_ScaleTransform(float) */

ScaleTransform * __thiscall
ImagingEngine_ScaleTransform_ScaleTransform(ScaleTransform *self,float param_1)

{
  undefined4 in_XMM1_Da;
  
  *(undefined4 *)self->pad_0x0 = in_XMM1_Da;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = in_XMM1_Da;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)&self->field_0x28 = 0x3f800000;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0x3f800000;
  return self;
}

