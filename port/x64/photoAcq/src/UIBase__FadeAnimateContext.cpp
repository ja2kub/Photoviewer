// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__FadeAnimateContext
#include "../types.h"

// ==========================================================================
// UIBase__FadeAnimateContext__FadeAnimateContext
// Address: 18008f1c0   Size: 250 bytes
// Mangled: ??0FadeAnimateContext@UIBase@@QEAA@PEAVBitmap@Gdiplus@@0_N@Z
// ==========================================================================
/* public: __cdecl UIBase__FadeAnimateContext__FadeAnimateContext(class Gdiplus__Bitmap *
   __ptr64,class Gdiplus__Bitmap * __ptr64,bool) __ptr64 */

FadeAnimateContext * __thiscall
UIBase__FadeAnimateContext__FadeAnimateContext
          (FadeAnimateContext *self,Bitmap *param_1,Bitmap *param_2,bool param_3)

{
  uint uVar1;
  CClientDC local_28;
  
  uVar1 = (uint)param_2;
  *(undefined4 *)self->pad_0x0 = 0xffffffff;
  self->pad_0x0[4] = param_3;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  self->field_0x18 = 0;
  self->field_0x20 = 0;
  self->field_0x28 = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  self->field_0x58 = 0;
  self->field_0x60 = 0;
  self->field_0x68 = 0;
  self->field_0x70 = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  self->field_0x80 = 0;
  self->field_0x88 = 0;
  self->field_0x90 = 0;
  self->field_0x98 = 0;
  self->field_0xa0 = 0;
  self->field_0xa8 = 0;
  self->field_0xb0 = 0;
  self->field_0xb8 = 0;
  *(undefined4 *)&self->field_0xc0 = 0;
  self->field_0xc8 = 0;
  self->field_0xd0 = 0;
  self->field_0xd8 = 0;
  WTL__CClientDC__CClientDC(&local_28,(HWND__ *)0x0);
  if (param_1 != (Bitmap *)0x0) {
    DibSection__Create((DibSection *)&self->field_0x50,(HDC__ *)local_28.pad_0x0,uVar1,param_1,
                       (bool)self->pad_0x0[4]);
  }
  if (param_2 != (Bitmap *)0x0) {
    DibSection__Create((DibSection *)&self->field_0x98,(HDC__ *)local_28.pad_0x0,uVar1,param_2,
                       (bool)self->pad_0x0[4]);
  }
  WTL__CClientDC__dtor_CClientDC(&local_28);
  return self;
}

// ==========================================================================
// UIBase__FadeAnimateContext__dtor_FadeAnimateContext
// Address: 18008f2c4   Size: 49 bytes
// Mangled: ??1FadeAnimateContext@UIBase@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIBase__FadeAnimateContext__dtor_FadeAnimateContext(void) __ptr64 */

void __thiscall UIBase__FadeAnimateContext__dtor_FadeAnimateContext(FadeAnimateContext *self)

{
  Free(self);
  DibSection__Free((DibSection *)&self->field_0x98);
  DibSection__Free((DibSection *)&self->field_0x50);
  DibSection__Free((DibSection *)&self->field_0x8);
  return;
}

// ==========================================================================
// UIBase__FadeAnimateContext__DrawFrame
// Address: 18008f2fc   Size: 70 bytes
// Mangled: ?DrawFrame@FadeAnimateContext@UIBase@@QEAA_NPEAUHDC__@@I@Z
// ==========================================================================
/* public: bool __cdecl UIBase__FadeAnimateContext__DrawFrame(struct HDC__ * __ptr64,unsigned int)
   __ptr64 */

bool __thiscall
UIBase__FadeAnimateContext__DrawFrame(FadeAnimateContext *self,HDC__ *param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  
  bVar1 = GetBlended(self,param_2);
  bVar2 = false;
  if (bVar1) {
    bVar1 = DrawLastBlended(self,param_1);
    if (bVar1) {
      bVar2 = true;
    }
  }
  return bVar2;
}

// ==========================================================================
// UIBase__FadeAnimateContext__DrawLastBlended
// Address: 18008f34c   Size: 78 bytes
// Mangled: ?DrawLastBlended@FadeAnimateContext@UIBase@@QEAA_NPEAUHDC__@@@Z
// ==========================================================================
/* public: bool __cdecl UIBase__FadeAnimateContext__DrawLastBlended(struct HDC__ * __ptr64) __ptr64
    */

