// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ThumbnailUtil
#include "../types.h"

// ==========================================================================
// ThumbnailUtil__CheckForFastExtractExtension
// Address: 18008e248   Size: 138 bytes
// Mangled: ?CheckForFastExtractExtension@ThumbnailUtil@@YAHPEBG@Z
// ==========================================================================
/* int __cdecl ThumbnailUtil__CheckForFastExtractExtension(unsigned short const * __ptr64) */

int __cdecl ThumbnailUtil__CheckForFastExtractExtension(ushort *param_1)

{
  int iVar1;
  LPWSTR pszStr1;
  uint uVar2;
  undefined **ppuVar3;
  
  pszStr1 = PathFindExtensionW((LPCWSTR)param_1);
  if (pszStr1 != (LPWSTR)0x0) {
    if (*pszStr1 != L'.') goto LAB_18008e284;
    pszStr1 = pszStr1 + 1;
  }
  if (pszStr1 == (LPWSTR)0x0) {
    return 0;
  }
LAB_18008e284:
  if (*pszStr1 != L'\0') {
    ppuVar3 = &PTR_u_jpg_1800a6f00;
    for (uVar2 = 0; uVar2 < 8; uVar2 = uVar2 + 1) {
      iVar1 = StrCmpICW(pszStr1,(LPCWSTR)*ppuVar3);
      if (iVar1 == 0) {
        return 1;
      }
      ppuVar3 = ppuVar3 + 1;
    }
  }
  return 0;
}

// ==========================================================================
// ThumbnailUtil__FastExtractThumbnail
// Address: 18008e2dc   Size: 771 bytes
// Mangled: ?FastExtractThumbnail@ThumbnailUtil@@YAJPEAUIShellItem@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl ThumbnailUtil__FastExtractThumbnail(struct IShellItem * __ptr64,struct HBITMAP__ *
   __ptr64 * __ptr64,enum WTS_ALPHATYPE * __ptr64) */

long __cdecl
ThumbnailUtil__FastExtractThumbnail(IShellItem *param_1,HBITMAP__ **param_2,WTS_ALPHATYPE *param_3)

{
  bool bVar1;
  int iVar2;
  ULONG UVar3;
  IWICBitmapSource *pIVar4;
  double dVar5;
  IWICMetadataQueryReader *local_res8;
  uint local_res10 [2];
  uint local_res18 [2];
  uint local_res20 [2];
  IWICImagingFactory **ppv;
  IWICBitmapSource *local_78;
  IWICImagingFactory *local_70;
  IWICBitmapSource *local_68;
  IWICBitmapSource *local_60;
  IWICBitmapSource *local_58;
  IWICBitmapDecoder *local_50;
  ushort *local_48 [3];
  
  *param_3 = 0;
  *param_2 = (HBITMAP__ *)0x0;
  local_48[0] = (ushort *)0x0;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,0x80028000,local_48);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = CheckForFastExtractExtension(local_48[0]);
  if (iVar2 == 0) {
    UVar3 = 0x80004005;
    goto LAB_18008e5bd;
  }
  local_70 = (IWICImagingFactory *)0x0;
  ppv = &local_70;
  UVar3 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,ppv);
  if (-1 < (int)UVar3) {
    local_50 = (IWICBitmapDecoder *)0x0;
    UVar3 = (**(code **)(*(longlong *)local_70 + 0x18))
                      (local_70,local_48[0],&GUID_VendorMicrosoft,0x80000000,
                       (ulonglong)ppv & 0xffffffff00000000,&local_50);
    if (-1 < (int)UVar3) {
      local_78 = (IWICBitmapSource *)0x0;
      UVar3 = (**(code **)(*(longlong *)local_50 + 0x68))(local_50,0,&local_78);
      if (-1 < (int)UVar3) {
        local_58 = (IWICBitmapSource *)0x0;
        UVar3 = (*(*(IUnknownVtbl **)local_78)[3].AddRef)((IUnknown *)local_78);
        if (-1 < (int)UVar3) {
          local_60 = (IWICBitmapSource *)0x0;
          pIVar4 = (IWICBitmapSource *)0x0;
          local_68 = (IWICBitmapSource *)0x0;
          bVar1 = WICIsOrientationSupported(local_50);
          if (bVar1) {
            local_res8 = (IWICMetadataQueryReader *)0x0;
            UVar3 = (*(*(IUnknownVtbl **)local_78)[2].Release)((IUnknown *)local_78);
            if ((-1 < (int)UVar3) &&
               (UVar3 = WICCreateOrientedBitmapSource(local_70,local_78,local_res8,&local_60),
               -1 < (int)UVar3)) {
              UVar3 = WICCreateCachedOrientedBitmapSource(local_70,local_58,local_res8,&local_68);
              pIVar4 = local_68;
            }
            ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                      ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
            if (-1 < (int)UVar3) goto LAB_18008e4a8;
          }
          else {
            bVar1 = ATL__CComPtrBase__IDispatch__IsEqualObject
                              ((CComPtrBase__IDispatch *)&local_60,(IUnknown *)local_78);
            if (!bVar1) {
              ATL__AtlComQIPtrAssign
                        ((IUnknown **)&local_60,(IUnknown *)local_78,
                         (_GUID *)&_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94);
            }
            if (local_58 != (IWICBitmapSource *)0x0) {
              ATL__AtlComPtrAssign((IUnknown **)&local_68,(IUnknown *)local_58);
              pIVar4 = local_68;
            }
LAB_18008e4a8:
            local_res8 = (IWICMetadataQueryReader *)((ulonglong)local_res8 & 0xffffffff00000000);
            local_res10[0] = 0;
            local_res18[0] = 0;
            local_res20[0] = 0;
            UVar3 = (**(code **)(*(longlong *)pIVar4 + 0x18))(pIVar4,&local_res8,local_res10);
            if ((-1 < (int)UVar3) &&
               (UVar3 = (**(code **)(*(longlong *)local_60 + 0x18))
                                  (local_60,local_res18,local_res20), -1 < (int)UVar3)) {
              if (((int)local_res8 != 0) &&
                 (((local_res10[0] != 0 && (local_res18[0] != 0)) && (local_res20[0] != 0)))) {
                dVar5 = (double)((ulonglong)local_res8 & 0xffffffff) / (double)local_res10[0];
                if (((1.0 <= dVar5) && (1.0 <= (double)local_res18[0] / (double)local_res20[0])) ||
                   ((dVar5 <= 1.0 && ((double)local_res18[0] / (double)local_res20[0] <= 1.0)))) {
                  UVar3 = ConvertIWICBitmapSourceTo32bppHBITMAP(pIVar4,local_70,param_2);
                  if (-1 < (int)UVar3) {
                    *param_3 = 0;
                  }
                  goto LAB_18008e580;
                }
              }
              UVar3 = 0x80004005;
            }
          }
LAB_18008e580:
          ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                    ((CComPtrBase__IDestinationStreamFactory *)&local_68);
          ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                    ((CComPtrBase__IDestinationStreamFactory *)&local_60);
        }
        ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)&local_58);
      }
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_78);
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_50);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_70);
LAB_18008e5bd:
  CoTaskMemFree(local_48[0]);
  return UVar3;
}

