// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Brush
#include "../types.h"

// ==========================================================================
// Gdiplus::Brush::Clone
// Address: 1003d330   Size: 86 bytes
// Mangled: ?Clone@Brush@Gdiplus@@UBEPAV12@XZ
// ==========================================================================
/* public: virtual class Gdiplus::Brush * __thiscall Gdiplus::Brush::Clone(void)const  */

Brush * __thiscall Gdiplus::Brush::Clone(Brush *this)

{
  undefined4 uVar1;
  int iVar2;
  Brush *pBVar3;
  undefined4 local_8;
  
  local_8 = 0;
  iVar2 = GdipCloneBrush(*(undefined4 *)(this->pad_0x0 + 4),&local_8);
  if (iVar2 != 0) {
    *(int *)&this->field_0x8 = iVar2;
  }
  pBVar3 = (Brush *)GdipAlloc(0xc);
  if (pBVar3 == (Brush *)0x0) {
    pBVar3 = (Brush *)0x0;
    GdipDeleteBrush(local_8);
  }
  else {
    uVar1 = *(undefined4 *)&this->field_0x8;
    *(undefined ***)pBVar3->pad_0x0 = &HatchBrush::_vftable_;
    *(undefined4 *)&pBVar3->field_0x8 = uVar1;
    *(undefined4 *)(pBVar3->pad_0x0 + 4) = local_8;
  }
  return pBVar3;
}

