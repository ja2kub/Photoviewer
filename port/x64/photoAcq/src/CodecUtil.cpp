// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CodecUtil
#include "../types.h"

// ==========================================================================
// CodecUtil__CopyImageWithRotation
// Address: 18006506c   Size: 194 bytes
// Mangled: ?CopyImageWithRotation@CodecUtil@@YAJAEBVPath@Base@@0W4WICBitmapTransformOptions@@PEA_N@Z
// ==========================================================================
/* long __cdecl CodecUtil__CopyImageWithRotation(class Base__Path const & __ptr64,class Base__Path
   const & __ptr64,enum WICBitmapTransformOptions,bool * __ptr64) */

long __cdecl
CodecUtil__CopyImageWithRotation
          (Path *param_1,Path *param_2,WICBitmapTransformOptions param_3,bool *param_4)

{
  HRESULT HVar1;
  long lVar2;
  IWICImagingFactory *local_res20;
  bool *in_stack_ffffffffffffffd0;
  
  if ((param_3 & 0x18) != 0) {
    local_res20 = (IWICImagingFactory *)param_4;
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  local_res20 = (IWICImagingFactory *)0x0;
  HVar1 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_res20);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar1);
  }
  lVar2 = CodecUtilPrivate__CopyImageWithRotationInternal
                    (local_res20,param_1,param_2,param_3,false,in_stack_ffffffffffffffd0);
  if (lVar2 == -0x7767d0ae) {
    lVar2 = CodecUtilPrivate__CopyImageWithRotationInternal
                      (local_res20,param_1,param_2,param_3,true,in_stack_ffffffffffffffd0);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res20);
  return lVar2;
}

// ==========================================================================
// CodecUtil__CopyImageWithRotation
// Address: 180065144   Size: 1519 bytes
// Mangled: ?CopyImageWithRotation@CodecUtil@@YAXPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapEncoder@@W4WICBitmapTransformOptions@@_NPEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl CodecUtil__CopyImageWithRotation(struct IWICImagingFactory * __ptr64,struct
   IWICBitmapDecoder * __ptr64,struct IWICBitmapEncoder * __ptr64,enum
   WICBitmapTransformOptions,bool,bool * __ptr64) */

