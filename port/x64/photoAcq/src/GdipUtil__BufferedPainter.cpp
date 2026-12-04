// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__BufferedPainter
#include "../types.h"

// ==========================================================================
// GdipUtil__BufferedPainter__BufferedPainter
// Address: 180068e98   Size: 349 bytes
// Mangled: ??0BufferedPainter@GdipUtil@@QEAA@PEAUHDC__@@AEBUtagRECT@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil__BufferedPainter__BufferedPainter(struct HDC__ * __ptr64,struct tagRECT
   const & __ptr64) __ptr64 */

BufferedPainter * __thiscall
GdipUtil__BufferedPainter__BufferedPainter(BufferedPainter *self,HDC__ *param_1,tagRECT *param_2)

{
  int iVar1;
  HBITMAP__ *pHVar2;
  HDC pHVar3;
  HGDIOBJ pvVar4;
  Graphics *pGVar5;
  BufferedPainter *this_00;
  HBITMAP__ *ho;
  Graphics *this_01;
  uint uVar6;
  HGDIOBJ h;
  HDC__ *pHVar7;
  
  this_00 = self;
  BufferedPainterBase__BufferedPainterBase((BufferedPainterBase *)self,param_1,param_2);
  *(undefined ***)this_00->pad_0x0 = &WindowBufferedPainter___vftable_;
  this_00->field_0x38 = 0;
  this_00->field_0x40 = 0;
  this_00->field_0x48 = 0;
  if (*(int *)&this_00->field_0x20 == 0) {
    pHVar2 = GdipUtilPrivate__BitmapCache__CreateDib
                       ((BitmapCache *)this_00,(HDC__ *)this_00->field_0x8,
                        *(int *)&this_00->field_0x18 - *(int *)&this_00->field_0x10,
                        *(int *)((longlong)&this_00->field_0x18 + 4) -
                        *(int *)((longlong)&this_00->field_0x10 + 4));
    ho = (HBITMAP__ *)self->field_0x38;
    if (pHVar2 != ho) {
      if (ho != (HBITMAP__ *)0x0) {
        DeleteObject(ho);
      }
      self->field_0x38 = pHVar2;
      ho = pHVar2;
    }
    if (ho == (HBITMAP__ *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fff2);
    }
    pHVar3 = CreateCompatibleDC((HDC)self->field_0x8);
    self->field_0x40 = pHVar3;
    if (pHVar3 == (HDC)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fff2);
    }
    GdipUtilPrivate__TurnOffRtl(pHVar3);
    h = (HGDIOBJ)self->field_0x38;
    pvVar4 = SelectObject((HDC)self->field_0x40,h);
    uVar6 = (uint)h;
    self->field_0x48 = pvVar4;
    if (pvVar4 == (HGDIOBJ)0x0) {
      Base__ThrowLastError();
    }
    pHVar7 = (HDC__ *)self->field_0x40;
    pGVar5 = (Graphics *)GdipAlloc(0x10);
    if (pGVar5 == (Graphics *)0x0) {
      pGVar5 = (Graphics *)0x0;
    }
    else {
      pGVar5 = (Graphics *)Gdiplus__Graphics__Graphics(pGVar5,pHVar7);
      uVar6 = (uint)pHVar7;
    }
    this_01 = (Graphics *)self->field_0x28;
    if (this_01 != pGVar5) {
      if (this_01 != (Graphics *)0x0) {
        Gdiplus__Graphics___scalar_deleting_destructor_(this_01,uVar6);
      }
      self->field_0x28 = pGVar5;
      this_01 = pGVar5;
    }
    if (this_01 == (Graphics *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fff2);
    }
    iVar1 = *(int *)&this_01->field_0x8;
    *(undefined4 *)&this_01->field_0x8 = 0;
    *(int *)&self->field_0x20 = iVar1;
    if (iVar1 == 0) {
      BufferedPainterBase__TranslateGraphics((BufferedPainterBase *)self);
    }
  }
  return self;
}

// ==========================================================================
// GdipUtil__BufferedPainter__dtor_BufferedPainter
// Address: 180069144   Size: 138 bytes
// Mangled: ??1BufferedPainter@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__BufferedPainter__dtor_BufferedPainter(void) __ptr64 */

void __thiscall GdipUtil__BufferedPainter__dtor_BufferedPainter(BufferedPainter *self)

{
  *(undefined ***)self->pad_0x0 = &WindowBufferedPainter___vftable_;
  if (*(char *)&self->field_0x30 == '\0') {
    RenderToScreen(self);
  }
  Base__Ptr__Gdiplus_Graphics__Release((Ptr__Gdiplus_Graphics *)&self->field_0x28);
  if ((HDC)self->field_0x40 != (HDC)0x0) {
    if ((HGDIOBJ)self->field_0x48 != (HGDIOBJ)0x0) {
      SelectObject((HDC)self->field_0x40,(HGDIOBJ)self->field_0x48);
    }
    DeleteDC((HDC)self->field_0x40);
    self->field_0x40 = 0;
  }
  if (self->field_0x38 != 0) {
    GdiUtil__AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser
              ((AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser *)&self->field_0x38
              );
  }
  GdiUtil__AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser
            ((AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser *)&self->field_0x38);
  Base__Ptr__Gdiplus_Graphics__Release((Ptr__Gdiplus_Graphics *)&self->field_0x28);
  return;
}

// ==========================================================================
// GdipUtil__BufferedPainter__RenderToScreen
// Address: 180069960   Size: 93 bytes
// Mangled: ?RenderToScreen@BufferedPainter@GdipUtil@@UEAAXXZ
// ==========================================================================
/* public: virtual void __cdecl GdipUtil__BufferedPainter__RenderToScreen(void) __ptr64 */

void __thiscall GdipUtil__BufferedPainter__RenderToScreen(BufferedPainter *self)

{
  int y;
  
  if (*(int *)&self->field_0x20 == 0) {
    y = *(int *)((longlong)&self->field_0x10 + 4);
    BitBlt((HDC)self->field_0x8,*(int *)&self->field_0x10,y,
           *(int *)&self->field_0x18 - *(int *)&self->field_0x10,
           *(int *)((longlong)&self->field_0x18 + 4) - y,(HDC)self->field_0x40,0,0,0xcc0020);
    *(undefined1 *)&self->field_0x30 = 1;
  }
  return;
}

