// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CachedBitmap
#include "../compat.h"

// ==========================================================================
// Gdiplus__CachedBitmap__GhidraQ_vector_deleting_destructor
// Address: 10081510   Size: 61 bytes
// Mangled: ??_ECachedBitmap@Gdiplus@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall Gdiplus__CachedBitmap__GhidraQ_vector_deleting_destructor(unsigned__int) */

void * __thiscall__Gdiplus__CachedBitmap___vector_deleting_destructor_(CachedBitmap *self,uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(self->pad_0x0 + 4);
  *(undefined ***)self->pad_0x0 = &_vftable_;
  GdipDeleteCachedBitmap(uVar1);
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
// CachedBitmap
// Address: 100815f7   Size: 48 bytes
// Mangled: ??0CachedBitmap@Gdiplus@@QAE@PAVBitmap@1@PAVGraphics@1@@Z
// ==========================================================================
/* public: __thiscall Gdiplus_CachedBitmap_CachedBitmap(class Bitmap *,class
   Graphics *) */

CachedBitmap * __thiscall__Gdiplus_CachedBitmap_CachedBitmap(CachedBitmap *self,Bitmap *param_1,Graphics *param_2)

{
  undefined4 uVar1;
  
  *(undefined ***)self->pad_0x0 = &_vftable_;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  uVar1 = GdipCreateCachedBitmap
                    (*(undefined4 *)&param_1->field_0x4,*(undefined4 *)param_2,self->pad_0x0 + 4);
  *(undefined4 *)&self->field_0x8 = uVar1;
  return self;
}