void __cdecl
CodecUtil__CopyImageWithRotation
          (IWICImagingFactory *param_1,IWICBitmapDecoder *param_2,IWICBitmapEncoder *param_3,
          WICBitmapTransformOptions param_4,bool param_5,bool *param_6)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  WICBitmapTransformOptions WVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  WICBitmapTransformOptions WVar8;
  undefined1 auStackY_148[32];
  double local_110;
  IWICBitmapFrameEncode *local_108;
  IWICBitmapFrameDecode *local_100;
  longlong *local_f8;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  undefined8 local_e0;
  longlong *local_d8;
  longlong *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  _union_2707 local_b0;
  undefined8 local_98;
  undefined8 local_90;
  wchar_t *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  
  local_60 = __security_cookie ^ (ulonglong)auStackY_148;
  if ((param_4 & 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  local_70 = 0;
  uStack_68 = 0;
  iVar3 = (**(code **)(*(longlong *)param_2 + 0x28))(param_2,&local_70);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  local_ec = 0;
  iVar3 = (**(code **)(*(longlong *)param_2 + 0x60))(param_2,&local_ec);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  if (local_ec == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  CopyGlobalMetaData(param_2,param_3);
  bVar1 = IsRawImage(param_2);
  if (bVar1) {
    local_f8 = (longlong *)0x0;
    iVar3 = (**(code **)(*(longlong *)param_2 + 0x48))(param_2,&local_f8);
    if (iVar3 == 0) {
      (**(code **)(*(longlong *)param_3 + 0x48))(param_3,local_f8);
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_f8);
  }
  uVar7 = 0;
  do {
    if (local_ec <= uVar7) {
      iVar3 = (**(code **)(*(longlong *)param_3 + 0x58))(param_3);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      return;
    }
    local_108 = (IWICBitmapFrameEncode *)0x0;
    local_f8 = (longlong *)0x0;
    iVar3 = (**(code **)(*(longlong *)param_3 + 0x50))(param_3,&local_108,&local_f8);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    local_100 = (IWICBitmapFrameDecode *)0x0;
    iVar3 = (**(code **)(*(longlong *)param_2 + 0x68))(param_2,uVar7,&local_100);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    bVar2 = WICIsOrientationSupported(param_2);
    WVar4 = param_4;
    if (bVar2) {
      WVar4 = CodecUtilPrivate__OrientateRotation(local_100,param_4);
    }
    local_98 = 0;
    local_90 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_88 = L"BitmapTransform";
    GhidraSub((void *)&(local_b0), 0, 8) = 0;
    local_b0.decVal.u2 = GhidraCast<_union_1719>(0);
    GhidraSub((void *)&(local_b0), 16, 8) = 0;
    VariantInit((VARIANTARG *)&local_b0.n2);
    local_b0.n2.vt = 0x11;
    GhidraSub((void *)&(local_b0), 8, 1) = (char)WVar4;
    uVar5 = (**(code **)(*local_f8 + 0x20))(local_f8,1,&local_98,&local_b0);
    local_e0 = CONCAT44(GhidraSub((void *)&(local_e0), 4, 4),uVar5 >> 0x1f) ^ 1;
    WVar8 = 0;
    if ((int)uVar5 < 0) {
      WVar8 = WVar4;
    }
    if (bVar1) {
      ATL__CComQIPtr__IWICDevelopRaw_struct_s_GUID_const_GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d__CComQIPtr__IWICDevelopRaw_struct_s_GUID_const_GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d
                ((CComQIPtr__IWICDevelopRaw_struct_s_GUID_const_GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d
                  *)&local_d8,(IUnknown *)local_100);
      if (local_d8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fffbffd);
      }
      bVar2 = IsRotatableRawImage(param_2);
      if (!bVar2) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7767d07f);
      }
      local_c0 = 0;
      local_110 = 0.0;
      iVar3 = (**(code **)(*local_d8 + 0x138))(local_d8,&local_110);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      if (param_4 == 1) {
        local_110 = local_110 + 90.0;
      }
      else if (param_4 == 2) {
        local_110 = local_110 + 180.0;
      }
      else if (param_4 == 3) {
        local_110 = local_110 + 270.0;
      }
      if (local_110 < 0.0) {
        local_110 = local_110 + 360.0;
      }
      if (360.0 <= local_110) {
        local_110 = local_110 + -360.0;
      }
      iVar3 = (**(code **)(*local_d8 + 0x130))();
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      iVar3 = (**(code **)(*local_d8 + 0x68))(local_d8,&local_c0);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      iVar3 = (**(code **)(*(longlong *)local_108 + 0x18))(local_108,local_c0);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      WVar8 = 0;
      WVar4 = 0;
      local_c8 = 0;
      iVar3 = (**(code **)(*(longlong *)local_100 + 0x50))(local_100,&local_c8);
      if (iVar3 == 0) {
        (**(code **)(*(longlong *)local_108 + 0x48))(local_108,local_c8);
      }
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_c8);
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_c0);
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_d8);
    }
    else {
      iVar3 = (**(code **)(*(longlong *)local_108 + 0x18))(local_108,local_f8);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
    }
    CopyAndSetUpFrameMetaData(local_100,local_108,param_5);
    local_e4 = 0;
    local_e8 = 0;
    iVar3 = (**(code **)(*(longlong *)local_100 + 0x18))(local_100,&local_e4,&local_e8);
    if (-1 < iVar3) {
      if ((param_4 & 1) == 0) {
        uVar5 = local_e8;
        uVar6 = local_e4;
      }
      else {
        uVar5 = local_e4;
        uVar6 = local_e8;
      }
      WriteFrameDimensionMetaData(local_108,uVar6,uVar5);
    }
    if (GhidraSub((void *)&(local_e0), 0, 1) != GhidraCast<CComPtrBase__IDestinationStreamFactory>(0x0)) {
      ClearCompositeInfo(local_108);
    }
    CodecUtilPrivate__CopyFrameImageDataWithRotationInternal
              (param_1,local_100,local_108,WVar8,WVar4,param_5);
    local_b8 = 0;
    if ((WVar4 != 0) &&
       (iVar3 = (**(code **)(*(longlong *)param_2 + 0x48))(param_2,&local_b8), iVar3 == 0)) {
      local_e0 = 0;
      iVar3 = (**(code **)(*(longlong *)param_1 + 0x90))(param_1,local_b8,2,&local_e0);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      local_d0 = (longlong *)0x0;
      iVar3 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&local_d0);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      iVar3 = (**(code **)(*local_d0 + 0x40))(local_d0,local_e0,WVar4);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      (**(code **)(*(longlong *)param_3 + 0x48))(param_3,local_d0);
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_d0);
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_e0);
    }
    iVar3 = (**(code **)(*(longlong *)local_108 + 0x60))();
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_b8);
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_100);
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_f8);
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_108);
    uVar7 = uVar7 + 1;
  } while( true );
}

