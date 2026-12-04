// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__BufferedPainter
#include "../types.h"

// ==========================================================================
// GdipUtil__BufferedPainter__BufferedPainter
// Address: 1800095a0   Size: 683 bytes
// Mangled: ??0BufferedPainter@GdipUtil@@QEAA@PEAUHDC__@@AEBUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __cdecl GdipUtil__BufferedPainter__BufferedPainter(struct HDC__ * __ptr64,struct tagRECT
   const & __ptr64) __ptr64 */

BufferedPainter * __thiscall
GdipUtil__BufferedPainter__BufferedPainter(BufferedPainter *self,HDC__ *param_1,tagRECT *param_2)

{
  int iVar1;
  undefined8 uVar2;
  bool bVar3;
  DWORD DVar4;
  undefined4 uVar5;
  HBITMAP pHVar6;
  HBITMAP ho;
  HDC pHVar7;
  HGDIOBJ pvVar8;
  undefined8 *puVar9;
  void *hSection;
  ulonglong uVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint uVar13;
  undefined1 auStackY_b8[32];
  void *local_88 [2];
  BufferedPainter *local_78;
  BITMAPINFO local_58;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_b8;
  *(undefined ***)self->pad_0x0 = &BufferedPainterBase___vftable_;
  self->field_0x8 = param_1;
  uVar2 = *(undefined8 *)&param_2->right;
  self->field_0x10 = *(undefined8 *)param_2;
  self->field_0x18 = uVar2;
  *(undefined4 *)&self->field_0x20 = 0;
  self->field_0x28 = 0;
  *(undefined1 *)&self->field_0x30 = 0;
  if ((*(int *)&self->field_0x18 <= *(int *)&self->field_0x10) ||
     (bVar3 = false,
     *(int *)((longlong)&self->field_0x18 + 4) <= *(int *)((longlong)&self->field_0x10 + 4))) {
    bVar3 = true;
    *(undefined4 *)&self->field_0x20 = 2;
  }
  *(undefined ***)self->pad_0x0 = &GdipUtil__BufferedPainter___vftable_;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  if (!bVar3) {
    uVar11 = *(int *)((longlong)&self->field_0x18 + 4) - *(int *)((longlong)&self->field_0x10 + 4);
    uVar13 = *(int *)&self->field_0x18 - *(int *)&self->field_0x10;
    pHVar7 = (HDC)self->field_0x8;
    hSection = (HANDLE)0x0;
    local_78 = self;
    if (((0 < _g_theBitmapCache) &&
        (uVar10 = (ulonglong)uVar11 * (ulonglong)uVar13, uVar10 < 0x100000000)) &&
       (uVar10 = (uVar10 & 0xffffffff) * 4, uVar10 < 0x100000000)) {
      hSection = GdipUtilPrivate__BitmapCache__GetFileMapping((BitmapCache *)0x0,(uint)uVar10);
    }
    local_58.bmiHeader.biSizeImage = 0;
    local_58.bmiHeader.biXPelsPerMeter = 0;
    local_58.bmiHeader.biYPelsPerMeter = 0;
    local_58.bmiHeader.biClrUsed = 0;
    local_58.bmiHeader.biClrImportant = 0;
    local_58.bmiColors[0].rgbBlue = '\0';
    local_58.bmiColors[0].rgbGreen = '\0';
    local_58.bmiColors[0].rgbRed = '\0';
    local_58.bmiColors[0].rgbReserved = '\0';
    local_58.bmiHeader.biSize = 0x28;
    local_58.bmiHeader.biHeight = -uVar11;
    local_58.bmiHeader.biWidth = uVar13;
    local_58.bmiHeader.biPlanes = 1;
    local_58.bmiHeader.biBitCount = 0x20;
    local_58.bmiHeader.biCompression = 0;
    local_88[0] = (void *)0x0;
    pHVar6 = CreateDIBSection(pHVar7,&local_58,0,local_88,hSection,0);
    ho = (HBITMAP)self->field_0x38;
    if (pHVar6 != ho) {
      if (ho != (HBITMAP)0x0) {
        DeleteObject(ho);
      }
      self->field_0x38 = pHVar6;
      ho = pHVar6;
    }
    if (ho == (HBITMAP)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fff2);
    }
    pHVar7 = CreateCompatibleDC((HDC)self->field_0x8);
    self->field_0x40 = pHVar7;
    if (pHVar7 == (HDC)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fff2);
    }
    DVar4 = GetLayout(pHVar7);
    if ((DVar4 & 1) != 0) {
      SetLayout(pHVar7,DVar4 & 0xfffffffe);
    }
    pvVar8 = SelectObject((HDC)self->field_0x40,(HGDIOBJ)self->field_0x38);
    self->field_0x48 = pvVar8;
    if (pvVar8 == (HGDIOBJ)0x0) {
      Base__ThrowLastError();
    }
    uVar2 = self->field_0x40;
    puVar9 = (undefined8 *)GdipAlloc(0x10);
    if (puVar9 == (undefined8 *)0x0) {
      puVar9 = (undefined8 *)0x0;
    }
    else {
      local_88[0] = (void *)0x0;
      uVar5 = GdipCreateFromHDC(uVar2,local_88);
      *(undefined4 *)(puVar9 + 1) = uVar5;
      *puVar9 = local_88[0];
    }
    puVar12 = (undefined8 *)self->field_0x28;
    if (puVar12 != puVar9) {
      if (puVar12 != (undefined8 *)0x0) {
        GdipDeleteGraphics(*puVar12);
        GdipFree(puVar12);
      }
      self->field_0x28 = puVar9;
      puVar12 = puVar9;
    }
    if (puVar12 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fff2);
    }
    iVar1 = *(int *)(puVar12 + 1);
    *(undefined4 *)(puVar12 + 1) = 0;
    *(int *)&self->field_0x20 = iVar1;
    if (iVar1 == 0) {
      GdipUtil__BufferedPainterBase__TranslateGraphics((BufferedPainterBase *)self);
    }
  }
  return self;
}

// ==========================================================================
// GdipUtil__BufferedPainter__dtor_BufferedPainter
// Address: 180031784   Size: 138 bytes
// Mangled: ??1BufferedPainter@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__BufferedPainter__dtor_BufferedPainter(void) __ptr64 */

void __thiscall GdipUtil__BufferedPainter__dtor_BufferedPainter(BufferedPainter *self)

{
  *(undefined ***)self->pad_0x0 = &GdipUtil__BufferedPainter___vftable_;
  if (*(char *)&self->field_0x30 == '\0') {
    GdipUtil__BufferedPainter__RenderToScreen(self);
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
    GdiUtil__AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser__Release
              ((AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser *)
               &self->field_0x38);
  }
  GdiUtil__AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser__Release
            ((AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser *)&self->field_0x38)
  ;
  Base__Ptr__Gdiplus_Graphics__Release((Ptr__Gdiplus_Graphics *)&self->field_0x28);
  return;
}

// ==========================================================================
// GdipUtil__BufferedPainter__RenderToScreen
// Address: 180032960   Size: 93 bytes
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

