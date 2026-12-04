// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Brush
#include "../types.h"

// ==========================================================================
// Gdiplus::Brush::`scalar_deleting_destructor'
// Address: 1004a2e0   Size: 61 bytes
// Mangled: ??_GBrush@Gdiplus@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall Gdiplus::Brush::`scalar deleting destructor'(unsigned int) */

void * __thiscall Gdiplus::Brush::_scalar_deleting_destructor_(Brush *this,uint param_1)

{
  this->vftable = (Brush_vtbl *)&_vftable_;
  GdipDeleteBrush(*(undefined4 *)&this->field_0x4);
  if ((param_1 & 1) != 0) {
    if ((param_1 & 4) == 0) {
      GdipFree(this);
    }
    else {
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)this,0xc);
    }
  }
  return this;
}

// ==========================================================================
// Gdiplus::Brush::Clone
// Address: 1004a330   Size: 86 bytes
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
  iVar2 = GdipCloneBrush(*(undefined4 *)&this->field_0x4,&local_8);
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
    pBVar3->vftable = (Brush_vtbl *)&_vftable_;
    *(undefined4 *)&pBVar3->field_0x8 = uVar1;
    *(undefined4 *)&pBVar3->field_0x4 = local_8;
  }
  return pBVar3;
}

