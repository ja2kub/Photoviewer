// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::BufferedPainterOnGlass
#include "../types.h"

// ==========================================================================
// GdipUtil::BufferedPainterOnGlass::BufferedPainterOnGlass
// Address: 1006a1ff   Size: 175 bytes
// Mangled: ??0BufferedPainterOnGlass@GdipUtil@@QAE@PAUHDC__@@ABUtagRECT@@@Z
// ==========================================================================
/* public: __thiscall GdipUtil::BufferedPainterOnGlass::BufferedPainterOnGlass(struct HDC__ *,struct
   tagRECT const &) */

BufferedPainterOnGlass * __thiscall
GdipUtil::BufferedPainterOnGlass::BufferedPainterOnGlass
          (BufferedPainterOnGlass *this,HDC__ *param_1,tagRECT *param_2)

{
  Bitmap **ppBVar1;
  Image *pIVar2;
  int iVar3;
  Status SVar4;
  Graphics *this_00;
  undefined4 *puVar5;
  BitmapCache *this_01;
  undefined4 *puVar6;
  
  BufferedPainterBase::BufferedPainterBase((BufferedPainterBase *)this,param_1,param_2);
  ppBVar1 = (Bitmap **)((int)&this->field_0x20 + 4);
  *(undefined ***)this->pad_0x0 =
       &WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::_vftable_;
  *ppBVar1 = (Bitmap *)0x0;
  *(undefined4 *)&this->field_0x28 = 0xffffffff;
  if (*(int *)&this->field_0x18 == 0) {
    SVar4 = GdipUtilPrivate::BitmapCache::GetCacheBitmap
                      (this_01,*(int *)&this->field_0x10 - *(int *)&this->field_0x8,
                       *(int *)((int)&this->field_0x10 + 4) - *(int *)((int)&this->field_0x8 + 4),
                       (int *)&this->field_0x28,ppBVar1);
    *(Status *)&this->field_0x18 = SVar4;
    if (SVar4 == 0) {
      pIVar2 = (Image *)*ppBVar1;
      this_00 = (Graphics *)GdipAlloc(8);
      if (this_00 == (Graphics *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = (undefined4 *)Gdiplus::Graphics::Graphics(this_00,pIVar2);
      }
      puVar6 = *(undefined4 **)((int)&this->field_0x18 + 4);
      if (puVar6 != puVar5) {
        if (puVar6 != (undefined4 *)0x0) {
          GdipDeleteGraphics(*puVar6);
          GdipFree(puVar6);
        }
        *(undefined4 **)((int)&this->field_0x18 + 4) = puVar5;
        puVar6 = puVar5;
      }
      if (puVar6 == (undefined4 *)0x0) {
        *(undefined4 *)&this->field_0x18 = 3;
      }
      else {
        iVar3 = puVar6[1];
        puVar6[1] = 0;
        *(int *)&this->field_0x18 = iVar3;
        if (iVar3 == 0) {
          BufferedPainterBase::TranslateGraphics((BufferedPainterBase *)this);
        }
      }
    }
  }
  return this;
}

// ==========================================================================
// GdipUtil::BufferedPainterOnGlass::~BufferedPainterOnGlass
// Address: 1006a2b4   Size: 98 bytes
// Mangled: ??1BufferedPainterOnGlass@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::BufferedPainterOnGlass::~BufferedPainterOnGlass(void) */

void __thiscall
GdipUtil::BufferedPainterOnGlass::~BufferedPainterOnGlass(BufferedPainterOnGlass *this)

{
  undefined4 *puVar1;
  code *pcVar2;
  BitmapCache *this_00;
  uint unaff_EDI;
  
  *(undefined ***)this->pad_0x0 =
       &WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::_vftable_;
  if (*(char *)&this->field_0x20 == '\0') {
    RenderToScreen(this);
  }
  Base::Ptr<Gdiplus::Graphics>::Release((Ptr<Gdiplus::Graphics> *)((int)&this->field_0x18 + 4));
  puVar1 = *(undefined4 **)((int)&this->field_0x20 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    if (*(int *)&this->field_0x28 < 0) {
      pcVar2 = *(code **)*puVar1;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)0x1,unaff_EDI);
      (*pcVar2)();
    }
    else {
      GdipUtilPrivate::BitmapCache::ReleaseCacheBitmap(this_00,*(int *)&this->field_0x28);
    }
    *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  }
  Base::Ptr<Gdiplus::Graphics>::Release((Ptr<Gdiplus::Graphics> *)((int)&this->field_0x18 + 4));
  return;
}

// ==========================================================================
// GdipUtil::BufferedPainterOnGlass::RenderToScreen
// Address: 1006a320   Size: 83 bytes
// Mangled: ?RenderToScreen@BufferedPainterOnGlass@GdipUtil@@UAEXXZ
// ==========================================================================
/* public: virtual void __thiscall GdipUtil::BufferedPainterOnGlass::RenderToScreen(void) */

void __thiscall GdipUtil::BufferedPainterOnGlass::RenderToScreen(BufferedPainterOnGlass *this)

{
  bool bVar1;
  HBITMAP__ *ho;
  tagRECT *unaff_ESI;
  Bitmap *unaff_EDI;
  
  if (*(int *)&this->field_0x18 == 0) {
    ho = GdipUtilPrivate::BitmapCache::CreateDib
                   ((BitmapCache *)this,*(HDC__ **)(this->pad_0x0 + 4),
                    *(int *)&this->field_0x10 - *(int *)&this->field_0x8,
                    *(int *)((int)&this->field_0x10 + 4) - *(int *)((int)&this->field_0x8 + 4));
    if (ho != (HBITMAP__ *)0x0) {
      bVar1 = GdipUtilPrivate::FillDib(unaff_EDI,(HBITMAP__ *)unaff_ESI);
      if (bVar1) {
        GdipUtilPrivate::DrawDib((HDC__ *)&this->field_0x8,(HBITMAP__ *)unaff_EDI,unaff_ESI);
      }
      DeleteObject(ho);
    }
    *(undefined1 *)&this->field_0x20 = 1;
  }
  return;
}

// ==========================================================================
// GdipUtil::BufferedPainterOnGlass::Clear
// Address: 1006a379   Size: 53 bytes
// Mangled: ?Clear@BufferedPainterOnGlass@GdipUtil@@QAEXXZ
// ==========================================================================
/* public: void __thiscall GdipUtil::BufferedPainterOnGlass::Clear(void) */

void __thiscall GdipUtil::BufferedPainterOnGlass::Clear(BufferedPainterOnGlass *this)

{
  if (*(int *)((int)&this->field_0x20 + 4) != 0) {
    ClearBits((Bitmap *)0x0,(Rect *)0x0);
  }
  return;
}

