// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PaneStaticText
#include "../compat.h"

// ==========================================================================
// PaneStaticText::PaintContent
// Address: 10067b40   Size: 60 bytes
// Mangled: ?PaintContent@PaneStaticText@@MAEXAAVGraphics@Gdiplus@@ABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall PaneStaticText_PaintContent(class Gdiplus::Graphics &,struct
   tagRECT const &) */

void __thiscall
PaneStaticText_PaintContent(PaneStaticText *self,Graphics *param_1,tagRECT *param_2)

{
  ulong uVar1;
  int unaff_EBP;
  int unaff_ESI;
  
  uVar1 = 0;
  if ((*(int *)(self + 0x6c) == 0) || (*(int *)(self + 0x6c) == 1)) {
    uVar1 = GetTextColor((HWND__ *)0x0,unaff_ESI,unaff_EBP);
  }
  UIControls_StaticTextEx_PaintContentHelper((StaticTextEx *)self,param_1,param_2,uVar1);
  return;
}


