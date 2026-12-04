// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::WmPaintGraphics
#include "../types.h"

// ==========================================================================
// GdipUtil::WmPaintGraphics::WmPaintGraphics
// Address: 100552c1   Size: 119 bytes
// Mangled: ??0WmPaintGraphics@GdipUtil@@QAE@PAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall GdipUtil::WmPaintGraphics::WmPaintGraphics(struct HWND__ *) */

WmPaintGraphics * __thiscall
GdipUtil::WmPaintGraphics::WmPaintGraphics(WmPaintGraphics *this,HWND__ *param_1)

{
  undefined8 *lpPaint;
  HDC pHVar1;
  DWORD DVar2;
  int iVar3;
  
  lpPaint = &this->field_0x8;
  *(undefined4 *)this->pad_0x0 = 0;
  *(HWND__ **)(this->pad_0x0 + 4) = param_1;
  pHVar1 = BeginPaint(param_1,(LPPAINTSTRUCT)lpPaint);
  *(HDC *)this->pad_0x0 = pHVar1;
  PalettizedGraphics::PalettizedGraphics((PalettizedGraphics *)&this->field_0x48,*(HDC__ **)lpPaint)
  ;
  DVar2 = GetLayout(*(HDC *)lpPaint);
  if ((DVar2 & 1) != 0) {
    SetLayout(*(HDC *)lpPaint,DVar2 & 0xfffffffe);
    iVar3 = GdipTranslateWorldTransform(*(undefined4 *)((int)&this->field_0x48 + 4),0xbf800000,0,0);
    if (iVar3 != 0) {
      *(int *)&this->field_0x50 = iVar3;
    }
  }
  return this;
}

// ==========================================================================
// GdipUtil::WmPaintGraphics::~WmPaintGraphics
// Address: 100575f6   Size: 32 bytes
// Mangled: ??1WmPaintGraphics@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::WmPaintGraphics::~WmPaintGraphics(void) */

void __thiscall GdipUtil::WmPaintGraphics::~WmPaintGraphics(WmPaintGraphics *this)

{
  GdipDeleteGraphics(*(undefined4 *)((int)&this->field_0x48 + 4));
  EndPaint(*(HWND *)(this->pad_0x0 + 4),(PAINTSTRUCT *)&this->field_0x8);
  *(undefined4 *)this->pad_0x0 = 0;
  return;
}

