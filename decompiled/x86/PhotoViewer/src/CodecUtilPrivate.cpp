// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CodecUtilPrivate
#include "../types.h"

// ==========================================================================
// CodecUtilPrivate::ConvertWICBitmapTransformOptionToPhotoOrientation
// Address: 10075a2d   Size: 73 bytes
// Mangled: ?ConvertWICBitmapTransformOptionToPhotoOrientation@CodecUtilPrivate@@YGGW4WICBitmapTransformOptions@@@Z
// ==========================================================================
/* unsigned short __stdcall CodecUtilPrivate::ConvertWICBitmapTransformOptionToPhotoOrientation(enum
   WICBitmapTransformOptions) */

ushort CodecUtilPrivate::ConvertWICBitmapTransformOptionToPhotoOrientation
                 (WICBitmapTransformOptions param_1)

{
  uint in_ECX;
  
  if (in_ECX < 9) {
    if (in_ECX == 8) {
      return 2;
    }
    if (in_ECX != 0) {
      if (in_ECX == 1) {
        return 6;
      }
      if (in_ECX == 2) {
        return 3;
      }
      if (in_ECX == 3) {
        return 8;
      }
    }
  }
  else {
    if (in_ECX == 0x10) {
      return 4;
    }
    if (in_ECX == 0x11) {
      return 5;
    }
    if (in_ECX == 0x13) {
      return 7;
    }
  }
  return 1;
}

// ==========================================================================
// CodecUtilPrivate::ConvertPhotoOrientationToWICBitmapTransformOption
// Address: 10075a7c   Size: 47 bytes
// Mangled: ?ConvertPhotoOrientationToWICBitmapTransformOption@CodecUtilPrivate@@YG?AW4WICBitmapTransformOptions@@G@Z
// ==========================================================================
/* enum WICBitmapTransformOptions __stdcall
   CodecUtilPrivate::ConvertPhotoOrientationToWICBitmapTransformOption(unsigned short) */

WICBitmapTransformOptions
CodecUtilPrivate::ConvertPhotoOrientationToWICBitmapTransformOption(ushort param_1)

{
  undefined2 in_CX;
  
  switch(in_CX) {
  default:
    return 0;
  case 2:
    return 8;
  case 3:
    return 2;
  case 4:
    return 0x10;
  case 5:
    return 0x11;
  case 6:
    return 1;
  case 7:
    return 0x13;
  case 8:
    return 3;
  }
}

// ==========================================================================
// CodecUtilPrivate::OrientateRotation
// Address: 10075ad2   Size: 172 bytes
// Mangled: ?OrientateRotation@CodecUtilPrivate@@YG?AW4WICBitmapTransformOptions@@PAUIWICBitmapFrameDecode@@W42@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* enum WICBitmapTransformOptions __stdcall CodecUtilPrivate::OrientateRotation(struct
   IWICBitmapFrameDecode *,enum WICBitmapTransformOptions) */

WICBitmapTransformOptions
CodecUtilPrivate::OrientateRotation
          (IWICBitmapFrameDecode *param_1,WICBitmapTransformOptions param_2)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  WICBitmapTransformOptions WVar5;
  IWICMetadataQueryReader *in_ECX;
  int in_EDX;
  ushort uVar6;
  WICBitmapTransformOptions *pWVar7;
  WICBitmapTransformOptions local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_14[0] = 0;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x20);
  pWVar7 = local_14;
  __empty_global_delete();
  iVar3 = (*pcVar1)();
  if ((iVar3 < 0) || (iVar3 = WICGetTransformOptionFromMetadata(in_ECX,pWVar7), iVar3 < 0))
  goto LAB_10075b01;
  uVar2 = ConvertWICBitmapTransformOptionToPhotoOrientation((WICBitmapTransformOptions)in_ECX);
  uVar6 = (ushort)in_ECX;
  uVar4 = (uint)uVar2;
  if (in_EDX == 0) {
LAB_10075b5d:
    if (uVar2 < 9) {
LAB_10075b69:
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
      WVar5 = ConvertPhotoOrientationToWICBitmapTransformOption(uVar6);
      return WVar5;
    }
  }
  else {
    if (in_EDX == 1) {
LAB_10075b51:
      uVar2 = *(ushort *)(&DAT_10009514 + uVar4 * 2);
      goto LAB_10075b5d;
    }
    if (in_EDX != 2) {
      if (in_EDX != 3) goto LAB_10075b69;
      uVar2 = *(ushort *)(&DAT_10009526 + uVar4 * 2);
      goto LAB_10075b5d;
    }
    iVar3 = uVar4 * 2;
    uVar4 = (uint)*(ushort *)(&DAT_10009514 + iVar3);
    if (*(ushort *)(&DAT_10009514 + iVar3) < 9) goto LAB_10075b51;
  }
  iVar3 = -0x7fff0001;
LAB_10075b01:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar3);
}

// ==========================================================================
// CodecUtilPrivate::CopyFrameImageDataWithRotationInternal
// Address: 10075b84   Size: 891 bytes
// Mangled: ?CopyFrameImageDataWithRotationInternal@CodecUtilPrivate@@YGXPAUIWICImagingFactory@@PAUIWICBitmapFrameDecode@@PAUIWICBitmapFrameEncode@@W4WICBitmapTransformOptions@@3_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x10075d34) */
/* WARNING: Removing unreachable block (ram,0x10075d47) */
/* WARNING: Removing unreachable block (ram,0x10075ed1) */
/* WARNING: Removing unreachable block (ram,0x10075d58) */
/* WARNING: Removing unreachable block (ram,0x10075d66) */
/* void __stdcall CodecUtilPrivate::CopyFrameImageDataWithRotationInternal(struct IWICImagingFactory
   *,struct IWICBitmapFrameDecode *,struct IWICBitmapFrameEncode *,enum
   WICBitmapTransformOptions,enum WICBitmapTransformOptions,bool) */

void CodecUtilPrivate::CopyFrameImageDataWithRotationInternal
               (IWICImagingFactory *param_1,IWICBitmapFrameDecode *param_2,
               IWICBitmapFrameEncode *param_3,WICBitmapTransformOptions param_4,
               WICBitmapTransformOptions param_5,bool param_6)

