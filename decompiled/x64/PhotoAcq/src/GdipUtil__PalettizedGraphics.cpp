// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::PalettizedGraphics
#include "../types.h"

// ==========================================================================
// GdipUtil::PalettizedGraphics::PalettizedGraphics
// Address: 18004d280   Size: 104 bytes
// Mangled: ??0PalettizedGraphics@GdipUtil@@QEAA@PEAUHDC__@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil::PalettizedGraphics::PalettizedGraphics(struct HDC__ * __ptr64) __ptr64
    */

PalettizedGraphics * __thiscall
GdipUtil::PalettizedGraphics::PalettizedGraphics(PalettizedGraphics *this,HDC__ *param_1)

{
  int iVar1;
  GdiException local_28;
  
  SetGdiplusPaletteIf8BPP(param_1);
  Gdiplus::Graphics::Graphics((Graphics *)&this->field_0x8,param_1);
  iVar1 = *(int *)&this->field_0x10;
  *(undefined4 *)&this->field_0x10 = 0;
  if (iVar1 != 0) {
    Base::GdiException::GdiException(&local_28,iVar1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_28,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  return this;
}

