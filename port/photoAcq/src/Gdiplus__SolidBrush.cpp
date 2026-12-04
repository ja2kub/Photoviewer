// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SolidBrush
#include "../compat.h"

// ==========================================================================
// Gdiplus__SolidBrush__dtor_SolidBrush
// Address: 1004a2c9   Size: 16 bytes
// Mangled: ??1SolidBrush@Gdiplus@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall Gdiplus__SolidBrush__dtor_SolidBrush(void) */

void __thiscall Gdiplus__SolidBrush__dtor_SolidBrush(SolidBrush *self)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(self->pad_0x0 + 4);
  *(undefined ***)self->pad_0x0 = &_vftable_;
  GdipDeleteBrush(uVar1);
  return;
}

// ==========================================================================
// SolidBrush
// Address: 1004a38c   Size: 57 bytes
// Mangled: ??0SolidBrush@Gdiplus@@QAE@ABVColor@1@@Z
// ==========================================================================
/* public: __thiscall Gdiplus_SolidBrush_SolidBrush(class Color const &) */

SolidBrush * __thiscall Gdiplus_SolidBrush_SolidBrush(SolidBrush *self,Color *param_1)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  local_8 = 0;
  *(undefined4 *)&self->field_0x8 = 6;
  *(undefined ***)self->pad_0x0 = &_vftable_;
  uVar1 = GdipCreateSolidFill(*(undefined4 *)param_1,&local_8);
  *(undefined4 *)&self->field_0x8 = uVar1;
  *(undefined4 *)(self->pad_0x0 + 4) = local_8;
  return self;
}

