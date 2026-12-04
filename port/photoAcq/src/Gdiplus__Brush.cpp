// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Brush
#include "../compat.h"

// ==========================================================================
// Gdiplus__Brush__GhidraQ_scalar_deleting_destructor
// Address: 1004a2e0   Size: 61 bytes
// Mangled: ??_GBrush@Gdiplus@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall Gdiplus__Brush__GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall Gdiplus__Brush___scalar_deleting_destructor_(Brush *self,uint param_1)

{
  self->vftable = (Brush_vtbl *)&_vftable_;
  GdipDeleteBrush(*(undefined4 *)&self->field_0x4);
  if ((param_1 & 1) != 0) {
    if ((param_1 & 4) == 0) {
      GdipFree(self);
    }
    else {
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)self,0xc);
    }
  }
  return self;
}

// ==========================================================================
// Clone
// Address: 1004a330   Size: 86 bytes
// Mangled: ?Clone@Brush@Gdiplus@@UBEPAV12@XZ
// ==========================================================================
/* public: virtual class Brush * __thiscall Gdiplus_Brush_Clone(void)const  */

Brush * __thiscall Gdiplus_Brush_Clone(Brush *self)

{
  undefined4 uVar1;
  int iVar2;
  Brush *pBVar3;
  undefined4 local_8;
  
  local_8 = 0;
  iVar2 = GdipCloneBrush(*(undefined4 *)&self->field_0x4,&local_8);
  if (iVar2 != 0) {
    *(int *)&self->field_0x8 = iVar2;
  }
  pBVar3 = (Brush *)GdipAlloc(0xc);
  if (pBVar3 == (Brush *)0x0) {
    pBVar3 = (Brush *)0x0;
    GdipDeleteBrush(local_8);
  }
  else {
    uVar1 = *(undefined4 *)&self->field_0x8;
    pBVar3->vftable = (Brush_vtbl *)&_vftable_;
    *(undefined4 *)&pBVar3->field_0x8 = uVar1;
    *(undefined4 *)&pBVar3->field_0x4 = local_8;
  }
  return pBVar3;
}

