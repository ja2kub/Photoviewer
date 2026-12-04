// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CodecUtilPrivate
#include "../types.h"
extern "C" BOOL __stdcall SystemParametersInfoW(UINT uiAction, UINT uiParam, PVOID pvParam, UINT fWinIni);

// ==========================================================================
// CodecUtilPrivate__CopyFrameImageDataWithRotationInternal
// Address: 180080164   Size: 1032 bytes
// Mangled: ?CopyFrameImageDataWithRotationInternal@CodecUtilPrivate@@YAXPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapFrameEncode@@W4WICBitmapTransformOptions@@3_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl CodecUtilPrivate__CopyFrameImageDataWithRotationInternal(struct IWICImagingFactory *
   __ptr64,struct IWICBitmapFrameDecode * __ptr64,struct IWICBitmapFrameEncode * __ptr64,enum
   WICBitmapTransformOptions,enum WICBitmapTransformOptions,bool) */

void __cdecl
CodecUtilPrivate__CopyFrameImageDataWithRotationInternal
          (IWICImagingFactory *param_1,IWICBitmapFrameDecode *param_2,IWICBitmapFrameEncode *param_3
          ,WICBitmapTransformOptions param_4,WICBitmapTransformOptions param_5,bool param_6)

{
  bool bVar1;
  ULONG UVar2;
  int iVar3;
  uint uVar4;
  HRESULT HVar5;
  GUID *ppvObject;
  undefined1 auStack_c8[48];
  IID *local_98;
  IUnknown *local_90 [2];
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_70;
  double local_68;
  double local_60;
  _GUID local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_c8;
  ppvObject = (GUID *)(ulonglong)param_4;
  local_90[0] = (IUnknown *)0x0;
  if (param_4 == 0) {
    ppvObject = (GUID *)param_3;
    if (param_2 != (IWICBitmapFrameDecode *)0x0) {
      ATL__AtlComPtrAssign(local_90,(IUnknown *)param_2);
    }
  }
  else {
    local_80 = 0;
    iVar3 = (**(code **)(*(longlong *)param_1 + 0x90))(param_1,param_2,2,&local_80);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    local_98 = (IID *)0x0;
    iVar3 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&local_98);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    UVar2 = (*(*(IUnknownVtbl **)local_98)[2].Release)((IUnknown *)local_98);
    if ((int)UVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(UVar2);
    }
    bVar1 = ATL__CComPtrBase__IWICBitmapSource__IsEqualObject
                      ((CComPtrBase__IWICBitmapSource *)local_90,(IUnknown *)local_98);
    if (!bVar1) {
      ppvObject = &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94;
      ATL__AtlComQIPtrAssign
                (local_90,(IUnknown *)local_98,(_GUID *)&_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94)
      ;
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_98);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_80);
  }
  local_58.Data1 = 0;
  local_58.Data2 = 0;
  local_58.Data3 = 0;
  local_58.Data4[0] = '\0';
  local_58.Data4[1] = '\0';
  local_58.Data4[2] = '\0';
  local_58.Data4[3] = '\0';
  local_58.Data4[4] = '\0';
  local_58.Data4[5] = '\0';
  local_58.Data4[6] = '\0';
  local_58.Data4[7] = '\0';
  UVar2 = (*local_90[0]->lpVtbl[1].AddRef)(local_90[0]);
  if ((int)UVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(UVar2);
  }
  iVar3 = (**(code **)(*(longlong *)param_3 + 0x30))(param_3,&local_58);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  uVar4 = CodecUtil__GetRequiredPaletteSize(&local_58);
  if (uVar4 != 0xffffffff) {
    local_98 = (IID *)0x0;
    iVar3 = (**(code **)(*(longlong *)param_1 + 0x48))(param_1,&local_98);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    HVar5 = (*local_90[0]->lpVtbl[2].QueryInterface)(local_90[0],local_98,(void **)ppvObject);
    if (HVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar5);
    }
    iVar3 = (**(code **)(*(longlong *)param_3 + 0x40))(param_3,local_98);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_98);
  }
  local_68 = 0.0;
  local_60 = 0.0;
  UVar2 = (*local_90[0]->lpVtbl[1].Release)(local_90[0]);
  if ((int)UVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(UVar2);
  }
  if ((local_68 == 0.0) || (local_60 == 0.0)) {
    iVar3 = (**(code **)(*(longlong *)param_3 + 0x28))(param_3,0x4052000000000000,0);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
  }
  else if ((param_4 & 1) == 0) {
    iVar3 = (**(code **)(*(longlong *)param_3 + 0x28))(param_3,local_68,SUB84(local_60,0));
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
  }
  else {
    iVar3 = (**(code **)(*(longlong *)param_3 + 0x28))(param_3,local_60,SUB84(local_68,0));
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
  }
  local_74 = (undefined4)0x0;
  local_78 = 0;
  HVar5 = (*local_90[0]->lpVtbl[1].QueryInterface)(local_90[0],(IID *)local_74,(void **)&local_78);
  if (HVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar5);
  }
  iVar3 = (**(code **)(*(longlong *)param_3 + 0x20))(param_3,local_74,local_78);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  if (param_4 != 0) {
    CodecUtil__ClearCompositeInfo(param_3);
  }
  if (!param_6) {
    GhidraSub((void *)&(local_70), 0, 2) = 0;
    GhidraSub((void *)&(local_70), 2, 2) = 0;
    GhidraSub((void *)&(local_70), 4, 1) = '\0';
    GhidraSub((void *)&(local_70), 5, 1) = '\0';
    GhidraSub((void *)&(local_70), 6, 1) = '\0';
    GhidraSub((void *)&(local_70), 7, 1) = '\0';
    if ((param_5 != 0) &&
       (iVar3 = (**(code **)(*(longlong *)param_2 + 0x50))(param_2,&local_70), iVar3 == 0)) {
      local_80 = 0;
      iVar3 = (**(code **)(*(longlong *)param_1 + 0x90))(param_1,local_70,2,&local_80);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      local_98 = (IID *)0x0;
      iVar3 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&local_98);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      UVar2 = (**(code **)(*(longlong *)local_98 + 0x40))((IUnknown *)local_98);
      if ((int)UVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(UVar2);
      }
      (**(code **)(*(longlong *)param_3 + 0x48))(param_3,local_98);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_98);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_80);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_70);
  }
  iVar3 = (**(code **)(*(longlong *)param_3 + 0x58))(param_3,local_90[0],0);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_90);
  return;
}

