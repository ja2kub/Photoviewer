// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__Pen
#include "../types.h"

// ==========================================================================
// Gdiplus__Pen__Pen
// Address: 180035d74   Size: 48 bytes
// Mangled: ??0Pen@Gdiplus@@QEAA@AEBVColor@1@M@Z
// ==========================================================================
/* public: __cdecl Gdiplus__Pen__Pen(class Gdiplus__Color const & __ptr64,float) __ptr64 */

Pen * __thiscall Gdiplus__Pen__Pen(Pen *self,Color *param_1,float param_2)

{
  undefined4 uVar1;
  
  *(undefined8 *)self->pad_0x0 = 0;
  uVar1 = ((int (*)(uint, float, int, void*))(void*)GdipCreatePen1)(*(uint *)param_1,param_2,0,self);
  *(undefined4 *)&self->field_0x8 = uVar1;
  return self;
}

// ==========================================================================
// Gdiplus__Pen__SetAlignment
// Address: 180071bd0   Size: 46 bytes
// Mangled: ?SetAlignment@Pen@Gdiplus@@QEAA?AW4Status@2@W4PenAlignment@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Pen__SetAlignment(enum Gdiplus__PenAlignment)
   __ptr64 */

Status __thiscall Gdiplus__Pen__SetAlignment(Pen *self,PenAlignment param_1)

{
  Status SVar1;
  
  SVar1 = GdipSetPenMode(*(undefined8 *)self->pad_0x0,1);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

