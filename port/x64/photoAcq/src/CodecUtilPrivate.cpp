// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CodecUtilPrivate
#include "../types.h"

// ==========================================================================
// CodecUtilPrivate__CopyFrameImageDataWithRotationInternal
// Address: 180064bf0   Size: 1032 bytes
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
    bVar1 = ATL__CComPtrBase__IDispatch__IsEqualObject
                      ((CComPtrBase__IDispatch *)local_90,(IUnknown *)local_98);
    if (!bVar1) {
      ppvObject = &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94;
      ATL__AtlComQIPtrAssign
                (local_90,(IUnknown *)local_98,(_GUID *)&_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94)
      ;
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_98);
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_80);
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
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_98);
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
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_98);
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_80);
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_70);
  }
  iVar3 = (**(code **)(*(longlong *)param_3 + 0x58))(param_3,local_90[0],0);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)local_90);
  return;
}

// ==========================================================================
// CodecUtilPrivate__CopyImageWithRotationInternal
// Address: 1800657a8   Size: 727 bytes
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
  IWICBitmapEncoder *pIVar2;
  IWICBitmapDecoder *pIVar3;
  HRESULT HVar4;
  int iVar5;
  int iVar6;
  undefined1 auStackY_a8[32];
  IStream **ppstm;
  IWICBitmapEncoder *local_78;
  IWICBitmapDecoder *local_70;
  IStream *local_68;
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
  ppstm = &local_60;
  HVar4 = SHCreateStreamOnFileEx(*(LPCWSTR *)param_2,2,0x80,0,(IStream *)0x0,ppstm);
  if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar4);
  }
  local_70 = (IWICBitmapDecoder *)0x0;
  iVar5 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1,local_60,0,0);
  if (-1 < iVar5) {
    local_40 = 0;
    uStack_38 = 0;
    iVar5 = (**(code **)(*(longlong *)local_70 + 0x28))(local_70,&local_40);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar5);
    }
    local_68 = (IStream *)0x0;
    iVar5 = _o__wcsicmp(*(undefined8 *)param_2,*(undefined8 *)param_3);
    if (iVar5 == 0) {
      bVar1 = true;
      local_58[0] = (longlong *)0x0;
      HVar4 = (*local_60->lpVtbl->QueryInterface)
                        (local_60,(IID *)&_GUID_8a87781b_39a7_4a1f_aab3_a39b9c34a7d9,local_58);
      if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(HVar4);
      }
      iVar5 = (**(code **)(*local_58[0] + 0x18))(local_58[0],&local_68);
      if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar5);
      }
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)local_58);
    }
    else {
      bVar1 = false;
      ppstm = &local_68;
      HVar4 = SHCreateStreamOnFileEx(*(LPCWSTR *)param_3,0x1001,0x80,1,(IStream *)0x0,ppstm);
      if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(HVar4);
      }
    }
    local_78 = (IWICBitmapEncoder *)0x0;
    iVar5 = (**(code **)(*(longlong *)param_1 + 0x40))(param_1,&local_40,0,&local_78);
    if (-1 < iVar5) {
      iVar6 = (**(code **)(*(longlong *)local_78 + 0x18))(local_78,local_68,2);
      if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar6);
      }
      CodecUtil__CopyImageWithRotation(param_1,local_70,local_78,param_4,param_5,(bool *)ppstm);
      pIVar3 = local_70;
      if (local_70 != (IWICBitmapDecoder *)0x0) {
        local_70 = (IWICBitmapDecoder *)0x0;
        (**(code **)(*(longlong *)pIVar3 + 0x10))();
      }
      pIVar2 = local_78;
      if (local_78 != (IWICBitmapEncoder *)0x0) {
        local_78 = (IWICBitmapEncoder *)0x0;
        (**(code **)(*(longlong *)pIVar2 + 0x10))();
      }
      if (bVar1) {
        HVar4 = (*local_60->lpVtbl->Commit)(local_60,0);
        if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(HVar4);
        }
      }
      else {
        HVar4 = (*local_68->lpVtbl->Commit)(local_68,0);
        if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(HVar4);
        }
      }
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_78);
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_68);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_70);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_60);
  return iVar5;
}

