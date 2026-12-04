// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtilPrivate::BitmapCache
#include "../types.h"

// ==========================================================================
// GdipUtilPrivate::BitmapCache::CreateDib
// Address: 180028ab8   Size: 194 bytes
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
      this_00 < (BitmapCache *)&DAT_100000000)) &&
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
// GdipUtilPrivate::BitmapCache::GetFileMapping
// Address: 18007f570   Size: 144 bytes
// Mangled: ?GetFileMapping@BitmapCache@GdipUtilPrivate@@AEAAPEAXI@Z
// ==========================================================================
/* private: void * __ptr64 __cdecl GdipUtilPrivate::BitmapCache::GetFileMapping(unsigned int)
   __ptr64 */

void * __thiscall GdipUtilPrivate::BitmapCache::GetFileMapping(BitmapCache *this,uint param_1)

{
  HANDLE pvVar1;
  void *pvVar2;
  
  if ((DAT_1800ae4e8 == (void *)0x0) || (pvVar2 = DAT_1800ae4e8, DAT_1800ae4f0 < param_1)) {
    if (param_1 < 0x100001) {
      if (param_1 <= param_1 + 0xfff) {
        param_1 = param_1 + 0xfff & 0xfffff000;
      }
      pvVar1 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,param_1,
                                  (LPCWSTR)0x0);
      if (pvVar1 != (HANDLE)0x0) {
        SH<void*___ptr64,SH_HANDLE>::Reset((SH<void*___ptr64,SH_HANDLE> *)&DAT_1800ae4e8);
        DAT_1800ae4e8 = pvVar1;
        DAT_1800ae4f0 = param_1;
        return pvVar1;
      }
    }
    pvVar2 = (void *)0x0;
  }
  return pvVar2;
}

// ==========================================================================
// GdipUtilPrivate::BitmapCache::ReleaseCacheBitmap
// Address: 18007f608   Size: 90 bytes
// Mangled: ?ReleaseCacheBitmap@BitmapCache@GdipUtilPrivate@@QEAAXH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: void __cdecl GdipUtilPrivate::BitmapCache::ReleaseCacheBitmap(int) __ptr64 */

void __thiscall GdipUtilPrivate::BitmapCache::ReleaseCacheBitmap(BitmapCache *this,int param_1)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  
  if (((-1 < param_1) && (uVar2 = (ulonglong)param_1, uVar2 < 10)) &&
     ((&DAT_1800ae450)[uVar2 * 0x10] = 0, _g_theBitmapCache < 1)) {
    puVar1 = *(undefined8 **)(&DAT_1800ae448 + uVar2 * 0x10);
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    *(undefined8 *)(&DAT_1800ae448 + uVar2 * 0x10) = 0;
  }
  return;
}