bool __thiscall UIBase__FadeAnimateContext__DrawLastBlended(FadeAnimateContext *self,HDC__ *param_1)

{
  bool bVar1;
  bool bVar2;
  longlong lVar3;
  DibSection *this_00;
  uint in_stack_ffffffffffffffd8;
  uint in_stack_ffffffffffffffe0;
  
  bVar2 = false;
  lVar3 = 8;
  if (self->field_0x38 == 0) {
    lVar3 = 0x50;
  }
  this_00 = (DibSection *)(self->pad_0x0 + lVar3);
  if (this_00->field_0x30 != 0) {
    bVar1 = DibSection__Draw(this_00,param_1,(int)this_00,(int)param_1,in_stack_ffffffffffffffd8,
                             in_stack_ffffffffffffffe0,*(uint *)&this_00->field_0x40,
                             *(uint *)&this_00->field_0x8);
    if (bVar1) {
      bVar2 = true;
    }
  }
  return bVar2;
}

// ==========================================================================
// UIBase__FadeAnimateContext__Free
// Address: 18008f3a4   Size: 31 bytes
// Mangled: ?Free@FadeAnimateContext@UIBase@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl UIBase__FadeAnimateContext__Free(void) __ptr64 */

void __thiscall UIBase__FadeAnimateContext__Free(FadeAnimateContext *self)

{
  SetToBitmap(self,(Bitmap *)0x0);
  SetFromBitmap(self,(Bitmap *)0x0);
  return;
}

// ==========================================================================
// UIBase__FadeAnimateContext__GetBlended
// Address: 18008f3cc   Size: 300 bytes
// Mangled: ?GetBlended@FadeAnimateContext@UIBase@@AEAA_NI@Z
// ==========================================================================
/* private: bool __cdecl UIBase__FadeAnimateContext__GetBlended(unsigned int) __ptr64 */

bool __thiscall UIBase__FadeAnimateContext__GetBlended(FadeAnimateContext *self,uint param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined8 *puVar4;
  FadeAnimateContext *pFVar5;
  uint uVar6;
  uint in_R8D;
  uint uVar7;
  CClientDC local_38;
  
  pFVar5 = self;
  bVar3 = IsValid(self);
  if (bVar3) {
    uVar7 = *(uint *)&pFVar5->field_0x90;
    uVar6 = *(uint *)&pFVar5->field_0x58;
    uVar1 = *(uint *)&pFVar5->field_0xd8;
    uVar2 = *(uint *)&pFVar5->field_0xa0;
    if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
    if (uVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
    if (uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
    if (pFVar5->field_0x38 == 0) {
      puVar4 = (undefined8 *)WTL__CClientDC__CClientDC(&local_38,(HWND__ *)0x0);
      if (uVar2 <= uVar6) {
        uVar6 = uVar2;
      }
      if (uVar1 <= uVar7) {
        uVar7 = uVar1;
      }
      bVar3 = DibSection__Create((DibSection *)&pFVar5->field_0x8,(HDC__ *)*puVar4,in_R8D,uVar7,
                                 uVar6);
      WTL__CClientDC__dtor_CClientDC(&local_38);
      if (!bVar3) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fffbffb);
      }
      *(uint *)self->pad_0x0 = param_1 + 1;
    }
    if (*(uint *)self->pad_0x0 != param_1) {
      bVar3 = DibSection__Blend((DibSection *)&pFVar5->field_0x8,param_1,
                                (DibSection *)&self->field_0x98,(DibSection *)&self->field_0x50);
      if (!bVar3) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fffbffb);
      }
      *(uint *)self->pad_0x0 = param_1;
    }
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}

// ==========================================================================
// UIBase__FadeAnimateContext__IsValid
// Address: 18008f520   Size: 23 bytes
// Mangled: ?IsValid@FadeAnimateContext@UIBase@@QEAA_NXZ
// ==========================================================================
/* public: bool __cdecl UIBase__FadeAnimateContext__IsValid(void) __ptr64 */

bool __thiscall UIBase__FadeAnimateContext__IsValid(FadeAnimateContext *self)