// ==========================================================================
// CodecUtil__GetRequiredPaletteSize
// Address: 180065abc   Size: 145 bytes
// Mangled: ?GetRequiredPaletteSize@CodecUtil@@YAIAEBU_GUID@@@Z
// ==========================================================================
/* unsigned int __cdecl CodecUtil__GetRequiredPaletteSize(struct _GUID const & __ptr64) */

uint __cdecl CodecUtil__GetRequiredPaletteSize(_GUID *param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)param_1 + -0x4bfe4e036fddc324;
  if (lVar3 == 0) {
    lVar3 = *(longlong *)param_1->Data4 + -0x1c98d76773d85b1;
  }
  if (lVar3 == 0) {
    uVar2 = 2;
  }
  else {
    lVar3 = *(longlong *)param_1 + -0x4bfe4e036fddc324;
    if (lVar3 == 0) {
      lVar3 = *(longlong *)param_1->Data4 + -0x2c98d76773d85b1;
    }
    if (lVar3 == 0) {
      uVar2 = 4;
    }
    else {
      lVar3 = *(longlong *)param_1 + -0x4bfe4e036fddc324;
      if (lVar3 == 0) {
        lVar3 = *(longlong *)param_1->Data4 + -0x3c98d76773d85b1;
      }
      if (lVar3 == 0) {
        uVar2 = 0x10;
      }
      else {
        iVar1 = memcmp(param_1,&GUID_WICPixelFormat8bppIndexed,0x10);
        uVar2 = (-(uint)(iVar1 != 0) & 0xfffffeff) + 0x100;
      }
    }
  }
  return uVar2;
}

// ==========================================================================
// CodecUtil__ClearCompositeInfo
// Address: 180065ecc   Size: 89 bytes
// Mangled: ?ClearCompositeInfo@CodecUtil@@YAXPEAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtil__ClearCompositeInfo(struct IWICBitmapFrameEncode * __ptr64) */

void __cdecl CodecUtil__ClearCompositeInfo(IWICBitmapFrameEncode *param_1)

{
  int iVar1;
  ulonglong uVar2;
  longlong *local_res8 [4];
  
  uVar2 = 0;
  local_res8[0] = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,local_res8);
  if (-1 < iVar1) {
    do {
      (**(code **)(*local_res8[0] + 0x40))
                (local_res8[0],*(undefined8 *)((longlong)&PTR_u__app1_ifd_exif__1800cdff8 + uVar2));
      uVar2 = uVar2 + 8;
    } while (uVar2 < 0x38);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)local_res8);
  return;
}

// ==========================================================================
// CodecUtil__ClearFrameOrientationMetaData
// Address: 180066158   Size: 108 bytes
// Mangled: ?ClearFrameOrientationMetaData@CodecUtil@@YAXPEAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtil__ClearFrameOrientationMetaData(struct IWICBitmapFrameEncode * __ptr64) */

void __cdecl CodecUtil__ClearFrameOrientationMetaData(IWICBitmapFrameEncode *param_1)

