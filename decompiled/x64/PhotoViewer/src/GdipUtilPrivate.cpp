// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtilPrivate
#include "../types.h"

// ==========================================================================
// GdipUtilPrivate::`dynamic_initializer_for_'g_theBitmapCache''
// Address: 180001110   Size: 47 bytes
// ==========================================================================
void GdipUtilPrivate::_dynamic_initializer_for__g_theBitmapCache__
               (undefined8 param_1,__uint64 param_2,__uint64 param_3,
               _func_void_ptr_void_ptr *param_4)

{
  _vector_constructor_iterator_(&DAT_1800ae448,param_2,param_3,param_4);
  DAT_1800ae4e8 = 0;
  DAT_1800ae4f0 = 0;
  atexit(_dynamic_atexit_destructor_for__g_theBitmapCache__);
  return;
}

// ==========================================================================
// GdipUtilPrivate::FillDib
// Address: 180025ea4   Size: 207 bytes
// Mangled: ?FillDib@GdipUtilPrivate@@YA_NPEAVBitmap@Gdiplus@@PEAUHBITMAP__@@@Z
// ==========================================================================
/* bool __cdecl GdipUtilPrivate::FillDib(class Gdiplus::Bitmap * __ptr64,struct HBITMAP__ * __ptr64)
    */

bool __cdecl GdipUtilPrivate::FillDib(Bitmap *param_1,HBITMAP__ *param_2)

{
  int iVar1;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  iVar1 = GetObjectW(param_2,0x20,&local_28);
  if (iVar1 != 0) {
    local_4c = (undefined4)uStack_20;
    local_44 = (undefined4)uStack_20;
    local_40 = uStack_20._4_4_;
    local_38 = uStack_10;
    local_50 = local_28._4_4_;
    local_48 = local_28._4_4_;
    local_58 = 0;
    local_30 = 0;
    local_3c = 0xe200b;
    iVar1 = GdipBitmapLockBits(param_1->field_0x8,&local_58,5,0xe200b,&local_48);
    if ((iVar1 == 0) && (iVar1 = GdipBitmapUnlockBits(param_1->field_0x8,&local_48), iVar1 == 0)) {
      return true;
    }
    *(int *)&param_1->field_0x10 = iVar1;
  }
  return false;
}

// ==========================================================================
// GdipUtilPrivate::`dynamic_initializer_for_'g_FontCache''
// Address: 180026bb0   Size: 123 bytes
// ==========================================================================
void GdipUtilPrivate::_dynamic_initializer_for__g_FontCache__(void)

{
  _eh_vector_constructor_iterator_
            (&DAT_1800ae758,0x20,0x10,FontCacheEntry::FontCacheEntry,FontCacheEntry::~FontCacheEntry
            );
  _eh_vector_constructor_iterator_
            (&DAT_1800ae958,0x20,0x10,FontCacheEntry::FontCacheEntry,FontCacheEntry::~FontCacheEntry
            );
  memset(&g_FontCache,0,0x1f8);
  DAT_1800ae754 = 0;
  atexit(_dynamic_atexit_destructor_for__g_FontCache__);
  return;
}

// ==========================================================================
// GdipUtilPrivate::`dynamic_atexit_destructor_for_'g_FontCache''
// Address: 180027590   Size: 66 bytes
// ==========================================================================
void GdipUtilPrivate::_dynamic_atexit_destructor_for__g_FontCache__(void)

{
  _eh_vector_destructor_iterator_(&DAT_1800ae958,0x20,0x10,FontCacheEntry::~FontCacheEntry);
  _eh_vector_destructor_iterator_(&DAT_1800ae758,0x20,0x10,FontCacheEntry::~FontCacheEntry);
  return;
}

// ==========================================================================
// GdipUtilPrivate::DrawDib
// Address: 1800295ac   Size: 204 bytes
// Mangled: ?DrawDib@GdipUtilPrivate@@YAXPEAUHDC__@@PEAUHBITMAP__@@AEBUtagRECT@@@Z
// ==========================================================================
/* void __cdecl GdipUtilPrivate::DrawDib(struct HDC__ * __ptr64,struct HBITMAP__ * __ptr64,struct
   tagRECT const & __ptr64) */

void __cdecl GdipUtilPrivate::DrawDib(HDC__ *param_1,HBITMAP__ *param_2,tagRECT *param_3)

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
// GdipUtilPrivate::TurnOffRtl
// Address: 180036590   Size: 51 bytes
// Mangled: ?TurnOffRtl@GdipUtilPrivate@@YAXPEAUHDC__@@@Z
// ==========================================================================
/* void __cdecl GdipUtilPrivate::TurnOffRtl(struct HDC__ * __ptr64) */

void __cdecl GdipUtilPrivate::TurnOffRtl(HDC__ *param_1)

{
  DWORD DVar1;
  
  DVar1 = GetLayout(param_1);
  if ((DVar1 & 1) != 0) {
    SetLayout(param_1,DVar1 & 0xfffffffe);
  }
  return;
}

// ==========================================================================
// GdipUtilPrivate::GetCachedGdiplusPalette
// Address: 18007f4f4   Size: 115 bytes
// Mangled: ?GetCachedGdiplusPalette@GdipUtilPrivate@@YAPEAUHPALETTE__@@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* struct HPALETTE__ * __ptr64 __cdecl GdipUtilPrivate::GetCachedGdiplusPalette(void) */

HPALETTE__ * __cdecl GdipUtilPrivate::GetCachedGdiplusPalette(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      `struct_HPALETTE__*___ptr64___cdecl_GdipUtilPrivate::GetCachedGdiplusPalette(void)'::__l2::
      _thread_safe_static_guard_0__) {
    _Init_thread_header(&`struct_HPALETTE__*___ptr64___cdecl_GdipUtilPrivate::GetCachedGdiplusPalette(void)'
                         ::__l2::_thread_safe_static_guard_0__);
    if (`struct_HPALETTE__*___ptr64___cdecl_GdipUtilPrivate::GetCachedGdiplusPalette(void)'::__l2::
        _thread_safe_static_guard_0__ == -1) {
      _palette = (HPALETTE__ *)GdipCreateHalftonePalette();
      atexit(`struct_HPALETTE__*___ptr64___cdecl_GdipUtilPrivate::GetCachedGdiplusPalette(void)'::
             __l2::_dynamic_atexit_destructor_for__palette__);
      _Init_thread_footer(&`struct_HPALETTE__*___ptr64___cdecl_GdipUtilPrivate::GetCachedGdiplusPalette(void)'
                           ::__l2::_thread_safe_static_guard_0__);
    }
  }
  return _palette;
}

// ==========================================================================
// GdipUtilPrivate::`dynamic_atexit_destructor_for_'g_theBitmapCache''
// Address: 180089bc0   Size: 12 bytes
// ==========================================================================
void GdipUtilPrivate::_dynamic_atexit_destructor_for__g_theBitmapCache__(void)

{
  ATL::CHandle::~CHandle((CHandle *)&DAT_1800ae4e8);
  return;
}

