// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__Brush
#include "../types.h"

// ==========================================================================
// Gdiplus__Brush__Clone
// Address: 180054af0   Size: 126 bytes
// Mangled: ?Clone@Brush@Gdiplus@@UEBAPEAV12@XZ
// ==========================================================================
/* public: virtual class Gdiplus__Brush * __ptr64 __cdecl Gdiplus__Brush__Clone(void)const __ptr64
    */

Brush * __thiscall Gdiplus__Brush__Clone(Brush *self)

{
  undefined4 uVar1;
  int iVar2;
  Brush *pBVar3;
  undefined8 local_res8;
  
  local_res8 = 0;
  iVar2 = GdipCloneBrush(self->field_0x8,&local_res8);
  if (iVar2 != 0) {
    *(int *)&self->field_0x10 = iVar2;
  }
  pBVar3 = (Brush *)GdipAlloc(0x18);
  if (pBVar3 == (Brush *)0x0) {
    pBVar3 = (Brush *)0x0;
    GdipDeleteBrush(local_res8);
  }
  else {
    uVar1 = *(undefined4 *)&self->field_0x10;
    *(undefined ***)pBVar3->pad_0x0 = &PathGradientBrush___vftable_;
    *(undefined4 *)&pBVar3->field_0x10 = uVar1;
    pBVar3->field_0x8 = local_res8;
  }
  return pBVar3;
}