// ==========================================================================
// CodecUtilPrivate__CopyImageWithRotationInternal
// Address: 180080d3c   Size: 684 bytes
// Mangled: ?CopyImageWithRotationInternal@CodecUtilPrivate@@YAJPEAUIWICImagingFactory@@AEBVPath@Base@@1W4WICBitmapTransformOptions@@_NPEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl CodecUtilPrivate__CopyImageWithRotationInternal(struct IWICImagingFactory *
   __ptr64,class Base__Path const & __ptr64,class Base__Path const & __ptr64,enum
   WICBitmapTransformOptions,bool,bool * __ptr64) */

long __cdecl
CodecUtilPrivate__CopyImageWithRotationInternal
          (IWICImagingFactory *param_1,Path *param_2,Path *param_3,WICBitmapTransformOptions param_4
          ,bool param_5,bool *param_6)

{
  bool bVar1;
  HRESULT HVar2;
  int iVar3;
  int iVar4;
  undefined1 auStackY_a8[32];
  IWICBitmapEncoder *local_78;
  IStream *local_70;
  IWICBitmapDecoder *local_68;
  IStream *local_60;
  longlong *local_58 [3];
  undefined8 local_40;
  undefined8 uStack_38;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_a8;
  if (param_1 == (IWICImagingFactory *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_60 = (IStream *)0x0;
  HVar2 = SHCreateStreamOnFileEx(*(LPCWSTR *)param_2,2,0x80,0,(IStream *)0x0,&local_60);
  if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar2);
  }
  local_68 = (IWICBitmapDecoder *)0x0;
  iVar3 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1,local_60,0,0);
  if (-1 < iVar3) {
    local_40 = 0;
    uStack_38 = 0;
    iVar3 = (**(code **)(*(longlong *)local_68 + 0x28))(local_68,&local_40);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    local_70 = (IStream *)0x0;
    bVar1 = Base__operator_eq(param_2,param_3);
    if (bVar1) {
      local_58[0] = (longlong *)0x0;
      HVar2 = (*local_60->lpVtbl->QueryInterface)
                        (local_60,(IID *)&_GUID_8a87781b_39a7_4a1f_aab3_a39b9c34a7d9,local_58);
      if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(HVar2);
      }
      iVar3 = (**(code **)(*local_58[0] + 0x18))(local_58[0],&local_70);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)local_58);
    }
    else {
      HVar2 = SHCreateStreamOnFileEx(*(LPCWSTR *)param_3,0x1001,0x80,1,(IStream *)0x0,&local_70);
      if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(HVar2);
      }
    }
    local_78 = (IWICBitmapEncoder *)0x0;
    iVar3 = (**(code **)(*(longlong *)param_1 + 0x40))(param_1,&local_40,0,&local_78);
    if (-1 < iVar3) {
      iVar4 = (**(code **)(*(longlong *)local_78 + 0x18))(local_78,local_70,2);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar4);
      }
      CodecUtil__CopyImageWithRotation(param_1,local_68,local_78,param_4,param_5,(bool *)0x0);
      ATL__CComPtrBase__IImageLayer__Release((CComPtrBase__IImageLayer *)&local_68);
      ATL__CComPtrBase__IImageLayer__Release((CComPtrBase__IImageLayer *)&local_78);
      if (bVar1) {
        HVar2 = (*local_60->lpVtbl->Commit)(local_60,0);
        if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(HVar2);
        }
      }
      else {
        HVar2 = (*local_70->lpVtbl->Commit)(local_70,0);
        if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(HVar2);
        }
      }
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_78);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_70);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_68);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_60);
  return iVar3;
}

// ==========================================================================
// CodecUtilPrivate__OrientateRotation
// Address: 180081024   Size: 387 bytes
// Mangled: ?OrientateRotation@CodecUtilPrivate@@YA?AW4WICBitmapTransformOptions@@PEAUIWICBitmapFrameDecode@@W42@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* enum WICBitmapTransformOptions __cdecl CodecUtilPrivate__OrientateRotation(struct
   IWICBitmapFrameDecode * __ptr64,enum WICBitmapTransformOptions) */

WICBitmapTransformOptions __cdecl
CodecUtilPrivate__OrientateRotation
          (IWICBitmapFrameDecode *param_1,WICBitmapTransformOptions param_2)

{
  int iVar1;
  long lVar2;
  ulonglong uVar3;
  ushort uVar4;
  WICBitmapTransformOptions WVar5;
  WICBitmapTransformOptions local_res8 [2];
  IWICMetadataQueryReader *local_res18 [2];
  
  local_res18[0] = (IWICMetadataQueryReader *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x40))(param_1,local_res18);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_res8[0] = 0;
  lVar2 = WICGetTransformOptionFromMetadata(local_res18[0],local_res8);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  WVar5 = 3;
  if (local_res8[0] == 0) {
LAB_1800810e3:
    uVar3 = 1;
  }
  else if (local_res8[0] == 1) {
    uVar3 = 6;
  }
  else if (local_res8[0] == 2) {
    uVar3 = 3;
  }
  else if (local_res8[0] == 3) {
    uVar3 = 8;
  }
  else {
    uVar3 = 5;
    if (local_res8[0] == 8) {
      uVar3 = 2;
    }
    else if (local_res8[0] == 0x10) {
      uVar3 = 4;
    }
    else if (local_res8[0] != 0x11) {
      if (local_res8[0] != 0x13) goto LAB_1800810e3;
      uVar3 = 7;
    }
  }
  uVar4 = 1;
  if (param_2 == 0) {
    uVar4 = (ushort)uVar3;
LAB_180081139:
    if (8 < uVar4) {
LAB_18008113f:
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
  }
  else {
    if (param_2 == 1) {
LAB_180081130:
      uVar4 = *(ushort *)(&DAT_180097918 + uVar3 * 2);
      goto LAB_180081139;
    }
    if (param_2 == 2) {
      if (8 < *(ushort *)(&DAT_180097918 + uVar3 * 2)) goto LAB_18008113f;
      uVar3 = (ulonglong)*(ushort *)(&DAT_180097918 + uVar3 * 2);
      goto LAB_180081130;
    }
    if (param_2 == 3) {
      uVar4 = *(ushort *)(&UNK_18009792a + uVar3 * 2);
      goto LAB_180081139;
    }
  }
  if (uVar4 != 1) {
    if (uVar4 == 2) {
      WVar5 = 8;
      goto LAB_18008117e;
    }
    if (uVar4 == 3) {
      WVar5 = 2;
      goto LAB_18008117e;
    }
    if (uVar4 == 4) {
      WVar5 = 0x10;
      goto LAB_18008117e;
    }
    if (uVar4 == 5) {
      WVar5 = 0x11;
      goto LAB_18008117e;
    }
    if (uVar4 == 6) {
      WVar5 = 1;
      goto LAB_18008117e;
    }
    if (uVar4 == 7) {
      WVar5 = 0x13;
      goto LAB_18008117e;
    }
    if (uVar4 == 8) goto LAB_18008117e;
  }
  WVar5 = 0;
LAB_18008117e:
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res18);
  return WVar5;
}

