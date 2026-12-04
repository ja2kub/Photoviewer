// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PaneStaticText
#include "../types.h"

// ==========================================================================
// PaneStaticText::PaintContent
// Address: 180076d70   Size: 93 bytes
// Mangled: ?PaintContent@PaneStaticText@@MEAAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl PaneStaticText::PaintContent(class Gdiplus::Graphics &
   __ptr64,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
PaneStaticText::PaintContent(PaneStaticText *this,Graphics *param_1,tagRECT *param_2)

{
  ulong uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)&this->field_0xc8 == 0) {
    iVar2 = 4;
  }
  else {
    if (*(int *)&this->field_0xc8 != 1) goto LAB_180076db0;
    iVar2 = 6;
  }
  uVar1 = GetTextColor((HWND__ *)this->field_0x8,iVar2,(int)param_2);
LAB_180076db0:
  UIControls::StaticTextEx::PaintContentHelper((StaticTextEx *)this,param_1,param_2,uVar1);
  return;
}

