// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__SmartLockBits
#include "../types.h"

// ==========================================================================
// GdipUtil__SmartLockBits__dtor_SmartLockBits
// Address: 18006b464   Size: 5 bytes
// Mangled: ??1SmartLockBits@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__SmartLockBits__dtor_SmartLockBits(void) __ptr64 */

void __thiscall GdipUtil__SmartLockBits__dtor_SmartLockBits(SmartLockBits *self)

{
  Unlock(self);
  return;
}

// ==========================================================================
// GdipUtil__SmartLockBits__Lock
// Address: 18006b470   Size: 105 bytes
// Mangled: ?Lock@SmartLockBits@GdipUtil@@QEAA?AW4Status@Gdiplus@@PEBVRect@4@IH@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl GdipUtil__SmartLockBits__Lock(class Gdiplus__Rect const *
   __ptr64,unsigned int,int) __ptr64 */

Status __thiscall
GdipUtil__SmartLockBits__Lock(SmartLockBits *self,Rect *param_1,uint param_2,int param_3)

{
  Status SVar1;
  
  if (*(longlong *)self->pad_0x0 == 0) {
    SVar1 = 1;
  }
  else {
    Unlock(self);
    SVar1 = Gdiplus__Bitmap__LockBits
                      (*(Bitmap **)self->pad_0x0,param_1,param_2,param_3,
                       (BitmapData *)&self->field_0x8);
    if (SVar1 == 0) {
      *(undefined1 *)&self->field_0x28 = 1;
    }
  }
  return SVar1;
}

// ==========================================================================
// GdipUtil__SmartLockBits__LockWholeBitmap
// Address: 18006b4e0   Size: 46 bytes
// Mangled: ?LockWholeBitmap@SmartLockBits@GdipUtil@@QEAA?AW4Status@Gdiplus@@I@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl GdipUtil__SmartLockBits__LockWholeBitmap(unsigned int)
   __ptr64 */

Status __thiscall GdipUtil__SmartLockBits__LockWholeBitmap(SmartLockBits *self,uint param_1)

{
  int iVar1;
  Status SVar2;
  
  iVar1 = Gdiplus__Image__GetPixelFormat(*(Image **)self->pad_0x0);
  SVar2 = LockWholeBitmap(self,param_1,iVar1);
  return SVar2;
}

// ==========================================================================
// GdipUtil__SmartLockBits__LockWholeBitmap
// Address: 18006b514   Size: 136 bytes
// Mangled: ?LockWholeBitmap@SmartLockBits@GdipUtil@@QEAA?AW4Status@Gdiplus@@IH@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl GdipUtil__SmartLockBits__LockWholeBitmap(unsigned int,int)
   __ptr64 */

Status __thiscall
GdipUtil__SmartLockBits__LockWholeBitmap(SmartLockBits *self,uint param_1,int param_2)

{
  uint uVar1;
  Status SVar2;
  undefined8 local_18;
  uint local_10;
  uint local_c;
  
  uVar1 = Gdiplus__Image__GetWidth(*(Image **)self->pad_0x0);
  local_c = Gdiplus__Image__GetHeight(*(Image **)self->pad_0x0);
  SVar2 = *(Status *)(*(longlong *)self->pad_0x0 + 0x10);
  *(undefined4 *)(*(longlong *)self->pad_0x0 + 0x10) = 0;
  if (SVar2 == 0) {
    if (((int)uVar1 < 1) || ((int)local_c < 1)) {
      SVar2 = 2;
    }
    else {
      local_18 = 0;
      local_10 = uVar1;
      SVar2 = Lock(self,(Rect *)&local_18,param_1,param_2);
    }
  }
  return SVar2;
}

// ==========================================================================
// GdipUtil__SmartLockBits__Unlock
// Address: 18006b5a4   Size: 79 bytes
// Mangled: ?Unlock@SmartLockBits@GdipUtil@@QEAA?AW4Status@Gdiplus@@XZ
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl GdipUtil__SmartLockBits__Unlock(void) __ptr64 */

Status __thiscall GdipUtil__SmartLockBits__Unlock(SmartLockBits *self)

{
  Status SVar1;
  
  if (*(char *)&self->field_0x28 == '\0') {
    SVar1 = 2;
  }
  else {
    *(undefined1 *)&self->field_0x28 = 0;
    SVar1 = Gdiplus__Bitmap__UnlockBits(*(Bitmap **)self->pad_0x0,(BitmapData *)&self->field_0x8);
    *(undefined4 *)&self->field_0x8 = 0;
    *(undefined4 *)((longlong)&self->field_0x8 + 4) = 0;
    *(undefined4 *)&self->field_0x10 = 0;
    *(undefined4 *)((longlong)&self->field_0x10 + 4) = 0;
    self->field_0x18 = 0;
    self->field_0x20 = 0;
  }
  return SVar1;
}

