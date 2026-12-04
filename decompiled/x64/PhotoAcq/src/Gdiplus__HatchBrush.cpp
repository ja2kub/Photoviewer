// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::HatchBrush
#include "../types.h"

// ==========================================================================
// Gdiplus::HatchBrush::HatchBrush
// Address: 18006a408   Size: 87 bytes
// Mangled: ??0HatchBrush@Gdiplus@@QEAA@W4HatchStyle@1@AEBVColor@1@1@Z
// ==========================================================================
/* public: __cdecl Gdiplus::HatchBrush::HatchBrush(enum Gdiplus::HatchStyle,class Gdiplus::Color
   const & __ptr64,class Gdiplus::Color const & __ptr64) __ptr64 */

HatchBrush * __thiscall
Gdiplus::HatchBrush::HatchBrush(HatchBrush *this,HatchStyle param_1,Color *param_2,Color *param_3)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  *(undefined4 *)&this->field_0x10 = 6;
  this->vftable = (HatchBrush_vtbl *)&_vftable_;
  uVar1 = GdipCreateHatchBrush(0xc,*(undefined4 *)param_2,*(undefined4 *)param_3,local_res8);
  *(undefined4 *)&this->field_0x10 = uVar1;
  this->field_0x8 = local_res8[0];
  return this;
}

