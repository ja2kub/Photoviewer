// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Image
#include "../compat.h"

// ==========================================================================
// Clone
// Address: 100498b0   Size: 74 bytes
// Mangled: ?Clone@Image@Gdiplus@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class Image * __thiscall Gdiplus_Image_Clone(void) */

Image * __thiscall Gdiplus_Image_Clone(Image *self)

{
  undefined4 uVar1;
  int iVar2;
  Image *pIVar3;
  undefined4 local_8;
  
  local_8 = 0;
  iVar2 = GdipCloneImage(*(undefined4 *)(self->pad_0x0 + 4),&local_8);
  if (iVar2 != 0) {
    *(int *)&self->field_0x8 = iVar2;
  }
  pIVar3 = (Image *)GdipAlloc(0x10);
  if (pIVar3 == (Image *)0x0) {
    pIVar3 = (Image *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)&self->field_0x8;
    *(undefined ***)pIVar3->pad_0x0 = &_vftable_;
    *(undefined4 *)(pIVar3->pad_0x0 + 4) = local_8;
    *(undefined4 *)&pIVar3->field_0x8 = uVar1;
  }
  return pIVar3;
}

// ==========================================================================
// Gdiplus__Image__GetHeight
// Address: 1004d209   Size: 39 bytes
// Mangled: ?GetHeight@Image@Gdiplus@@QAEIXZ
// ==========================================================================
/* public: unsigned int __thiscall Gdiplus_Image_GetHeight(void) */

uint __thiscall Gdiplus_Image_GetHeight(Image *self)

{
  int iVar1;
  uint local_8;
  
  local_8 = 0;
  iVar1 = GdipGetImageHeight(*(undefined4 *)(self->pad_0x0 + 4),&local_8);
  if (iVar1 != 0) {
    *(int *)&self->field_0x8 = iVar1;
  }
  return local_8;
}

// ==========================================================================
// Gdiplus__Image__GetWidth
// Address: 1004d245   Size: 39 bytes
// Mangled: ?GetWidth@Image@Gdiplus@@QAEIXZ
// ==========================================================================
/* public: unsigned int __thiscall Gdiplus_Image_GetWidth(void) */

uint __thiscall Gdiplus_Image_GetWidth(Image *self)

{
  int iVar1;
  uint local_8;
  
  local_8 = 0;
  iVar1 = GdipGetImageWidth(*(undefined4 *)(self->pad_0x0 + 4),&local_8);
  if (iVar1 != 0) {
    *(int *)&self->field_0x8 = iVar1;
  }
  return local_8;
}

// ==========================================================================
// Gdiplus__Image__GetPixelFormat
// Address: 1005808b   Size: 35 bytes
// Mangled: ?GetPixelFormat@Image@Gdiplus@@QAEHXZ
// ==========================================================================
/* public: int __thiscall Gdiplus_Image_GetPixelFormat(void) */

int __thiscall Gdiplus_Image_GetPixelFormat(Image *self)

{
  int iVar1;
  Image *local_8;
  
  local_8 = self;
  iVar1 = GdipGetImagePixelFormat(*(undefined4 *)(self->pad_0x0 + 4),&local_8);
  if (iVar1 != 0) {
    *(int *)&self->field_0x8 = iVar1;
  }
  return (int)local_8;
}

