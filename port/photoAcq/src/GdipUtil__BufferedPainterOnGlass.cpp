// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BufferedPainterOnGlass
#include "../compat.h"

// ==========================================================================
// BufferedPainterOnGlass__BufferedPainterOnGlass
// Address: 1006a1ff   Size: 175 bytes
// Mangled: ??0BufferedPainterOnGlass@GdipUtil@@QAE@PAUHDC__@@ABUtagRECT@@@Z
// ==========================================================================
/* public: __thiscall GdipUtil_BufferedPainterOnGlass_BufferedPainterOnGlass(struct HDC__ *,struct
   tagRECT const &) */

BufferedPainterOnGlass * __thiscall
GdipUtil_BufferedPainterOnGlass_BufferedPainterOnGlass
          (BufferedPainterOnGlass *self,HDC__ *param_1,tagRECT *param_2)

{
  Bitmap **ppBVar1;
  Image *pIVar2;
  int iVar3;
  Status SVar4;
  Graphics *this_00;
  undefined4 *puVar5;
  BitmapCache *this_01;
  undefined4 *puVar6;
  
  BufferedPainterBase__BufferedPainterBase((BufferedPainterBase *)self,param_1,param_2);
  ppBVar1 = (Bitmap **)((int)&self->field_0x20 + 4);
  *(undefined ***)self->pad_0x0 =
       &_vftable_;
  *ppBVar1 = (Bitmap *)0x0;
  *(undefined4 *)&self->field_0x28 = 0xffffffff;
  if (*(int *)&self->field_0x18 == 0) {
    SVar4 = GdipUtilPrivate_BitmapCache_GetCacheBitmap
                      (this_01,*(int *)&self->field_0x10 - *(int *)&self->field_0x8,
                       *(int *)((int)&self->field_0x10 + 4) - *(int *)((int)&self->field_0x8 + 4),
                       (int *)&self->field_0x28,ppBVar1);
    *(Status *)&self->field_0x18 = SVar4;
    if (SVar4 == 0) {
      pIVar2 = (Image *)*ppBVar1;
      this_00 = (Graphics *)GdipAlloc(8);
      if (this_00 == (Graphics *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = (undefined4 *)Gdiplus_Graphics_Graphics(this_00,pIVar2);
      }
      puVar6 = *(undefined4 **)((int)&self->field_0x18 + 4);
      if (puVar6 != puVar5) {
        if (puVar6 != (undefined4 *)0x0) {
          GdipDeleteGraphics(*puVar6);
          GdipFree(puVar6);
        }
        *(undefined4 **)((int)&self->field_0x18 + 4) = puVar5;
        puVar6 = puVar5;
      }
      if (puVar6 == (undefined4 *)0x0) {
        *(undefined4 *)&self->field_0x18 = 3;
      }
      else {
        iVar3 = puVar6[1];
        puVar6[1] = 0;
        *(int *)&self->field_0x18 = iVar3;
        if (iVar3 == 0) {
          BufferedPainterBase__TranslateGraphics((BufferedPainterBase *)self);
        }
      }
    }
  }
  return self;
}

// ==========================================================================
// BufferedPainterOnGlass__dtor_BufferedPainterOnGlass
// Address: 1006a2b4   Size: 98 bytes
// Mangled: ??1BufferedPainterOnGlass@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil__BufferedPainterOnGlass__dtor_BufferedPainterOnGlass(void) */

void __thiscall__GdipUtil__BufferedPainterOnGlass__dtor_BufferedPainterOnGlass(BufferedPainterOnGlass *self)

{
  undefined4 *puVar1;
  code *pcVar2;
  BitmapCache *this_00;
  uint unaff_EDI;
  
  *(undefined ***)self->pad_0x0 =
       &_vftable_;
  if (*(char *)&self->field_0x20 == '\0') {
    RenderToScreen(self);
  }
  Base__Ptr_Gdiplus_Graphics__Release((Ptr_Gdiplus_Graphics *)((int)&self->field_0x18 + 4));
  puVar1 = *(undefined4 **)((int)&self->field_0x20 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    if (*(int *)&self->field_0x28 < 0) {
      pcVar2 = *(code **)*puVar1;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_EDI);
      (*pcVar2)();
    }
    else {
      GdipUtilPrivate_BitmapCache_ReleaseCacheBitmap(this_00,*(int *)&self->field_0x28);
    }
    *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  }
  Base__Ptr_Gdiplus_Graphics__Release((Ptr_Gdiplus_Graphics *)((int)&self->field_0x18 + 4));
  return;
}

// ==========================================================================
// RenderToScreen
// Address: 1006a320   Size: 83 bytes
// Mangled: ?RenderToScreen@BufferedPainterOnGlass@GdipUtil@@UAEXXZ
// ==========================================================================
/* public: virtual void __thiscall GdipUtil_BufferedPainterOnGlass_RenderToScreen(void) */

void __thiscall GdipUtil_BufferedPainterOnGlass_RenderToScreen(BufferedPainterOnGlass *self)

{
  bool bVar1;
  HBITMAP__ *ho;
  tagRECT *unaff_ESI;
  Bitmap *unaff_EDI;
  
  if (*(int *)&self->field_0x18 == 0) {
    ho = GdipUtilPrivate_BitmapCache_CreateDib
                   ((BitmapCache *)self,*(HDC__ **)(self->pad_0x0 + 4),
                    *(int *)&self->field_0x10 - *(int *)&self->field_0x8,
                    *(int *)((int)&self->field_0x10 + 4) - *(int *)((int)&self->field_0x8 + 4));
    if (ho != (HBITMAP__ *)0x0) {
      bVar1 = GdipUtilPrivate_FillDib(unaff_EDI,(HBITMAP__ *)unaff_ESI);
      if (bVar1) {
        GdipUtilPrivate_DrawDib((HDC__ *)&self->field_0x8,(HBITMAP__ *)unaff_EDI,unaff_ESI);
      }
      DeleteObject(ho);
    }
    *(undefined1 *)&self->field_0x20 = 1;
  }
  return;
}

// ==========================================================================
// GdipUtil__BufferedPainterOnGlass__Clear
// Address: 1006a379   Size: 53 bytes
// Mangled: ?Clear@BufferedPainterOnGlass@GdipUtil@@QAEXXZ
// ==========================================================================
/* public: void __thiscall GdipUtil_BufferedPainterOnGlass_Clear(void) */

void __thiscall GdipUtil_BufferedPainterOnGlass_Clear(BufferedPainterOnGlass *self)

{
  if (*(int *)((int)&self->field_0x20 + 4) != 0) {
    ClearBits((Bitmap *)0x0,(Rect *)0x0);
  }
  return;
}