{
  code *pcVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  int *in_EDX;
  IWICImagingFactory *pIVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  _GUID *in_stack_ffffff9c;
  IUnknown *in_stack_ffffffa0;
  undefined4 local_38 [2];
  undefined4 local_30;
  int *local_2c;
  int *local_28;
  undefined1 local_24 [28];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x44;
  local_2c = (int *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  if (param_2 == (IWICBitmapFrameDecode *)0x0) {
    if (in_EDX != (int *)0x0) {
      ATL::AtlComPtrAssign((IUnknown **)in_stack_ffffff9c,in_stack_ffffffa0);
    }
  }
  else {
    local_30 = 0;
    local_8 = 1;
    uStack_7 = 0;
    pcVar1 = *(code **)(*in_ECX + 0x48);
    uVar7 = CONCAT44(&local_30,2);
    uVar6 = CONCAT44(in_EDX,in_ECX);
    __empty_global_delete();
    lVar2 = (*pcVar1)(uVar6,uVar7);
    if (lVar2 < 0) goto LAB_10075bdd;
    local_28 = (int *)0x0;
    local_8 = 2;
    pcVar1 = *(code **)(*in_ECX + 0x34);
    uVar6 = CONCAT44(&local_28,in_ECX);
    __empty_global_delete();
    lVar2 = (*pcVar1)(uVar6);
    if (lVar2 < 0) goto LAB_10075bdd;
    pcVar1 = *(code **)(*local_28 + 0x20);
    __empty_global_delete();
    lVar2 = (*pcVar1)();
    if (lVar2 < 0) goto LAB_10075bdd;
    ATL::CComPtr<IWICBitmapSource>::operator=<IWICBitmapFlipRotator>
              ((CComPtr<IWICBitmapSource> *)&local_2c,(CComPtr<IWICBitmapFlipRotator> *)&local_28);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_28);
    local_8 = 0;
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_30);
  }
  pcVar1 = *(code **)(*local_2c + 0x10);
  uVar6 = CONCAT44(local_24,local_2c);
  __empty_global_delete();
  lVar2 = (*pcVar1)(uVar6);
  if (-1 < lVar2) {
    pcVar1 = *(code **)(*(int *)param_1 + 0x18);
    uVar6 = CONCAT44(local_24,param_1);
    __empty_global_delete();
    lVar2 = (*pcVar1)(uVar6);
    if (-1 < lVar2) {
      uVar3 = CodecUtil::GetRequiredPaletteSize(in_stack_ffffff9c);
      if (uVar3 != 0xffffffff) {
        local_28 = (int *)0x0;
        local_8 = 3;
        pcVar1 = *(code **)(*in_ECX + 0x24);
        uVar6 = CONCAT44(&local_28,in_ECX);
        __empty_global_delete();
        lVar2 = (*pcVar1)(uVar6);
        if (lVar2 < 0) goto LAB_10075bdd;
        uVar6 = CONCAT44(local_28,local_2c);
        pcVar1 = *(code **)(*local_2c + 0x18);
        __empty_global_delete();
        lVar2 = (*pcVar1)(uVar6);
        if (lVar2 < 0) goto LAB_10075bdd;
        uVar6 = CONCAT44(local_28,param_1);
        pcVar1 = *(code **)(*(int *)param_1 + 0x20);
        __empty_global_delete();
        lVar2 = (*pcVar1)(uVar6);
        if (lVar2 < 0) goto LAB_10075bdd;
        local_8 = 0;
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_28);
      }
      pcVar1 = *(code **)(*local_2c + 0x14);
      __empty_global_delete();
      lVar2 = (*pcVar1)();
      if (-1 < lVar2) {
        pcVar1 = *(code **)(*(int *)param_1 + 0x14);
        uVar6 = 0x4052000000000000;
        uVar7 = 0x4052000000000000;
        pIVar5 = param_1;
        __empty_global_delete();
        lVar2 = (*pcVar1)(pIVar5,uVar6,uVar7);
        if (-1 < lVar2) {
          pcVar1 = *(code **)(*local_2c + 0xc);
          __empty_global_delete();
          lVar2 = (*pcVar1)();
          if (-1 < lVar2) {
            pcVar1 = *(code **)(*(int *)param_1 + 0x10);
            __empty_global_delete();
            lVar2 = (*pcVar1)();
            if (-1 < lVar2) {
              if (param_2 != (IWICBitmapFrameDecode *)0x0) {
                CodecUtil::ClearCompositeInfo((IWICBitmapFrameEncode *)in_stack_ffffff9c);
              }
              if ((undefined1)param_4 == 0) {
                local_38[0] = 0;
                local_8 = 4;
                if (param_3 != (IWICBitmapFrameEncode *)0x0) {
                  pcVar1 = *(code **)(*in_EDX + 0x28);
                  uVar6 = CONCAT44(local_38,in_EDX);
                  __empty_global_delete();
                  iVar4 = (*pcVar1)(uVar6);
                  if (iVar4 == 0) {
                    local_30 = 0;
                    local_8 = 5;
                    pcVar1 = *(code **)(*in_ECX + 0x48);
                    uVar7 = CONCAT44(&local_30,2);
                    uVar6 = CONCAT44(local_38[0],in_ECX);
                    __empty_global_delete();
                    lVar2 = (*pcVar1)(uVar6,uVar7);
                    if (lVar2 < 0) goto LAB_10075bdd;
                    local_28 = (int *)0x0;
                    local_8 = 6;
                    pcVar1 = *(code **)(*in_ECX + 0x34);
                    uVar6 = CONCAT44(&local_28,in_ECX);
                    __empty_global_delete();
                    lVar2 = (*pcVar1)(uVar6);
                    if (lVar2 < 0) goto LAB_10075bdd;
                    pcVar1 = *(code **)(*local_28 + 0x20);
                    __empty_global_delete();
                    lVar2 = (*pcVar1)();
                    if (lVar2 < 0) goto LAB_10075bdd;
                    uVar6 = CONCAT44(local_28,param_1);
                    pcVar1 = *(code **)(*(int *)param_1 + 0x24);
                    __empty_global_delete();
                    (*pcVar1)(uVar6);
                    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                              ((CComPtrBase<IEngine> *)&local_28);
                    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                              ((CComPtrBase<IEngine> *)&local_30);
                  }
                }
                local_8 = 0;
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_38);
              }
              pcVar1 = *(code **)(*(int *)param_1 + 0x2c);
              __empty_global_delete();
              lVar2 = (*pcVar1)();
              if (-1 < lVar2) {
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_2c);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_10075bdd:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// CodecUtilPrivate::CopyImageWithRotationInternal
// Address: 10075f05   Size: 570 bytes
// Mangled: ?CopyImageWithRotationInternal@CodecUtilPrivate@@YGJPAUIWICImagingFactory@@ABVPath@Base@@1W4WICBitmapTransformOptions@@_NPA_N@Z
// ==========================================================================
/* long __stdcall CodecUtilPrivate::CopyImageWithRotationInternal(struct IWICImagingFactory *,class
   Base::Path const &,class Base::Path const &,enum WICBitmapTransformOptions,bool,bool *) */

long CodecUtilPrivate::CopyImageWithRotationInternal
               (IWICImagingFactory *param_1,Path *param_2,Path *param_3,
               WICBitmapTransformOptions param_4,bool param_5,bool *param_6)

{
  code *pcVar1;
  _func_5232 *p_Var2;
  _func_5240 *p_Var3;
  uint uVar4;
  int iVar5;
  int iVar6;
  IStream *pIVar7;
  long lVar8;
  int *in_ECX;
  undefined4 *in_EDX;
  bool *unaff_EDI;
  IWICImagingFactory *pIVar9;
  int *piVar10;
  IID *riid;
  HRESULT HVar11;
  undefined1 *puVar12;
  IWICImagingFactory **ppvObject;
  IStream **ppIVar13;
  undefined4 uVar14;
  DWORD grfCommitFlags;
  undefined1 uStack_59;
  IWICImagingFactory *local_3c;
  IStream *local_38;
  IStream *local_34;
  int *local_30;
  IWICImagingFactory *local_2c;
  undefined1 local_28 [16];
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_10082583;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (uint)(auStack_7 + 3);
  local_14 = local_28 + -0x34;
  ExceptionList = &local_10;
  local_3c = param_1;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  local_18 = uVar4;
  if (in_ECX == (int *)0x0) {
    HVar11 = -0x7fffbffd;
    local_14 = local_28 + -0x34;
  }
  else {
    local_38 = (IStream *)0x0;
    local_8 = 1;
    auStack_7 = (undefined1  [3])0x0;
    HVar11 = SHCreateStreamOnFileEx((LPCWSTR)*in_EDX,2,0x80,0,(IStream *)0x0,&local_38);
    if (-1 < HVar11) {
      local_30 = (int *)0x0;
      local_8 = 2;
      pcVar1 = *(code **)(*in_ECX + 0x10);
      __empty_global_delete();
      iVar5 = (*pcVar1)();
      if (-1 < iVar5) {
        pcVar1 = *(code **)(*local_30 + 0x14);
        puVar12 = local_28;
        piVar10 = local_30;
        __empty_global_delete();
        HVar11 = (*pcVar1)(piVar10,puVar12);
        pIVar9 = local_3c;
        if (HVar11 < 0) goto LAB_10075f50;
        local_34 = (IStream *)0x0;
        local_8 = 3;
        iVar5 = o__wcsicmp(*in_EDX,*(int *)local_3c);
        if (iVar5 == 0) {
          local_3c = (IWICImagingFactory *)0x0;
          local_8 = 4;
          ppvObject = &local_3c;
          riid = (IID *)&__GUID_8a87781b_39a7_4a1f_aab3_a39b9c34a7d9;
          p_Var2 = local_38->lpVtbl->QueryInterface;
          pIVar7 = local_38;
          __empty_global_delete();
          HVar11 = (*p_Var2)(pIVar7,riid,ppvObject);
          if (HVar11 < 0) goto LAB_10075f50;
          pcVar1 = *(code **)(*(int *)local_3c + 0xc);
          ppIVar13 = &local_34;
          pIVar9 = local_3c;
          __empty_global_delete();
          HVar11 = (*pcVar1)(pIVar9,ppIVar13);
          if (HVar11 < 0) goto LAB_10075f50;
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_3c);
        }
        else {
          HVar11 = SHCreateStreamOnFileEx(*(LPCWSTR *)pIVar9,0x1001,0x80,1,(IStream *)0x0,&local_34)
          ;
          if (HVar11 < 0) goto LAB_10075f50;
        }
        local_2c = (IWICImagingFactory *)0x0;
        local_8 = 5;
        pcVar1 = *(code **)(*in_ECX + 0x20);
        __empty_global_delete();
        iVar6 = (*pcVar1)();
        if (-1 < iVar6) {
          uVar14 = 2;
          pcVar1 = *(code **)(*(int *)local_2c + 0xc);
          pIVar9 = local_2c;
          pIVar7 = local_34;
          __empty_global_delete();
          HVar11 = (*pcVar1)(pIVar9,pIVar7,uVar14);
          if (HVar11 < 0) goto LAB_10075f50;
          CodecUtil::CopyImageWithRotation
                    (local_2c,(IWICBitmapDecoder *)param_2,(IWICBitmapEncoder *)param_3,0,
                     SUB41(uVar4,0),unaff_EDI);
          piVar10 = local_30;
          local_8 = 6;
          if (local_30 != (int *)0x0) {
            local_30 = (int *)0x0;
            pcVar1 = *(code **)(*piVar10 + 8);
            __empty_global_delete();
            (*pcVar1)(piVar10);
          }
          pIVar9 = local_2c;
          local_8 = 7;
          if (local_2c != (IWICImagingFactory *)0x0) {
            local_2c = (IWICImagingFactory *)0x0;
            pcVar1 = *(code **)(*(int *)pIVar9 + 8);
            __empty_global_delete();
            (*pcVar1)(pIVar9);
          }
          local_8 = 5;
          grfCommitFlags = 0;
          if (iVar5 == 0) {
            pIVar7 = local_38;
          }
          else {
            pIVar7 = local_34;
          }
          p_Var3 = pIVar7->lpVtbl->Commit;
          __empty_global_delete();
          HVar11 = (*p_Var3)(pIVar7,grfCommitFlags);
          if (HVar11 < 0) goto LAB_10075f50;
        }
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_2c);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_34);
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_30);
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_38);
      lVar8 = FUN_10076157();
      return lVar8;
    }
  }
LAB_10075f50:
                    /* WARNING: Subroutine does not return */
  Base::Throw(HVar11);
}

