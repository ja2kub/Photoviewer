// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Pen
#include "../types.h"

// ==========================================================================
// Gdiplus::Pen::Pen
// Address: 180035d74   Size: 48 bytes
// Mangled: ??0Pen@Gdiplus@@QEAA@AEBVColor@1@M@Z
// ==========================================================================
/* public: __cdecl Gdiplus::Pen::Pen(class Gdiplus::Color const & __ptr64,float) __ptr64 */

Pen * __thiscall Gdiplus::Pen::Pen(Pen *this,Color *param_1,float param_2)

{
  undefined4 uVar1;
  
  *(undefined8 *)this->pad_0x0 = 0;
  uVar1 = GdipCreatePen1(*(undefined4 *)param_1,param_2,0,this);
  *(undefined4 *)&this->field_0x8 = uVar1;
  return this;
}

// ==========================================================================
// Gdiplus::Pen::~Pen
// Address: 180036888   Size: 10 bytes
// Mangled: ??1Pen@Gdiplus@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Gdiplus::Pen::~Pen(void) __ptr64 */

void __thiscall Gdiplus::Pen::~Pen(Pen *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018003688b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDeletePen(*(undefined8 *)this->pad_0x0);
  return;
}

// ==========================================================================
// Gdiplus::Pen::SetAlignment
// Address: 180071bd0   Size: 46 bytes
// Mangled: ?SetAlignment@Pen@Gdiplus@@QEAA?AW4Status@2@W4PenAlignment@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Pen::SetAlignment(enum Gdiplus::PenAlignment)
   __ptr64 */

Status __thiscall Gdiplus::Pen::SetAlignment(Pen *this,PenAlignment param_1)

{
  Status SVar1;
  
  SVar1 = GdipSetPenMode(*(undefined8 *)this->pad_0x0,1);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

