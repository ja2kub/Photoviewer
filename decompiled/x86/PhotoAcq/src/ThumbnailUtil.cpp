// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ThumbnailUtil
#include "../types.h"

// ==========================================================================
// ThumbnailUtil::CheckForFastExtractExtension
// Address: 100888eb   Size: 78 bytes
// Mangled: ?CheckForFastExtractExtension@ThumbnailUtil@@YGHPBG@Z
// ==========================================================================
/* int __stdcall ThumbnailUtil::CheckForFastExtractExtension(unsigned short const *) */

int ThumbnailUtil::CheckForFastExtractExtension(ushort *param_1)

{
  LPWSTR pszStr1;
  int iVar1;
  LPCWSTR in_ECX;
  uint uVar2;
  
  pszStr1 = PathFindExtensionW(in_ECX);
  if ((pszStr1 != (LPWSTR)0x0) &&
     (((*pszStr1 != L'.' || (pszStr1 = pszStr1 + 1, pszStr1 != (LPWSTR)0x0)) && (*pszStr1 != L'\0'))
     )) {
    uVar2 = 0;
    do {
      iVar1 = StrCmpICW(pszStr1,*(LPCWSTR *)((int)&PTR_u_jpg_100042e8 + uVar2));
      if (iVar1 == 0) {
        return 1;
      }
      uVar2 = uVar2 + 4;
    } while (uVar2 < 0x20);
  }
  return 0;
}

// ==========================================================================
// ThumbnailUtil::FastExtractThumbnail
// Address: 1008893f   Size: 850 bytes
// Mangled: ?FastExtractThumbnail@ThumbnailUtil@@YGJPAUIShellItem@@PAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z
// ==========================================================================
/* long __stdcall ThumbnailUtil::FastExtractThumbnail(struct IShellItem *,struct HBITMAP__ * *,enum
   WTS_ALPHATYPE *) */

long ThumbnailUtil::FastExtractThumbnail
               (IShellItem *param_1,HBITMAP__ **param_2,WTS_ALPHATYPE *param_3)

