// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtilPrivate::BitmapCache
#include "../types.h"

// ==========================================================================
// GdipUtilPrivate::BitmapCache::~BitmapCache
// Address: 10073036   Size: 26 bytes
// Mangled: ??1BitmapCache@GdipUtilPrivate@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtilPrivate::BitmapCache::~BitmapCache(void) */

void __thiscall GdipUtilPrivate::BitmapCache::~BitmapCache(BitmapCache *this)

{
  if (*(int *)(this + 0x54) != 0) {
    CloseHandle(*(HANDLE *)(this + 0x54));
    *(undefined4 *)(this + 0x54) = 0;
  }
  return;
}

// ==========================================================================
// GdipUtilPrivate::BitmapCache::GetCacheBitmap
// Address: 10073056   Size: 318 bytes
// Mangled: ?GetCacheBitmap@BitmapCache@GdipUtilPrivate@@QAE?AW4Status@Gdiplus@@IIPAHPAPAVBitmap@4@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: enum Gdiplus::Status __thiscall GdipUtilPrivate::BitmapCache::GetCacheBitmap(unsigned
   int,unsigned int,int *,class Gdiplus::Bitmap * *) */

Status __thiscall
GdipUtilPrivate::BitmapCache::GetCacheBitmap
          (BitmapCache *this,uint param_1,uint param_2,int *param_3,Bitmap **param_4)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  Status SVar4;
  Bitmap *this_00;
  Image *this_01;
  Image *pIVar5;
  uint uVar6;
  undefined4 uVar7;
  
  *param_3 = -1;
  *param_4 = (Bitmap *)0x0;
  uVar6 = 0xffffffff;
  if (0 < _g_theBitmapCache) {
    uVar6 = 0;
    do {
      if (param_1 <= (uint)(&DAT_1000948c)[uVar6]) {
        if ((int)uVar6 < 0) goto LAB_10073090;
        if ((&DAT_10090580)[uVar6 * 8] == '\0') {
          param_1 = (&DAT_1000948c)[uVar6];
          (&DAT_10090580)[uVar6 * 8] = 1;
          this_01 = *(Image **)(&DAT_1009057c + uVar6 * 8);
          if (this_01 != (Image *)0x0) {
            uVar2 = Gdiplus::Image::GetWidth(this_01);
            uVar3 = Gdiplus::Image::GetHeight(this_01);
            if ((param_1 <= uVar2) && (param_2 <= uVar3)) {
              SVar4 = 0;
              goto LAB_10073183;
            }
          }
          pIVar5 = this_01;
          goto LAB_1007310d;
        }
        break;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 10);
    uVar6 = 0xffffffff;
  }
LAB_10073090:
  pIVar5 = (Image *)0x0;
LAB_1007310d:
  this_00 = (Bitmap *)GdipAlloc(0x10);
  if ((this_00 == (Bitmap *)0x0) ||
     (this_01 = (Image *)Gdiplus::Bitmap::Bitmap(this_00,param_1,param_2,0xe200b),
     this_01 == (Image *)0x0)) {
    SVar4 = 3;
  }
  else {
    SVar4 = *(Status *)&this_01->field_0x8;
    *(undefined4 *)&this_01->field_0x8 = 0;
    if (SVar4 == 0) {
      if (-1 < (int)uVar6) {
        if (pIVar5 != (Image *)0x0) {
          uVar7 = 1;
          pcVar1 = (code *)**(undefined4 **)pIVar5->pad_0x0;
          __empty_global_delete();
          (*pcVar1)(uVar7);
        }
        *(Image **)(&DAT_1009057c + uVar6 * 8) = this_01;
      }
      goto LAB_10073183;
    }
    uVar7 = 1;
    pcVar1 = (code *)**(undefined4 **)this_01->pad_0x0;
    __empty_global_delete();
    (*pcVar1)(uVar7);
  }
  uVar6 = 0xffffffff;
  this_01 = (Image *)0x0;
LAB_10073183:
  *param_3 = uVar6;
  *param_4 = (Bitmap *)this_01;
  return SVar4;
}

// ==========================================================================
// GdipUtilPrivate::BitmapCache::ReleaseCacheBitmap
// Address: 1007319a   Size: 84 bytes
// Mangled: ?ReleaseCacheBitmap@BitmapCache@GdipUtilPrivate@@QAEXH@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: void __thiscall GdipUtilPrivate::BitmapCache::ReleaseCacheBitmap(int) */

