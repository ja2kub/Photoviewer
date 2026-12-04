// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Bitmap
#include "../compat.h"

// ==========================================================================
// Gdiplus__Bitmap__GhidraQ_vector_deleting_destructor
// Address: 10049860   Size: 61 bytes
// Mangled: ??_EBitmap@Gdiplus@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall Gdiplus__Bitmap__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall Gdiplus__Bitmap___vector_deleting_destructor_(Bitmap *self,uint param_1)

{
  self->vftable = (Bitmap_vtbl *)&_vftable_;
  GdipDisposeImage(*(undefined4 *)&self->field_0x4);
  if ((param_1 & 1) != 0) {
    if ((param_1 & 4) == 0) {
      GdipFree(self);
    }
    else {
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)self,0x10);
    }
  }
  return self;
}

// ==========================================================================
// Gdiplus__Bitmap__dtor_Bitmap
// Address: 10049900   Size: 16 bytes
// Mangled: ??1Bitmap@Gdiplus@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall Gdiplus__Bitmap__dtor_Bitmap(void) */

void __thiscall Gdiplus__Bitmap__dtor_Bitmap(Bitmap *self)

{
  self->vftable = (Bitmap_vtbl *)&_vftable_;
  GdipDisposeImage(*(undefined4 *)&self->field_0x4);
  return;
}

// ==========================================================================
// Clone
// Address: 100580b4   Size: 100 bytes
// Mangled: ?Clone@Bitmap@Gdiplus@@QAEPAV12@HHHHH@Z
// ==========================================================================
/* public: class Bitmap * __thiscall Gdiplus_Bitmap_Clone(int,int,int,int,int) */

Bitmap * __thiscall__Gdiplus_Bitmap_Clone(Bitmap *self,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  Bitmap *pBVar2;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = GdipCloneBitmapAreaI(0,0,param_3,param_4,param_5,*(undefined4 *)&self->field_0x4,&local_8)
  ;
  if (iVar1 == 0) {
    pBVar2 = (Bitmap *)GdipAlloc(0x10);
    if (pBVar2 == (Bitmap *)0x0) {
      pBVar2 = (Bitmap *)0x0;
      GdipDisposeImage(local_8);
    }
    else {
      pBVar2->vftable = (Bitmap_vtbl *)&_vftable_;
      *(undefined4 *)&pBVar2->field_0x8 = 0;
      *(undefined4 *)&pBVar2->field_0x4 = local_8;
    }
  }
  else {
    *(int *)&self->field_0x8 = iVar1;
    pBVar2 = (Bitmap *)0x0;
  }
  return pBVar2;
}

// ==========================================================================
// Bitmap
// Address: 10068a87   Size: 57 bytes
// Mangled: ??0Bitmap@Gdiplus@@QAE@HHH@Z
// ==========================================================================
/* public: __thiscall Gdiplus_Bitmap_Bitmap(int,int,int) */

Bitmap * __thiscall Gdiplus_Bitmap_Bitmap(Bitmap *self,int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  self->vftable = (Bitmap_vtbl *)&_vftable_;
  local_8 = 0;
  uVar1 = GdipCreateBitmapFromScan0(param_1,param_2,0,param_3,0,&local_8);
  *(undefined4 *)&self->field_0x8 = uVar1;
  *(undefined4 *)&self->field_0x4 = local_8;
  return self;
}