// ==========================================================================
// CodecUtilPrivate__GetDefaultImageQualitySetting
// Address: 18008169c   Size: 136 bytes
// Mangled: ?GetDefaultImageQualitySetting@CodecUtilPrivate@@YAMPEBGM@Z
// ==========================================================================
/* float __cdecl CodecUtilPrivate__GetDefaultImageQualitySetting(unsigned short const *
   __ptr64,float) */

float __cdecl CodecUtilPrivate__GetDefaultImageQualitySetting(ushort *param_1,float param_2)

{
  long lVar1;
  ulong local_res10 [6];
  CRegKey local_38 [2];
  
  local_res10[0] = 0;
  GhidraArrFill((void *)&(local_38[0].pad_0x0), (undefined8)0x0, 8);
  local_38[0].field_0x8 = 0;
  local_38[0].field_0x10 = 0;
  lVar1 = ATL__CRegKey__Open(local_38,(HKEY__ *)0xffffffff80000001,
                             (ushort *)L"Software\\Microsoft\\Windows Photo Viewer\\Viewer",0x2001f)
  ;
  if (lVar1 == 0) {
    lVar1 = ATL__CRegKey__QueryDWORDValue(local_38,param_1,local_res10);
    if (lVar1 == 0) {
      param_2 = (float)local_res10[0] / 100.0;
    }
  }
  ATL__CRegKey__Close(local_38);
  return param_2;
}

// ==========================================================================
// CodecUtilPrivate__AddMetadataPaddingToQueryWriter
// Address: 1800818b4   Size: 395 bytes
// Mangled: ?AddMetadataPaddingToQueryWriter@CodecUtilPrivate@@YAXPEAUIWICMetadataQueryWriter@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl CodecUtilPrivate__AddMetadataPaddingToQueryWriter(struct IWICMetadataQueryWriter *
   __ptr64) */

void __cdecl CodecUtilPrivate__AddMetadataPaddingToQueryWriter(IWICMetadataQueryWriter *param_1)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  wchar_t *pwVar4;
  undefined1 auStack_58[32];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  longlong local_20;
  longlong lStack_18;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_58;
  local_20 = 0;
  lStack_18 = 0;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x18))(0,&local_20);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  lVar3 = local_20 + -0x4fc5566219e4a5aa;
  if (lVar3 == 0) {
    lVar3 = lStack_18 + -0x57108e025817c0a0;
  }
  if (lVar3 == 0) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
    lVar3 = local_20 + -0x4f0be2e9163bcc30;
    if (lVar3 == 0) {
      lVar3 = lStack_18 + 0x5c774802165ce26a;
    }
    if (lVar3 != 0) {
      lVar3 = local_20 + -0x4540367a57a37caa;
      if (lVar3 == 0) {
        lVar3 = lStack_18 + -0x4b3a09c583f16b91;
      }
      if (lVar3 != 0) {
        return;
      }
    }
  }
  local_28 = 0;
  pwVar4 = L"/xmp/PaddingSchema:Padding";
  local_38 = 0x13;
  if (!bVar1) {
    pwVar4 = L"/ifd/xmp/PaddingSchema:Padding";
  }
  uStack_30 = 0x3000;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,pwVar4,&local_38);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  uStack_30 = CONCAT62(GhidraSub((void *)&(uStack_30), 2, 6),0x800);
  pwVar4 = L"/app1/ifd/PaddingSchema:Padding";
  if (!bVar1) {
    pwVar4 = L"/ifd/PaddingSchema:Padding";
  }
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,pwVar4,&local_38);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  pwVar4 = L"/app1/ifd/exif/PaddingSchema:Padding";
  if (!bVar1) {
    pwVar4 = L"/ifd/exif/PaddingSchema:Padding";
  }
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,pwVar4,&local_38);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  return;
}

// ==========================================================================
// CodecUtilPrivate__GetRootMetaDataPath
// Address: 180081d94   Size: 93 bytes
// Mangled: ?GetRootMetaDataPath@CodecUtilPrivate@@YAPEBGAEBU_GUID@@@Z
// ==========================================================================
/* unsigned short const * __ptr64 __cdecl CodecUtilPrivate__GetRootMetaDataPath(struct _GUID const &
   __ptr64) */

ushort * __cdecl CodecUtilPrivate__GetRootMetaDataPath(_GUID *param_1)