// ==========================================================================
// CodecUtilPrivate::GetDefaultImageQualitySetting
// Address: 1007701d   Size: 134 bytes
// Mangled: ?GetDefaultImageQualitySetting@CodecUtilPrivate@@YGMPBGM@Z
// ==========================================================================
/* float __stdcall CodecUtilPrivate::GetDefaultImageQualitySetting(unsigned short const *,float) */

float CodecUtilPrivate::GetDefaultImageQualitySetting(ushort *param_1,float param_2)

{
  long lVar1;
  ushort *in_ECX;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar2;
  float in_XMM1_Da;
  HKEY local_18;
  undefined4 local_14;
  undefined4 local_10;
  ulong local_c;
  float local_8;
  
  local_18 = (HKEY)0x0;
  local_14 = 0;
  local_10 = 0;
  local_8 = in_XMM1_Da;
  lVar1 = ATL::CRegKey::Open((CRegKey *)&local_18,(HKEY__ *)0x80000001,
                             (ushort *)L"Software\\Microsoft\\Windows Photo Viewer\\Viewer",0x2001f)
  ;
  fVar2 = extraout_ST0;
  if (lVar1 == 0) {
    lVar1 = ATL::CRegKey::QueryDWORDValue((CRegKey *)&local_18,in_ECX,&local_c);
    fVar2 = extraout_ST0_00;
    if (lVar1 == 0) {
      local_8 = (float)((double)(int)local_c +
                       *(double *)
                        (&__xmm_41f00000000000000000000000000000 + ((int)local_c >> 0x1f) * -8)) /
                100.0;
    }
  }
  if (local_18 != (HKEY)0x0) {
    RegCloseKey(local_18);
    fVar2 = extraout_ST0_01;
  }
  return (float)fVar2;
}

// ==========================================================================
// CodecUtilPrivate::GetRootMetaDataPath
// Address: 100772fe   Size: 72 bytes
// Mangled: ?GetRootMetaDataPath@CodecUtilPrivate@@YGPBGABU_GUID@@@Z
// ==========================================================================
/* unsigned short const * __stdcall CodecUtilPrivate::GetRootMetaDataPath(struct _GUID const &) */

