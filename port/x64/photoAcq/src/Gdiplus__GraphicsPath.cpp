// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__GraphicsPath
#include "../types.h"

// ==========================================================================
// Gdiplus__GraphicsPath__AddArc
// Address: 180067bc8   Size: 76 bytes
// Mangled: ?AddArc@GraphicsPath@Gdiplus@@QEAA?AW4Status@2@HHHHMM@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__GraphicsPath__AddArc(int,int,int,int,float,float)
   __ptr64 */

Status __thiscall
Gdiplus__GraphicsPath__AddArc
          (GraphicsPath *self,int param_1,int param_2,int param_3,int param_4,float param_5,
          float param_6)

{
  Status SVar1;
  
  SVar1 = GdipAddPathArcI(*(undefined8 *)self->pad_0x0,param_5,param_2,param_3,param_4,param_5,
                          param_6);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__GraphicsPath__AddLine
// Address: 180067c1c   Size: 49 bytes
// Mangled: ?AddLine@GraphicsPath@Gdiplus@@QEAA?AW4Status@2@HHHH@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__GraphicsPath__AddLine(int,int,int,int) __ptr64 */

Status __thiscall
Gdiplus__GraphicsPath__AddLine(GraphicsPath *self,int param_1,int param_2,int param_3,int param_4)

{
  Status SVar1;
  
  SVar1 = GdipAddPathLineI(*(undefined8 *)self->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__GraphicsPath__CloseFigure
// Address: 180067c54   Size: 41 bytes
// Mangled: ?CloseFigure@GraphicsPath@Gdiplus@@QEAA?AW4Status@2@XZ
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__GraphicsPath__CloseFigure(void) __ptr64 */

Status __thiscall Gdiplus__GraphicsPath__CloseFigure(GraphicsPath *self)

{
  Status SVar1;
  
  SVar1 = GdipClosePathFigure(*(undefined8 *)self->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