{
  int iVar1;
  IWICMetadataQueryWriter *local_res8 [4];
  
  if (param_1 == (IWICBitmapFrameEncode *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_res8[0] = (IWICMetadataQueryWriter *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,local_res8);
  if (((iVar1 + 0x80000000U & 0x80000000) == 0) && (iVar1 != -0x7767d07f)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  if (local_res8[0] != (IWICMetadataQueryWriter *)0x0) {
    CodecUtilPrivate__WriteOrientationKey(local_res8[0],0x80000000);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)local_res8);
  return;
}

// ==========================================================================
// CodecUtil__ClearFrameThumbnailMetaData
// Address: 1800661d8   Size: 219 bytes
// Mangled: ?ClearFrameThumbnailMetaData@CodecUtil@@YAXPEAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl CodecUtil__ClearFrameThumbnailMetaData(struct IWICBitmapFrameEncode * __ptr64) */

void __cdecl CodecUtil__ClearFrameThumbnailMetaData(IWICBitmapFrameEncode *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined1 auStack_48[32];
  longlong *local_28;
  longlong local_20;
  longlong lStack_18;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  if (param_1 == (IWICBitmapFrameEncode *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_28 = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&local_28);
  if (((iVar1 + 0x80000000U & 0x80000000) == 0) && (iVar1 != -0x7767d07f)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  if (local_28 != (longlong *)0x0) {
    local_20 = 0;
    lStack_18 = 0;
    iVar1 = (**(code **)(*local_28 + 0x18))(local_28,&local_20);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    lVar2 = local_20 + -0x4fc5566219e4a5aa;
    if (lVar2 == 0) {
      lVar2 = lStack_18 + -0x57108e025817c0a0;
    }
    if (lVar2 == 0) {
      (**(code **)(*local_28 + 0x40))(local_28,L"/app1/thumb");
    }
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_28);
  return;
}

// ==========================================================================
// CodecUtil__CopyAndSetUpFrameMetaData
// Address: 1800662cc   Size: 82 bytes
// Mangled: ?CopyAndSetUpFrameMetaData@CodecUtil@@YAXPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapFrameEncode@@_N@Z
// ==========================================================================
/* void __cdecl CodecUtil__CopyAndSetUpFrameMetaData(struct IWICBitmapFrameDecode * __ptr64,struct
   IWICBitmapFrameEncode * __ptr64,bool) */

void __cdecl
CodecUtil__CopyAndSetUpFrameMetaData
          (IWICBitmapFrameDecode *param_1,IWICBitmapFrameEncode *param_2,bool param_3)

{
  if ((param_1 == (IWICBitmapFrameDecode *)0x0) || (param_2 == (IWICBitmapFrameEncode *)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  CopyGlobalMetaData((IWICBitmapDecoder *)param_1,(IWICBitmapEncoder *)param_2);
  if (param_3) {
    ClearFrameThumbnailMetaData(param_2);
  }
  WriteFrameApplicationMetaData(param_2);
  ClearFrameOrientationMetaData(param_2);
  return;
}

// ==========================================================================
// CodecUtil__CopyGlobalMetaData
// Address: 18006632c   Size: 154 bytes
// Mangled: ?CopyGlobalMetaData@CodecUtil@@YAXPEAUIWICBitmapDecoder@@PEAUIWICBitmapEncoder@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtil__CopyGlobalMetaData(struct IWICBitmapDecoder * __ptr64,struct
   IWICBitmapEncoder * __ptr64) */

void __cdecl CodecUtil__CopyGlobalMetaData(IWICBitmapDecoder *param_1,IWICBitmapEncoder *param_2)

{
  int iVar1;
  longlong local_res8 [2];
  longlong *local_res18 [2];
  
  if ((param_1 == (IWICBitmapDecoder *)0x0) || (param_2 == (IWICBitmapEncoder *)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  ATL__CComQIPtr__IWICMetadataBlockReader_struct_s_GUID_const_GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1__CComQIPtr__IWICMetadataBlockReader_struct_s_GUID_const_GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1
            ((CComQIPtr__IWICMetadataBlockReader_struct_s_GUID_const_GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1
              *)local_res8,(IUnknown *)param_1);
  if (local_res8[0] != 0) {
    ATL__CComQIPtr__IWICMetadataBlockWriter_struct_s_GUID_const_GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1__CComQIPtr__IWICMetadataBlockWriter_struct_s_GUID_const_GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1
              ((CComQIPtr__IWICMetadataBlockWriter_struct_s_GUID_const_GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1
                *)local_res18,(IUnknown *)param_2);
    if (local_res18[0] == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffe);
    }
    iVar1 = (**(code **)(*local_res18[0] + 0x38))(local_res18[0],local_res8[0]);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)local_res18);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)local_res8);
  return;
}

// ==========================================================================
// CodecUtil__WriteFrameApplicationMetaData
// Address: 180066908   Size: 128 bytes
// Mangled: ?WriteFrameApplicationMetaData@CodecUtil@@YAXPEAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtil__WriteFrameApplicationMetaData(struct IWICBitmapFrameEncode * __ptr64) */

void __cdecl CodecUtil__WriteFrameApplicationMetaData(IWICBitmapFrameEncode *param_1)

{
  int iVar1;
  IWICMetadataQueryWriter *local_res8 [4];
  
  if (param_1 == (IWICBitmapFrameEncode *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_res8[0] = (IWICMetadataQueryWriter *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,local_res8);
  if (((iVar1 + 0x80000000U & 0x80000000) == 0) && (iVar1 != -0x7767d07f)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  if (local_res8[0] != (IWICMetadataQueryWriter *)0x0) {
    CodecUtilPrivate__WriteSoftwareKey(local_res8[0]);
    CodecUtilPrivate__WriteDateTimeKey(local_res8[0]);
    CodecUtilPrivate__AddMetadataPaddingToQueryWriter(local_res8[0]);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)local_res8);
  return;
}

// ==========================================================================
// CodecUtil__WriteFrameDimensionMetaData
// Address: 18006699c   Size: 130 bytes
// Mangled: ?WriteFrameDimensionMetaData@CodecUtil@@YAXPEAUIWICBitmapFrameEncode@@II@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtil__WriteFrameDimensionMetaData(struct IWICBitmapFrameEncode *
   __ptr64,unsigned int,unsigned int) */

void __cdecl
CodecUtil__WriteFrameDimensionMetaData(IWICBitmapFrameEncode *param_1,uint param_2,uint param_3)

{
  int iVar1;
  IWICMetadataQueryWriter *local_res8;
  
  if (param_1 == (IWICBitmapFrameEncode *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_res8 = (IWICMetadataQueryWriter *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&local_res8);
  if (((iVar1 + 0x80000000U & 0x80000000) == 0) && (iVar1 != -0x7767d07f)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  if (local_res8 != (IWICMetadataQueryWriter *)0x0) {
    CodecUtilPrivate__WriteDimensionKeys(local_res8,param_2,param_3);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
  return;
}

// ==========================================================================
// CodecUtil__IsRawImage
// Address: 180066cb0   Size: 114 bytes
// Mangled: ?IsRawImage@CodecUtil@@YA_NPEAUIWICBitmapDecoder@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* bool __cdecl CodecUtil__IsRawImage(struct IWICBitmapDecoder * __ptr64) */

bool __cdecl CodecUtil__IsRawImage(IWICBitmapDecoder *param_1)

{
  int iVar1;
  IUnknown *local_res8;
  longlong local_res10 [3];
  
  if (param_1 == (IWICBitmapDecoder *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_res8 = (IUnknown *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,0,&local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  ATL__CComQIPtr__IWICDevelopRaw_struct_s_GUID_const_GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d__CComQIPtr__IWICDevelopRaw_struct_s_GUID_const_GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d
            ((CComQIPtr__IWICDevelopRaw_struct_s_GUID_const_GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d
              *)local_res10,local_res8);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)local_res10);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
  return local_res10[0] != 0;
}

// ==========================================================================
// CodecUtil__IsRotatableRawImage
// Address: 180066d38   Size: 193 bytes
// Mangled: ?IsRotatableRawImage@CodecUtil@@YA_NPEAUIWICBitmapDecoder@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* bool __cdecl CodecUtil__IsRotatableRawImage(struct IWICBitmapDecoder * __ptr64) */

bool __cdecl CodecUtil__IsRotatableRawImage(IWICBitmapDecoder *param_1)

{
  int iVar1;
  longlong *local_res8;
  undefined8 *local_res10;
  undefined8 local_res18 [2];
  
  local_res10 = (undefined8 *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,0,&local_res10);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_res8 = (longlong *)0x0;
  iVar1 = (**(code **)*local_res10)
                    (local_res10,&_GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d,&local_res8);
  if (-1 < iVar1) {
    local_res18[0] = 0;
    iVar1 = (**(code **)(*local_res8 + 0x138))(local_res8,local_res18);
    if ((-1 < iVar1) &&
       (iVar1 = (**(code **)(*local_res8 + 0x130))(local_res8,local_res18[0]), -1 < iVar1)) {
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_res10);
      return true;
    }
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res10);
  return false;
}

