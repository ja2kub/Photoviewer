// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::GraphicsPath
#include "../types.h"

// ==========================================================================
// Gdiplus::GraphicsPath::CloseFigure
// Address: 180036068   Size: 41 bytes
// Mangled: ?CloseFigure@GraphicsPath@Gdiplus@@QEAA?AW4Status@2@XZ
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::GraphicsPath::CloseFigure(void) __ptr64 */

Status __thiscall Gdiplus::GraphicsPath::CloseFigure(GraphicsPath *this)

{
  Status SVar1;
  
  SVar1 = GdipClosePathFigure(*(undefined8 *)this->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::GraphicsPath::AddArc
// Address: 18007fc24   Size: 76 bytes
// Mangled: ?AddArc@GraphicsPath@Gdiplus@@QEAA?AW4Status@2@HHHHMM@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::GraphicsPath::AddArc(int,int,int,int,float,float)
   __ptr64 */

Status __thiscall
Gdiplus::GraphicsPath::AddArc
          (GraphicsPath *this,int param_1,int param_2,int param_3,int param_4,float param_5,
          float param_6)

{
  Status SVar1;
  
  SVar1 = GdipAddPathArcI(*(undefined8 *)this->pad_0x0,param_5,param_2,param_3,param_4,param_5,
                          param_6);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

