// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtilPrivate
#include "../compat.h"

// ==========================================================================
// GdipUtilPrivate::GhidraQ_dynamic_initializer_forg_theBitmapCache''
// Address: 1000b060   Size: 68 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void GdipUtilPrivate___dynamic_initializer_for__g_theBitmapCache__(void)

{
  CacheBitmapData *self;
  int iVar1;
  
  self = (CacheBitmapData *)&DAT_1009057c;
  iVar1 = 10;
  do {
    BitmapCache__CacheBitmapData__CacheBitmapData(self);
    self = self + 8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  DAT_100905cc = 0;
  DAT_100905d0 = 0;
  _atexit(_dynamic_atexit_destructor_for__g_theBitmapCache__);
  return;
}

// ==========================================================================
// GdipUtilPrivate::GhidraQ_dynamic_initializer_forg_FontCache''
// Address: 1000b0b0   Size: 101 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void GdipUtilPrivate___dynamic_initializer_for__g_FontCache__(void)

{
  _eh_vector_constructor_iterator_
            (&GhidraSub(&g_FontCache, 0x258, 4),0x14,0x10,(void *)GdipUtilPrivate_FontCacheEntry_FontCacheEntry,
             (void (*)(void))0);
  _eh_vector_constructor_iterator_
            (&GhidraSub(&g_FontCache, 0x398, 4),0x14,0x10,(void *)GdipUtilPrivate_FontCacheEntry_FontCacheEntry,
             (void (*)(void))0);
  memset(&g_FontCache,0,0x1f8);
  DAT_1009082c = 0;
  _atexit(_dynamic_atexit_destructor_for__g_FontCache__);
  return;
}

// ==========================================================================
// GdipUtilPrivate::GetCachedGdiplusPalette
// Address: 10072eb1   Size: 90 bytes
// Mangled: ?GetCachedGdiplusPalette@GdipUtilPrivate@@YGPAUHPALETTE__@@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* struct HPALETTE__ * __stdcall GdipUtilPrivate_GetCachedGdiplusPalette(void) */

HPALETTE__ * GdipUtilPrivate_GetCachedGdiplusPalette(void)

{
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
       GhidraQ_struct_HPALETTE______stdcall_GdipUtilPrivate_GetCachedGdiplusPalette_void__thread_safe_static_guard_0__) &&
     (__Init_thread_header
                (&GhidraQ_struct_HPALETTE______stdcall_GdipUtilPrivate_GetCachedGdiplusPalette_void__thread_safe_static_guard_0__),
     GhidraQ_struct_HPALETTE______stdcall_GdipUtilPrivate_GetCachedGdiplusPalette_void__thread_safe_static_guard_0__ == -1)) {
    _palette = (HPALETTE__ *)GdipCreateHalftonePalette();
    _atexit((void**)(GhidraQ_struct_HPALETTE______stdcall_GdipUtilPrivate_GetCachedGdiplusPalette_void__dynamic_atexit_destructor_for__palette__));
    __Init_thread_footer
              ((int*)(&GhidraQ_struct_HPALETTE______stdcall_GdipUtilPrivate_GetCachedGdiplusPalette_void__thread_safe_static_guard_0__));
  }
  return (HPALETTE__*)(_palette);
}

// ==========================================================================
// GdipUtilPrivate::FillDib
// Address: 10072f11   Size: 144 bytes
// Mangled: ?FillDib@GdipUtilPrivate@@YG_NPAVBitmap@Gdiplus@@PAUHBITMAP__@@@Z
// ==========================================================================
/* bool __stdcall GdipUtilPrivate_FillDib(class Gdiplus::Bitmap *,struct HBITMAP__ *) */

bool GdipUtilPrivate_FillDib(Bitmap *param_1,HBITMAP__ *param_2)

{
  int in_ECX;
  int iVar1;
  HANDLE in_EDX;
  undefined4 *puVar2;
  undefined4 local_44 [5];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = local_44;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  iVar1 = GetObjectW(in_EDX,0x18,local_44);
  if (iVar1 != 0) {
    local_8 = local_44[2];
    local_28 = local_44[2];
    local_24 = local_44[3];
    local_1c = local_30;
    local_c = local_44[1];
    local_2c = local_44[1];
    local_14 = 0;
    local_10 = 0;
    local_18 = 0;
    local_20 = 0xe200b;
    iVar1 = GdipBitmapLockBits(*(undefined4 *)(in_ECX + 4),&local_14,5,0xe200b,&local_2c);
    if ((iVar1 == 0) &&
       (iVar1 = GdipBitmapUnlockBits(*(undefined4 *)(in_ECX + 4),&local_2c), iVar1 == 0)) {
      return true;
    }
    *(int *)(in_ECX + 8) = iVar1;
  }
  return false;
}

// ==========================================================================
// GdipUtilPrivate::DrawDib
// Address: 10072fa7   Size: 121 bytes
// Mangled: ?DrawDib@GdipUtilPrivate@@YGXPAUHDC__@@PAUHBITMAP__@@ABUtagRECT@@@Z
// ==========================================================================
/* void __stdcall GdipUtilPrivate_DrawDib(struct HDC__ *,struct HBITMAP__ *,struct tagRECT const &)
    */

void GdipUtilPrivate_DrawDib(HDC__ *param_1,HBITMAP__ *param_2,tagRECT *param_3)

{
  HDC hdc;
  DWORD DVar1;
  HGDIOBJ h;
  HDC in_ECX;
  HGDIOBJ in_EDX;
  
  hdc = CreateCompatibleDC(in_ECX);
  if (hdc != (HDC)0x0) {
    DVar1 = GetLayout(hdc);
    if ((DVar1 & 1) != 0) {
      SetLayout(hdc,DVar1 & 0xfffffffe);
    }
    h = SelectObject(hdc,in_EDX);
    if (h != (HGDIOBJ)0x0) {
      BitBlt(in_ECX,param_1->unused,param_1[1].unused,param_1[2].unused - param_1->unused,
             param_1[3].unused - param_1[1].unused,hdc,0,0,0xcc0020);
      SelectObject(hdc,h);
    }
    DeleteDC(hdc);
  }
  return;
}

// ==========================================================================
// GdipUtilPrivate::GhidraQ_dynamic_atexit_destructor_forg_theBitmapCache''
// Address: 10082e30   Size: 10 bytes
// ==========================================================================
void GdipUtilPrivate___dynamic_atexit_destructor_for__g_theBitmapCache__(void)

{
  BitmapCache__dtor_BitmapCache(&g_theBitmapCache);
  return;
}

// ==========================================================================
// GdipUtilPrivate::GhidraQ_dynamic_atexit_destructor_forg_FontCache''
// Address: 10082e40   Size: 10 bytes
// ==========================================================================
void GdipUtilPrivate___dynamic_atexit_destructor_for__g_FontCache__(void)

{
  FontCache__dtor_FontCache(&g_FontCache);
  return;
}


