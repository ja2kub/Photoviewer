// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::BufferedPainterOnGlass
#include "../types.h"

// ==========================================================================
// GdipUtil::BufferedPainterOnGlass::Clear
// Address: 180005ff0   Size: 213 bytes
// Mangled: ?Clear@BufferedPainterOnGlass@GdipUtil@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl GdipUtil::BufferedPainterOnGlass::Clear(void) __ptr64 */

void __thiscall GdipUtil::BufferedPainterOnGlass::Clear(BufferedPainterOnGlass *this)

{
  Status SVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 local_48;
  int local_40;
  int local_3c;
  undefined1 local_38 [8];
  undefined8 local_30;
  undefined8 local_28;
  longlong local_20;
  undefined8 local_18;
  undefined1 local_10;
  
  local_38 = (undefined1  [8])this->field_0x38;
  if (local_38 != (undefined1  [8])0x0) {
    local_40 = *(int *)&this->field_0x18 - *(int *)&this->field_0x10;
    local_3c = *(int *)((longlong)&this->field_0x18 + 4) - *(int *)((longlong)&this->field_0x10 + 4)
    ;
    local_48 = 0;
    local_10 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    SmartLockBits::Unlock((SmartLockBits *)local_38);
    SVar1 = Gdiplus::Bitmap::LockBits
                      ((Bitmap *)local_38,(Rect *)&local_48,2,0xe200b,(BitmapData *)&local_30);
    if (SVar1 == 0) {
      iVar4 = 0;
      local_10 = 1;
      if (0 < local_3c) {
        do {
          iVar3 = 0;
          puVar2 = (undefined4 *)((int)local_28 * iVar4 + local_20);
          if (0 < local_40) {
            do {
              *puVar2 = 0;
              puVar2 = puVar2 + 1;
              iVar3 = iVar3 + 1;
            } while (iVar3 < local_40);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_3c);
      }
    }
    SmartLockBits::Unlock((SmartLockBits *)local_38);
  }
  return;
}

// ==========================================================================
// GdipUtil::BufferedPainterOnGlass::BufferedPainterOnGlass
// Address: 180008c68   Size: 645 bytes
// Mangled: ??0BufferedPainterOnGlass@GdipUtil@@QEAA@PEAUHDC__@@AEBUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __cdecl GdipUtil::BufferedPainterOnGlass::BufferedPainterOnGlass(struct HDC__ *
   __ptr64,struct tagRECT const & __ptr64) __ptr64 */