void __thiscall GdipUtilPrivate::BitmapCache::ReleaseCacheBitmap(BitmapCache *this,int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (((-1 < param_1) && ((uint)param_1 < 10)) &&
     ((&DAT_10090580)[param_1 * 8] = 0, _g_theBitmapCache < 1)) {
    if (*(undefined4 **)(&DAT_1009057c + param_1 * 8) != (undefined4 *)0x0) {
      uVar2 = 1;
      pcVar1 = *(code **)**(undefined4 **)(&DAT_1009057c + param_1 * 8);
      __empty_global_delete();
      (*pcVar1)(uVar2);
    }
    *(undefined4 *)(&DAT_1009057c + param_1 * 8) = 0;
  }
  return;
}

// ==========================================================================
// GdipUtilPrivate::BitmapCache::CreateDib
// Address: 100731f4   Size: 167 bytes
// Mangled: ?CreateDib@BitmapCache@GdipUtilPrivate@@QAEPAUHBITMAP__@@PAUHDC__@@II@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: struct HBITMAP__ * __thiscall GdipUtilPrivate::BitmapCache::CreateDib(struct HDC__
   *,unsigned int,unsigned int) */

HBITMAP__ * __thiscall
GdipUtilPrivate::BitmapCache::CreateDib(BitmapCache *this,HDC__ *param_1,uint param_2,uint param_3)

{
  longlong lVar1;
  HBITMAP__ *pHVar2;
  int iVar3;
  void *hSection;
  LONG *pLVar4;
  void *local_38;
  BITMAPINFO local_34;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)&(&local_34)[1].bmiHeader.biWidth;
  hSection = (HANDLE)0x0;
  if (((0 < _g_theBitmapCache) && ((int)((ulonglong)param_2 * (ulonglong)param_3 >> 0x20) == 0)) &&
     (lVar1 = ((ulonglong)param_2 * (ulonglong)param_3 & 0xffffffff) * 4,
     (int)((ulonglong)lVar1 >> 0x20) == 0)) {
    hSection = GetFileMapping((BitmapCache *)&DAT_00000004,(uint)lVar1);
  }
  pLVar4 = &local_34.bmiHeader.biWidth;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pLVar4 = 0;
    pLVar4 = pLVar4 + 1;
  }
  local_34.bmiHeader.biWidth = param_2;
  local_34.bmiHeader.biHeight = -param_3;
  local_34.bmiHeader.biSize = 0x28;
  local_34.bmiHeader.biPlanes = 1;
  local_34.bmiHeader.biBitCount = 0x20;
  local_34.bmiHeader.biCompression = 0;
  local_38 = (void *)0x0;
  CreateDIBSection(param_1,&local_34,0,&local_38,hSection,0);
  pHVar2 = (HBITMAP__ *)__security_check_cookie(local_8 ^ (uint)&(&local_34)[1].bmiHeader.biWidth);
  return pHVar2;
}

// ==========================================================================
// GdipUtilPrivate::BitmapCache::GetFileMapping
// Address: 100732a1   Size: 117 bytes
// Mangled: ?GetFileMapping@BitmapCache@GdipUtilPrivate@@AAEPAXI@Z
// ==========================================================================
/* private: void * __thiscall GdipUtilPrivate::BitmapCache::GetFileMapping(unsigned int) */

void * __thiscall GdipUtilPrivate::BitmapCache::GetFileMapping(BitmapCache *this,uint param_1)

{
  HANDLE pvVar1;
  
  if ((DAT_100905cc == (HANDLE)0x0) || (pvVar1 = DAT_100905cc, DAT_100905d0 < param_1)) {
    if (param_1 < 0x100001) {
      if (param_1 <= param_1 + 0xfff) {
        param_1 = param_1 + 0xfff & 0xfffff000;
      }
      pvVar1 = CreateFileMappingW((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,param_1,
                                  (LPCWSTR)0x0);
      if (pvVar1 != (HANDLE)0x0) {
        if (DAT_100905cc == (HANDLE)0x0) {
          DAT_100905cc = pvVar1;
          DAT_100905d0 = param_1;
          return pvVar1;
        }
        CloseHandle(DAT_100905cc);
        DAT_100905cc = pvVar1;
        DAT_100905d0 = param_1;
        return pvVar1;
      }
    }
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}

