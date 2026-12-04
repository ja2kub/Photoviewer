// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Brush
#include "../types.h"

// ==========================================================================
// Gdiplus::Brush::Clone
// Address: 180054af0   Size: 126 bytes
// Mangled: ?Clone@Brush@Gdiplus@@UEBAPEAV12@XZ
// ==========================================================================
/* public: virtual class Gdiplus::Brush * __ptr64 __cdecl Gdiplus::Brush::Clone(void)const __ptr64
    */

Brush * __thiscall Gdiplus::Brush::Clone(Brush *this)

{
  undefined4 uVar1;
  int iVar2;
  Brush *pBVar3;
  undefined8 local_res8;
  
  local_res8 = 0;
  iVar2 = GdipCloneBrush(this->field_0x8,&local_res8);
  if (iVar2 != 0) {
    *(int *)&this->field_0x10 = iVar2;
  }
  pBVar3 = (Brush *)GdipAlloc(0x18);
  if (pBVar3 == (Brush *)0x0) {
    pBVar3 = (Brush *)0x0;
    GdipDeleteBrush();
  }
  else {
    uVar1 = *(undefined4 *)&this->field_0x10;
    *(undefined ***)pBVar3->pad_0x0 = &PathGradientBrush::_vftable_;
    *(undefined4 *)&pBVar3->field_0x10 = uVar1;
    pBVar3->field_0x8 = local_res8;
  }
  return pBVar3;
}

