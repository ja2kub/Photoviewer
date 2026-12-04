// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::BufferedPainter
#include "../compat.h"

// ==========================================================================
// GdipUtil::BufferedPainter::BufferedPainter
// Address: 10073562   Size: 349 bytes
// Mangled: ??0BufferedPainter@GdipUtil@@QAE@PAUHDC__@@ABUtagRECT@@@Z
// ==========================================================================
/* public: __thiscall GdipUtil_BufferedPainter_BufferedPainter(struct HDC__ *,struct tagRECT const
   &) */

BufferedPainter * __thiscall
GdipUtil_BufferedPainter_BufferedPainter(BufferedPainter *self,HDC__ *param_1,tagRECT *param_2)

{
  int iVar1;
  HBITMAP__ *pHVar2;
  HDC hdc;
  DWORD DVar3;
  HGDIOBJ pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  BitmapCache *this_00;
  HBITMAP__ *ho;
  undefined4 *puVar7;
  uint uStack_3c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10082276;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  BufferedPainterBase__BufferedPainterBase((BufferedPainterBase *)self,param_1,param_2);
  *(undefined ***)self->pad_0x0 = &_vftable_;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  if (*(int *)&self->field_0x8 != 0) {
    ExceptionList = local_10;
    return self;
  }
  local_8 = 2;
  this_00 = (BitmapCache *)
            (*(int *)((int)&self->field_0x10 + 4) - *(int *)((int)&self->field_0x8 + 4));
  pHVar2 = GdipUtilPrivate_BitmapCache_CreateDib
                     (this_00,*(HDC__ **)(self->pad_0x0 + 4),
                      *(int *)&self->field_0x10 - *(int *)&self->field_0x8,(uint)this_00);
  ho = *(HBITMAP__ **)((int)&self->field_0x20 + 4);
  if (pHVar2 != ho) {
    if (ho != (HBITMAP__ *)0x0) {
      DeleteObject(ho);
    }
    *(HBITMAP__ **)((int)&self->field_0x20 + 4) = pHVar2;
    ho = pHVar2;
  }
  if (ho != (HBITMAP__ *)0x0) {
    hdc = CreateCompatibleDC(*(HDC *)(self->pad_0x0 + 4));
    *(HDC *)&self->field_0x8 = hdc;
    if (hdc != (HDC)0x0) {
      DVar3 = GetLayout(hdc);
      if ((DVar3 & 1) != 0) {
        SetLayout(hdc,DVar3 & 0xfffffffe);
      }
      pvVar4 = SelectObject(*(HDC *)&self->field_0x8,*(HGDIOBJ *)((int)&self->field_0x20 + 4));
      *(HGDIOBJ *)((int)&self->field_0x8 + 4) = pvVar4;
      if (pvVar4 == (HGDIOBJ)0x0) {
        Base__ThrowLastError();
      }
      uVar6 = *(undefined4 *)&self->field_0x8;
      puVar5 = (undefined4 *)GdipAlloc(8);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        local_18 = 0;
        uVar6 = GdipCreateFromHDC(uVar6,&local_18);
        puVar5[1] = uVar6;
        *puVar5 = local_18;
      }
      puVar7 = *(undefined4 **)((int)&self->field_0x8 + 4);
      if (puVar7 != puVar5) {
        if (puVar7 != (undefined4 *)0x0) {
          GdipDeleteGraphics(*puVar7);
          GdipFree(puVar7);
        }
        *(undefined4 **)((int)&self->field_0x8 + 4) = puVar5;
        puVar7 = puVar5;
      }
      if (puVar7 != (undefined4 *)0x0) {
        iVar1 = puVar7[1];
        puVar7[1] = 0;
        *(int *)&self->field_0x8 = iVar1;
        if (iVar1 == 0) {
          BufferedPainterBase__TranslateGraphics((BufferedPainterBase *)self);
          ExceptionList = local_10;
          return self;
        }
        ExceptionList = local_10;
        return self;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7ff8fff2);
}

// ==========================================================================
// GdipUtil::(void (*)(void))0
// Address: 100736fd   Size: 97 bytes
// Mangled: ??1BufferedPainter@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil__BufferedPainter__dtor_BufferedPainter(void) */

void __thiscall GdipUtil__BufferedPainter__dtor_BufferedPainter(BufferedPainter *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable_;
  if (*(char *)&self->field_0x20 == '\0') {
    RenderToScreen(self);
  }
  Base__Ptr_Gdiplus_Graphics__Release((Ptr_Gdiplus_Graphics *)((int)&self->field_0x8 + 4));
  if (*(int *)&self->field_0x8 != 0) {
    if (*(int *)((int)&self->field_0x8 + 4) != 0) {
      SelectObject(*(HDC *)&self->field_0x8,*(HGDIOBJ *)((int)&self->field_0x8 + 4));
    }
    DeleteDC(*(HDC *)&self->field_0x8);
    *(undefined4 *)&self->field_0x8 = 0;
  }
  if (*(int *)((int)&self->field_0x20 + 4) != 0) {
    DeleteObject(*(HGDIOBJ *)((int)&self->field_0x20 + 4));
    *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  }
  Base__Ptr_Gdiplus_Graphics__Release((Ptr_Gdiplus_Graphics *)((int)&self->field_0x8 + 4));
  return;
}

// ==========================================================================
// GdipUtil::BufferedPainter::RenderToScreen
// Address: 10073770   Size: 57 bytes
// Mangled: ?RenderToScreen@BufferedPainter@GdipUtil@@UAEXXZ
// ==========================================================================
/* public: virtual void __thiscall GdipUtil_BufferedPainter_RenderToScreen(void) */

void __thiscall GdipUtil_BufferedPainter_RenderToScreen(BufferedPainter *self)

{
  if (*(int *)&self->field_0x8 == 0) {
    BitBlt(*(HDC *)(self->pad_0x0 + 4),*(int *)&self->field_0x8,*(int *)((int)&self->field_0x8 + 4),
           *(int *)&self->field_0x10 - *(int *)&self->field_0x8,
           *(int *)((int)&self->field_0x10 + 4) - *(int *)((int)&self->field_0x8 + 4),
           *(HDC *)&self->field_0x8,0,0,0xcc0020);
    *(undefined1 *)&self->field_0x20 = 1;
  }
  return;
}