{
  bool bVar1;
  
  bVar1 = false;
  if ((self->field_0x80 != 0) && (self->field_0xc8 != 0)) {
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// UIBase__FadeAnimateContext__MarkLastBlendedAsFrom
// Address: 18008f540   Size: 147 bytes
// Mangled: ?MarkLastBlendedAsFrom@FadeAnimateContext@UIBase@@QEAA_NXZ
// ==========================================================================
/* public: bool __cdecl UIBase__FadeAnimateContext__MarkLastBlendedAsFrom(void) __ptr64 */

bool __thiscall UIBase__FadeAnimateContext__MarkLastBlendedAsFrom(FadeAnimateContext *self)

{
  undefined8 *this_00;
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  bool bVar4;
  bool bVar5;
  uint in_R8D;
  uint uVar6;
  uint uVar7;
  uint in_stack_ffffffffffffffc0;
  CClientDC local_28;
  
  this_00 = &self->field_0x50;
  bVar5 = false;
  DibSection__Free((DibSection *)this_00);
  if (self->field_0x38 == 0) {
    bVar5 = false;
  }
  else {
    uVar1 = *(uint *)&self->field_0x48;
    uVar2 = *(uint *)&self->field_0x10;
    puVar3 = (undefined8 *)WTL__CClientDC__CClientDC(&local_28,(HWND__ *)0x0);
    uVar6 = uVar1;
    uVar7 = uVar2;
    bVar4 = DibSection__Create((DibSection *)this_00,(HDC__ *)*puVar3,in_R8D,uVar1,uVar2);
    if (bVar4) {
      bVar4 = DibSection__CopyBits
                        ((DibSection *)this_00,(DibSection *)&self->field_0x8,in_R8D,uVar6,uVar7,
                         in_stack_ffffffffffffffc0,uVar1,uVar2);
      if (bVar4) {
        bVar5 = true;
      }
    }
    WTL__CClientDC__dtor_CClientDC(&local_28);
  }
  return bVar5;
}

// ==========================================================================
// UIBase__FadeAnimateContext__SetFromBitmap
// Address: 18008f5dc   Size: 114 bytes
// Mangled: ?SetFromBitmap@FadeAnimateContext@UIBase@@QEAA_NPEAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* public: bool __cdecl UIBase__FadeAnimateContext__SetFromBitmap(class Gdiplus__Bitmap * __ptr64)
   __ptr64 */

bool __thiscall UIBase__FadeAnimateContext__SetFromBitmap(FadeAnimateContext *self,Bitmap *param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  uint in_R8D;
  CClientDC local_18;
  
  DibSection__Free((DibSection *)&self->field_0x50);
  DibSection__Free((DibSection *)&self->field_0x8);
  if (param_1 == (Bitmap *)0x0) {
    bVar2 = true;
  }
  else {
    bVar2 = (bool)self->pad_0x0[4];
    puVar1 = (undefined8 *)WTL__CClientDC__CClientDC(&local_18,(HWND__ *)0x0);
    bVar2 = DibSection__Create((DibSection *)&self->field_0x50,(HDC__ *)*puVar1,in_R8D,param_1,bVar2
                              );
    WTL__CClientDC__dtor_CClientDC(&local_18);
  }
  return bVar2;
}

// ==========================================================================
// UIBase__FadeAnimateContext__SetToBitmap
// Address: 18008f658   Size: 117 bytes
// Mangled: ?SetToBitmap@FadeAnimateContext@UIBase@@QEAA_NPEAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* public: bool __cdecl UIBase__FadeAnimateContext__SetToBitmap(class Gdiplus__Bitmap * __ptr64)
   __ptr64 */

bool __thiscall UIBase__FadeAnimateContext__SetToBitmap(FadeAnimateContext *self,Bitmap *param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  uint in_R8D;
  CClientDC local_18;
  
  DibSection__Free((DibSection *)&self->field_0x98);
  DibSection__Free((DibSection *)&self->field_0x8);
  if (param_1 == (Bitmap *)0x0) {
    bVar2 = true;
  }
  else {
    bVar2 = (bool)self->pad_0x0[4];
    puVar1 = (undefined8 *)WTL__CClientDC__CClientDC(&local_18,(HWND__ *)0x0);
    bVar2 = DibSection__Create((DibSection *)&self->field_0x98,(HDC__ *)*puVar1,in_R8D,param_1,bVar2
                              );
    WTL__CClientDC__dtor_CClientDC(&local_18);
  }
  return bVar2;
}