{
  code *pcVar1;
  _GUID _Var2;
  bool bVar3;
  int iVar4;
  ULONG UVar5;
  _GUID *in_ECX;
  undefined4 *in_EDX;
  double dVar6;
  double dVar7;
  ItemData *pIVar8;
  LPVOID pvVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  IWICMetadataQueryReader *pIVar13;
  int *piVar14;
  ItemData **ppIVar15;
  IWICBitmapDecoder *pIVar16;
  int *piVar17;
  IWICBitmapSource **ppIVar18;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  LPVOID local_40;
  ItemData *local_3c;
  int local_38;
  IWICImagingFactory *local_34;
  ItemData *local_30;
  ItemData *local_2c;
  ItemData *local_28;
  ItemData *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  uStack_14 = 0xffffffff;
  puStack_18 = &DAT_10095a68;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  *(undefined4 *)param_1 = 0;
  *in_EDX = 0;
  pcVar1 = *(code **)(in_ECX->Data1 + 0x14);
  ppIVar18 = (IWICBitmapSource **)0x80028000;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)in_ECX,0x80028000);
  iVar4 = (*pcVar1)();
  if (iVar4 < 0) {
    ExceptionList = local_1c;
    return iVar4;
  }
  iVar4 = CheckForFastExtractExtension((ushort *)in_ECX);
  if (iVar4 == 0) {
    UVar5 = 0x80004005;
    goto LAB_10088c70;
  }
  local_28 = (ItemData *)0x0;
  UVar5 = CoCreateInstance((IID *)&_CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_28);
  if (-1 < (int)UVar5) {
    local_3c = (ItemData *)0x0;
    pcVar1 = *(code **)(*(int *)local_28 + 0xc);
    ppIVar15 = &local_3c;
    uVar12 = 0;
    uVar11 = 0x80000000;
    puVar10 = &_GUID_VendorMicrosoft;
    pIVar8 = local_28;
    pvVar9 = local_40;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_28,(uint)local_40);
    UVar5 = (*pcVar1)(pIVar8,pvVar9,puVar10,uVar11,uVar12,ppIVar15);
    if (-1 < (int)UVar5) {
      local_24 = (ItemData *)0x0;
      pcVar1 = *(code **)(*(int *)local_3c + 0x34);
      ppIVar15 = &local_24;
      uVar11 = 0;
      pIVar8 = local_3c;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_3c,0);
      UVar5 = (*pcVar1)(pIVar8,uVar11,ppIVar15);
      if (-1 < (int)UVar5) {
        local_38 = 0;
        pcVar1 = *(code **)(*(int *)local_24 + 0x28);
        pIVar16 = (IWICBitmapDecoder *)&local_38;
        pIVar8 = local_24;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_24,(uint)pIVar16);
        UVar5 = (*pcVar1)((IUnknown *)pIVar8);
        if (-1 < (int)UVar5) {
          local_30 = (ItemData *)0x0;
          local_2c = (ItemData *)0x0;
          bVar3 = WICIsOrientationSupported(pIVar16);
          if (bVar3) {
            local_34 = (IWICImagingFactory *)0x0;
            pcVar1 = *(code **)(*(int *)local_24 + 0x20);
            pIVar13 = (IWICMetadataQueryReader *)&local_34;
            pIVar8 = local_24;
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_24,(uint)pIVar13);
            UVar5 = (*pcVar1)((IUnknown *)pIVar8);
            if ((-1 < (int)UVar5) &&
               (UVar5 = WICCreateOrientedBitmapSource
                                  (local_34,(IWICBitmapSource *)&local_30,pIVar13,
                                   (IWICBitmapSource **)pIVar16), -1 < (int)UVar5)) {
              UVar5 = WICCreateCachedOrientedBitmapSource
                                (local_34,(IWICBitmapSource *)&local_2c,pIVar13,
                                 (IWICBitmapSource **)pIVar16);
            }
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_34);
            if (-1 < (int)UVar5) goto LAB_10088af7;
          }
          else {
            bVar3 = ATL::CComPtrBase<IDispatch>::IsEqualObject
                              ((CComPtrBase<IDispatch> *)&local_30,(IUnknown *)local_24);
            if (!bVar3) {
              ATL::AtlComQIPtrAssign
                        ((IUnknown **)&__GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                         (IUnknown *)pIVar16,in_ECX);
            }
            if (local_38 != 0) {
              ATL::AtlComPtrAssign((IUnknown **)pIVar16,(IUnknown *)in_ECX);
            }
LAB_10088af7:
            local_44 = 0;
            local_48 = 0;
            local_4c = 0;
            local_50 = 0;
            pcVar1 = *(code **)(*(int *)local_2c + 0xc);
            piVar17 = &local_48;
            piVar14 = &local_44;
            pIVar8 = local_2c;
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_2c,(uint)piVar14);
            UVar5 = (*pcVar1)(pIVar8,piVar14,piVar17);
            if (-1 < (int)UVar5) {
              pcVar1 = *(code **)(*(int *)local_30 + 0xc);
              piVar17 = &local_50;
              piVar14 = &local_4c;
              pIVar8 = local_30;
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors(local_30,(uint)piVar14);
              UVar5 = (*pcVar1)(pIVar8,piVar14,piVar17);
              if (-1 < (int)UVar5) {
                if ((((local_44 != 0) && (local_48 != 0)) && (local_4c != 0)) && (local_50 != 0)) {
                  dVar7 = ((double)local_44 +
                          (double)(&__xmm_41f00000000000000000000000000000)[-(local_44 >> 0x1f)]) /
                          ((double)local_48 +
                          (double)(&__xmm_41f00000000000000000000000000000)[-(local_48 >> 0x1f)]);
                  dVar6 = ((double)local_4c +
                          (double)(&__xmm_41f00000000000000000000000000000)[-(local_4c >> 0x1f)]) /
                          ((double)local_50 +
                          (double)(&__xmm_41f00000000000000000000000000000)[-(local_50 >> 0x1f)]);
                  if (((1.0 <= dVar7) && (1.0 <= dVar6)) || ((dVar7 <= 1.0 && (dVar6 <= 1.0)))) {
                    local_34 = (IWICImagingFactory *)0x0;
                    _Var2.Data4[0] = 0xb1;
                    _Var2.Data4[1] = 0x85;
                    _Var2.Data4[2] = '=';
                    _Var2.Data4[3] = 'w';
                    _Var2.Data1 = 0x6fddc324;
                    _Var2.Data2 = 0x4e03;
                    _Var2.Data3 = 0x4bfe;
                    _Var2.Data4[4] = 'v';
                    _Var2.Data4[5] = 0x8d;
                    _Var2.Data4[6] = 0xc9;
                    _Var2.Data4[7] = '\x0f';
                    UVar5 = ConvertIWICBitmapSourcePixelFormat
                                      ((IWICBitmapSource *)&local_34,_Var2,
                                       (IWICImagingFactory *)in_ECX,ppIVar18);
                    if (-1 < (int)UVar5) {
                      UVar5 = Convert32bppIWICBitmapSourceToHBITMAP
                                        ((IWICBitmapSource *)in_ECX,(HBITMAP__ **)ppIVar18);
                    }
                    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_34);
                    if (-1 < (int)UVar5) {
                      *(undefined4 *)param_1 = 0;
                    }
                    goto LAB_10088c39;
                  }
                }
                UVar5 = 0x80004005;
              }
            }
          }