// ==========================================================================
// CodecUtilPrivate__OrientateRotation
// Address: 180065b54   Size: 387 bytes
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
LAB_180065c13:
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
      if (local_res8[0] != 0x13) goto LAB_180065c13;
      uVar3 = 7;
    }
  }
  uVar4 = 1;
  if (param_2 == 0) {
    uVar4 = (ushort)uVar3;
LAB_180065c69:
    if (8 < uVar4) {
LAB_180065c6f:
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
  }
  else {
    if (param_2 == 1) {
LAB_180065c60:
      uVar4 = *(ushort *)(&DAT_1800b4f80 + uVar3 * 2);
      goto LAB_180065c69;
    }
    if (param_2 == 2) {
      if (8 < *(ushort *)(&DAT_1800b4f80 + uVar3 * 2)) goto LAB_180065c6f;
      uVar3 = (ulonglong)*(ushort *)(&DAT_1800b4f80 + uVar3 * 2);
      goto LAB_180065c60;
    }
    if (param_2 == 3) {
      uVar4 = *(ushort *)(&UNK_1800b4f92 + uVar3 * 2);
      goto LAB_180065c69;
    }
  }
  if (uVar4 != 1) {
    if (uVar4 == 2) {
      WVar5 = 8;
      goto LAB_180065cae;
    }
    if (uVar4 == 3) {
      WVar5 = 2;
      goto LAB_180065cae;
    }
    if (uVar4 == 4) {
      WVar5 = 0x10;
      goto LAB_180065cae;
    }
    if (uVar4 == 5) {
      WVar5 = 0x11;
      goto LAB_180065cae;
    }
    if (uVar4 == 6) {
      WVar5 = 1;
      goto LAB_180065cae;
    }
    if (uVar4 == 7) {
      WVar5 = 0x13;
      goto LAB_180065cae;
    }
    if (uVar4 == 8) goto LAB_180065cae;
  }
  WVar5 = 0;
LAB_180065cae:
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)local_res18);
  return WVar5;
}

// ==========================================================================
// CodecUtilPrivate__AddMetadataPaddingToQueryWriter
// Address: 180065fac   Size: 395 bytes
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
// Address: 1800663e0   Size: 93 bytes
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
// Address: 1800664bc   Size: 446 bytes
// Mangled: ?WriteDateTimeKey@CodecUtilPrivate@@YAXPEAUIWICMetadataQueryWriter@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl CodecUtilPrivate__WriteDateTimeKey(struct IWICMetadataQueryWriter * __ptr64) */

void __cdecl CodecUtilPrivate__WriteDateTimeKey(IWICMetadataQueryWriter *param_1)

{
  int iVar1;
  long lVar2;
  ushort *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined1 auStack_c8[32];
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  uint local_88;
  longlong local_78;
  longlong local_70;
  longlong local_68 [2];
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
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x18))(0,&local_38);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  lVar5 = GhidraSub((void *)&(local_38), 0, 8) + -0x4fc5566219e4a5aa;
  if (lVar5 == 0) {
    lVar5 = (longlong)local_38.Data4 + -0x57108e025817c0a0;
  }
  if (lVar5 != 0) {
    lVar5 = GhidraSub((void *)&(local_38), 0, 8) + -0x4f0be2e9163bcc30;
    if (lVar5 == 0) {
      lVar5 = (longlong)local_38.Data4 + 0x5c774802165ce26a;
    }
    if (lVar5 != 0) {
      return;
    }
  }
  puVar3 = GetRootMetaDataPath(&local_38);
  Base__String__String((String *)&local_70,puVar3);
  puVar4 = (undefined8 *)
           ATL__operator_plus((CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                           *)local_68,(ushort *)&local_70);
  Base__String__String((String *)&local_78,(ushort *)*puVar4);
  ATL__CStringData__Release((CStringData *)(local_68[0] + -0x18));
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
  lVar2 = StringCchPrintfA(local_28,0x14,"%04d:%02d:%02d %02d:%02d:%02d",(ulonglong)local_48.wYear);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  local_50 = 0;
  local_68[1] = 0x1e;
  pcStack_58 = local_28;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,local_78,local_68 + 1);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  ATL__CStringData__Release((CStringData *)(local_78 + -0x18));
  ATL__CStringData__Release((CStringData *)(local_70 + -0x18));
  return;
}

