// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtilPrivate::BitmapCache
#include "../types.h"

// ==========================================================================
// GdipUtilPrivate::BitmapCache::CreateDib
// Address: 180069320   Size: 194 bytes
// Mangled: ?CreateDib@BitmapCache@GdipUtilPrivate@@QEAAPEAUHBITMAP__@@PEAUHDC__@@II@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: struct HBITMAP__ * __ptr64 __cdecl GdipUtilPrivate::BitmapCache::CreateDib(struct HDC__ *
   __ptr64,unsigned int,unsigned int) __ptr64 */

HBITMAP__ * __thiscall
GdipUtilPrivate::BitmapCache::CreateDib(BitmapCache *this,HDC__ *param_1,uint param_2,uint param_3)

{
  void *hSection;
  HBITMAP pHVar1;
  BitmapCache *this_00;
  ulonglong uVar2;
  undefined1 auStackY_88 [32];
  void *local_58;
  BITMAPINFO local_50;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStackY_88;
  hSection = (HANDLE)0x0;
  if (((0 < _g_theBitmapCache) &&
      (this_00 = (BitmapCache *)((ulonglong)param_3 * (ulonglong)param_2),
      this_00 < (BitmapCache *)0x100000000)) &&
     (uVar2 = ((ulonglong)this_00 & 0xffffffff) * 4, uVar2 < 0x100000000)) {
    hSection = GetFileMapping(this_00,(uint)uVar2);
  }
  local_50.bmiHeader.biSize = 0x28;
  local_58 = (void *)0x0;
  local_50.bmiHeader.biClrImportant = 0;
  local_50.bmiColors[0].rgbBlue = '\0';
  local_50.bmiColors[0].rgbGreen = '\0';
  local_50.bmiColors[0].rgbRed = '\0';
  local_50.bmiColors[0].rgbReserved = '\0';
  local_50.bmiHeader.biSizeImage = 0;
  local_50.bmiHeader.biXPelsPerMeter = 0;
  local_50.bmiHeader.biYPelsPerMeter = 0;
  local_50.bmiHeader.biClrUsed = 0;
  local_50.bmiHeader.biHeight = -param_3;
  local_50.bmiHeader.biWidth = param_2;
  local_50.bmiHeader.biPlanes = 1;
  local_50.bmiHeader.biBitCount = 0x20;
  local_50.bmiHeader.biCompression = 0;
  pHVar1 = CreateDIBSection(param_1,&local_50,0,&local_58,hSection,0);
  return pHVar1;
}

// ==========================================================================
// GdipUtilPrivate::BitmapCache::GetCacheBitmap
// Address: 180069588   Size: 373 bytes
// Mangled: ?GetCacheBitmap@BitmapCache@GdipUtilPrivate@@QEAA?AW4Status@Gdiplus@@IIPEAHPEAPEAVBitmap@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: enum Gdiplus::Status __cdecl GdipUtilPrivate::BitmapCache::GetCacheBitmap(unsigned
   int,unsigned int,int * __ptr64,class Gdiplus::Bitmap * __ptr64 * __ptr64) __ptr64 */

Status __thiscall
GdipUtilPrivate::BitmapCache::GetCacheBitmap
          (BitmapCache *this,uint param_1,uint param_2,int *param_3,Bitmap **param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  Bitmap *this_00;
  Image *this_01;
  longlong lVar4;
  uint uVar5;
  Status SVar6;
  Image *pIVar7;
  
  *param_3 = -1;
  uVar5 = 0xffffffff;
  *param_4 = (Bitmap *)0x0;
  if (0 < _g_theBitmapCache) {
    puVar3 = &DAT_1800b56f0;
    for (uVar5 = 0; uVar5 < 10; uVar5 = uVar5 + 1) {
      if (param_1 <= *puVar3) {
        if ((int)uVar5 < 0) goto LAB_180069648;
        lVar4 = (longlong)(int)uVar5;
        if ((&DAT_1800cf2a0)[lVar4 * 0x10] == '\0') {
          param_1 = (&DAT_1800b56f0)[lVar4];
          (&DAT_1800cf2a0)[lVar4 * 0x10] = 1;
          this_01 = *(Image **)(&DAT_1800cf298 + (ulonglong)uVar5 * 0x10);
          pIVar7 = this_01;
          if (this_01 == (Image *)0x0) goto LAB_18006964b;
          uVar1 = Gdiplus::Image::GetWidth(this_01);
          uVar2 = Gdiplus::Image::GetHeight(this_01);
          if ((uVar1 < param_1) || (uVar2 < param_2)) goto LAB_18006964b;
          SVar6 = 0;
          goto LAB_1800696d6;
        }
        break;
      }
      puVar3 = puVar3 + 1;
    }
    uVar5 = 0xffffffff;
  }
LAB_180069648:
  pIVar7 = (Image *)0x0;
LAB_18006964b:
  this_00 = (Bitmap *)GdipAlloc(0x18);
  if (this_00 == (Bitmap *)0x0) {
LAB_1800696cc:
    SVar6 = 3;
  }
  else {
    this_01 = (Image *)Gdiplus::Bitmap::Bitmap(this_00,param_1,param_2,0xe200b);
    if (this_01 == (Image *)0x0) goto LAB_1800696cc;
    SVar6 = *(Status *)&this_01->field_0x10;
    *(undefined4 *)&this_01->field_0x10 = 0;
    if (SVar6 == 0) {
      if (-1 < (int)uVar5) {
        if (pIVar7 != (Image *)0x0) {
          (*(code *)**(undefined8 **)pIVar7->pad_0x0)(pIVar7,1);
        }
        *(Image **)(&DAT_1800cf298 + (longlong)(int)uVar5 * 0x10) = this_01;
      }
      goto LAB_1800696d6;
    }
    (*(code *)**(undefined8 **)this_01->pad_0x0)(this_01,1);
  }
  uVar5 = 0xffffffff;
  this_01 = (Image *)0x0;
LAB_1800696d6:
  *param_3 = uVar5;
  *param_4 = (Bitmap *)this_01;
  return SVar6;
}

// ==========================================================================
// GdipUtilPrivate::BitmapCache::GetFileMapping
// Address: 180069704   Size: 144 bytes
// Mangled: ?GetFileMapping@BitmapCache@GdipUtilPrivate@@AEAAPEAXI@Z
// ==========================================================================
/* private: void * __ptr64 __cdecl GdipUtilPrivate::BitmapCache::GetFileMapping(unsigned int)
   __ptr64 */

void * __thiscall GdipUtilPrivate::BitmapCache::GetFileMapping(BitmapCache *this,uint param_1)

{
  HANDLE pvVar1;
  void *pvVar2;
  
  if ((DAT_1800cf338 == (void *)0x0) || (pvVar2 = DAT_1800cf338, DAT_1800cf340 < param_1)) {
    if (param_1 < 0x100001) {
      if (param_1 <= param_1 + 0xfff) {
        param_1 = param_1 + 0xfff & 0xfffff000;
      }
      pvVar1 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,param_1,
                                  (LPCWSTR)0x0);
      if (pvVar1 != (HANDLE)0x0) {
        SH<void*___ptr64,SH_HANDLE>::Reset((SH<void*___ptr64,SH_HANDLE> *)&DAT_1800cf338);
        DAT_1800cf338 = pvVar1;
        DAT_1800cf340 = param_1;
        return pvVar1;
      }
    }
    pvVar2 = (void *)0x0;
  }
  return pvVar2;
}