ushort * CodecUtilPrivate::GetRootMetaDataPath(_GUID *param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  do {
    if (*(int *)(in_ECX + iVar2 * 4) != (&_GUID_ContainerFormatJpeg)[iVar2]) {
      do {
        if (*(int *)(in_ECX + iVar1 * 4) != (&_GUID_ContainerFormatTiff)[iVar1]) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x7ff8ffa9);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      return (ushort *)L"/ifd/";
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  return (ushort *)L"/app1/ifd/";
}

// ==========================================================================
// CodecUtilPrivate::WriteOrientationKey
// Address: 1007734d   Size: 102 bytes
// Mangled: ?WriteOrientationKey@CodecUtilPrivate@@YGXPAUIWICMetadataQueryWriter@@I@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtilPrivate::WriteOrientationKey(struct IWICMetadataQueryWriter *,unsigned
   int) */

void CodecUtilPrivate::WriteOrientationKey(IWICMetadataQueryWriter *param_1,uint param_2)

{
  code *pcVar1;
  int *in_ECX;
  int iVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_8 = 0x10077359;
  if (in_ECX == (int *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    local_8 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    local_24 = 0x12;
    local_1c = 1;
    pcVar1 = *(code **)(*in_ECX + 0x1c);
    __empty_global_delete();
    iVar2 = (*pcVar1)();
    if (-1 < iVar2) {
      PropVariantClear((PROPVARIANT *)&local_24);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar2);
}

// ==========================================================================
// CodecUtilPrivate::WriteDimensionKeys
// Address: 100773d1   Size: 442 bytes
// Mangled: ?WriteDimensionKeys@CodecUtilPrivate@@YGXPAUIWICMetadataQueryWriter@@II@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* void __stdcall CodecUtilPrivate::WriteDimensionKeys(struct IWICMetadataQueryWriter *,unsigned
   int,unsigned int) */

void CodecUtilPrivate::WriteDimensionKeys
               (IWICMetadataQueryWriter *param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  ushort *puVar2;
  CSimpleStringT<unsigned_short,0> *pCVar3;
  int *in_ECX;
  IWICMetadataQueryWriter *in_EDX;
  int iVar4;
  int iVar5;
  _GUID *in_stack_ffffff8c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  IWICMetadataQueryWriter *local_40;
  undefined4 uStack_3c;
  int local_38;
  IWICMetadataQueryWriter *local_34;
  int local_30;
  int local_2c;
  int local_28 [8];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x54;
  local_8 = 0x100773dd;
  if (in_ECX == (int *)0x0) {
    iVar5 = -0x7fffbffd;
    goto LAB_100773eb;
  }
  local_48 = 0;
  uStack_44 = 0;
  local_40 = (IWICMetadataQueryWriter *)0x0;
  uStack_3c = 0;
  local_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  iVar4 = 0;
  local_8 = 0;
  pcVar1 = *(code **)(*in_ECX + 0xc);
  local_34 = in_EDX;
  __empty_global_delete();
  iVar5 = (*pcVar1)();
  if (iVar5 < 0) goto LAB_100773eb;
  iVar5 = 0;
  do {
    if (local_28[iVar5] != (&_GUID_ContainerFormatJpeg)[iVar5]) goto LAB_10077445;
    iVar5 = iVar5 + 1;
  } while (iVar5 != 4);
  goto LAB_10077457;
  while (iVar4 = iVar4 + 1, iVar4 != 4) {
LAB_10077445:
    if (local_28[iVar4] != (&_GUID_ContainerFormatTiff)[iVar4]) goto LAB_10077583;
  }
LAB_10077457:
  puVar2 = GetRootMetaDataPath(in_stack_ffffff8c);
  Base::String::String((String *)&local_30,puVar2);
  Base::String::String((String *)&local_2c);
  local_8._0_1_ = 2;
  local_48 = CONCAT22(local_48._2_2_,0x13);
  pCVar3 = (CSimpleStringT<unsigned_short,0> *)
           ATL::operator+((CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                           *)L"exif/{uint=40962}",(ushort *)in_stack_ffffff8c);
  local_8._0_1_ = 3;
  ATL::CSimpleStringT<unsigned_short,0>::operator=
            ((CSimpleStringT<unsigned_short,0> *)&local_2c,pCVar3);
  local_8 = CONCAT31(local_8._1_3_,2);
  ATL::CStringData::Release((CStringData *)(local_38 + -0x10));
  pcVar1 = *(code **)(*in_ECX + 0x14);
  __empty_global_delete();
  iVar5 = (*pcVar1)();
  if (-1 < iVar5) {
    local_40 = local_34;
    pcVar1 = *(code **)(*in_ECX + 0x1c);
    __empty_global_delete();
    iVar5 = (*pcVar1)();
    if (iVar5 < 0) goto LAB_100773eb;
  }
  PropVariantClear((PROPVARIANT *)&local_58);
  pCVar3 = (CSimpleStringT<unsigned_short,0> *)
           ATL::operator+((CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                           *)L"exif/{uint=40963}",(ushort *)in_stack_ffffff8c);
  local_8._0_1_ = 4;
  ATL::CSimpleStringT<unsigned_short,0>::operator=
            ((CSimpleStringT<unsigned_short,0> *)&local_2c,pCVar3);
  local_8 = CONCAT31(local_8._1_3_,2);
  ATL::CStringData::Release((CStringData *)(local_34 + -0x10));
  pcVar1 = *(code **)(*in_ECX + 0x14);
  __empty_global_delete();
  iVar5 = (*pcVar1)();
  if (-1 < iVar5) {
    local_40 = param_1;
    pcVar1 = *(code **)(*in_ECX + 0x1c);
    __empty_global_delete();
    iVar5 = (*pcVar1)();
    if (iVar5 < 0) {
LAB_100773eb:
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar5);
    }
  }
  PropVariantClear((PROPVARIANT *)&local_58);
  PropVariantClear((PROPVARIANT *)&local_48);
  ATL::CStringData::Release((CStringData *)(local_2c + -0x10));
  ATL::CStringData::Release((CStringData *)(local_30 + -0x10));
LAB_10077583:
  __EH_epilog3_catch_GS();
  return;
}

// ==========================================================================
// CodecUtilPrivate::WriteDateTimeKey
// Address: 100775b3   Size: 324 bytes
// Mangled: ?WriteDateTimeKey@CodecUtilPrivate@@YGXPAUIWICMetadataQueryWriter@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtilPrivate::WriteDateTimeKey(struct IWICMetadataQueryWriter *) */

void CodecUtilPrivate::WriteDateTimeKey(IWICMetadataQueryWriter *param_1)

{
  code *pcVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  _GUID *in_stack_ffffff8c;
  int local_54;
  int local_50;
  int local_4c;
  int local_48 [4];
  _SYSTEMTIME local_38;
  char local_28 [32];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x54;
  local_8 = 0x100775bf;
  if (in_ECX == (int *)0x0) {
    iVar4 = -0x7fffbffd;
  }
  else {
    pcVar1 = *(code **)(*in_ECX + 0xc);
    __empty_global_delete();
    iVar4 = (*pcVar1)();
    if (-1 < iVar4) {
      iVar4 = 0;
      while (local_48[iVar4] == (&_GUID_ContainerFormatJpeg)[iVar4]) {
        iVar4 = iVar4 + 1;
        if (iVar4 == 4) goto LAB_10077621;
      }
      iVar4 = 0;
      do {
        if (local_48[iVar4] != (&_GUID_ContainerFormatTiff)[iVar4]) {
          return;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 4);
LAB_10077621:
      puVar2 = GetRootMetaDataPath(in_stack_ffffff8c);
      Base::String::String((String *)&local_50,puVar2);
      local_8 = 0;
      puVar3 = (undefined4 *)
               ATL::operator+((CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                               *)L"{uint=306}",(ushort *)in_stack_ffffff8c);
      local_8._0_1_ = 1;
      Base::String::String((String *)&local_4c,(ushort *)*puVar3);
      local_8 = CONCAT31(local_8._1_3_,3);
      ATL::CStringData::Release((CStringData *)(local_54 + -0x10));
      GetLocalTime(&local_38);
      iVar4 = StringCchPrintfA(local_28,0x14,"%04d:%02d:%02d %02d:%02d:%02d",(uint)local_38.wYear,
                               (uint)local_38.wMonth,(uint)local_38.wDay,(uint)local_38.wHour,
                               (uint)local_38.wMinute,(uint)local_38.wSecond);
      if (-1 < iVar4) {
        pcVar1 = *(code **)(*in_ECX + 0x1c);
        __empty_global_delete();
        iVar4 = (*pcVar1)();
        if (-1 < iVar4) {
          ATL::CStringData::Release((CStringData *)(local_4c + -0x10));
          ATL::CStringData::Release((CStringData *)(local_50 + -0x10));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar4);
}

// ==========================================================================
// CodecUtilPrivate::AddMetadataPaddingToQueryWriter
// Address: 100776fd   Size: 335 bytes
// Mangled: ?AddMetadataPaddingToQueryWriter@CodecUtilPrivate@@YGXPAUIWICMetadataQueryWriter@@@Z
// ==========================================================================
/* void __stdcall CodecUtilPrivate::AddMetadataPaddingToQueryWriter(struct IWICMetadataQueryWriter
   *) */

void CodecUtilPrivate::AddMetadataPaddingToQueryWriter(IWICMetadataQueryWriter *param_1)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  int local_18 [4];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 5);
  pcVar1 = *(code **)(*in_ECX + 0xc);
  __empty_global_delete();
  lVar3 = (*pcVar1)();
  if (lVar3 < 0) goto LAB_1007772c;
  iVar4 = 0;
  iVar5 = 0;
  do {
    if (local_18[iVar5] != (&_GUID_ContainerFormatJpeg)[iVar5]) {
      bVar2 = false;
      goto LAB_10077759;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 4);
  bVar2 = true;
LAB_10077759:
  if (!bVar2) {
    iVar5 = 0;
    do {
      if (local_18[iVar5] != (&_GUID_ContainerFormatTiff)[iVar5]) goto LAB_1007777f;
      iVar5 = iVar5 + 1;
    } while (iVar5 != 4);
  }
  goto LAB_10077791;
  while (iVar4 = iVar4 + 1, iVar4 != 4) {
LAB_1007777f:
    if (local_18[iVar4] != (&_GUID_ContainerFormatWmp)[iVar4]) goto LAB_1007783d;
  }
LAB_10077791:
  pcVar1 = *(code **)(*in_ECX + 0x1c);
  __empty_global_delete();
  lVar3 = (*pcVar1)();
  if (-1 < lVar3) {
    pcVar1 = *(code **)(*in_ECX + 0x1c);
    __empty_global_delete();
    lVar3 = (*pcVar1)();
    if (-1 < lVar3) {
      pcVar1 = *(code **)(*in_ECX + 0x1c);
      __empty_global_delete();
      lVar3 = (*pcVar1)();
      if (-1 < lVar3) {
LAB_1007783d:
        __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
        return;
      }
    }
  }
LAB_1007772c:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// CodecUtilPrivate::WriteSoftwareKey
// Address: 10077852   Size: 352 bytes
// Mangled: ?WriteSoftwareKey@CodecUtilPrivate@@YGXPAUIWICMetadataQueryWriter@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtilPrivate::WriteSoftwareKey(struct IWICMetadataQueryWriter *) */

void CodecUtilPrivate::WriteSoftwareKey(IWICMetadataQueryWriter *param_1)

{
  code *pcVar1;
  DWORD dwLen;
  void *lpData;
  BOOL BVar2;
  int *in_ECX;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this;
  int iVar3;
  uint in_stack_ffffffb8;
  ushort *in_stack_ffffffbc;
  uint local_28;
  DWORD local_24;
  LPVOID local_20;
  void *local_1c;
  ushort *local_18;
  ushort *local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x28;
  local_8 = 0x5e;
  uStack_7 = 0x100778;
  if (in_ECX == (int *)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    if (DAT_10090bc0 == 0) {
      Base::String::String((String *)local_14,(ushort *)L"Microsoft Windows Photo Viewer ");
      local_8 = 0;
      uStack_7 = 0;
      dwLen = GetFileVersionInfoSizeW(L"PhotoBase.dll",&local_24);
      if (dwLen != 0) goto LAB_100778a9;
      do {
        Base::ThrowLastError();
LAB_100778a9:
        local_1c = (void *)0x0;
        local_8 = 2;
        lpData = BasePrivate::New(dwLen,true);
        local_8 = 1;
        local_1c = lpData;
        BVar2 = GetFileVersionInfoW(L"PhotoBase.dll",0,dwLen,lpData);
      } while (BVar2 == 0);
      BVar2 = VerQueryValueW(lpData,L"\\",&local_20,&local_28);
      if (BVar2 == 0) {
        iVar3 = -0x7fffbffb;
        goto LAB_10077869;
      }
      Base::String::String((String *)&local_18);
      _local_8 = CONCAT31(uStack_7,3);
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::Format(this,(ushort *)&local_18,L"%d.%d.%d.%d",(uint)*(ushort *)((int)local_20 + 0x12),
               (uint)*(ushort *)((int)local_20 + 0x10),(uint)*(ushort *)((int)local_20 + 0x16),
               (uint)*(ushort *)((int)local_20 + 0x14));
      ATL::CSimpleStringT<unsigned_short,0>::Append
                ((CSimpleStringT<unsigned_short,0> *)local_14,local_18,*(int *)(local_18 + -6));
      StringCchCopyW(local_14[0],in_stack_ffffffb8,in_stack_ffffffbc);
      ATL::CStringData::Release((CStringData *)(local_18 + -8));
      if (lpData != (void *)0x0) {
        BasePrivate::Delete(lpData);
      }
      local_8 = 0xff;
      uStack_7 = 0xffffff;
      ATL::CStringData::Release((CStringData *)(local_14[0] + -8));
    }
    pcVar1 = *(code **)(*in_ECX + 0x1c);
    __empty_global_delete();
    iVar3 = (*pcVar1)();
    if (-1 < iVar3) {
      return;
    }
  }
LAB_10077869:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar3);
}

// ==========================================================================
// CodecUtilPrivate::CreateImageGraph
// Address: 10077ddd   Size: 191 bytes
// Mangled: ?CreateImageGraph@CodecUtilPrivate@@YGXPAUIEngine@@PAUIWICBitmapSource@@PAPAUINode@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtilPrivate::CreateImageGraph(struct IEngine *,struct IWICBitmapSource
   *,struct INode * *) */

void CodecUtilPrivate::CreateImageGraph(IEngine *param_1,IWICBitmapSource *param_2,INode **param_3)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  int *local_1c;
  undefined4 local_18;
  IUnknown *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_18 = 0;
  local_14[0] = (IUnknown *)0x0;
  local_8 = 1;
  pcVar1 = *(code **)(*in_ECX + 0xc);
  __empty_global_delete();
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    pcVar1 = *(code **)(*in_ECX + 0x10);
    __empty_global_delete();
    iVar2 = (*pcVar1)();
    if (-1 < iVar2) {
      ATL::CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
      ::CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
                ((CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
                  *)&local_1c,local_14[0]);
      local_8 = CONCAT31(local_8._1_3_,2);
      if (local_1c == (int *)0x0) {
        iVar2 = -0x7fffbffe;
      }
      else {
        pcVar1 = *(code **)(*local_1c + 0x4c);
        __empty_global_delete();
        iVar2 = (*pcVar1)(local_1c);
        if (-1 < iVar2) {
          ATL::CComPtrBase<IImageEffect>::CopyTo
                    ((CComPtrBase<IImageEffect> *)&local_18,(IImageEffect **)param_1);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar2);
}

// ==========================================================================
// CodecUtilPrivate::CreateDesktopWallpaperGraph
// Address: 10077ea2   Size: 1183 bytes
// Mangled: ?CreateDesktopWallpaperGraph@CodecUtilPrivate@@YGXPAUIEngine@@PAUINode@@PAPAU3@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtilPrivate::CreateDesktopWallpaperGraph(struct IEngine *,struct INode
   *,struct INode * *) */

void CodecUtilPrivate::CreateDesktopWallpaperGraph(IEngine *param_1,INode *param_2,INode **param_3)

{
  code *pcVar1;
  int iVar2;
  tagRECT *ptVar3;
  int *in_EDX;
  char cVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  undefined *puVar8;
  int *piVar9;
  undefined4 uVar10;
  int **ppiVar11;
  undefined1 *puVar12;
  IUnknown *in_stack_ffffff3c;
  _GUID *in_stack_ffffff40;
  undefined4 local_ac;
  int local_a8;
  int *local_a4;
  tagRECT *local_a0;
  uint local_9c;
  int *local_98;
  int *local_94;
  int *local_90;
  int *local_8c;
  int *local_88;
  int *local_84 [5];
  int *local_70;
  undefined4 local_5c;
  undefined4 local_48;
  undefined1 local_44 [16];
  undefined1 local_34 [16];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xa4;
  local_8 = 0;
  local_98 = in_EDX;
  if (in_EDX != (int *)0x0) {
    pcVar1 = *(code **)(*in_EDX + 4);
    __empty_global_delete();
    (*pcVar1)();
  }
  local_9c = 1;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  iVar2 = GetSystemMetrics(0);
  local_a8 = iVar2;
  local_a0 = (tagRECT *)GetSystemMetrics(1);
  if ((iVar2 < 1) || ((int)local_a0 < 1)) {
    iVar2 = -0x7fffbffb;
  }
  else {
    pcVar1 = *(code **)(*in_EDX + 0x1c);
    __empty_global_delete();
    iVar2 = (*pcVar1)();
    if (-1 < iVar2) {
      iVar5 = local_1c - local_24;
      ptVar3 = (tagRECT *)(local_18 - local_20);
      if (((iVar5 == local_a8) && ((int)ptVar3 <= (int)local_a0)) ||
         ((ptVar3 == local_a0 && (iVar5 <= local_a8)))) {
LAB_10078313:
        ATL::CComPtrBase<IImageEffect>::CopyTo
                  ((CComPtrBase<IImageEffect> *)&local_98,(IImageEffect **)param_1);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_98);
        return;
      }
      local_90 = (int *)(float)local_a8;
      fVar7 = (float)(int)ptVar3 / (float)iVar5;
      if ((fVar7 <= ((float)(int)local_a0 / (float)local_90) * 0.832) ||
         (((float)(int)local_a0 / (float)local_90) * 1.201 <= fVar7)) {
        local_9c = local_9c & 0xffffff00;
      }
      local_ac = 0;
      local_94 = (int *)0x0;
      local_88 = (int *)0x0;
      local_8c = (int *)0x0;
      local_8._0_1_ = 5;
      pcVar1 = *(code **)(*local_a4 + 0xc);
      ppiVar11 = &local_8c;
      puVar8 = &__GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03;
      piVar6 = local_a4;
      __empty_global_delete();
      iVar2 = (*pcVar1)(piVar6,puVar8,ppiVar11);
      if (-1 < iVar2) {
        pcVar1 = *(code **)(*local_a4 + 0x10);
        ppiVar11 = &local_88;
        piVar6 = local_a4;
        piVar9 = local_8c;
        __empty_global_delete();
        iVar2 = (*pcVar1)(piVar6,piVar9,ppiVar11);
        if (-1 < iVar2) {
          uVar10 = 0;
          pcVar1 = *(code **)(*local_88 + 0x14);
          piVar6 = local_88;
          __empty_global_delete();
          iVar2 = (*pcVar1)(piVar6,uVar10);
          if (-1 < iVar2) {
            if (in_EDX != local_88) {
              ATL::AtlComPtrAssign((IUnknown **)in_stack_ffffff3c,(IUnknown *)in_stack_ffffff40);
              in_EDX = local_98;
            }
            if (local_88 != (int *)0x0) {
              ATL::AtlComPtrAssign((IUnknown **)in_stack_ffffff3c,(IUnknown *)in_stack_ffffff40);
            }
            if (local_94 != local_8c) {
              ATL::AtlComQIPtrAssign
                        ((IUnknown **)&__GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03,in_stack_ffffff3c
                         ,in_stack_ffffff40);
            }
            ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_8c);
            local_8._0_1_ = 3;
            ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_88);
            uVar10 = 2;
            pcVar1 = *(code **)(*local_94 + 0x50);
            piVar6 = local_94;
            __empty_global_delete();
            iVar2 = (*pcVar1)(piVar6,uVar10);
            if (-1 < iVar2) {
              local_90 = (int *)((float)local_90 / (float)iVar5);
              piVar6 = (int *)((float)(int)local_a0 / (float)(int)ptVar3);
              cVar4 = (char)local_9c;
              if (cVar4 == '\0') {
                if ((float)piVar6 <= (float)local_90) {
                  local_90 = piVar6;
                }
              }
              else if ((float)local_90 <= (float)piVar6) {
                local_90 = piVar6;
              }
              memset(local_84,0,0x40);
              local_70 = local_90;
              local_84[0] = local_90;
              local_48 = 0x3f800000;
              local_5c = 0x3f800000;
              pcVar1 = *(code **)(*local_94 + 0x40);
              ppiVar11 = local_84;
              piVar6 = local_94;
              __empty_global_delete();
              iVar2 = (*pcVar1)(piVar6,ppiVar11);
              if (-1 < iVar2) {
                if (cVar4 != '\0') {
                  pcVar1 = *(code **)(*in_EDX + 0x1c);
                  puVar12 = local_34;
                  uVar10 = 0;
                  piVar6 = in_EDX;
                  __empty_global_delete();
                  iVar2 = (*pcVar1)(piVar6,uVar10,puVar12);
                  if (iVar2 < 0) goto LAB_10077f34;
                  local_9c = 0;
                  local_8c = (int *)0x0;
                  local_88 = (int *)0x0;
                  local_90 = (int *)0x0;
                  local_8._0_1_ = 9;
                  pcVar1 = *(code **)(*local_a4 + 0xc);
                  ppiVar11 = &local_90;
                  puVar8 = &__GUID_002e7247_5756_425a_a29d_b30e1df17506;
                  piVar6 = local_a4;
                  __empty_global_delete();
                  iVar2 = (*pcVar1)(piVar6,puVar8,ppiVar11);
                  if (iVar2 < 0) goto LAB_10077f34;
                  pcVar1 = *(code **)(*local_a4 + 0x10);
                  ppiVar11 = &local_88;
                  piVar6 = local_90;
                  __empty_global_delete();
                  iVar2 = (*pcVar1)(local_a4,piVar6,ppiVar11);
                  if (iVar2 < 0) goto LAB_10077f34;
                  uVar10 = 0;
                  pcVar1 = *(code **)(*local_88 + 0x14);
                  piVar6 = local_88;
                  piVar9 = in_EDX;
                  __empty_global_delete();
                  iVar2 = (*pcVar1)(piVar6,uVar10,piVar9);
                  if (iVar2 < 0) goto LAB_10077f34;
                  if (in_EDX != local_88) {
                    ATL::AtlComPtrAssign
                              ((IUnknown **)in_stack_ffffff3c,(IUnknown *)in_stack_ffffff40);
                  }
                  if (local_88 != (int *)0x0) {
                    ATL::AtlComPtrAssign
                              ((IUnknown **)in_stack_ffffff3c,(IUnknown *)in_stack_ffffff40);
                  }
                  if (local_8c != local_90) {
                    ATL::AtlComQIPtrAssign
                              ((IUnknown **)&__GUID_002e7247_5756_425a_a29d_b30e1df17506,
                               in_stack_ffffff3c,in_stack_ffffff40);
                  }
                  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                            ((CComPtrBase<IEngine> *)&local_90);
                  local_8._0_1_ = 7;
                  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                            ((CComPtrBase<IEngine> *)&local_88);
                  uVar10 = 0;
                  pcVar1 = *(code **)(*local_8c + 0x40);
                  piVar6 = local_8c;
                  __empty_global_delete();
                  iVar2 = (*pcVar1)(piVar6,uVar10);
                  if (iVar2 < 0) goto LAB_10077f34;
                  GdipUtil::CenterInRect
                            (local_a0,(int)local_44,(int)in_stack_ffffff3c,
                             (tagRECT *)in_stack_ffffff40);
                  pcVar1 = *(code **)(*local_8c + 0x48);
                  puVar12 = local_44;
                  piVar6 = local_8c;
                  __empty_global_delete();
                  iVar2 = (*pcVar1)(piVar6,puVar12);
                  if (iVar2 < 0) goto LAB_10077f34;
                  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                            ((CComPtrBase<IEngine> *)&local_8c);
                  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                            ((CComPtrBase<IEngine> *)&local_9c);
                }
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_94);
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_ac);
                goto LAB_10078313;
              }
            }
          }
        }
      }
    }
  }
