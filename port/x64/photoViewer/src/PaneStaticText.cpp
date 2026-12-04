// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PaneStaticText
#include "../types.h"

// ==========================================================================
// PaneStaticText__PaintContent
// Address: 180076d70   Size: 93 bytes
// Mangled: ?PaintContent@PaneStaticText@@MEAAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl PaneStaticText__PaintContent(class Gdiplus__Graphics &
   __ptr64,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
PaneStaticText__PaintContent(PaneStaticText *self,Graphics *param_1,tagRECT *param_2)

{
  ulong uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)&self->field_0xc8 == 0) {
    iVar2 = 4;
  }
  else {
    if (*(int *)&self->field_0xc8 != 1) goto LAB_180076db0;
    iVar2 = 6;
  }
  uVar1 = GetTextColor((HWND__ *)self->field_0x8,iVar2,(int)param_2);
LAB_180076db0:
  UIControls__StaticTextEx__PaintContentHelper((StaticTextEx *)self,param_1,param_2,uVar1);
  return;
}