BufferedPainterOnGlass * __thiscall
GdipUtil::BufferedPainterOnGlass::BufferedPainterOnGlass
          (BufferedPainterOnGlass *this,HDC__ *param_1,tagRECT *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  Image *this_00;
  Graphics *pGVar8;
  longlong lVar9;
  Graphics *this_01;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  Image *pIVar15;
  undefined8 local_res8;
  undefined8 local_res10;
  
  this->field_0x8 = param_1;
  *(undefined ***)this->pad_0x0 = &BufferedPainterBase::_vftable_;
  uVar1 = *(undefined8 *)param_2;
  uVar2 = *(undefined8 *)&param_2->right;
  *(undefined4 *)&this->field_0x20 = 0;
  this->field_0x10 = uVar1;
  this->field_0x18 = uVar2;
  this->field_0x28 = 0;
  *(undefined1 *)&this->field_0x30 = 0;
  if ((*(int *)&this->field_0x18 <= *(int *)&this->field_0x10) ||
     (bVar3 = false,
     *(int *)((longlong)&this->field_0x18 + 4) <= *(int *)((longlong)&this->field_0x10 + 4))) {
    bVar3 = true;
    *(undefined4 *)&this->field_0x20 = 2;
  }
  this->field_0x38 = 0;
  *(undefined4 *)&this->field_0x40 = 0xffffffff;
  *(undefined ***)this->pad_0x0 =
       &WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::_vftable_;
  if (bVar3) {
    return this;
  }
  uVar14 = *(int *)((longlong)&this->field_0x18 + 4) - *(int *)((longlong)&this->field_0x10 + 4);
  uVar11 = 0xffffffff;
  uVar12 = *(int *)&this->field_0x18 - *(int *)&this->field_0x10;
  if (0 < _g_theBitmapCache) {
    param_1 = (HDC__ *)&DAT_180097890;
    uVar10 = 0x80097890;
    puVar7 = &DAT_180097890;
    for (uVar11 = 0; uVar11 < 10; uVar11 = uVar11 + 1) {
      if (uVar12 <= *puVar7) {
        if ((int)uVar11 < 0) goto LAB_180008d77;
        lVar9 = (longlong)(int)uVar11;
        if ((&DAT_1800ae450)[lVar9 * 0x10] == '\0') {
          uVar12 = (&DAT_180097890)[lVar9];
          (&DAT_1800ae450)[lVar9 * 0x10] = 1;
          this_00 = *(Image **)(&DAT_1800ae448 + (ulonglong)uVar11 * 0x10);
          pIVar15 = this_00;
          if (this_00 == (Image *)0x0) goto LAB_180008d7a;
          uVar10 = 0x80097890;
          uVar4 = Gdiplus::Image::GetWidth(this_00);
          uVar5 = Gdiplus::Image::GetHeight(this_00);
          if ((uVar4 < uVar12) || (uVar5 < uVar14)) goto LAB_180008d7a;
          iVar13 = 0;
          goto LAB_180008e3b;
        }
        break;
      }
      puVar7 = puVar7 + 1;
    }
    uVar11 = 0xffffffff;
  }
LAB_180008d77:
  uVar10 = (uint)param_1;
  pIVar15 = (Image *)0x0;
LAB_180008d7a:
  this_00 = (Image *)GdipAlloc(0x18);
  if (this_00 == (Image *)0x0) {
    iVar13 = 3;
  }
  else {
    local_res8 = 0;
    *(undefined ***)this_00->pad_0x0 = &Gdiplus::Bitmap::_vftable_;
    uVar10 = uVar14;
    uVar6 = GdipCreateBitmapFromScan0(uVar12,uVar14,0,0xe200b,0,&local_res8);
    *(undefined4 *)&this_00->field_0x10 = uVar6;
    this_00->field_0x8 = local_res8;
    iVar13 = *(int *)&this_00->field_0x10;
    *(undefined4 *)&this_00->field_0x10 = 0;
    if (iVar13 == 0) {
      if (-1 < (int)uVar11) {
        if (pIVar15 != (Image *)0x0) {
          uVar10 = 1;
          (*(code *)**(undefined8 **)pIVar15->pad_0x0)(pIVar15);
        }
        *(Image **)(&DAT_1800ae448 + (longlong)(int)uVar11 * 0x10) = this_00;
      }
      goto LAB_180008e3b;
    }
    uVar10 = 1;
    (*(code *)**(undefined8 **)this_00->pad_0x0)(this_00);
  }
  uVar11 = 0xffffffff;
  this_00 = (Image *)0x0;
LAB_180008e3b:
  *(uint *)&this->field_0x40 = uVar11;
  this->field_0x38 = this_00;
  *(int *)&this->field_0x20 = iVar13;
  if (iVar13 == 0) {
    pGVar8 = (Graphics *)GdipAlloc(0x10);
    if (pGVar8 == (Graphics *)0x0) {
      pGVar8 = (Graphics *)0x0;
    }
    else {
      local_res10 = 0;
      if (this_00 != (Image *)0x0) {
        uVar10 = (uint)&local_res10;
        uVar6 = GdipGetImageGraphicsContext(this_00->field_0x8);
        *(undefined4 *)&pGVar8->field_0x8 = uVar6;
      }
      *(undefined8 *)pGVar8->pad_0x0 = local_res10;
    }
    this_01 = (Graphics *)this->field_0x28;
    if (this_01 != pGVar8) {
      if (this_01 != (Graphics *)0x0) {
        Gdiplus::Graphics::_scalar_deleting_destructor_(this_01,uVar10);
      }
      this->field_0x28 = pGVar8;
      this_01 = pGVar8;
    }
    if (this_01 == (Graphics *)0x0) {
      *(undefined4 *)&this->field_0x20 = 3;
    }
    else {
      iVar13 = *(int *)&this_01->field_0x8;
      *(undefined4 *)&this_01->field_0x8 = 0;
      *(int *)&this->field_0x20 = iVar13;
      if (iVar13 == 0) {
        BufferedPainterBase::TranslateGraphics((BufferedPainterBase *)this);
      }
    }
  }
  return this;
}

