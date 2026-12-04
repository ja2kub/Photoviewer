// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Bitmap
#include "../types.h"

// ==========================================================================
// Gdiplus::Bitmap::~Bitmap
// Address: 18003c084   Size: 21 bytes
// Mangled: ??1Bitmap@Gdiplus@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl Gdiplus::Bitmap::~Bitmap(void) __ptr64 */

void __thiscall Gdiplus::Bitmap::~Bitmap(Bitmap *this)

{
  this->vftable = (Bitmap_vtbl *)&_vftable_;
                    /* WARNING: Could not recover jumptable at 0x00018003c092. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDisposeImage(this->field_0x8);
  return;
}

// ==========================================================================
// Gdiplus::Bitmap::Bitmap
// Address: 180051130   Size: 75 bytes
// Mangled: ??0Bitmap@Gdiplus@@QEAA@PEAUHBITMAP__@@PEAUHPALETTE__@@@Z
// ==========================================================================
/* public: __cdecl Gdiplus::Bitmap::Bitmap(struct HBITMAP__ * __ptr64,struct HPALETTE__ * __ptr64)
   __ptr64 */

Bitmap * __thiscall Gdiplus::Bitmap::Bitmap(Bitmap *this,HBITMAP__ *param_1,HPALETTE__ *param_2)

{
  undefined4 uVar1;
  undefined8 local_res18 [2];
  
  local_res18[0] = 0;
  this->vftable = (Bitmap_vtbl *)&_vftable_;
  uVar1 = GdipCreateBitmapFromHBITMAP(param_1,0,local_res18);
  *(undefined4 *)&this->field_0x10 = uVar1;
  this->field_0x8 = local_res18[0];
  return this;
}

// ==========================================================================
// Gdiplus::Bitmap::Clone
// Address: 180051e9c   Size: 153 bytes
// Mangled: ?Clone@Bitmap@Gdiplus@@QEAAPEAV12@HHHHH@Z
// ==========================================================================
/* public: class Gdiplus::Bitmap * __ptr64 __cdecl Gdiplus::Bitmap::Clone(int,int,int,int,int)
   __ptr64 */

Bitmap * __thiscall
Gdiplus::Bitmap::Clone(Bitmap *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  Bitmap *pBVar2;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  iVar1 = GdipCloneBitmapAreaI(0,0,param_3,param_4,param_5,this->field_0x8,local_res8);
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
    *(int *)&this->field_0x10 = iVar1;
    pBVar2 = (Bitmap *)0x0;
  }
  return pBVar2;
}

// ==========================================================================
// Gdiplus::Bitmap::Bitmap
// Address: 180067648   Size: 86 bytes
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
// Address: 18006979c   Size: 52 bytes
// Mangled: ?LockBits@Bitmap@Gdiplus@@QEAA?AW4Status@2@PEBVRect@2@IHPEAVBitmapData@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Bitmap::LockBits(class Gdiplus::Rect const *
   __ptr64,unsigned int,int,class Gdiplus::BitmapData * __ptr64) __ptr64 */

Status __thiscall
Gdiplus::Bitmap::LockBits(Bitmap *this,Rect *param_1,uint param_2,int param_3,BitmapData *param_4)

{
  Status SVar1;
  
  SVar1 = GdipBitmapLockBits(this->field_0x8);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x10 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Bitmap::UnlockBits
// Address: 180069cd0   Size: 42 bytes
// Mangled: ?UnlockBits@Bitmap@Gdiplus@@QEAA?AW4Status@2@PEAVBitmapData@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Bitmap::UnlockBits(class Gdiplus::BitmapData *
   __ptr64) __ptr64 */

Status __thiscall Gdiplus::Bitmap::UnlockBits(Bitmap *this,BitmapData *param_1)

{
  Status SVar1;
  
  SVar1 = GdipBitmapUnlockBits(this->field_0x8);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x10 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Bitmap::Bitmap
// Address: 1800798cc   Size: 81 bytes
// Mangled: ??0Bitmap@Gdiplus@@QEAA@HHPEAVGraphics@1@@Z
// ==========================================================================
/* public: __cdecl Gdiplus::Bitmap::Bitmap(int,int,class Gdiplus::Graphics * __ptr64) __ptr64 */

Bitmap * __thiscall Gdiplus::Bitmap::Bitmap(Bitmap *this,int param_1,int param_2,Graphics *param_3)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  this->vftable = (Bitmap_vtbl *)&_vftable_;
  uVar1 = GdipCreateBitmapFromGraphics(param_1,param_2,*(undefined8 *)param_3->pad_0x0,local_res8);
  *(undefined4 *)&this->field_0x10 = uVar1;
  this->field_0x8 = local_res8[0];
  return this;
}

