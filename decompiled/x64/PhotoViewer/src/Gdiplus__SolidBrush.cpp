// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::SolidBrush
#include "../types.h"

// ==========================================================================
// Gdiplus::SolidBrush::SolidBrush
// Address: 180034c40   Size: 75 bytes
// Mangled: ??0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z
// ==========================================================================
/* public: __cdecl Gdiplus::SolidBrush::SolidBrush(class Gdiplus::Color const & __ptr64) __ptr64 */

SolidBrush * __thiscall Gdiplus::SolidBrush::SolidBrush(SolidBrush *this,Color *param_1)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  *(undefined4 *)&this->field_0x10 = 6;
  *(undefined ***)this->pad_0x0 = &PathGradientBrush::_vftable_;
  uVar1 = GdipCreateSolidFill(*(undefined4 *)param_1,local_res8);
  *(undefined4 *)&this->field_0x10 = uVar1;
  this->field_0x8 = local_res8[0];
  return this;
}

// ==========================================================================
// Gdiplus::SolidBrush::`scalar_deleting_destructor'
// Address: 1800549f0   Size: 94 bytes
// Mangled: ??_GSolidBrush@Gdiplus@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Gdiplus::SolidBrush::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall Gdiplus::SolidBrush::_scalar_deleting_destructor_(SolidBrush *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &PathGradientBrush::_vftable_;
  GdipDeleteBrush(this->field_0x8);
  if ((param_1 & 1) != 0) {
    if ((param_1 & 4) == 0) {
      GdipFree();
    }
    else {
      ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_>::OnFinalMessage
                ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_> *)this);
    }
  }
  return this;
}