LAB_10088c39:
          ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                    ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_2c);
          ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                    ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_30);
        }
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_38);
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_24);
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_3c);
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_28);
LAB_10088c70:
  CoTaskMemFree(local_40);
  ExceptionList = local_1c;
  return UVar5;
}

// ==========================================================================
// ThumbnailUtil::ConvertDdb2Dib
// Address: 10088e63   Size: 484 bytes
// Mangled: ?ConvertDdb2Dib@ThumbnailUtil@@YGPAUHBITMAP__@@PAU2@PAW4WTS_ALPHATYPE@@@Z
// ==========================================================================
/* struct HBITMAP__ * __stdcall ThumbnailUtil::ConvertDdb2Dib(struct HBITMAP__ *,enum WTS_ALPHATYPE
   *) */

HBITMAP__ * ThumbnailUtil::ConvertDdb2Dib(HBITMAP__ *param_1,WTS_ALPHATYPE *param_2)

{
  HDC hdc;
  HBITMAP pHVar1;
  HDC hdc_00;
  HDC hdc_01;
  HGDIOBJ h;
  HGDIOBJ h_00;
  undefined1 *puVar2;
  HBITMAP__ *pHVar3;
  HBITMAP in_ECX;
  int iVar4;
  HBITMAP in_EDX;
  LONG *pLVar5;
  void *local_5c;
  undefined1 local_58 [4];
  int local_54;
  int local_50;
  short local_48;
  short sStack_46;
  undefined2 local_44;
  undefined2 uStack_42;
  undefined4 local_40;
  HBITMAP local_3c;
  HDC local_38;
  BITMAPINFO local_34;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)&(&local_34)[1].bmiHeader.biWidth;
  local_40 = 0;
  local_3c = in_EDX;
  if (((in_ECX != (HBITMAP)0x0) &&
      (GetObjectW(in_ECX,0x18,local_58), CONCAT22(uStack_42,local_44) == 0)) &&
     (hdc = GetDC((HWND)0x0), hdc != (HDC)0x0)) {
    pLVar5 = &local_34.bmiHeader.biWidth;
    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pLVar5 = 0;
      pLVar5 = pLVar5 + 1;
    }
    local_34.bmiHeader.biWidth = local_54;
    local_34.bmiHeader.biHeight = -local_50;
    local_34.bmiHeader.biSize = 0x28;
    local_34.bmiHeader.biCompression = 0;
    local_34.bmiHeader.biPlanes = 1;
    if ((sStack_46 == 0x18) || (sStack_46 == 0x20)) {
      local_34.bmiHeader.biBitCount = local_48 * sStack_46;
      local_38 = (HDC)0x0;
      pHVar1 = CreateDIBSection(hdc,&local_34,0,&local_38,(HANDLE)0x0,0);
      if ((pHVar1 != (HBITMAP)0x0) &&
         ((local_54 = (uint)local_34.bmiHeader.biBitCount * local_50 * local_54,
          GetBitmapBits(in_ECX,(int)(local_54 + (local_54 >> 0x1f & 7U)) >> 3,local_38),
          sStack_46 == 0x20 && (local_3c->unused == 0)))) {
        iVar4 = ((local_34.bmiHeader.biHeight ^ local_34.bmiHeader.biHeight >> 0x1f) -
                (local_34.bmiHeader.biHeight >> 0x1f)) * local_34.bmiHeader.biWidth;
        if (0 < iVar4) {
          puVar2 = (undefined1 *)((int)&local_38->unused + 3);
          do {
            iVar4 = iVar4 + -1;
            *puVar2 = 0xff;
            puVar2 = puVar2 + 4;
          } while (0 < iVar4);
        }
        local_3c->unused = 1;
      }
    }
    else {
      local_34.bmiHeader.biBitCount = 0x18;
      local_5c = (void *)0x0;
      pHVar1 = CreateDIBSection(hdc,&local_34,0,&local_5c,(HANDLE)0x0,0);
      local_3c = pHVar1;
      if (pHVar1 != (HBITMAP)0x0) {
        hdc_00 = CreateCompatibleDC(hdc);
        local_38 = hdc_00;
        hdc_01 = CreateCompatibleDC(hdc);
        if (hdc_00 != (HDC)0x0) {
          if (hdc_01 != (HDC)0x0) {
            h = SelectObject(hdc_00,pHVar1);
            h_00 = SelectObject(hdc_01,in_ECX);
            BitBlt(local_38,0,0,local_54,local_50,hdc_01,0,0,0xcc0020);
            SelectObject(local_38,h);
            SelectObject(hdc_01,h_00);
            hdc_00 = local_38;
          }
          DeleteDC(hdc_00);
        }
        if (hdc_01 != (HDC)0x0) {
          DeleteDC(hdc_01);
        }
      }
    }
    ReleaseDC((HWND)0x0,hdc);
  }
  pHVar3 = (HBITMAP__ *)__security_check_cookie(local_8 ^ (uint)&(&local_34)[1].bmiHeader.biWidth);
  return pHVar3;
}

