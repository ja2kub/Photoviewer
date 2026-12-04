// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__SolidBrush
#include "../types.h"

// ==========================================================================
// Gdiplus__SolidBrush__SolidBrush
// Address: 180034c40   Size: 75 bytes
// Mangled: ??0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z
// ==========================================================================
/* public: __cdecl Gdiplus__SolidBrush__SolidBrush(class Gdiplus__Color const & __ptr64) __ptr64 */

SolidBrush * __thiscall Gdiplus__SolidBrush__SolidBrush(SolidBrush *self,Color *param_1)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  *(undefined4 *)&self->field_0x10 = 6;
  *(undefined ***)self->pad_0x0 = &PathGradientBrush___vftable_;
  uVar1 = GdipCreateSolidFill(*(undefined4 *)param_1,local_res8);
  *(undefined4 *)&self->field_0x10 = uVar1;
  self->field_0x8 = local_res8[0];
  return self;
}

// ==========================================================================
// Gdiplus__SolidBrush__GhidraQ_scalar_deleting_destructor
// Address: 1800549f0   Size: 94 bytes
// Mangled: ??_GSolidBrush@Gdiplus@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Gdiplus__SolidBrush::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall Gdiplus__SolidBrush___scalar_deleting_destructor_(SolidBrush *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &PathGradientBrush___vftable_;
  GdipDeleteBrush(self->field_0x8);
  if ((param_1 & 1) != 0) {
    if ((param_1 & 4) == 0) {
      GdipFree(self);
    }
    else {
      ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_2147483648_0__OnFinalMessage
                ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_2147483648_0 *)self);
    }
  }
  return self;
}

