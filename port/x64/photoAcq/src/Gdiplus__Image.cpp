// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__Image
#include "../types.h"

// ==========================================================================
// Gdiplus__Image__GhidraQ_vector_deleting_destructor
// Address: 18003c430   Size: 94 bytes
// Mangled: ??_EImage@Gdiplus@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Gdiplus__Image::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall Gdiplus__Image___vector_deleting_destructor_(Image *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &Bitmap___vftable_;
  GdipDisposeImage(self->field_0x8);
  if ((param_1 & 1) != 0) {
    if ((param_1 & 4) == 0) {
      GdipFree();
    }
    else {
      PhotoPickerClientWorker__OnThreadExit((PhotoPickerClientWorker *)self);
    }
  }
  return self;
}

// ==========================================================================
// Gdiplus__Image__Clone
// Address: 18003ca60   Size: 106 bytes
// Mangled: ?Clone@Image@Gdiplus@@UEAAPEAV12@XZ
// ==========================================================================
/* public: virtual class Gdiplus__Image * __ptr64 __cdecl Gdiplus__Image__Clone(void) __ptr64 */

Image * __thiscall Gdiplus__Image__Clone(Image *self)

{
  undefined4 uVar1;
  int iVar2;
  Image *pIVar3;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  iVar2 = GdipCloneImage(self->field_0x8,local_res8);
  if (iVar2 != 0) {
    *(int *)&self->field_0x10 = iVar2;
  }
  pIVar3 = (Image *)GdipAlloc(0x18);
  if (pIVar3 == (Image *)0x0) {
    pIVar3 = (Image *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)&self->field_0x10;
    *(undefined ***)pIVar3->pad_0x0 = &Bitmap___vftable_;
    pIVar3->field_0x8 = local_res8[0];
    *(undefined4 *)&pIVar3->field_0x10 = uVar1;
  }
  return pIVar3;
}

// ==========================================================================
// Gdiplus__Image__GetHeight
// Address: 1800432f8   Size: 52 bytes
// Mangled: ?GetHeight@Image@Gdiplus@@QEAAIXZ
// ==========================================================================
/* public: unsigned int __cdecl Gdiplus__Image__GetHeight(void) __ptr64 */

uint __thiscall Gdiplus__Image__GetHeight(Image *self)

{
  int iVar1;
  uint local_res8 [8];
  
  local_res8[0] = 0;
  iVar1 = GdipGetImageHeight(self->field_0x8,local_res8);
  if (iVar1 != 0) {
    *(int *)&self->field_0x10 = iVar1;
  }
  return local_res8[0];
}

// ==========================================================================
// Gdiplus__Image__GetWidth
// Address: 180043964   Size: 52 bytes
// Mangled: ?GetWidth@Image@Gdiplus@@QEAAIXZ
// ==========================================================================
/* public: unsigned int __cdecl Gdiplus__Image__GetWidth(void) __ptr64 */

uint __thiscall Gdiplus__Image__GetWidth(Image *self)

{
  int iVar1;
  uint local_res8 [8];
  
  local_res8[0] = 0;
  iVar1 = GdipGetImageWidth(self->field_0x8,local_res8);
  if (iVar1 != 0) {
    *(int *)&self->field_0x10 = iVar1;
  }
  return local_res8[0];
}

// ==========================================================================
// Gdiplus__Image__GetPixelFormat
// Address: 180051fc8   Size: 52 bytes
// Mangled: ?GetPixelFormat@Image@Gdiplus@@QEAAHXZ
// ==========================================================================
/* public: int __cdecl Gdiplus__Image__GetPixelFormat(void) __ptr64 */

int __thiscall Gdiplus__Image__GetPixelFormat(Image *self)

{
  int iVar1;
  int local_res8 [8];
  
  local_res8[0] = 0;
  iVar1 = GdipGetImagePixelFormat(self->field_0x8,local_res8);
  if (iVar1 != 0) {
    *(int *)&self->field_0x10 = iVar1;
  }
  return local_res8[0];
}

// ==========================================================================
// Gdiplus__Image__RotateFlip
// Address: 18006ea5c   Size: 47 bytes
// Mangled: ?RotateFlip@Image@Gdiplus@@QEAA?AW4Status@2@W4RotateFlipType@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Image__RotateFlip(enum Gdiplus__RotateFlipType)
   __ptr64 */

Status __thiscall Gdiplus__Image__RotateFlip(Image *self,RotateFlipType param_1)

{
  Status SVar1;
  
  SVar1 = GdipImageRotateFlip(self->field_0x8,4);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x10 = SVar1;
  }
  return SVar1;
}