// ==========================================================================
// GdipUtil::BufferedPainterOnGlass::~BufferedPainterOnGlass
// Address: 180025b68   Size: 152 bytes
// Mangled: ??1BufferedPainterOnGlass@GdipUtil@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl GdipUtil::BufferedPainterOnGlass::~BufferedPainterOnGlass(void) __ptr64 */

void __thiscall
GdipUtil::BufferedPainterOnGlass::~BufferedPainterOnGlass(BufferedPainterOnGlass *this)

{
  undefined8 *this_00;
  undefined8 *puVar1;
  BitmapCache *this_01;
  
  *(undefined ***)this->pad_0x0 =
       &WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::_vftable_;
  if (*(char *)&this->field_0x30 == '\0') {
    RenderToScreen(this);
  }
  this_00 = &this->field_0x28;
  puVar1 = (undefined8 *)*this_00;
  if (puVar1 != (undefined8 *)0x0) {
    GdipDeleteGraphics(*puVar1);
    GdipFree(puVar1);
    *this_00 = 0;
  }
  this_01 = (BitmapCache *)this->field_0x38;
  if (this_01 != (BitmapCache *)0x0) {
    if (*(int *)&this->field_0x40 < 0) {
      (*(code *)**(undefined8 **)this_01)(this_01,1);
    }
    else {
      GdipUtilPrivate::BitmapCache::ReleaseCacheBitmap(this_01,*(int *)&this->field_0x40);
    }
    this->field_0x38 = 0;
  }
  Base::Ptr<Gdiplus::Graphics>::Release((Ptr<Gdiplus::Graphics> *)this_00);
  return;
}

// ==========================================================================
// GdipUtil::BufferedPainterOnGlass::RenderToScreen
// Address: 180028a10   Size: 161 bytes
// Mangled: ?RenderToScreen@BufferedPainterOnGlass@GdipUtil@@UEAAXXZ
// ==========================================================================
/* public: virtual void __cdecl GdipUtil::BufferedPainterOnGlass::RenderToScreen(void) __ptr64 */

void __thiscall GdipUtil::BufferedPainterOnGlass::RenderToScreen(BufferedPainterOnGlass *this)

{
  bool bVar1;
  HBITMAP__ *pHVar2;
  HBITMAP__ *ho;
  HBITMAP__ *local_res8;
  
  if (*(int *)&this->field_0x20 == 0) {
    pHVar2 = GdipUtilPrivate::BitmapCache::CreateDib
                       ((BitmapCache *)this,(HDC__ *)this->field_0x8,
                        *(int *)&this->field_0x18 - *(int *)&this->field_0x10,
                        *(int *)((longlong)&this->field_0x18 + 4) -
                        *(int *)((longlong)&this->field_0x10 + 4));
    ho = (HBITMAP__ *)0x0;
    if (pHVar2 != (HBITMAP__ *)0x0) {
      local_res8 = pHVar2;
      bVar1 = GdipUtilPrivate::FillDib((Bitmap *)this->field_0x38,pHVar2);
      if (bVar1) {
        GdipUtilPrivate::DrawDib((HDC__ *)this->field_0x8,pHVar2,(tagRECT *)&this->field_0x10);
      }
      GdiUtil::AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::Release
                ((AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)&local_res8);
      ho = local_res8;
    }
    *(undefined1 *)&this->field_0x30 = 1;
    if (ho != (HBITMAP__ *)0x0) {
      DeleteObject(ho);
    }
  }
  return;
}

