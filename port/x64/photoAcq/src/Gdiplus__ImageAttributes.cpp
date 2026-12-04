// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__ImageAttributes
#include "../types.h"

// ==========================================================================
// Gdiplus__ImageAttributes__SetWrapMode
// Address: 180047ce8   Size: 47 bytes
// Mangled: ?SetWrapMode@ImageAttributes@Gdiplus@@QEAA?AW4Status@2@W4WrapMode@2@AEBVColor@2@H@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__ImageAttributes__SetWrapMode(enum
   Gdiplus__WrapMode,class Gdiplus__Color const & __ptr64,int) __ptr64 */

Status __thiscall
Gdiplus__ImageAttributes__SetWrapMode
          (ImageAttributes *self,WrapMode param_1,Color *param_2,int param_3)

{
  Status SVar1;
  
  SVar1 = GdipSetImageAttributesWrapMode
                    (*(undefined8 *)self->pad_0x0,param_1,*(undefined4 *)param_2,0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