{
  longlong lVar1;
  wchar_t *pwVar2;
  
  lVar1 = *(longlong *)param_1 + -0x4fc5566219e4a5aa;
  if (lVar1 == 0) {
    lVar1 = *(longlong *)param_1->Data4 + -0x57108e025817c0a0;
  }
  if (lVar1 == 0) {
    pwVar2 = L"/app1/ifd/";
  }
  else {
    lVar1 = *(longlong *)param_1 + -0x4f0be2e9163bcc30;
    if (lVar1 == 0) {
      lVar1 = *(longlong *)param_1->Data4 + 0x5c774802165ce26a;
    }
    if (lVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
    pwVar2 = L"/ifd/";
  }
  return (ushort *)pwVar2;
}

// ==========================================================================
// CodecUtilPrivate__WriteDateTimeKey
// Address: 180081e70   Size: 533 bytes
// Mangled: ?WriteDateTimeKey@CodecUtilPrivate@@YAXPEAUIWICMetadataQueryWriter@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl CodecUtilPrivate__WriteDateTimeKey(struct IWICMetadataQueryWriter * __ptr64) */

void __cdecl CodecUtilPrivate__WriteDateTimeKey(IWICMetadataQueryWriter *param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  ushort *puVar4;
  CAtlStringMgr *pCVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined1 auStack_c8[32];
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  uint local_88;
  undefined8 local_78;
  CSimpleStringT__unsigned_short_0 local_70 [8];
  CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
  local_68 [8];
  undefined8 local_60;
  char *pcStack_58;
  undefined8 local_50;
  _SYSTEMTIME local_48;
  _GUID local_38;
  char local_28 [24];
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_c8;
  if (param_1 == (IWICMetadataQueryWriter *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_38.Data1 = 0;
  local_38.Data2 = 0;
  local_38.Data3 = 0;
  local_38.Data4[0] = '\0';
  local_38.Data4[1] = '\0';
  local_38.Data4[2] = '\0';
  local_38.Data4[3] = '\0';
  local_38.Data4[4] = '\0';
  local_38.Data4[5] = '\0';
  local_38.Data4[6] = '\0';
  local_38.Data4[7] = '\0';
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x18))(0,&local_38);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  lVar7 = GhidraSub((void *)&(local_38), 0, 8) + -0x4fc5566219e4a5aa;
  if (lVar7 == 0) {
    lVar7 = (longlong)local_38.Data4 + -0x57108e025817c0a0;
  }
  if (lVar7 != 0) {
    lVar7 = GhidraSub((void *)&(local_38), 0, 8) + -0x4f0be2e9163bcc30;
    if (lVar7 == 0) {
      lVar7 = (longlong)local_38.Data4 + 0x5c774802165ce26a;
    }
    if (lVar7 != 0) {
      return;
    }
  }
  puVar4 = GetRootMetaDataPath(&local_38);
  pCVar5 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            (local_70,(IAtlStringMgr *)pCVar5);
  bVar1 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CheckImplicitLoad((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                             *)local_70,puVar4);
  if (!bVar1) {
    ATL__CSimpleStringT__unsigned_short_0__SetString(local_70,puVar4);
  }
  puVar6 = (undefined8 *)ATL__operator_plus(local_68,(ushort *)local_70);
  puVar4 = (ushort *)*puVar6;
  pCVar5 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_78,(IAtlStringMgr *)pCVar5);
  bVar1 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CheckImplicitLoad((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                             *)&local_78,puVar4);
  if (!bVar1) {
    ATL__CSimpleStringT__unsigned_short_0__SetString
              ((CSimpleStringT__unsigned_short_0 *)&local_78,puVar4);
  }
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_68);
  local_48.wYear = 0;
  local_48.wMonth = 0;
  local_48.wDayOfWeek = 0;
  local_48.wDay = 0;
  local_48.wHour = 0;
  local_48.wMinute = 0;
  local_48.wSecond = 0;
  local_48.wMilliseconds = 0;
  GetLocalTime(&local_48);
  local_88 = (uint)local_48.wSecond;
  local_90 = (uint)local_48.wMinute;
  local_98 = (uint)local_48.wHour;
  local_a0 = (uint)local_48.wDay;
  local_a8 = (uint)local_48.wMonth;
  lVar3 = StringCchPrintfA(local_28,0x14,"%04d:%02d:%02d %02d:%02d:%02d",(ulonglong)local_48.wYear);
  if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar3);
  }
  local_50 = 0;
  local_60 = 0x1e;
  pcStack_58 = local_28;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,local_78,&local_60);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_78);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_70);
  return;
}

// ==========================================================================
// CodecUtilPrivate__WriteDimensionKeys
// Address: 1800820a4   Size: 642 bytes
// Mangled: ?WriteDimensionKeys@CodecUtilPrivate@@YAXPEAUIWICMetadataQueryWriter@@II@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl CodecUtilPrivate__WriteDimensionKeys(struct IWICMetadataQueryWriter *
   __ptr64,unsigned int,unsigned int) */

void __cdecl
CodecUtilPrivate__WriteDimensionKeys(IWICMetadataQueryWriter *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  ushort *puVar3;
  CAtlStringMgr *pCVar4;
  CSimpleStringT__unsigned_short_0 *pCVar5;
  longlong lVar6;
  undefined1 auStack_a8[32];
  undefined8 local_88;
  CSimpleStringT__unsigned_short_0 local_80 [8];
  CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
  local_78 [8];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  _GUID local_40 [2];
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_a8;
  if (param_1 == (IWICMetadataQueryWriter *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40[0].Data1 = 0;
  local_40[0].Data2 = 0;
  local_40[0].Data3 = 0;
  local_40[0].Data4[0] = '\0';
  local_40[0].Data4[1] = '\0';
  local_40[0].Data4[2] = '\0';
  local_40[0].Data4[3] = '\0';
  local_40[0].Data4[4] = '\0';
  local_40[0].Data4[5] = '\0';
  local_40[0].Data4[6] = '\0';
  local_40[0].Data4[7] = '\0';
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x18))(0,local_40);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  lVar6 = GhidraSub((void *)&(local_40[0]), 0, 8) + -0x4fc5566219e4a5aa;
  if (lVar6 == 0) {
    lVar6 = (longlong)local_40[0].Data4 + -0x57108e025817c0a0;
  }
  if (lVar6 != 0) {
    lVar6 = GhidraSub((void *)&(local_40[0]), 0, 8) + -0x4f0be2e9163bcc30;
    if (lVar6 == 0) {
      lVar6 = (longlong)local_40[0].Data4 + 0x5c774802165ce26a;
    }
    if (lVar6 != 0) {
      return;
    }
  }
  puVar3 = GetRootMetaDataPath(local_40);
  pCVar4 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            (local_80,(IAtlStringMgr *)pCVar4);
  bVar1 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CheckImplicitLoad((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                             *)local_80,puVar3);
  if (!bVar1) {
    ATL__CSimpleStringT__unsigned_short_0__SetString(local_80,puVar3);
  }
  pCVar4 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_88,(IAtlStringMgr *)pCVar4);
  local_70 = CONCAT62(GhidraSub((void *)&(local_70), 2, 6),0x13);
  pCVar5 = (CSimpleStringT__unsigned_short_0 *)ATL__operator_plus(local_78,(ushort *)local_80);
  ATL__CSimpleStringT__unsigned_short_0__operator_assign
            ((CSimpleStringT__unsigned_short_0 *)&local_88,pCVar5);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_78);
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,local_88,&local_58);
  if (-1 < iVar2) {
    uStack_68 = CONCAT44(GhidraSub((void *)&(uStack_68), 4, 4),param_2);
    iVar2 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,local_88,&local_70);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
  }
  PropVariantClear((PROPVARIANT *)&local_58);
  pCVar5 = (CSimpleStringT__unsigned_short_0 *)ATL__operator_plus(local_78,(ushort *)local_80);
  ATL__CSimpleStringT__unsigned_short_0__operator_assign
            ((CSimpleStringT__unsigned_short_0 *)&local_88,pCVar5);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_78);
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,local_88,&local_58);
  if (-1 < iVar2) {
    uStack_68 = CONCAT44(GhidraSub((void *)&(uStack_68), 4, 4),param_3);
    iVar2 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,local_88,&local_70);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
  }
  PropVariantClear((PROPVARIANT *)&local_58);
  PropVariantClear((PROPVARIANT *)&local_70);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_88);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_80);
  return;
}

