// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtilPrivate
#include "../types.h"

// ==========================================================================
// GdipUtilPrivate__GhidraQ_dynamic_initializer_for_g_theBitmapCache''
// Address: 180001110   Size: 47 bytes
// ==========================================================================
void GdipUtilPrivate___dynamic_initializer_for__g_theBitmapCache__
               (undefined8 param_1,__uint64 param_2,__uint64 param_3,
               _func_void_ptr_void_ptr *param_4)

{
  _vector_constructor_iterator_(&DAT_1800ae448,param_2,param_3,param_4);
    DAT_1800ae4e8 = 0;
    DAT_1800ae4f0 = 0;
    atexit((_PVFV)GdipUtilPrivate___dynamic_atexit_destructor_for__g_theBitmapCache__);
}


// ==========================================================================
// GdipUtilPrivate__FillDib
// Address: 180025ea4   Size: 207 bytes
// Mangled: ?FillDib@GdipUtilPrivate@@YA_NPEAVBitmap@Gdiplus@@PEAUHBITMAP__@@@Z
// ==========================================================================
/* bool __cdecl GdipUtilPrivate__FillDib(class Gdiplus__Bitmap * __ptr64,struct HBITMAP__ * __ptr64)
    */

bool __cdecl GdipUtilPrivate__FillDib(Bitmap *param_1,HBITMAP__ *param_2)

{
  int iVar1;
  struct { LONG bmType; LONG bmWidth; LONG bmHeight; LONG bmWidthBytes; WORD bmPlanes; WORD bmBitsPixel; void *bmBits; } bm;
  memset(&bm, 0, sizeof(bm));
  iVar1 = GetObjectW(param_2, sizeof(bm), &bm);
  if (iVar1 != 0) {
    struct { int X, Y, Width, Height; } rc = { 0, 0, bm.bmWidth, bm.bmHeight };
    struct {
      uint Width;
      uint Height;
      int Stride;
      int PixelFormat;
      void *Scan0;
      ulonglong Reserved;
    } bd = { (uint)bm.bmWidth, (uint)bm.bmHeight, bm.bmWidthBytes, 0xe200b, bm.bmBits, 0 };
    iVar1 = GdipBitmapLockBits(param_1->field_0x8, &rc, 5, 0xe200b, &bd);
    if ((iVar1 == 0) && (iVar1 = GdipBitmapUnlockBits(param_1->field_0x8, &bd), iVar1 == 0)) {
      return true;
    }
    *(int *)&param_1->field_0x10 = iVar1;
  }
  return false;
}

// ==========================================================================
// GdipUtilPrivate__GhidraQ_dynamic_initializer_for_g_FontCache''
// Address: 180026bb0   Size: 123 bytes
// ==========================================================================
void GdipUtilPrivate___dynamic_initializer_for__g_FontCache__(void)

{
  _eh_vector_constructor_iterator_
              (&DAT_1800ae758,0x20,0x10,(_func_void_ptr_void_ptr *)&GdipUtilPrivate__FontCacheEntry__FontCacheEntry,(_func_void_ptr_void_ptr *)&GdipUtilPrivate__FontCacheEntry__dtor_FontCacheEntry
              );
    _eh_vector_constructor_iterator_
              (&DAT_1800ae958,0x20,0x10,(_func_void_ptr_void_ptr *)&GdipUtilPrivate__FontCacheEntry__FontCacheEntry,(_func_void_ptr_void_ptr *)&GdipUtilPrivate__FontCacheEntry__dtor_FontCacheEntry
              );
    memset(&g_FontCache,0,0x1f8);
    DAT_1800ae754 = 0;
    atexit((_PVFV)GdipUtilPrivate___dynamic_atexit_destructor_for__g_FontCache__);
}


// ==========================================================================
// GdipUtilPrivate__GhidraQ_dynamic_atexit_destructor_for_g_FontCache''
// Address: 180027590   Size: 66 bytes
// ==========================================================================
void GdipUtilPrivate___dynamic_atexit_destructor_for__g_FontCache__(void)

{
  _eh_vector_destructor_iterator_(&DAT_1800ae958,0x20,0x10,(_func_void_void_ptr *)&GdipUtilPrivate__FontCacheEntry__dtor_FontCacheEntry);
  _eh_vector_destructor_iterator_(&DAT_1800ae758,0x20,0x10,(_func_void_void_ptr *)&GdipUtilPrivate__FontCacheEntry__dtor_FontCacheEntry);
  return;
}

// ==========================================================================
// GdipUtilPrivate__DrawDib
// Address: 1800295ac   Size: 204 bytes
// Mangled: ?DrawDib@GdipUtilPrivate@@YAXPEAUHDC__@@PEAUHBITMAP__@@AEBUtagRECT@@@Z
// ==========================================================================
/* void __cdecl GdipUtilPrivate__DrawDib(struct HDC__ * __ptr64,struct HBITMAP__ * __ptr64,struct
   tagRECT const & __ptr64) */

void __cdecl GdipUtilPrivate__DrawDib(HDC__ *param_1,HBITMAP__ *param_2,tagRECT *param_3)

{
  HDC hdc;
  HGDIOBJ h;
  
  hdc = CreateCompatibleDC(param_1);
  if (hdc != (HDC)0x0) {
    TurnOffRtl(hdc);
    h = SelectObject(hdc,param_2);
    if (h != (HGDIOBJ)0x0) {
      BitBlt(param_1,param_3->left,param_3->top,param_3->right - param_3->left,
             param_3->bottom - param_3->top,hdc,0,0,0xcc0020);
      SelectObject(hdc,h);
    }
    DeleteDC(hdc);
  }
  return;
}

// ==========================================================================
// GdipUtilPrivate__TurnOffRtl
// Address: 180036590   Size: 51 bytes
// Mangled: ?TurnOffRtl@GdipUtilPrivate@@YAXPEAUHDC__@@@Z
// ==========================================================================
/* void __cdecl GdipUtilPrivate__TurnOffRtl(struct HDC__ * __ptr64) */

void __cdecl GdipUtilPrivate__TurnOffRtl(HDC__ *param_1)

{
  DWORD DVar1;
  
  DVar1 = GetLayout(param_1);
  if ((DVar1 & 1) != 0) {
    SetLayout(param_1,DVar1 & 0xfffffffe);
  }
  return;
}

// ==========================================================================
// GdipUtilPrivate__GetCachedGdiplusPalette
// Address: 18007f4f4   Size: 115 bytes
// Mangled: ?GetCachedGdiplusPalette@GdipUtilPrivate@@YAPEAUHPALETTE__@@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* struct HPALETTE__ * __ptr64 __cdecl GdipUtilPrivate__GetCachedGdiplusPalette(void) */

HPALETTE__ * __cdecl GdipUtilPrivate__GetCachedGdiplusPalette(void)

{
  if (_palette == (HPALETTE__ *)0x0) {
    _palette = (HPALETTE__ *)GdipCreateHalftonePalette();
  }
  return _palette;
}

// ==========================================================================
// GdipUtilPrivate__GhidraQ_dynamic_atexit_destructor_for_g_theBitmapCache''
// Address: 180089bc0   Size: 12 bytes
// ==========================================================================
void GdipUtilPrivate___dynamic_atexit_destructor_for__g_theBitmapCache__(void)

{
  ATL__CHandle__dtor_CHandle((CHandle *)&DAT_1800ae4e8);
  return;
}

