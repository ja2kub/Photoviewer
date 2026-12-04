// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__BufferedPainterOnGlass
#include "../types.h"

// ==========================================================================
// GdipUtil__BufferedPainterOnGlass__BufferedPainterOnGlass
// Address: 180069058   Size: 202 bytes
// Mangled: ??0BufferedPainterOnGlass@GdipUtil@@QEAA@PEAUHDC__@@AEBUtagRECT@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil__BufferedPainterOnGlass__BufferedPainterOnGlass(struct HDC__ *
   __ptr64,struct tagRECT const & __ptr64) __ptr64 */

BufferedPainterOnGlass * __thiscall
GdipUtil__BufferedPainterOnGlass__BufferedPainterOnGlass
          (BufferedPainterOnGlass *self,HDC__ *param_1,tagRECT *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  Status SVar3;
  Graphics *pGVar4;
  Graphics *this_00;
  uint uVar5;
  Image *pIVar6;
  
  BufferedPainterBase__BufferedPainterBase((BufferedPainterBase *)self,param_1,param_2);
  puVar1 = &self->field_0x38;
  *puVar1 = 0;
  *(undefined4 *)&self->field_0x40 = 0xffffffff;
  *(undefined ***)self->pad_0x0 =
       &WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass___vftable_;
  if (*(int *)&self->field_0x20 == 0) {
    uVar5 = *(int *)&self->field_0x18 - *(int *)&self->field_0x10;
    SVar3 = GdipUtilPrivate__BitmapCache__GetCacheBitmap
                      ((BitmapCache *)
                       &WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass___vftable_,uVar5,
                       *(int *)((longlong)&self->field_0x18 + 4) -
                       *(int *)((longlong)&self->field_0x10 + 4),(int *)&self->field_0x40,
                       (Bitmap **)puVar1);
    *(Status *)&self->field_0x20 = SVar3;
    if (SVar3 == 0) {
      pIVar6 = (Image *)*puVar1;
      pGVar4 = (Graphics *)GdipAlloc(0x10);
      if (pGVar4 == (Graphics *)0x0) {
        pGVar4 = (Graphics *)0x0;
      }
      else {
        pGVar4 = (Graphics *)Gdiplus__Graphics__Graphics(pGVar4,pIVar6);
        uVar5 = (uint)pIVar6;
      }
      this_00 = (Graphics *)self->field_0x28;
      if (this_00 != pGVar4) {
        if (this_00 != (Graphics *)0x0) {
          Gdiplus__Graphics___scalar_deleting_destructor_(this_00,uVar5);
        }
        self->field_0x28 = pGVar4;
        this_00 = pGVar4;
      }
      if (this_00 == (Graphics *)0x0) {
        *(undefined4 *)&self->field_0x20 = 3;
      }
      else {
        iVar2 = *(int *)&this_00->field_0x8;
        *(undefined4 *)&this_00->field_0x8 = 0;
        *(int *)&self->field_0x20 = iVar2;
        if (iVar2 == 0) {
          BufferedPainterBase__TranslateGraphics((BufferedPainterBase *)self);
        }
      }
    }
  }
  return self;
}

// ==========================================================================
// GdipUtil__BufferedPainterOnGlass__dtor_BufferedPainterOnGlass
// Address: 1800691e4   Size: 189 bytes
// Mangled: ??1BufferedPainterOnGlass@GdipUtil@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __cdecl GdipUtil__BufferedPainterOnGlass__dtor_BufferedPainterOnGlass(void) __ptr64 */

void __thiscall
GdipUtil__BufferedPainterOnGlass__dtor_BufferedPainterOnGlass(BufferedPainterOnGlass *self)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  
  *(undefined ***)self->pad_0x0 =
       &WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass___vftable_;
  if (*(char *)&self->field_0x30 == '\0') {
    RenderToScreen(self);
  }
  Base__Ptr__Gdiplus_Graphics__Release((Ptr__Gdiplus_Graphics *)&self->field_0x28);
  puVar1 = (undefined8 *)self->field_0x38;
  if (puVar1 != (undefined8 *)0x0) {
    if (*(int *)&self->field_0x40 < 0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    else {
      uVar2 = (ulonglong)*(int *)&self->field_0x40;
      if ((uVar2 < 10) && ((&DAT_1800cf2a0)[uVar2 * 0x10] = 0, _g_theBitmapCache < 1)) {
        puVar1 = *(undefined8 **)(&DAT_1800cf298 + uVar2 * 0x10);
        if (puVar1 != (undefined8 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
        *(undefined8 *)(&DAT_1800cf298 + uVar2 * 0x10) = 0;
      }
    }
    self->field_0x38 = 0;
  }
  Base__Ptr__Gdiplus_Graphics__Release((Ptr__Gdiplus_Graphics *)&self->field_0x28);
  return;
}

// ==========================================================================
// GdipUtil__BufferedPainterOnGlass__Clear
// Address: 1800692e0   Size: 56 bytes
// Mangled: ?Clear@BufferedPainterOnGlass@GdipUtil@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl GdipUtil__BufferedPainterOnGlass__Clear(void) __ptr64 */

void __thiscall GdipUtil__BufferedPainterOnGlass__Clear(BufferedPainterOnGlass *self)

{
  undefined8 local_18;
  int local_10;
  int local_c;
  
  if (self->field_0x38 != 0) {
    local_18 = 0;
    local_10 = *(int *)&self->field_0x18 - *(int *)&self->field_0x10;
    local_c = *(int *)((longlong)&self->field_0x18 + 4) - *(int *)((longlong)&self->field_0x10 + 4);
    ClearBits((Bitmap *)self->field_0x38,(Rect *)&local_18);
  }
  return;
}

// ==========================================================================
// GdipUtil__BufferedPainterOnGlass__RenderToScreen
// Address: 1800699d0   Size: 140 bytes
// Mangled: ?RenderToScreen@BufferedPainterOnGlass@GdipUtil@@UEAAXXZ
// ==========================================================================
/* public: virtual void __cdecl GdipUtil__BufferedPainterOnGlass__RenderToScreen(void) __ptr64 */

void __thiscall GdipUtil__BufferedPainterOnGlass__RenderToScreen(BufferedPainterOnGlass *self)

{
  bool bVar1;
  HBITMAP__ *pHVar2;
  HBITMAP__ *local_res8;
  
  if (*(int *)&self->field_0x20 == 0) {
    local_res8 = (HBITMAP__ *)0x0;
    pHVar2 = GdipUtilPrivate__BitmapCache__CreateDib
                       ((BitmapCache *)self,(HDC__ *)self->field_0x8,
                        *(int *)&self->field_0x18 - *(int *)&self->field_0x10,
                        *(int *)((longlong)&self->field_0x18 + 4) -
                        *(int *)((longlong)&self->field_0x10 + 4));
    if (pHVar2 != (HBITMAP__ *)0x0) {
      local_res8 = pHVar2;
      bVar1 = GdipUtilPrivate__FillDib((Bitmap *)self->field_0x38,pHVar2);
      if (bVar1) {
        GdipUtilPrivate__DrawDib((HDC__ *)self->field_0x8,pHVar2,(tagRECT *)&self->field_0x10);
      }
      GdiUtil__AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser
                ((AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser *)&local_res8);
    }
    *(undefined1 *)&self->field_0x30 = 1;
    GdiUtil__AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser
              ((AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser *)&local_res8);
  }
  return;
}