// ==========================================================================
// CodecUtilPrivate__WriteOrientationKey
// Address: 180082470   Size: 114 bytes
// Mangled: ?WriteOrientationKey@CodecUtilPrivate@@YAXPEAUIWICMetadataQueryWriter@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtilPrivate__WriteOrientationKey(struct IWICMetadataQueryWriter *
   __ptr64,unsigned int) */

void __cdecl CodecUtilPrivate__WriteOrientationKey(IWICMetadataQueryWriter *param_1,uint param_2)

{
  int iVar1;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (param_1 == (IWICMetadataQueryWriter *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_28 = 0;
  local_38 = 0x12;
  uStack_30 = 1;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x38))(0,L"System.Photo.Orientation",&local_38);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  PropVariantClear((PROPVARIANT *)&local_38);
  return;
}

// ==========================================================================
// CodecUtilPrivate__WriteSoftwareKey
// Address: 1800824f4   Size: 520 bytes
// Mangled: ?WriteSoftwareKey@CodecUtilPrivate@@YAXPEAUIWICMetadataQueryWriter@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtilPrivate__WriteSoftwareKey(struct IWICMetadataQueryWriter * __ptr64) */

void __cdecl CodecUtilPrivate__WriteSoftwareKey(IWICMetadataQueryWriter *param_1)

{
  code *pcVar1;
  LPVOID pvVar2;
  bool bVar3;
  DWORD dwLen;
  BOOL BVar4;
  int iVar5;
  CAtlStringMgr *pCVar6;
  void *lpData;
  DWORD local_res8 [2];
  uint local_res10 [2];
  ushort *local_res18;
  ushort *local_res20;
  LPVOID local_68;
  void *local_60;
  undefined8 local_58;
  short *psStack_50;
  undefined8 local_48;
  
  if (param_1 == (IWICMetadataQueryWriter *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (DAT_1800aecd0 == 0) {
    pCVar6 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)&local_res18,(IAtlStringMgr *)pCVar6);
    bVar3 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CheckImplicitLoad((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                                 *)&local_res18,L"Microsoft Windows Photo Viewer ");
    if (!bVar3) {
      ATL__CSimpleStringT__unsigned_short_0__SetString
                ((CSimpleStringT__unsigned_short_0 *)&local_res18,
                 (ushort *)L"Microsoft Windows Photo Viewer ");
    }
    local_res8[0] = 0;
    dwLen = GetFileVersionInfoSizeW(L"PhotoBase.dll",local_res8);
    if (dwLen == 0) {
      Base__ThrowLastError();
      pcVar1 = (code *)swi(3);
      (((code *)pcVar1))();
      return;
    }
    local_60 = (void *)0x0;
    lpData = BasePrivate__New((ulonglong)dwLen,true);
    local_60 = lpData;
    BVar4 = GetFileVersionInfoW(L"PhotoBase.dll",0,dwLen,lpData);
    if (BVar4 == 0) {
      Base__ThrowLastError();
      pcVar1 = (code *)swi(3);
      (((code *)pcVar1))();
      return;
    }
    local_68 = (LPVOID)0x0;
    local_res10[0] = 0;
    BVar4 = VerQueryValueW(lpData,L"\\",&local_68,local_res10);
    pvVar2 = local_68;
    if (BVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffb);
    }
    pCVar6 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)&local_res20,(IAtlStringMgr *)pCVar6);
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            *)&local_res20,(ushort *)L"%d.%d.%d.%d",(ulonglong)*(ushort *)((longlong)pvVar2 + 0x12),
           (ulonglong)*(ushort *)((longlong)pvVar2 + 0x10),
           (uint)*(ushort *)((longlong)pvVar2 + 0x16),(uint)*(ushort *)((longlong)pvVar2 + 0x14));
    ATL__CSimpleStringT__unsigned_short_0__Append
              ((CSimpleStringT__unsigned_short_0 *)&local_res18,local_res20,
               *(int *)(local_res20 + -8));
    StringCchCopyW((ushort *)&DAT_1800aecd0,0x50,local_res18);
    Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res20);
    if (lpData != (void *)0x0) {
      BasePrivate__Delete(lpData);
    }
    Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res18);
  }
  local_48 = 0;
  local_58 = 0x1f;
  psStack_50 = &DAT_1800aecd0;
  iVar5 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,L"System.ApplicationName",&local_58);
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar5);
  }
  return;
}

