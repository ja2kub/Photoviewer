// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__Bitmap
#include "../types.h"

// ==========================================================================
// Gdiplus__Bitmap__Bitmap
// Address: 180051130   Size: 75 bytes
// Mangled: ??0Bitmap@Gdiplus@@QEAA@PEAUHBITMAP__@@PEAUHPALETTE__@@@Z
// ==========================================================================
/* public: __cdecl Gdiplus__Bitmap__Bitmap(struct HBITMAP__ * __ptr64,struct HPALETTE__ * __ptr64)
   __ptr64 */

Bitmap * __thiscall Gdiplus__Bitmap__Bitmap(Bitmap *self,HBITMAP__ *param_1,HPALETTE__ *param_2)

{
  undefined4 uVar1;
  undefined8 local_res18 [2];
  
  local_res18[0] = 0;
  self->vftable = (Bitmap_vtbl *)&_vftable_;
  uVar1 = GdipCreateBitmapFromHBITMAP(param_1,0,local_res18);
  *(undefined4 *)&self->field_0x10 = uVar1;
  self->field_0x8 = local_res18[0];
  return self;
}

// ==========================================================================
// Gdiplus__Bitmap__Clone
// Address: 180051e9c   Size: 153 bytes
// Mangled: ?Clone@Bitmap@Gdiplus@@QEAAPEAV12@HHHHH@Z
// ==========================================================================
/* public: class Gdiplus__Bitmap * __ptr64 __cdecl Gdiplus__Bitmap__Clone(int,int,int,int,int)
   __ptr64 */

Bitmap * __thiscall
Gdiplus__Bitmap__Clone(Bitmap *self,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  Bitmap *pBVar2;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  iVar1 = GdipCloneBitmapAreaI(0,0,param_3,param_4,param_5,self->field_0x8,local_res8);
  if (iVar1 == 0) {
    pBVar2 = (Bitmap *)GdipAlloc(0x18);
    if (pBVar2 == (Bitmap *)0x0) {
      pBVar2 = (Bitmap *)0x0;
      GdipDisposeImage(local_res8[0]);
    }
    else {
      *(undefined4 *)&pBVar2->field_0x10 = 0;
      pBVar2->vftable = (Bitmap_vtbl *)&_vftable_;
      pBVar2->field_0x8 = local_res8[0];
    }
  }
  else {
    *(int *)&self->field_0x10 = iVar1;
    pBVar2 = (Bitmap *)0x0;
  }
  return pBVar2;
}

// ==========================================================================
// Gdiplus__Bitmap__Bitmap
// Address: 180067648   Size: 86 bytes
// Mangled: ??0Bitmap@Gdiplus@@QEAA@HHH@Z
// ==========================================================================
/* public: __cdecl Gdiplus__Bitmap__Bitmap(int,int,int) __ptr64 */

Bitmap * __thiscall Gdiplus__Bitmap__Bitmap(Bitmap *self,int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  self->vftable = (Bitmap_vtbl *)&_vftable_;
  uVar1 = GdipCreateBitmapFromScan0(param_1,param_2,0,param_3,0,local_res8);
  *(undefined4 *)&self->field_0x10 = uVar1;
  self->field_0x8 = local_res8[0];
  return self;
}

// ==========================================================================
// Gdiplus__Bitmap__LockBits
// Address: 18006979c   Size: 52 bytes
// Mangled: ?LockBits@Bitmap@Gdiplus@@QEAA?AW4Status@2@PEBVRect@2@IHPEAVBitmapData@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Bitmap__LockBits(class Gdiplus__Rect const *
   __ptr64,unsigned int,int,class Gdiplus__BitmapData * __ptr64) __ptr64 */

Status __thiscall
Gdiplus__Bitmap__LockBits(Bitmap *self,Rect *param_1,uint param_2,int param_3,BitmapData *param_4)

{
  Status SVar1;
  
  SVar1 = GdipBitmapLockBits(self->field_0x8);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x10 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Bitmap__UnlockBits
// Address: 180069cd0   Size: 42 bytes
// Mangled: ?UnlockBits@Bitmap@Gdiplus@@QEAA?AW4Status@2@PEAVBitmapData@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Bitmap__UnlockBits(class Gdiplus__BitmapData *
   __ptr64) __ptr64 */

Status __thiscall Gdiplus__Bitmap__UnlockBits(Bitmap *self,BitmapData *param_1)

{
  Status SVar1;
  
  SVar1 = GdipBitmapUnlockBits(self->field_0x8);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x10 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Bitmap__Bitmap
// Address: 1800798cc   Size: 81 bytes
// Mangled: ??0Bitmap@Gdiplus@@QEAA@HHPEAVGraphics@1@@Z
// ==========================================================================
/* public: __cdecl Gdiplus__Bitmap__Bitmap(int,int,class Gdiplus__Graphics * __ptr64) __ptr64 */

Bitmap * __thiscall Gdiplus__Bitmap__Bitmap(Bitmap *self,int param_1,int param_2,Graphics *param_3)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  self->vftable = (Bitmap_vtbl *)&_vftable_;
  uVar1 = GdipCreateBitmapFromGraphics(param_1,param_2,*(undefined8 *)param_3->pad_0x0,local_res8);
  *(undefined4 *)&self->field_0x10 = uVar1;
  self->field_0x8 = local_res8[0];
  return self;
}

