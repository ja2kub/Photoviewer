// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__Bitmap
#include "../types.h"

// ==========================================================================
// Gdiplus__Bitmap__Bitmap
// Address: 180026530   Size: 88 bytes
// Mangled: ??0Bitmap@Gdiplus@@QEAA@HHH@Z
// ==========================================================================
/* public: __cdecl Gdiplus__Bitmap__Bitmap(int,int,int) __ptr64 */

Bitmap * __thiscall Gdiplus__Bitmap__Bitmap(Bitmap *self,int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  self->vftable = (Bitmap_vtbl *)&Gdiplus__Bitmap___vftable_;
  uVar1 = GdipCreateBitmapFromScan0(param_1,param_2,0,param_3,(void *)0,local_res8);
  *(undefined4 *)&self->field_0x10 = uVar1;
  self->field_0x8 = local_res8[0];
  return self;
}

// ==========================================================================
// Gdiplus__Bitmap__LockBits
// Address: 180026c34   Size: 50 bytes
// Mangled: ?LockBits@Bitmap@Gdiplus@@QEAA?AW4Status@2@PEBVRect@2@IHPEAVBitmapData@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Bitmap__LockBits(class Gdiplus__Rect const *
   __ptr64,unsigned int,int,class Gdiplus__BitmapData * __ptr64) __ptr64 */

Status __thiscall
Gdiplus__Bitmap__LockBits(Bitmap *self,Rect *param_1,uint param_2,int param_3,BitmapData *param_4)

{
  Status SVar1;
  
  SVar1 = GdipBitmapLockBits(self->field_0x8,param_1,param_2,param_3,param_4);
  if (SVar1 != 0) {
    *(Status *)&self->field_0x10 = SVar1;
  }
  return SVar1;
}