// ==========================================================================
// CodecUtilPrivate__CreateDesktopWallpaperGraph
// Address: 18008280c   Size: 1179 bytes
// Mangled: ?CreateDesktopWallpaperGraph@CodecUtilPrivate@@YAXPEAUIEngine@@PEAUINode@@PEAPEAU3@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl CodecUtilPrivate__CreateDesktopWallpaperGraph(struct IEngine * __ptr64,struct INode
   * __ptr64,struct INode * __ptr64 * __ptr64) */

void __cdecl
CodecUtilPrivate__CreateDesktopWallpaperGraph(IEngine *param_1,INode *param_2,INode **param_3)

{
  bool bVar1;
  INode *pIVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ULONG UVar7;
  HRESULT HVar8;
  int iVar9;
  void **ppvObject;
  float fVar10;
  float fVar11;
  undefined1 auStack_158[32];
  longlong *local_138;
  IUnknown *local_130;
  IUnknown *local_128;
  INode *local_120;
  IUnknown *local_118;
  undefined8 local_110;
  undefined8 local_108;
  tagRECT srcBounds;
  tagRECT local_f0;
  tagRECT cropRect;
  float wpMat [16];
  ulonglong local_88;
  
  local_88 = __security_cookie ^ (ulonglong)auStack_158;
  local_120 = param_2;
  if (param_2 == (INode *)0x0 || param_1 == (IEngine *)0x0) {
    goto wp_graph_done;
  }
  (**(code **)(*(longlong *)param_2 + 8))(param_2);
  iVar3 = GetSystemMetrics(0);
  bVar1 = true;
  uVar4 = GetSystemMetrics(1);
  if ((iVar3 < 1) || ((int)uVar4 < 1)) {
    Base__Throw(-0x7fffbffb);
    goto wp_graph_done;
  }
  srcBounds.left = 0;
  srcBounds.top = 0;
  srcBounds.right = 0;
  srcBounds.bottom = 0;
  iVar9 = (**(code **)(*(longlong *)param_2 + 0x38))(param_2,0,&srcBounds);
  if (iVar9 < 0) {
    Base__Throw(iVar9);
    goto wp_graph_done;
  }
  iVar9 = srcBounds.right - srcBounds.left;
  uVar5 = (uint)(srcBounds.bottom - srcBounds.top);
  if ((iVar9 <= 0) || ((int)uVar5 <= 0)) {
    goto wp_graph_done;
  }
  if (((iVar9 != iVar3) || ((int)uVar4 < (int)uVar5)) && ((uVar5 != uVar4 || (iVar3 < iVar9)))) {
    fVar10 = (float)(int)uVar4 / (float)iVar3;
    fVar11 = (float)(int)uVar5 / (float)iVar9;
    if ((fVar11 <= fVar10 * 0.832) || (fVar10 * 1.201 <= fVar11)) {
      bVar1 = false;
    }
    local_108 = 0;
    local_128 = (IUnknown *)0x0;
    local_138 = (longlong *)0x0;
    local_130 = (IUnknown *)0x0;
    iVar6 = (**(code **)(*(longlong *)param_1 + 0x18))
                      (param_1,&_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03,&local_130);
    if (iVar6 < 0 || local_130 == (IUnknown *)0x0) {
      Base__Throw(iVar6);
      goto wp_graph_cleanup_xform;
    }
    iVar6 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1,local_130,&local_138);
    if (iVar6 < 0 || local_138 == (longlong *)0x0) {
      Base__Throw(iVar6);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_130);
      goto wp_graph_cleanup_xform;
    }
    iVar6 = (**(code **)(*local_138 + 0x28))(local_138,0,param_2);
    if (iVar6 < 0) {
      Base__Throw(iVar6);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_130);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_138);
      goto wp_graph_cleanup_xform;
    }
    ATL__CComPtr__INode__operator_assign((CComPtr__INode *)&local_120,(CComPtr__struct_INode *)&local_138)
    ;
    ATL__CComPtr__INode__operator_assign((CComPtr__INode *)&local_108,(CComPtr__struct_INode *)&local_138)
    ;
    if (local_128 != local_130) {
      ATL__AtlComQIPtrAssign
                (&local_128,local_130,(_GUID *)&_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_130);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_138);
    if (local_128 == (IUnknown *)0x0) {
      goto wp_graph_cleanup_xform;
    }
    UVar7 = ((HRESULT (*)(void *, int))(*(void **)(*(longlong *)local_128 + 0xa0)))(local_128, 2);
    if ((int)UVar7 < 0) {
      Base__Throw(UVar7);
      goto wp_graph_cleanup_xform;
    }
    fVar10 = (float)iVar3 / (float)iVar9;
    fVar11 = (float)(int)uVar4 / (float)(int)uVar5;
    if (bVar1) {
      if (fVar10 <= fVar11) {
        fVar10 = fVar11;
      }
    }
    else if (fVar11 <= fVar10) {
      fVar10 = fVar11;
    }
    memset(wpMat,0,sizeof(wpMat));
    wpMat[0] = fVar10;
    wpMat[5] = fVar10;
    wpMat[10] = 1.0f;
    wpMat[15] = 1.0f;
    UVar7 = ((HRESULT (*)(void *, const float *))(*(void **)(*(longlong *)local_128 + 0x80)))(local_128, wpMat);
    pIVar2 = local_120;
    if ((int)UVar7 < 0) {
      Base__Throw(UVar7);
      goto wp_graph_cleanup_xform;
    }
    if (bVar1) {
      local_f0.left = 0;
      local_f0.top = 0;
      local_f0.right = 0;
      local_f0.bottom = 0;
      iVar9 = (**(code **)(*(longlong *)local_120 + 0x38))(local_120,0,&local_f0);
      if (iVar9 < 0) {
        Base__Throw(iVar9);
        goto wp_graph_cleanup_xform;
      }
      local_110 = 0;
      local_130 = (IUnknown *)0x0;
      local_138 = (longlong *)0x0;
      local_118 = (IUnknown *)0x0;
      iVar9 = (**(code **)(*(longlong *)param_1 + 0x18))
                        (param_1,&_GUID_002e7247_5756_425a_a29d_b30e1df17506,&local_118);
      if (iVar9 < 0 || local_118 == (IUnknown *)0x0) {
        Base__Throw(iVar9);
        goto wp_graph_cleanup_crop;
      }
      iVar9 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1,local_118,&local_138);
      if (iVar9 < 0 || local_138 == (longlong *)0x0) {
        Base__Throw(iVar9);
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_118);
        goto wp_graph_cleanup_crop;
      }
      iVar9 = (**(code **)(*local_138 + 0x28))(local_138,0,pIVar2);
      if (iVar9 < 0) {
        Base__Throw(iVar9);
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_118);
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_138);
        goto wp_graph_cleanup_crop;
      }
      ATL__CComPtr__INode__operator_assign
                ((CComPtr__INode *)&local_120,(CComPtr__struct_INode *)&local_138);
      ATL__CComPtr__INode__operator_assign
                ((CComPtr__INode *)&local_110,(CComPtr__struct_INode *)&local_138);
      if (local_130 != local_118) {
        ATL__AtlComQIPtrAssign
                  (&local_130,local_118,(_GUID *)&_GUID_002e7247_5756_425a_a29d_b30e1df17506);
      }
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_118);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_138);
      if (local_130 != (IUnknown *)0x0) {
        UVar7 = ((HRESULT (*)(void *, int))(*(void **)(*(longlong *)local_130 + 0x80)))(local_130, 0);
        if ((int)UVar7 < 0) {
          Base__Throw(UVar7);
        } else {
          cropRect.left = 0;
          cropRect.top = 0;
          cropRect.right = 0;
          cropRect.bottom = 0;
          GdipUtil__CenterInRect(&local_f0,iVar3,uVar4,&cropRect);
          HVar8 = ((HRESULT (*)(void *, const tagRECT *))(*(void **)(*(longlong *)local_130 + 0x90)))(local_130, &cropRect);
          if (HVar8 < 0) {
            Base__Throw(HVar8);
          }
        }
      }
