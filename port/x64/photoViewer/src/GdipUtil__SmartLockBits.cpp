// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__SmartLockBits
#include "../types.h"

// ==========================================================================
// GdipUtil__SmartLockBits__Lock
// Address: 1800057d0   Size: 105 bytes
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
    GdipUtil__SmartLockBits__Unlock(self);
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
// GdipUtil__SmartLockBits__Unlock
// Address: 1800060cc   Size: 111 bytes
// Mangled: ?Unlock@SmartLockBits@GdipUtil@@QEAA?AW4Status@Gdiplus@@XZ
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl GdipUtil__SmartLockBits__Unlock(void) __ptr64 */

Status __thiscall GdipUtil__SmartLockBits__Unlock(SmartLockBits *self)

{
  longlong lVar1;
  Status SVar2;
  
  if (*(char *)&self->field_0x28 == '\0') {
    SVar2 = 2;
  }
  else {
    lVar1 = *(longlong *)self->pad_0x0;
    *(undefined1 *)&self->field_0x28 = 0;
    SVar2 = GdipBitmapUnlockBits(*(undefined8 *)(lVar1 + 8),&self->field_0x8);
    if (SVar2 == 0) {
      SVar2 = 0;
    }
    else {
      *(Status *)(lVar1 + 0x10) = SVar2;
    }
    *(undefined4 *)&self->field_0x8 = 0;
    *(undefined4 *)((longlong)&self->field_0x8 + 4) = 0;
    *(undefined4 *)&self->field_0x10 = 0;
    *(undefined4 *)((longlong)&self->field_0x10 + 4) = 0;
    self->field_0x18 = 0;
    self->field_0x20 = 0;
  }
  return SVar2;
}

// ==========================================================================
// GdipUtil__SmartLockBits__LockWholeBitmap
// Address: 180034298   Size: 46 bytes
// Mangled: ?LockWholeBitmap@SmartLockBits@GdipUtil@@QEAA?AW4Status@Gdiplus@@I@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl GdipUtil__SmartLockBits__LockWholeBitmap(unsigned int)
   __ptr64 */

Status __thiscall GdipUtil__SmartLockBits__LockWholeBitmap(SmartLockBits *self,uint param_1)

{
  int iVar1;
  Status SVar2;
  
  iVar1 = Gdiplus__Image__GetPixelFormat(*(Image **)self->pad_0x0);
  SVar2 = GdipUtil__SmartLockBits__LockWholeBitmap(self,param_1,iVar1);
  return SVar2;
}

// ==========================================================================
// GdipUtil__SmartLockBits__LockWholeBitmap
// Address: 180034638   Size: 136 bytes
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
      struct { uint x, y, w, h; } rc = { 0, 0, uVar1, local_c };
      SVar2 = GdipUtil__SmartLockBits__Lock(self,(Rect *)&rc,param_1,param_2);
    }
  }
  return SVar2;
}

// ==========================================================================
// GdipUtil__SmartLockBits__dtor_SmartLockBits
// Address: 1800358e4   Size: 5 bytes
// Mangled: ??1SmartLockBits@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__SmartLockBits__dtor_SmartLockBits(void) __ptr64 */

void __thiscall GdipUtil__SmartLockBits__dtor_SmartLockBits(SmartLockBits *self)

{
  GdipUtil__SmartLockBits__Unlock(self);
  return;
}