// ==========================================================================
// CodecUtilPrivate__WriteDimensionKeys
// Address: 18006669c   Size: 592 bytes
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
  int iVar1;
  ushort *puVar2;
  CAtlStringMgr *pCVar3;
  CSimpleStringT__unsigned_short_0 *pCVar4;
  longlong lVar5;
  undefined1 auStack_a8[32];
  longlong local_88;
  longlong local_80;
  longlong local_78;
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
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x18))(0,local_40);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  lVar5 = GhidraSub((void *)&(local_40[0]), 0, 8) + -0x4fc5566219e4a5aa;
  if (lVar5 == 0) {
    lVar5 = (longlong)local_40[0].Data4 + -0x57108e025817c0a0;
  }
  if (lVar5 != 0) {
    lVar5 = GhidraSub((void *)&(local_40[0]), 0, 8) + -0x4f0be2e9163bcc30;
    if (lVar5 == 0) {
      lVar5 = (longlong)local_40[0].Data4 + 0x5c774802165ce26a;
    }
    if (lVar5 != 0) {
      return;
    }
  }
  puVar2 = GetRootMetaDataPath(local_40);
  Base__String__String((String *)&local_80,puVar2);
  pCVar3 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_88,(IAtlStringMgr *)pCVar3);
  local_70 = CONCAT62(GhidraSub((void *)&(local_70), 2, 6),0x13);
  pCVar4 = (CSimpleStringT__unsigned_short_0 *)
           ATL__operator_plus((CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                           *)&local_78,(ushort *)&local_80);
  ATL__CSimpleStringT__unsigned_short_0__operator_assign
            ((CSimpleStringT__unsigned_short_0 *)&local_88,pCVar4);
  ATL__CStringData__Release((CStringData *)(local_78 + -0x18));
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,local_88,&local_58);
  if (-1 < iVar1) {
    uStack_68 = CONCAT44(GhidraSub((void *)&(uStack_68), 4, 4),param_2);
    iVar1 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,local_88,&local_70);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
  }
  PropVariantClear((PROPVARIANT *)&local_58);
  pCVar4 = (CSimpleStringT__unsigned_short_0 *)
           ATL__operator_plus((CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                           *)&local_78,(ushort *)&local_80);
  ATL__CSimpleStringT__unsigned_short_0__operator_assign
            ((CSimpleStringT__unsigned_short_0 *)&local_88,pCVar4);
  ATL__CStringData__Release((CStringData *)(local_78 + -0x18));
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,local_88,&local_58);
  if (-1 < iVar1) {
    uStack_68 = CONCAT44(GhidraSub((void *)&(uStack_68), 4, 4),param_3);
    iVar1 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,local_88,&local_70);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
  }
  PropVariantClear((PROPVARIANT *)&local_58);
  PropVariantClear((PROPVARIANT *)&local_70);
  ATL__CStringData__Release((CStringData *)(local_88 + -0x18));
  ATL__CStringData__Release((CStringData *)(local_80 + -0x18));
  return;
}

// ==========================================================================
// CodecUtilPrivate__WriteOrientationKey
// Address: 180066a34   Size: 114 bytes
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
// Address: 180066ab8   Size: 478 bytes
// Mangled: ?WriteSoftwareKey@CodecUtilPrivate@@YAXPEAUIWICMetadataQueryWriter@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtilPrivate__WriteSoftwareKey(struct IWICMetadataQueryWriter * __ptr64) */

void __cdecl CodecUtilPrivate__WriteSoftwareKey(IWICMetadataQueryWriter *param_1)

{
  code *pcVar1;
  LPVOID pvVar2;
  DWORD dwLen;
  BOOL BVar3;
  int iVar4;
  void *lpData;
  CAtlStringMgr *pCVar5;
  DWORD local_res8 [2];
  uint local_res10 [2];
  longlong local_res18;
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
  if (DAT_1800cf550 == 0) {
    Base__String__String((String *)&local_res20,(ushort *)L"Microsoft Windows Photo Viewer ");
    local_res8[0] = 0;
    dwLen = GetFileVersionInfoSizeW(L"PhotoBase.dll",local_res8);
    if (dwLen == 0) {
      Base__ThrowLastError();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    local_60 = (void *)0x0;
    lpData = BasePrivate__New((ulonglong)dwLen,true);
    local_60 = lpData;
    BVar3 = GetFileVersionInfoW(L"PhotoBase.dll",0,dwLen,lpData);
    if (BVar3 == 0) {
      Base__ThrowLastError();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    local_68 = (LPVOID)0x0;
    local_res10[0] = 0;
    BVar3 = VerQueryValueW(lpData,L"\\",&local_68,local_res10);
    pvVar2 = local_68;
    if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffb);
    }
    pCVar5 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)&local_res18,(IAtlStringMgr *)pCVar5);
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            *)&local_res18,(ushort *)L"%d.%d.%d.%d",(ulonglong)*(ushort *)((longlong)pvVar2 + 0x12),
           (ulonglong)*(ushort *)((longlong)pvVar2 + 0x10),
           (uint)*(ushort *)((longlong)pvVar2 + 0x16),(uint)*(ushort *)((longlong)pvVar2 + 0x14));
    Base__String__operator_plus_assign
              ((String *)&local_res20,(CSimpleStringT__unsigned_short_0 *)&local_res18);
    StringCchCopyW((ushort *)&DAT_1800cf550,0x50,local_res20);
    ATL__CStringData__Release((CStringData *)(local_res18 + -0x18));
    if (lpData != (void *)0x0) {
      BasePrivate__Delete(lpData);
    }
    ATL__CStringData__Release((CStringData *)(local_res20 + -0xc));
  }
  local_48 = 0;
  local_58 = 0x1f;
  psStack_50 = &DAT_1800cf550;
  iVar4 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,L"System.ApplicationName",&local_58);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  return;
}

