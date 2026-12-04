// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::SmartLockBits
#include "../types.h"

// ==========================================================================
// GdipUtil::SmartLockBits::SmartLockBits
// Address: 1006b989   Size: 39 bytes
// Mangled: ??0SmartLockBits@GdipUtil@@QAE@PAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* public: __thiscall GdipUtil::SmartLockBits::SmartLockBits(class Gdiplus::Bitmap *) */

SmartLockBits * __thiscall
GdipUtil::SmartLockBits::SmartLockBits(SmartLockBits *this,Bitmap *param_1)

{
  *(Bitmap **)this->pad_0x0 = param_1;
  *(undefined1 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  return this;
}

// ==========================================================================
// GdipUtil::SmartLockBits::~SmartLockBits
// Address: 1006b9b6   Size: 5 bytes
// Mangled: ??1SmartLockBits@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::SmartLockBits::~SmartLockBits(void) */

void __thiscall GdipUtil::SmartLockBits::~SmartLockBits(SmartLockBits *this)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)((int)&this->field_0x18 + 4) == '\0') {
    return;
  }
  iVar1 = *(int *)this->pad_0x0;
  *(undefined1 *)((int)&this->field_0x18 + 4) = 0;
  iVar2 = GdipBitmapUnlockBits(*(undefined4 *)(iVar1 + 4),this->pad_0x0 + 4);
  if (iVar2 != 0) {
    *(int *)(iVar1 + 8) = iVar2;
  }
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  return;
}

// ==========================================================================
// GdipUtil::SmartLockBits::Lock
// Address: 1006b9c1   Size: 69 bytes
// Mangled: ?Lock@SmartLockBits@GdipUtil@@QAE?AW4Status@Gdiplus@@PBVRect@4@IH@Z
// ==========================================================================
/* public: enum Gdiplus::Status __thiscall GdipUtil::SmartLockBits::Lock(class Gdiplus::Rect const
   *,unsigned int,int) */

Status __thiscall
GdipUtil::SmartLockBits::Lock(SmartLockBits *this,Rect *param_1,uint param_2,int param_3)

{
  int iVar1;
  Status SVar2;
  
  if (*(int *)this->pad_0x0 == 0) {
    SVar2 = 1;
  }
  else {
    Unlock(this);
    iVar1 = *(int *)this->pad_0x0;
    SVar2 = GdipBitmapLockBits(*(undefined4 *)(iVar1 + 4),param_1,param_2,param_3,this->pad_0x0 + 4)
    ;
    if (SVar2 == 0) {
      SVar2 = 0;
      *(undefined1 *)((int)&this->field_0x18 + 4) = 1;
    }
    else {
      *(Status *)(iVar1 + 8) = SVar2;
    }
  }
  return SVar2;
}

// ==========================================================================
// GdipUtil::SmartLockBits::LockWholeBitmap
// Address: 1006ba0c   Size: 95 bytes
// Mangled: ?LockWholeBitmap@SmartLockBits@GdipUtil@@QAE?AW4Status@Gdiplus@@IH@Z
// ==========================================================================
/* public: enum Gdiplus::Status __thiscall GdipUtil::SmartLockBits::LockWholeBitmap(unsigned
   int,int) */

Status __thiscall
GdipUtil::SmartLockBits::LockWholeBitmap(SmartLockBits *this,uint param_1,int param_2)

{
  uint uVar1;
  Status SVar2;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  uVar1 = Gdiplus::Image::GetWidth(*(Image **)this->pad_0x0);
  local_8 = Gdiplus::Image::GetHeight(*(Image **)this->pad_0x0);
  SVar2 = *(Status *)(*(int *)this->pad_0x0 + 8);
  *(undefined4 *)(*(int *)this->pad_0x0 + 8) = 0;
  if (SVar2 == 0) {
    if (((int)uVar1 < 1) || ((int)local_8 < 1)) {
      SVar2 = 2;
    }
    else {
      local_14 = 0;
      local_10 = 0;
      local_c = uVar1;
      SVar2 = Lock(this,(Rect *)&local_14,param_1,param_2);
    }
  }
  return SVar2;
}

// ==========================================================================
// GdipUtil::SmartLockBits::Unlock
// Address: 1006ba71   Size: 71 bytes
// Mangled: ?Unlock@SmartLockBits@GdipUtil@@QAE?AW4Status@Gdiplus@@XZ
// ==========================================================================
/* public: enum Gdiplus::Status __thiscall GdipUtil::SmartLockBits::Unlock(void) */

Status __thiscall GdipUtil::SmartLockBits::Unlock(SmartLockBits *this)

{
  int iVar1;
  Status SVar2;
  
  if (*(char *)((int)&this->field_0x18 + 4) == '\0') {
    return 2;
  }
  iVar1 = *(int *)this->pad_0x0;
  *(undefined1 *)((int)&this->field_0x18 + 4) = 0;
  SVar2 = GdipBitmapUnlockBits(*(undefined4 *)(iVar1 + 4),this->pad_0x0 + 4);
  if (SVar2 == 0) {
    SVar2 = 0;
  }
  else {
    *(Status *)(iVar1 + 8) = SVar2;
  }
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  return SVar2;
}

