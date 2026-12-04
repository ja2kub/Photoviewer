// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Bitmap
#include "../types.h"

// ==========================================================================
// Gdiplus::Bitmap::Bitmap
// Address: 180026530   Size: 88 bytes
// Mangled: ??0Bitmap@Gdiplus@@QEAA@HHH@Z
// ==========================================================================
/* public: __cdecl Gdiplus::Bitmap::Bitmap(int,int,int) __ptr64 */

Bitmap * __thiscall Gdiplus::Bitmap::Bitmap(Bitmap *this,int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  this->vftable = (Bitmap_vtbl *)&_vftable_;
  uVar1 = GdipCreateBitmapFromScan0(param_1,param_2,0,param_3,0,local_res8);
  *(undefined4 *)&this->field_0x10 = uVar1;
  this->field_0x8 = local_res8[0];
  return this;
}

// ==========================================================================
// Gdiplus::Bitmap::LockBits
// Address: 180026c34   Size: 50 bytes
// Mangled: ?LockBits@Bitmap@Gdiplus@@QEAA?AW4Status@2@PEBVRect@2@IHPEAVBitmapData@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Bitmap::LockBits(class Gdiplus::Rect const *
   __ptr64,unsigned int,int,class Gdiplus::BitmapData * __ptr64) __ptr64 */

Status __thiscall
Gdiplus::Bitmap::LockBits(Bitmap *this,Rect *param_1,uint param_2,int param_3,BitmapData *param_4)

{
  Status SVar1;
  
  SVar1 = GdipBitmapLockBits(this->field_0x8);
  if (SVar1 != 0) {
    *(Status *)&this->field_0x10 = SVar1;
  }
  return SVar1;
}

