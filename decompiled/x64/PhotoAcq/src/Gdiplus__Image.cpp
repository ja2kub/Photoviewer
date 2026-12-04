// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Image
#include "../types.h"

// ==========================================================================
// Gdiplus::Image::`vector_deleting_destructor'
// Address: 18003c430   Size: 94 bytes
// Mangled: ??_EImage@Gdiplus@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Gdiplus::Image::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall Gdiplus::Image::_vector_deleting_destructor_(Image *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &Bitmap::_vftable_;
  GdipDisposeImage(this->field_0x8);
  if ((param_1 & 1) != 0) {
    if ((param_1 & 4) == 0) {
      GdipFree();
    }
    else {
      PhotoPickerClientWorker::OnThreadExit((PhotoPickerClientWorker *)this);
    }
  }
  return this;
}

// ==========================================================================
// Gdiplus::Image::Clone
// Address: 18003ca60   Size: 106 bytes
// Mangled: ?Clone@Image@Gdiplus@@UEAAPEAV12@XZ
// ==========================================================================
/* public: virtual class Gdiplus::Image * __ptr64 __cdecl Gdiplus::Image::Clone(void) __ptr64 */

Image * __thiscall Gdiplus::Image::Clone(Image *this)

{
  undefined4 uVar1;
  int iVar2;
  Image *pIVar3;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  iVar2 = GdipCloneImage(this->field_0x8,local_res8);
  if (iVar2 != 0) {
    *(int *)&this->field_0x10 = iVar2;
  }
  pIVar3 = (Image *)GdipAlloc(0x18);
  if (pIVar3 == (Image *)0x0) {
    pIVar3 = (Image *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)&this->field_0x10;
    *(undefined ***)pIVar3->pad_0x0 = &Bitmap::_vftable_;
    pIVar3->field_0x8 = local_res8[0];
    *(undefined4 *)&pIVar3->field_0x10 = uVar1;
  }
  return pIVar3;
}

// ==========================================================================
// Gdiplus::Image::GetHeight
// Address: 1800432f8   Size: 52 bytes
// Mangled: ?GetHeight@Image@Gdiplus@@QEAAIXZ
// ==========================================================================
/* public: unsigned int __cdecl Gdiplus::Image::GetHeight(void) __ptr64 */

uint __thiscall Gdiplus::Image::GetHeight(Image *this)

{
  int iVar1;
  uint local_res8 [8];
  
  local_res8[0] = 0;
  iVar1 = GdipGetImageHeight(this->field_0x8,local_res8);
  if (iVar1 != 0) {
    *(int *)&this->field_0x10 = iVar1;
  }
  return local_res8[0];
}

// ==========================================================================
// Gdiplus::Image::GetWidth
// Address: 180043964   Size: 52 bytes
// Mangled: ?GetWidth@Image@Gdiplus@@QEAAIXZ
// ==========================================================================
/* public: unsigned int __cdecl Gdiplus::Image::GetWidth(void) __ptr64 */

uint __thiscall Gdiplus::Image::GetWidth(Image *this)

{
  int iVar1;
  uint local_res8 [8];
  
  local_res8[0] = 0;
  iVar1 = GdipGetImageWidth(this->field_0x8,local_res8);
  if (iVar1 != 0) {
    *(int *)&this->field_0x10 = iVar1;
  }
  return local_res8[0];
}

// ==========================================================================
// Gdiplus::Image::GetPixelFormat
// Address: 180051fc8   Size: 52 bytes
// Mangled: ?GetPixelFormat@Image@Gdiplus@@QEAAHXZ
// ==========================================================================
/* public: int __cdecl Gdiplus::Image::GetPixelFormat(void) __ptr64 */

int __thiscall Gdiplus::Image::GetPixelFormat(Image *this)

{
  int iVar1;
  int local_res8 [8];
  
  local_res8[0] = 0;
  iVar1 = GdipGetImagePixelFormat(this->field_0x8,local_res8);
  if (iVar1 != 0) {
    *(int *)&this->field_0x10 = iVar1;
  }
  return local_res8[0];
}

// ==========================================================================
// Gdiplus::Image::RotateFlip
// Address: 18006ea5c   Size: 47 bytes
// Mangled: ?RotateFlip@Image@Gdiplus@@QEAA?AW4Status@2@W4RotateFlipType@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Image::RotateFlip(enum Gdiplus::RotateFlipType)
   __ptr64 */

Status __thiscall Gdiplus::Image::RotateFlip(Image *this,RotateFlipType param_1)

{
  Status SVar1;
  
  SVar1 = GdipImageRotateFlip(this->field_0x8,4);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x10 = SVar1;
  }
  return SVar1;
}