wp_graph_cleanup_crop:
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_130);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_110);
    }
wp_graph_cleanup_xform:
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_128);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_108);
  }
wp_graph_done:
  ATL__CComPtrBase__INode__CopyTo((CComPtrBase__INode *)&local_120,param_3);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_120);
  return;
}

// ==========================================================================
// CodecUtilPrivate__CreateImageGraph
// Address: 180082cfc   Size: 233 bytes
// Mangled: ?CreateImageGraph@CodecUtilPrivate@@YAXPEAUIEngine@@PEAUIWICBitmapSource@@PEAPEAUINode@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtilPrivate__CreateImageGraph(struct IEngine * __ptr64,struct IWICBitmapSource
   * __ptr64,struct INode * __ptr64 * __ptr64) */

void __cdecl
CodecUtilPrivate__CreateImageGraph(IEngine *param_1,IWICBitmapSource *param_2,INode **param_3)

{
  int iVar1;
  IUnknown *local_res8;
  undefined8 local_res20;
  longlong *local_28 [2];
  
  local_res20 = 0;
  local_res8 = (IUnknown *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x18))
                    (param_1,&_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be,&local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1,local_res8,&local_res20);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  ATL__CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be__CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be
            ((CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be
              *)local_28,local_res8);
  if (local_28[0] == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffe);
  }
  iVar1 = (**(code **)(*local_28[0] + 0x98))(local_28[0],param_2,0,0);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  ATL__CComPtrBase__INode__CopyTo((CComPtrBase__INode *)&local_res20,param_3);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_28);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res8);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res20);
  return;
}

// ==========================================================================
// CodecUtilPrivate__SaveDesktopWallpaperGraph
// Address: 180083138   Size: 139 bytes
// Mangled: ?SaveDesktopWallpaperGraph@CodecUtilPrivate@@YAXPEAUIEngine@@PEAUINode@@PEAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtilPrivate__SaveDesktopWallpaperGraph(struct IEngine * __ptr64,struct INode *
   __ptr64,struct IWICBitmapFrameEncode * __ptr64) */

void __cdecl
CodecUtilPrivate__SaveDesktopWallpaperGraph
          (IEngine *param_1,INode *param_2,IWICBitmapFrameEncode *param_3)

{
  int iVar1;
  longlong *local_res8 [4];
  
  local_res8[0] = (longlong *)0x0;
  if (param_1 == (IEngine *)0x0 || param_2 == (INode *)0x0 || param_3 == (IWICBitmapFrameEncode *)0x0) {
    Base__Throw(-0x7fffbffd);
    return;
  }
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x40))(param_1,param_2,local_res8);
  if (iVar1 < 0 || local_res8[0] == (longlong *)0x0) {
    Base__Throw(iVar1);
    goto wp_save_graph_cleanup;
  }
  iVar1 = (**(code **)(*local_res8[0] + 0x80))(local_res8[0],0);
  if (iVar1 < 0) {
    Base__Throw(iVar1);
    goto wp_save_graph_cleanup;
  }
  iVar1 = (**(code **)(*local_res8[0] + 0x78))(local_res8[0],param_3,&GUID_WICPixelFormat24bppBGR,0)
  ;
  if (iVar1 < 0) {
    Base__Throw(iVar1);
  }
wp_save_graph_cleanup:
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res8);
  return;
}

// ==========================================================================
// CodecUtilPrivate__SetGraphAsDesktopWallpaperDirect
// Address: 180083428   Size: 696 bytes
// Mangled: ?SetGraphAsDesktopWallpaperDirect@CodecUtilPrivate@@YAXPEAUIEngine@@PEAUINode@@PEAUIWICImagingFactory@@AEBVPath@Base@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl CodecUtilPrivate__SetGraphAsDesktopWallpaperDirect(struct IEngine * __ptr64,struct
   INode * __ptr64,struct IWICImagingFactory * __ptr64,class Base__Path const & __ptr64) */

