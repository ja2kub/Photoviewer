// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::BufferedPainter
#include "../types.h"

// ==========================================================================
// GdipUtil::BufferedPainter::BufferedPainter
// Address: 10073562   Size: 349 bytes
// Mangled: ??0BufferedPainter@GdipUtil@@QAE@PAUHDC__@@ABUtagRECT@@@Z
// ==========================================================================
/* public: __thiscall GdipUtil::BufferedPainter::BufferedPainter(struct HDC__ *,struct tagRECT const
   &) */

BufferedPainter * __thiscall
GdipUtil::BufferedPainter::BufferedPainter(BufferedPainter *this,HDC__ *param_1,tagRECT *param_2)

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
  BufferedPainterBase::BufferedPainterBase((BufferedPainterBase *)this,param_1,param_2);
  *(undefined ***)this->pad_0x0 = &_vftable_;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  if (*(int *)&this->field_0x18 != 0) {
    ExceptionList = local_10;
    return this;
  }
  local_8 = 2;
  this_00 = (BitmapCache *)
            (*(int *)((int)&this->field_0x10 + 4) - *(int *)((int)&this->field_0x8 + 4));
  pHVar2 = GdipUtilPrivate::BitmapCache::CreateDib
                     (this_00,*(HDC__ **)(this->pad_0x0 + 4),
                      *(int *)&this->field_0x10 - *(int *)&this->field_0x8,(uint)this_00);
  ho = *(HBITMAP__ **)((int)&this->field_0x20 + 4);
  if (pHVar2 != ho) {
    if (ho != (HBITMAP__ *)0x0) {
      DeleteObject(ho);
    }
    *(HBITMAP__ **)((int)&this->field_0x20 + 4) = pHVar2;
    ho = pHVar2;
  }
  if (ho != (HBITMAP__ *)0x0) {
    hdc = CreateCompatibleDC(*(HDC *)(this->pad_0x0 + 4));
    *(HDC *)&this->field_0x28 = hdc;
    if (hdc != (HDC)0x0) {
      DVar3 = GetLayout(hdc);
      if ((DVar3 & 1) != 0) {
        SetLayout(hdc,DVar3 & 0xfffffffe);
      }
      pvVar4 = SelectObject(*(HDC *)&this->field_0x28,*(HGDIOBJ *)((int)&this->field_0x20 + 4));
      *(HGDIOBJ *)((int)&this->field_0x28 + 4) = pvVar4;
      if (pvVar4 == (HGDIOBJ)0x0) {
        Base::ThrowLastError();
      }
      uVar6 = *(undefined4 *)&this->field_0x28;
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
      puVar7 = *(undefined4 **)((int)&this->field_0x18 + 4);
      if (puVar7 != puVar5) {
        if (puVar7 != (undefined4 *)0x0) {
          GdipDeleteGraphics(*puVar7);
          GdipFree(puVar7);
        }
        *(undefined4 **)((int)&this->field_0x18 + 4) = puVar5;
        puVar7 = puVar5;
      }
      if (puVar7 != (undefined4 *)0x0) {
        iVar1 = puVar7[1];
        puVar7[1] = 0;
        *(int *)&this->field_0x18 = iVar1;
        if (iVar1 == 0) {
          BufferedPainterBase::TranslateGraphics((BufferedPainterBase *)this);
          ExceptionList = local_10;
          return this;
        }
        ExceptionList = local_10;
        return this;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8fff2);
}

// ==========================================================================
// GdipUtil::BufferedPainter::~BufferedPainter
// Address: 100736fd   Size: 97 bytes
// Mangled: ??1BufferedPainter@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::BufferedPainter::~BufferedPainter(void) */

void __thiscall GdipUtil::BufferedPainter::~BufferedPainter(BufferedPainter *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  if (*(char *)&this->field_0x20 == '\0') {
    RenderToScreen(this);
  }
  Base::Ptr<Gdiplus::Graphics>::Release((Ptr<Gdiplus::Graphics> *)((int)&this->field_0x18 + 4));
  if (*(int *)&this->field_0x28 != 0) {
    if (*(int *)((int)&this->field_0x28 + 4) != 0) {
      SelectObject(*(HDC *)&this->field_0x28,*(HGDIOBJ *)((int)&this->field_0x28 + 4));
    }
    DeleteDC(*(HDC *)&this->field_0x28);
    *(undefined4 *)&this->field_0x28 = 0;
  }
  if (*(int *)((int)&this->field_0x20 + 4) != 0) {
    DeleteObject(*(HGDIOBJ *)((int)&this->field_0x20 + 4));
    *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  }
  Base::Ptr<Gdiplus::Graphics>::Release((Ptr<Gdiplus::Graphics> *)((int)&this->field_0x18 + 4));
  return;
}

// ==========================================================================
// GdipUtil::BufferedPainter::RenderToScreen
// Address: 10073770   Size: 57 bytes
// Mangled: ?RenderToScreen@BufferedPainter@GdipUtil@@UAEXXZ
// ==========================================================================
/* public: virtual void __thiscall GdipUtil::BufferedPainter::RenderToScreen(void) */

void __thiscall GdipUtil::BufferedPainter::RenderToScreen(BufferedPainter *this)

{
  if (*(int *)&this->field_0x18 == 0) {
    BitBlt(*(HDC *)(this->pad_0x0 + 4),*(int *)&this->field_0x8,*(int *)((int)&this->field_0x8 + 4),
           *(int *)&this->field_0x10 - *(int *)&this->field_0x8,
           *(int *)((int)&this->field_0x10 + 4) - *(int *)((int)&this->field_0x8 + 4),
           *(HDC *)&this->field_0x28,0,0,0xcc0020);
    *(undefined1 *)&this->field_0x20 = 1;
  }
  return;
}

