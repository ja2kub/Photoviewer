// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::SolidBrush
#include "../types.h"

// ==========================================================================
// Gdiplus::SolidBrush::SolidBrush
// Address: 1800419d8   Size: 75 bytes
// Mangled: ??0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z
// ==========================================================================
/* public: __cdecl Gdiplus::SolidBrush::SolidBrush(class Gdiplus::Color const & __ptr64) __ptr64 */

SolidBrush * __thiscall Gdiplus::SolidBrush::SolidBrush(SolidBrush *this,Color *param_1)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  *(undefined4 *)&this->field_0x10 = 6;
  *(undefined ***)this->pad_0x0 = &HatchBrush::_vftable_;
  uVar1 = GdipCreateSolidFill(*(undefined4 *)param_1,local_res8);
  *(undefined4 *)&this->field_0x10 = uVar1;
  this->field_0x8 = local_res8[0];
  return this;
}

// ==========================================================================
// Gdiplus::SolidBrush::~SolidBrush
// Address: 180041a9c   Size: 21 bytes
// Mangled: ??1SolidBrush@Gdiplus@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl Gdiplus::SolidBrush::~SolidBrush(void) __ptr64 */

void __thiscall Gdiplus::SolidBrush::~SolidBrush(SolidBrush *this)

{
  *(undefined ***)this->pad_0x0 = &HatchBrush::_vftable_;
                    /* WARNING: Could not recover jumptable at 0x000180041aaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDeleteBrush(this->field_0x8);
  return;
}

