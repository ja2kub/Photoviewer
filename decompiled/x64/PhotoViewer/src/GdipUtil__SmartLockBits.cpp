// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::SmartLockBits
#include "../types.h"

// ==========================================================================
// GdipUtil::SmartLockBits::Lock
// Address: 1800057d0   Size: 105 bytes
// Mangled: ?Lock@SmartLockBits@GdipUtil@@QEAA?AW4Status@Gdiplus@@PEBVRect@4@IH@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl GdipUtil::SmartLockBits::Lock(class Gdiplus::Rect const *
   __ptr64,unsigned int,int) __ptr64 */

Status __thiscall
GdipUtil::SmartLockBits::Lock(SmartLockBits *this,Rect *param_1,uint param_2,int param_3)

{
  Status SVar1;
  
  if (*(longlong *)this->pad_0x0 == 0) {
    SVar1 = 1;
  }
  else {
    Unlock(this);
    SVar1 = Gdiplus::Bitmap::LockBits
                      (*(Bitmap **)this->pad_0x0,param_1,param_2,param_3,
                       (BitmapData *)&this->field_0x8);
    if (SVar1 == 0) {
      *(undefined1 *)&this->field_0x28 = 1;
    }
  }
  return SVar1;
}

// ==========================================================================
// GdipUtil::SmartLockBits::Unlock
// Address: 1800060cc   Size: 111 bytes
// Mangled: ?Unlock@SmartLockBits@GdipUtil@@QEAA?AW4Status@Gdiplus@@XZ
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl GdipUtil::SmartLockBits::Unlock(void) __ptr64 */

Status __thiscall GdipUtil::SmartLockBits::Unlock(SmartLockBits *this)

{
  longlong lVar1;
  Status SVar2;
  
  if (*(char *)&this->field_0x28 == '\0') {
    SVar2 = 2;
  }
  else {
    lVar1 = *(longlong *)this->pad_0x0;
    *(undefined1 *)&this->field_0x28 = 0;
    SVar2 = GdipBitmapUnlockBits(*(undefined8 *)(lVar1 + 8),&this->field_0x8);
    if (SVar2 == 0) {
      SVar2 = 0;
    }
    else {
      *(Status *)(lVar1 + 0x10) = SVar2;
    }
    *(undefined4 *)&this->field_0x8 = 0;
    *(undefined4 *)((longlong)&this->field_0x8 + 4) = 0;
    *(undefined4 *)&this->field_0x10 = 0;
    *(undefined4 *)((longlong)&this->field_0x10 + 4) = 0;
    this->field_0x18 = 0;
    this->field_0x20 = 0;
  }
  return SVar2;
}

// ==========================================================================
// GdipUtil::SmartLockBits::LockWholeBitmap
// Address: 180034298   Size: 46 bytes
// Mangled: ?LockWholeBitmap@SmartLockBits@GdipUtil@@QEAA?AW4Status@Gdiplus@@I@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl GdipUtil::SmartLockBits::LockWholeBitmap(unsigned int)
   __ptr64 */

Status __thiscall GdipUtil::SmartLockBits::LockWholeBitmap(SmartLockBits *this,uint param_1)

{
  int iVar1;
  Status SVar2;
  
  iVar1 = Gdiplus::Image::GetPixelFormat(*(Image **)this->pad_0x0);
  SVar2 = LockWholeBitmap(this,param_1,iVar1);
  return SVar2;
}

// ==========================================================================
// GdipUtil::SmartLockBits::LockWholeBitmap
// Address: 180034638   Size: 136 bytes
// Mangled: ?LockWholeBitmap@SmartLockBits@GdipUtil@@QEAA?AW4Status@Gdiplus@@IH@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl GdipUtil::SmartLockBits::LockWholeBitmap(unsigned int,int)
   __ptr64 */

Status __thiscall
GdipUtil::SmartLockBits::LockWholeBitmap(SmartLockBits *this,uint param_1,int param_2)

{
  uint uVar1;
  Status SVar2;
  undefined8 local_18;
  uint local_10;
  uint local_c;
  
  uVar1 = Gdiplus::Image::GetWidth(*(Image **)this->pad_0x0);
  local_c = Gdiplus::Image::GetHeight(*(Image **)this->pad_0x0);
  SVar2 = *(Status *)(*(longlong *)this->pad_0x0 + 0x10);
  *(undefined4 *)(*(longlong *)this->pad_0x0 + 0x10) = 0;
  if (SVar2 == 0) {
    if (((int)uVar1 < 1) || ((int)local_c < 1)) {
      SVar2 = 2;
    }
    else {
      local_18 = 0;
      local_10 = uVar1;
      SVar2 = Lock(this,(Rect *)&local_18,param_1,param_2);
    }
  }
  return SVar2;
}

// ==========================================================================
// GdipUtil::SmartLockBits::~SmartLockBits
// Address: 1800358e4   Size: 5 bytes
// Mangled: ??1SmartLockBits@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::SmartLockBits::~SmartLockBits(void) __ptr64 */

void __thiscall GdipUtil::SmartLockBits::~SmartLockBits(SmartLockBits *this)

{
  Unlock(this);
  return;
}