// ==========================================================================
// ThumbnailUtil::Convert32bppIWICBitmapSourceToHBITMAP
// Address: 1008904d   Size: 266 bytes
// Mangled: ?Convert32bppIWICBitmapSourceToHBITMAP@ThumbnailUtil@@YGJPAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z
// ==========================================================================
/* long __stdcall ThumbnailUtil::Convert32bppIWICBitmapSourceToHBITMAP(struct IWICBitmapSource
   *,struct HBITMAP__ * *) */

long ThumbnailUtil::Convert32bppIWICBitmapSourceToHBITMAP
               (IWICBitmapSource *param_1,HBITMAP__ **param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  HBITMAP ho;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  ItemData *in_ECX;
  undefined4 *in_EDX;
  LONG *pLVar8;
  undefined4 *puVar9;
  void *pvVar10;
  void *local_50;
  uint local_4c;
  uint local_48;
  BITMAPINFO local_44;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  DWORD local_8;
  
  local_8 = ___security_cookie ^ (uint)&(&local_44)[1].bmiHeader.biSizeImage;
  pcVar1 = *(code **)(*(int *)in_ECX + 0xc);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,(uint)&local_48);
  iVar4 = (*pcVar1)();
  if (-1 < iVar4) {
    pLVar8 = &local_44.bmiHeader.biWidth;
    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pLVar8 = 0;
      pLVar8 = pLVar8 + 1;
    }
    local_44.bmiHeader.biWidth = local_48;
    local_44.bmiHeader.biHeight = -local_4c;
    local_44.bmiHeader.biSize = 0x28;
    local_44.bmiHeader.biCompression = 0;
    local_44.bmiHeader.biPlanes = 1;
    local_44.bmiHeader.biBitCount = 0x20;
    local_50 = (void *)0x0;
    ho = CreateDIBSection((HDC)0x0,&local_44,0,&local_50,(HANDLE)0x0,0);
    if (ho != (HBITMAP)0x0) {
      local_10 = local_48;
      uVar2 = (ulonglong)local_48 * 4;
      uVar5 = (undefined4)uVar2;
      local_18 = 0;
      local_14 = 0;
      local_c = local_4c;
      if (((int)(uVar2 >> 0x20) == 0) &&
         (lVar3 = (uVar2 & 0xffffffff) * (ulonglong)local_4c, uVar6 = (undefined4)lVar3,
         (int)((ulonglong)lVar3 >> 0x20) == 0)) {
        pcVar1 = *(code **)(*(int *)in_ECX + 0x1c);
        puVar9 = &local_18;
        pvVar10 = local_50;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(in_ECX,(uint)puVar9);
        iVar4 = (*pcVar1)(in_ECX,puVar9,uVar5,uVar6,pvVar10);
        if (-1 < iVar4) {
          *in_EDX = ho;
          goto LAB_10089146;
        }
      }
      DeleteObject(ho);
    }
  }