// ==========================================================================
// ThumbnailUtil__ConvertDdb2Dib
// Address: 18008e7dc   Size: 702 bytes
// Mangled: ?ConvertDdb2Dib@ThumbnailUtil@@YAPEAUHBITMAP__@@PEAU2@PEAW4WTS_ALPHATYPE@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct HBITMAP__ * __ptr64 __cdecl ThumbnailUtil__ConvertDdb2Dib(struct HBITMAP__ * __ptr64,enum
   WTS_ALPHATYPE * __ptr64) */

HBITMAP__ * __cdecl ThumbnailUtil__ConvertDdb2Dib(HBITMAP__ *param_1,WTS_ALPHATYPE *param_2)

{
  HDC hdc;
  HBITMAP pHVar1;
  HDC hdc_00;
  HDC hdc_01;
  HGDIOBJ h;
  HGDIOBJ h_00;
  undefined1 *puVar2;
  int iVar3;
  HBITMAP pHVar4;
  undefined1 auStackY_e8[32];
  void *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  longlong lStack_78;
  BITMAPINFO local_70;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStackY_e8;
  pHVar4 = (HBITMAP)0x0;
  if (param_1 != (HBITMAP__ *)0x0) {
    local_90 = 0;
    uStack_88 = 0;
    local_80 = 0;
    lStack_78 = 0;
    GetObjectW(param_1,0x20,&local_90);
    if (lStack_78 == 0) {
      hdc = GetDC((HWND)0x0);
      if (hdc != (HDC)0x0) {
        local_70.bmiHeader.biClrImportant = 0;
        local_70.bmiColors[0].rgbBlue = '\0';
        local_70.bmiColors[0].rgbGreen = '\0';
        local_70.bmiColors[0].rgbRed = '\0';
        local_70.bmiColors[0].rgbReserved = '\0';
        local_70.bmiHeader.biSize = 0x28;
        local_70.bmiHeader.biHeight = -(int)uStack_88;
        local_70.bmiHeader.biWidth = GhidraSub((void *)&(local_90), 4, 4);
        local_98 = (LPVOID)0x0;
        local_70.bmiHeader.biSizeImage = 0;
        local_70.bmiHeader.biXPelsPerMeter = 0;
        local_70.bmiHeader.biYPelsPerMeter = 0;
        local_70.bmiHeader.biClrUsed = 0;
        if ((GhidraSub((void *)&(local_80), 2, 2) - 0x18U & 0xfff7) == 0) {
          local_70.bmiHeader.biBitCount = (short)local_80 * GhidraSub((void *)&(local_80), 2, 2);
          local_70.bmiHeader.biPlanes = 1;
          local_70.bmiHeader.biCompression = 0;
          pHVar1 = CreateDIBSection(hdc,&local_70,0,&local_98,(HANDLE)0x0,0);
          if (pHVar1 != (HBITMAP)0x0) {
            GetBitmapBits(param_1,(int)((uint)local_70.bmiHeader.biBitCount * (int)uStack_88 *
                                       GhidraSub((void *)&(local_90), 4, 4)) / 8,local_98);
            pHVar4 = pHVar1;
            if ((GhidraSub((void *)&(local_80), 2, 2) == 0x20) && (*param_2 == 0)) {
              iVar3 = -local_70.bmiHeader.biHeight;
              if (-local_70.bmiHeader.biHeight < 0) {
                iVar3 = local_70.bmiHeader.biHeight;
              }
              iVar3 = iVar3 * local_70.bmiHeader.biWidth;
              if (0 < iVar3) {
                puVar2 = (undefined1 *)((longlong)local_98 + 3);
                do {
                  iVar3 = iVar3 + -1;
                  *puVar2 = 0xff;
                  puVar2 = puVar2 + 4;
                } while (0 < iVar3);
              }
              *param_2 = 1;
            }
          }
        }
        else {
          local_70.bmiHeader.biPlanes = 1;
          local_70.bmiHeader.biBitCount = 0x18;
          local_70.bmiHeader.biCompression = 0;
          pHVar1 = CreateDIBSection(hdc,&local_70,0,&local_98,(HANDLE)0x0,0);
          if (pHVar1 != (HBITMAP)0x0) {
            hdc_00 = CreateCompatibleDC(hdc);
            hdc_01 = CreateCompatibleDC(hdc);
            if (hdc_00 != (HDC)0x0) {
              if (hdc_01 != (HDC)0x0) {
                h = SelectObject(hdc_00,pHVar1);
                h_00 = SelectObject(hdc_01,param_1);
                BitBlt(hdc_00,0,0,GhidraSub((void *)&(local_90), 4, 4),(int)uStack_88,hdc_01,0,0,0xcc0020);
                SelectObject(hdc_00,h);
                SelectObject(hdc_01,h_00);
              }
              DeleteDC(hdc_00);
            }
            if (hdc_01 != (HDC)0x0) {
              DeleteDC(hdc_01);
            }
            pHVar4 = pHVar1;
          }
        }
        ReleaseDC((HWND)0x0,hdc);
      }
    }
    else {
      pHVar4 = param_1;
    }
  }
  return pHVar4;
}