LAB_10077f34:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar2);
}

// ==========================================================================
// CodecUtilPrivate::SaveDesktopWallpaperGraph
// Address: 10078347   Size: 124 bytes
// Mangled: ?SaveDesktopWallpaperGraph@CodecUtilPrivate@@YGXPAUIEngine@@PAUINode@@PAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtilPrivate::SaveDesktopWallpaperGraph(struct IEngine *,struct INode *,struct
   IWICBitmapFrameEncode *) */

void CodecUtilPrivate::SaveDesktopWallpaperGraph
               (IEngine *param_1,INode *param_2,IWICBitmapFrameEncode *param_3)

{
  code *pcVar1;
  long lVar2;
  int *in_ECX;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_14[0] = (int *)0x0;
  local_8 = 0;
  pcVar1 = *(code **)(*in_ECX + 0x20);
  __empty_global_delete();
  lVar2 = (*pcVar1)();
  if (-1 < lVar2) {
    uVar5 = 0;
    pcVar1 = *(code **)(*local_14[0] + 0x40);
    piVar3 = local_14[0];
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar3,uVar5);
    if (-1 < lVar2) {
      uVar5 = 0;
      puVar4 = &_GUID_WICPixelFormat24bppBGR;
      pcVar1 = *(code **)(*local_14[0] + 0x3c);
      piVar3 = local_14[0];
      __empty_global_delete();
      lVar2 = (*pcVar1)(piVar3,param_1,puVar4,uVar5);
      if (-1 < lVar2) {
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// CodecUtilPrivate::SetImageAsDesktopWallpaperDirect
// Address: 100783c9   Size: 159 bytes
// Mangled: ?SetImageAsDesktopWallpaperDirect@CodecUtilPrivate@@YGXABVPath@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtilPrivate::SetImageAsDesktopWallpaperDirect(class Base::Path const &) */

void CodecUtilPrivate::SetImageAsDesktopWallpaperDirect(Path *param_1)

{
  code *pcVar1;
  long lVar2;
  undefined4 *in_ECX;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_14[0] = (int *)0x0;
  local_8 = 0;
  lVar2 = CoCreateInstance((IID *)&_CLSID_ActiveDesktop,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_f490eb00_1240_11d1_9888_006097deacf9,local_14);
  if (-1 < lVar2) {
    uVar5 = 0;
    uVar6 = *in_ECX;
    pcVar1 = *(code **)(*local_14[0] + 0x14);
    piVar3 = local_14[0];
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar3,uVar6,uVar5);
    if (-1 < lVar2) {
      local_1c = 8;
      local_18 = 0;
      uVar6 = 0;
      pcVar1 = *(code **)(*local_14[0] + 0x1c);
      puVar4 = &local_1c;
      piVar3 = local_14[0];
      __empty_global_delete();
      lVar2 = (*pcVar1)(piVar3,puVar4,uVar6);
      if (-1 < lVar2) {
        uVar6 = 0x27;
        pcVar1 = *(code **)(*local_14[0] + 0xc);
        piVar3 = local_14[0];
        __empty_global_delete();
        lVar2 = (*pcVar1)(piVar3,uVar6);
        if (-1 < lVar2) {
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// CodecUtilPrivate::SetGraphAsDesktopWallpaperDirect
// Address: 1007846e   Size: 635 bytes
// Mangled: ?SetGraphAsDesktopWallpaperDirect@CodecUtilPrivate@@YGXPAUIEngine@@PAUINode@@PAUIWICImagingFactory@@ABVPath@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* void __stdcall CodecUtilPrivate::SetGraphAsDesktopWallpaperDirect(struct IEngine *,struct INode
   *,struct IWICImagingFactory *,class Base::Path const &) */

void CodecUtilPrivate::SetGraphAsDesktopWallpaperDirect
               (IEngine *param_1,INode *param_2,IWICImagingFactory *param_3,Path *param_4)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  CStringData *this;
  ushort *extraout_ECX;
  ushort *puVar4;
  IEngine *pIVar5;
  int *piVar6;
  undefined4 uVar7;
  CStringData *pCVar8;
  int *piVar9;
  IEngine **ppIVar10;
  undefined4 uVar11;
  int **ppiVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  _GUID *p_Var15;
  IPropertyBag2 *pIVar16;
  undefined4 uVar17;
  undefined1 local_48 [4];
  int local_44;
  String local_40 [4];
  undefined2 local_3c;
  undefined4 local_38;
  int *local_34;
  int *local_30;
  IEngine *local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x54;
  local_30 = (int *)0x0;
  local_28 = 0x19e4a5aa;
  uStack_24 = 0x4fc55662;
  uStack_20 = 0x5817c0a0;
  uStack_1c = 0x57108e02;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x20);
  ppiVar12 = &local_30;
  uVar17 = 0;
  pIVar16 = (IPropertyBag2 *)&local_28;
  p_Var15 = (_GUID *)param_1;
  __empty_global_delete();
  lVar3 = (*pcVar1)(p_Var15,pIVar16,uVar17,ppiVar12);
  if (-1 < lVar3) {
    local_44 = -1;
    local_48 = (undefined1  [4])&Base::File::_vftable_;
    Base::String::String(local_40);
    local_48 = (undefined1  [4])&Base::TempFile::_vftable_;
    local_3c = 0;
    local_8._0_1_ = 1;
    Base::TempFile::OpenImpl
              ((TempFile *)local_48,0x40000000,0,(_SECURITY_ATTRIBUTES *)0x0,2,0,(void *)0x0);
    local_8._0_1_ = 2;
    this = ATL::CSimpleStringT<unsigned_short,0>::CloneData((CStringData *)p_Var15);
    pCVar8 = this + 0x10;
    local_8._0_1_ = 3;
    if (local_44 != -1) {
      bVar2 = Base::FileHandle::Close((FileHandle *)&local_44);
      if (!bVar2) {
        Base::ThrowLastError();
      }
    }
    local_34 = (int *)0x0;
    local_8._0_1_ = 4;
    pcVar1 = *(code **)(*(int *)param_1 + 0x38);
    ppiVar12 = &local_34;
    __empty_global_delete();
    lVar3 = (*pcVar1)(param_1,ppiVar12);
    if (-1 < lVar3) {
      uVar17 = 0x40000000;
      pcVar1 = *(code **)(*local_34 + 0x3c);
      piVar6 = local_34;
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar6,pCVar8,uVar17);
      if (-1 < lVar3) {
        uVar17 = 2;
        pcVar1 = *(code **)(*local_30 + 0xc);
        piVar6 = local_30;
        piVar9 = local_34;
        __empty_global_delete();
        lVar3 = (*pcVar1)(piVar6,piVar9,uVar17);
        if (-1 < lVar3) {
          local_2c = (IEngine *)0x0;
          local_38 = 0;
          local_8._0_1_ = 6;
          pcVar1 = *(code **)(*local_30 + 0x28);
          puVar13 = &local_38;
          ppIVar10 = &local_2c;
          piVar6 = local_30;
          __empty_global_delete();
          lVar3 = (*pcVar1)(piVar6,ppIVar10,puVar13);
          if (-1 < lVar3) {
            CodecUtil::ApplyDefaultImageQualitySettings(p_Var15,pIVar16);
            pcVar1 = *(code **)(*(int *)local_2c + 0xc);
            pIVar5 = local_2c;
            uVar17 = local_38;
            __empty_global_delete();
            lVar3 = (*pcVar1)(pIVar5,uVar17);
            if (-1 < lVar3) {
              uVar17 = 0;
              uVar7 = 0x40580000;
              uVar11 = 0;
              uVar14 = 0x40580000;
              pcVar1 = *(code **)(*(int *)local_2c + 0x14);
              pIVar5 = local_2c;
              __empty_global_delete();
              lVar3 = (*pcVar1)(pIVar5,uVar17,uVar7,uVar11,uVar14);
              if (-1 < lVar3) {
                SaveDesktopWallpaperGraph
                          (local_2c,(INode *)p_Var15,(IWICBitmapFrameEncode *)pIVar16);
                pcVar1 = *(code **)(*local_30 + 0x2c);
                piVar6 = local_30;
                __empty_global_delete();
                lVar3 = (*pcVar1)(piVar6);
                pIVar5 = local_2c;
                if (-1 < lVar3) {
                  local_8._0_1_ = 7;
                  if (local_2c != (IEngine *)0x0) {
                    local_2c = (IEngine *)0x0;
                    pcVar1 = *(code **)(*(int *)pIVar5 + 8);
                    __empty_global_delete();
                    (*pcVar1)(pIVar5);
                  }
                  piVar6 = local_30;
                  local_8._0_1_ = 8;
                  if (local_30 != (int *)0x0) {
                    local_30 = (int *)0x0;
                    pcVar1 = *(code **)(*piVar6 + 8);
                    __empty_global_delete();
                    (*pcVar1)(piVar6);
                  }
                  piVar6 = local_34;
                  local_8._0_1_ = 9;
                  puVar4 = (ushort *)0x0;
                  if (local_34 != (int *)0x0) {
                    local_34 = (int *)0x0;
                    pcVar1 = *(code **)(*piVar6 + 8);
                    __empty_global_delete();
                    (*pcVar1)(piVar6);
                    puVar4 = extraout_ECX;
                  }
                  local_8 = CONCAT31(local_8._1_3_,10);
                  Base::File::Move(puVar4,(ushort *)p_Var15,(ulong)pIVar16);
                  local_8 = 6;
                  SetImageAsDesktopWallpaperDirect((Path *)p_Var15);
                  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                            ((CComPtrBase<IEngine> *)&local_38);
                  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                            ((CComPtrBase<IEngine> *)&local_2c);
                  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                            ((CComPtrBase<IEngine> *)&local_34);
                  ATL::CStringData::Release(this);
                  Base::TempFile::~TempFile((TempFile *)local_48);
                  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                            ((CComPtrBase<IEngine> *)&local_30);
                  __EH_epilog3_catch_GS();
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