LAB_10089146:
  lVar7 = __security_check_cookie(local_8 ^ (uint)&(&local_44)[1].bmiHeader.biSizeImage);
  return lVar7;
}

// ==========================================================================
// ThumbnailUtil::ConvertIWICBitmapSourcePixelFormat
// Address: 1008915d   Size: 212 bytes
// Mangled: ?ConvertIWICBitmapSourcePixelFormat@ThumbnailUtil@@YGJPAUIWICBitmapSource@@U_GUID@@PAUIWICImagingFactory@@PAPAU2@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* long __stdcall ThumbnailUtil::ConvertIWICBitmapSourcePixelFormat(struct IWICBitmapSource *,struct
   _GUID,struct IWICImagingFactory *,struct IWICBitmapSource * *) */

long ThumbnailUtil::ConvertIWICBitmapSourcePixelFormat
               (IWICBitmapSource *param_1,_GUID param_2,IWICImagingFactory *param_3,
               IWICBitmapSource **param_4)

{
  code *pcVar1;
  long lVar2;
  ItemData *in_ECX;
  int iVar3;
  ItemData *in_EDX;
  ItemData *pIVar4;
  ItemData *local_38;
  ulong local_34 [4];
  ulong local_24 [2];
  uchar auStack_1c [4];
  uchar auStack_18 [16];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x30;
  local_8 = 0x10089169;
  local_24[0] = param_2.Data1;
  local_24[1]._0_2_ = param_2.Data2;
  local_24[1]._2_2_ = param_2.Data3;
  auStack_1c[0] = param_2.Data4[0];
  auStack_1c[1] = param_2.Data4[1];
  auStack_1c[2] = param_2.Data4[2];
  auStack_1c[3] = param_2.Data4[3];
  auStack_18[0] = param_2.Data4[4];
  auStack_18[1] = param_2.Data4[5];
  auStack_18[2] = param_2.Data4[6];
  auStack_18[3] = param_2.Data4[7];
  pcVar1 = *(code **)(*(int *)in_ECX + 0x10);
  pIVar4 = in_ECX;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,(uint)local_34);
  lVar2 = (*pcVar1)();
  iVar3 = 0;
  do {
    if (local_34[iVar3] != local_24[iVar3]) {
      local_38 = (ItemData *)0x0;
      local_8 = 0;
      pcVar1 = *(code **)(*(int *)in_EDX + 0x28);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(in_EDX,(uint)&local_38);
      iVar3 = (*pcVar1)();
      if (-1 < iVar3) {
        pcVar1 = *(code **)(*(int *)local_38 + 0x20);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_38,(uint)in_ECX);
        iVar3 = (*pcVar1)();
        pIVar4 = local_38;
        if (-1 < iVar3) {
          local_38 = (ItemData *)0x0;
          *(ItemData **)param_1 = pIVar4;
        }
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_38);
      return iVar3;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  *(ItemData **)param_1 = in_ECX;
  pcVar1 = *(code **)(*(int *)in_ECX + 4);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,(uint)pIVar4);
  (*pcVar1)();
  return lVar2;
}