// ==========================================================================
// ThumbnailUtil__Convert32bppIWICBitmapSourceToHBITMAP
// Address: 18008eaa4   Size: 337 bytes
// Mangled: ?Convert32bppIWICBitmapSourceToHBITMAP@ThumbnailUtil@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl ThumbnailUtil__Convert32bppIWICBitmapSourceToHBITMAP(struct IWICBitmapSource *
   __ptr64,struct HBITMAP__ * __ptr64 * __ptr64) */

long __cdecl
ThumbnailUtil__Convert32bppIWICBitmapSourceToHBITMAP(IWICBitmapSource *param_1,HBITMAP__ **param_2)

{
  int iVar1;
  HBITMAP ho;
  ulonglong uVar2;
  undefined1 auStackY_a8[32];
  uint local_78;
  uint local_74;
  void *local_70;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  uint local_5c;
  BITMAPINFO local_58;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_a8;
  local_78 = 0;
  local_74 = 0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,&local_78,&local_74);
  if (iVar1 < 0) {
    return iVar1;
  }
  local_70 = (void *)0x0;
  local_58.bmiHeader.biClrImportant = 0;
  local_58.bmiColors[0].rgbBlue = '\0';
  local_58.bmiColors[0].rgbGreen = '\0';
  local_58.bmiColors[0].rgbRed = '\0';
  local_58.bmiColors[0].rgbReserved = '\0';
  local_58.bmiHeader.biSize = 0x28;
  local_58.bmiHeader.biHeight = -local_74;
  local_58.bmiHeader.biWidth = local_78;
  local_58.bmiHeader.biSizeImage = 0;
  local_58.bmiHeader.biXPelsPerMeter = 0;
  local_58.bmiHeader.biYPelsPerMeter = 0;
  local_58.bmiHeader.biClrUsed = 0;
  local_58.bmiHeader.biPlanes = 1;
  local_58.bmiHeader.biBitCount = 0x20;
  local_58.bmiHeader.biCompression = 0;
  ho = CreateDIBSection((HDC)0x0,&local_58,0,&local_70,(HANDLE)0x0,0);
  if (ho == (HBITMAP)0x0) {
    return -0x7ff8fff2;
  }
  local_68 = 0;
  local_64 = 0;
  local_60 = local_78;
  uVar2 = (ulonglong)local_78 * 4;
  local_5c = local_74;
  if ((uVar2 < 0x100000000) && ((uVar2 & 0xffffffff) * (ulonglong)local_74 < 0x100000000)) {
    iVar1 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,&local_68,uVar2 & 0xffffffff);
    if (-1 < iVar1) {
      *param_2 = ho;
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7ff8fdea;
  }
  DeleteObject(ho);
  return iVar1;
}

