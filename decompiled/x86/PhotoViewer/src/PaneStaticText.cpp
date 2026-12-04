// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PaneStaticText
#include "../types.h"

// ==========================================================================
// PaneStaticText::PaintContent
// Address: 10067b40   Size: 60 bytes
// Mangled: ?PaintContent@PaneStaticText@@MAEXAAVGraphics@Gdiplus@@ABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall PaneStaticText::PaintContent(class Gdiplus::Graphics &,struct
   tagRECT const &) */

void __thiscall
PaneStaticText::PaintContent(PaneStaticText *this,Graphics *param_1,tagRECT *param_2)

{
  ulong uVar1;
  int unaff_EBP;
  int unaff_ESI;
  
  uVar1 = 0;
  if ((*(int *)(this + 0x6c) == 0) || (*(int *)(this + 0x6c) == 1)) {
    uVar1 = GetTextColor((HWND__ *)0x0,unaff_ESI,unaff_EBP);
  }
  UIControls::StaticTextEx::PaintContentHelper((StaticTextEx *)this,param_1,param_2,uVar1);
  return;
}

