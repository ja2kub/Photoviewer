// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__SolidBrush
#include "../types.h"

// ==========================================================================
// Gdiplus__SolidBrush__SolidBrush
// Address: 1800419d8   Size: 75 bytes
// Mangled: ??0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z
// ==========================================================================
/* public: __cdecl Gdiplus__SolidBrush__SolidBrush(class Gdiplus__Color const & __ptr64) __ptr64 */

SolidBrush * __thiscall Gdiplus__SolidBrush__SolidBrush(SolidBrush *self,Color *param_1)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  *(undefined4 *)&self->field_0x10 = 6;
  *(undefined ***)self->pad_0x0 = &HatchBrush___vftable_;
  uVar1 = GdipCreateSolidFill(*(undefined4 *)param_1,local_res8);
  *(undefined4 *)&self->field_0x10 = uVar1;
  self->field_0x8 = local_res8[0];
  return self;
}