// ==========================================================================
// ThumbnailUtil__ConvertIWICBitmapSourcePixelFormat
// Address: 18008ebfc   Size: 244 bytes
// Mangled: ?ConvertIWICBitmapSourcePixelFormat@ThumbnailUtil@@YAJPEAUIWICBitmapSource@@U_GUID@@PEAUIWICImagingFactory@@PEAPEAU2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl ThumbnailUtil__ConvertIWICBitmapSourcePixelFormat(struct IWICBitmapSource *
   __ptr64,struct _GUID,struct IWICImagingFactory * __ptr64,struct IWICBitmapSource * __ptr64 *
   __ptr64) */

long __cdecl
ThumbnailUtil__ConvertIWICBitmapSourcePixelFormat
          (IWICBitmapSource *param_1,_GUID *param_2,IWICImagingFactory *param_3,
          IWICBitmapSource **param_4)

{
  IWICBitmapSource *pIVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auStack_88[32];
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  IWICBitmapSource *local_48;
  longlong local_40;
  longlong lStack_38;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStack_88;
  local_40 = 0;
  lStack_38 = 0;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x20))(0,&local_40);
  lVar3 = local_40 - *(longlong *)param_2;
  if (lVar3 == 0) {
    lVar3 = lStack_38 - *(longlong *)param_2->Data4;
  }
  if (lVar3 == 0) {
    *param_4 = param_1;
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  else {
    local_48 = (IWICBitmapSource *)0x0;
    iVar2 = (**(code **)(*(longlong *)param_3 + 0x50))(param_3,&local_48);
    if (-1 < iVar2) {
      local_58 = 0;
      local_60 = 0;
      local_68 = 0;
      iVar2 = (**(code **)(*(longlong *)local_48 + 0x40))(local_48,param_1,param_2,0);
      pIVar1 = local_48;
      if (-1 < iVar2) {
        local_48 = (IWICBitmapSource *)0x0;
        *param_4 = pIVar1;
      }
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_48);
  }
  return iVar2;
}

// ==========================================================================
// ThumbnailUtil__ConvertIWICBitmapSourceTo32bppHBITMAP
// Address: 18008ecf8   Size: 92 bytes
// Mangled: ?ConvertIWICBitmapSourceTo32bppHBITMAP@ThumbnailUtil@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUHBITMAP__@@@Z
// ==========================================================================
/* long __cdecl ThumbnailUtil__ConvertIWICBitmapSourceTo32bppHBITMAP(struct IWICBitmapSource *
   __ptr64,struct IWICImagingFactory * __ptr64,struct HBITMAP__ * __ptr64 * __ptr64) */

long __cdecl
ThumbnailUtil__ConvertIWICBitmapSourceTo32bppHBITMAP
          (IWICBitmapSource *param_1,IWICImagingFactory *param_2,HBITMAP__ **param_3)

{
  long lVar1;
  IWICBitmapSource *local_res20;
  _GUID local_18;
  
  local_res20 = (IWICBitmapSource *)0x0;
  local_18.Data1 = 0x6fddc324;
  local_18.Data2 = 0x4e03;
  local_18.Data3 = 0x4bfe;
  local_18.Data4[0] = 0xb1;
  local_18.Data4[1] = 0x85;
  local_18.Data4[2] = '=';
  local_18.Data4[3] = 'w';
  local_18.Data4[4] = 'v';
  local_18.Data4[5] = 0x8d;
  local_18.Data4[6] = 0xc9;
  local_18.Data4[7] = '\x0f';
  lVar1 = ConvertIWICBitmapSourcePixelFormat(param_1,&local_18,param_2,&local_res20);
  if (-1 < lVar1) {
    lVar1 = Convert32bppIWICBitmapSourceToHBITMAP(local_res20,param_3);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res20);
  return lVar1;
}