void __cdecl
CodecUtilPrivate__SetGraphAsDesktopWallpaperDirect
          (IEngine *param_1,INode *param_2,IWICImagingFactory *param_3,Path *param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  IWICBitmapFrameEncode *pIVar5;
  undefined1 auStack_d8[32];
  undefined4 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  IWICBitmapFrameEncode *local_98 = (IWICBitmapFrameEncode *)0x0;
  longlong *local_90 = (longlong *)0x0;
  longlong *local_88 = (longlong *)0x0;
  IPropertyBag2 *local_80 = (IPropertyBag2 *)0x0;
  ushort *local_78 = (ushort *)0x0;
  TempFile tmpFile;
  bool tmpFileInit = false;
  bool local78Init = false;
  _GUID local_50 [2];
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStack_d8;
  local_50[0].Data1 = 0x19e4a5aa;
  local_50[0].Data2 = 0x5662;
  local_50[0].Data3 = 0x4fc5;
  local_50[0].Data4[0] = 0xa0;
  local_50[0].Data4[1] = 0xc0;
  local_50[0].Data4[2] = '\x17';
  local_50[0].Data4[3] = 'X';
  local_50[0].Data4[4] = '\x02';
  local_50[0].Data4[5] = 0x8e;
  local_50[0].Data4[6] = '\x10';
  local_50[0].Data4[7] = 'W';
  iVar3 = (**(code **)(*(longlong *)param_3 + 0x40))(param_3,local_50,0,&local_90);
  if (iVar3 < 0 || local_90 == (longlong *)0x0) {
    Base__Throw(iVar3);
    goto wp_save_cleanup;
  }
  memset(&tmpFile, 0, sizeof(tmpFile));
  Base__TempFile__TempFile(&tmpFile);
  tmpFileInit = true;
  Base__TempFile__OpenImpl(&tmpFile,0x40000000,0,(_SECURITY_ATTRIBUTES *)0x0,2,0,(void *)0x0);
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              *)&local_78,(String *)&tmpFile.field_0x10);
  local78Init = true;
  if ((longlong)tmpFile.field_0x8 != -1) {
    bVar2 = Base__FileHandle__Close((FileHandle *)&tmpFile.field_0x8);
    if (!bVar2) {
      Base__ThrowLastError();
      goto wp_save_cleanup;
    }
  }
  iVar3 = (**(code **)(*(longlong *)param_3 + 0x70))(param_3,&local_88);
  if (iVar3 < 0 || local_88 == (longlong *)0x0) {
    Base__Throw(iVar3);
    goto wp_save_cleanup;
  }
  iVar3 = (**(code **)(*local_88 + 0x78))(local_88,local_78,0x40000000);
  if (iVar3 < 0) {
    Base__Throw(iVar3);
    goto wp_save_cleanup;
  }
  iVar3 = (**(code **)(*local_90 + 0x18))(local_90,local_88,2);
  if (iVar3 < 0) {
    Base__Throw(iVar3);
    goto wp_save_cleanup;
  }
  iVar3 = (**(code **)(*local_90 + 0x50))(local_90,&local_98,&local_80);
  if (iVar3 < 0 || local_98 == (IWICBitmapFrameEncode *)0x0) {
    Base__Throw(iVar3);
    goto wp_save_cleanup;
  }
  if (local_80 != (IPropertyBag2 *)0x0) {
    CodecUtil__ApplyDefaultImageQualitySettings(local_50,local_80);
  }
  iVar3 = (**(code **)(*(longlong *)local_98 + 0x18))(local_98,local_80);
  if (iVar3 < 0) {
    Base__Throw(iVar3);
    goto wp_save_cleanup;
  }
  iVar3 = ((HRESULT (*)(void *, double, double))(*(void **)(*(longlong *)local_98 + 0x28)))(local_98,96.0,96.0);
  if (iVar3 < 0) {
    Base__Throw(iVar3);
    goto wp_save_cleanup;
  }
  SaveDesktopWallpaperGraph(param_1,param_2,local_98);
  iVar3 = (**(code **)(*local_90 + 0x58))(local_90);
  pIVar5 = local_98;
  if (iVar3 < 0) {
    Base__Throw(iVar3);
    goto wp_save_cleanup;
  }
  if (local_98 != (IWICBitmapFrameEncode *)0x0) {
    local_98 = (IWICBitmapFrameEncode *)0x0;
    (**(code **)(*(longlong *)pIVar5 + 0x10))(pIVar5);
  }
  ATL__CComPtrBase__IImageLayer__Release((CComPtrBase__IImageLayer *)&local_90);
  ATL__CComPtrBase__IImageLayer__Release((CComPtrBase__IImageLayer *)&local_88);
  Base__File__Move(local_78,*(ushort **)param_4,3);
  if (Base__Path__FileExists(param_4)) {
    SetImageAsDesktopWallpaperDirect(param_4);
  }
wp_save_cleanup:
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_80);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_98);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_90);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_88);
  if (local78Init) {
    Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_78);
  }
  if (tmpFileInit) {
    Base__TempFile__dtor_TempFile(&tmpFile);
  }
  return;
}

// ==========================================================================
// CodecUtilPrivate__SetImageAsDesktopWallpaperDirect
// Address: 180083884   Size: 208 bytes
// Mangled: ?SetImageAsDesktopWallpaperDirect@CodecUtilPrivate@@YAXAEBVPath@Base@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtilPrivate__SetImageAsDesktopWallpaperDirect(class Base__Path const & __ptr64)
    */

void __cdecl CodecUtilPrivate__SetImageAsDesktopWallpaperDirect(Path *param_1)

{
  HRESULT HVar1;
  int iVar2;
  longlong *local_res10 = (longlong *)0x0;
  struct PvWallpaperOpt {
    unsigned int dwSize;
    unsigned int dwStyle;
  } wpOpt = { 8u, 0u };
  bool applied = false;
  void *wpPath = param_1 ? *(void **)param_1 : nullptr;
  if (!wpPath) {
    return;
  }
  HVar1 = CoCreateInstance((IID *)&CLSID_ActiveDesktop,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_f490eb00_1240_11d1_9888_006097deacf9,&local_res10);
  if (HVar1 >= 0 && local_res10 != (longlong *)0x0) {
    iVar2 = (**(code **)(*local_res10 + 0x28))(local_res10,wpPath,0);
    if (iVar2 >= 0) {
      iVar2 = (**(code **)(*local_res10 + 0x38))(local_res10,&wpOpt,0);
      if (iVar2 >= 0) {
        iVar2 = (**(code **)(*local_res10 + 0x18))(local_res10,0x27);
        if (iVar2 >= 0) {
          applied = true;
        }
      }
    }
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res10);
  if (!applied) {
    SystemParametersInfoW(0x0014u, 0u, wpPath, 3u);
  }
  return;
}

