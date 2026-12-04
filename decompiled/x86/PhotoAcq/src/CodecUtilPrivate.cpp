// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CodecUtilPrivate
#include "../types.h"

// ==========================================================================
// CodecUtilPrivate::ConvertWICBitmapTransformOptionToPhotoOrientation
// Address: 10066697   Size: 73 bytes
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
// Address: 100666e6   Size: 47 bytes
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
// Address: 1006673c   Size: 172 bytes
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
  ItemData *in_ECX;
  int in_EDX;
  ushort uVar6;
  WICBitmapTransformOptions *pWVar7;
  WICBitmapTransformOptions local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_14[0] = 0;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x20);
  pWVar7 = local_14;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,(uint)pWVar7);
  iVar3 = (*pcVar1)();
  if ((iVar3 < 0) ||
     (iVar3 = WICGetTransformOptionFromMetadata((IWICMetadataQueryReader *)in_ECX,pWVar7), iVar3 < 0
     )) goto LAB_1006676b;
  uVar2 = ConvertWICBitmapTransformOptionToPhotoOrientation((WICBitmapTransformOptions)in_ECX);
  uVar6 = (ushort)in_ECX;
  uVar4 = (uint)uVar2;
  if (in_EDX == 0) {
LAB_100667c7:
    if (uVar2 < 9) {
LAB_100667d3:
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
      WVar5 = ConvertPhotoOrientationToWICBitmapTransformOption(uVar6);
      return WVar5;
    }
  }
  else {
    if (in_EDX == 1) {
LAB_100667bb:
      uVar2 = *(ushort *)(&DAT_1000f580 + uVar4 * 2);
      goto LAB_100667c7;
    }
    if (in_EDX != 2) {
      if (in_EDX != 3) goto LAB_100667d3;
      uVar2 = *(ushort *)(&DAT_1000f592 + uVar4 * 2);
      goto LAB_100667c7;
    }
    iVar3 = uVar4 * 2;
    uVar4 = (uint)*(ushort *)(&DAT_1000f580 + iVar3);
    if (*(ushort *)(&DAT_1000f580 + iVar3) < 9) goto LAB_100667bb;
  }
  iVar3 = -0x7fff0001;
LAB_1006676b:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar3);
}

// ==========================================================================
// CodecUtilPrivate::CopyFrameImageDataWithRotationInternal
// Address: 100667ee   Size: 914 bytes
// Mangled: ?CopyFrameImageDataWithRotationInternal@CodecUtilPrivate@@YGXPAUIWICImagingFactory@@PAUIWICBitmapFrameDecode@@PAUIWICBitmapFrameEncode@@W4WICBitmapTransformOptions@@3_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x100669c8) */
/* WARNING: Removing unreachable block (ram,0x10066b52) */
/* WARNING: Removing unreachable block (ram,0x100669d9) */
/* WARNING: Removing unreachable block (ram,0x100669e7) */
/* void __stdcall CodecUtilPrivate::CopyFrameImageDataWithRotationInternal(struct IWICImagingFactory
   *,struct IWICBitmapFrameDecode *,struct IWICBitmapFrameEncode *,enum
   WICBitmapTransformOptions,enum WICBitmapTransformOptions,bool) */

void CodecUtilPrivate::CopyFrameImageDataWithRotationInternal
               (IWICImagingFactory *param_1,IWICBitmapFrameDecode *param_2,
               IWICBitmapFrameEncode *param_3,WICBitmapTransformOptions param_4,
               WICBitmapTransformOptions param_5,bool param_6)

{
  code *pcVar1;
  bool bVar2;
  ULONG UVar3;
  uint uVar4;
  int iVar5;
  ItemData *in_ECX;
  ItemData *in_EDX;
  ItemData *pIVar7;
  undefined8 uVar6;
  IUnknown *pIVar8;
  undefined8 in_stack_ffffff9c;
  _GUID *p_Var10;
  undefined8 uVar9;
  _GUID *in_stack_ffffffa4;
  double local_4c;
  ItemData *local_44;
  uint local_40 [2];
  uint local_38 [2];
  IUnknown *local_30;
  ItemData *local_2c;
  ItemData *local_28;
  undefined1 local_24 [28];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x44;
  local_2c = (ItemData *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  local_44 = in_EDX;
  if (param_2 == (IWICBitmapFrameDecode *)0x0) {
    if (in_EDX != (ItemData *)0x0) {
      ATL::AtlComPtrAssign
                ((IUnknown **)in_stack_ffffff9c,(IUnknown *)((ulonglong)in_stack_ffffff9c >> 0x20));
    }
  }
  else {
    local_30 = (IUnknown *)0x0;
    local_8 = 1;
    uStack_7 = 0;
    pcVar1 = *(code **)(*(int *)in_ECX + 0x48);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_ECX,(uint)in_EDX);
    UVar3 = (*pcVar1)();
    if ((int)UVar3 < 0) goto LAB_10066847;
    local_28 = (ItemData *)0x0;
    local_8 = 2;
    pcVar1 = *(code **)(*(int *)in_ECX + 0x34);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_ECX,(uint)&local_28);
    UVar3 = (*pcVar1)();
    if ((int)UVar3 < 0) goto LAB_10066847;
    pcVar1 = *(code **)(*(int *)local_28 + 0x20);
    pIVar7 = local_28;
    pIVar8 = local_30;
    p_Var10 = (_GUID *)param_2;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_28,(uint)local_30);
    UVar3 = (*pcVar1)((IUnknown *)pIVar7);
    if ((int)UVar3 < 0) goto LAB_10066847;
    bVar2 = ATL::CComPtrBase<IDispatch>::IsEqualObject
                      ((CComPtrBase<IDispatch> *)&local_2c,(IUnknown *)local_28);
    if (!bVar2) {
      ATL::AtlComQIPtrAssign
                ((IUnknown **)&__GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,pIVar8,p_Var10);
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_28);
    local_8 = 0;
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_30);
  }
  pcVar1 = *(code **)(*(int *)local_2c + 0x10);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(local_2c,(uint)local_24);
  UVar3 = (*pcVar1)();
  if (-1 < (int)UVar3) {
    pcVar1 = *(code **)(*(int *)param_1 + 0x18);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_1,(uint)local_24);
    UVar3 = (*pcVar1)();
    if (-1 < (int)UVar3) {
      uVar4 = CodecUtil::GetRequiredPaletteSize(in_stack_ffffffa4);
      if (uVar4 != 0xffffffff) {
        local_28 = (ItemData *)0x0;
        local_8 = 3;
        pcVar1 = *(code **)(*(int *)in_ECX + 0x24);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(in_ECX,(uint)&local_28);
        UVar3 = (*pcVar1)();
        if ((int)UVar3 < 0) goto LAB_10066847;
        pcVar1 = *(code **)(*(int *)local_2c + 0x18);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_2c,(uint)local_28);
        UVar3 = (*pcVar1)();
        if ((int)UVar3 < 0) goto LAB_10066847;
        pcVar1 = *(code **)(*(int *)param_1 + 0x20);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)param_1,(uint)local_28);
        UVar3 = (*pcVar1)();
        if ((int)UVar3 < 0) goto LAB_10066847;
        local_8 = 0;
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_28);
      }
      local_4c = 0.0;
      pcVar1 = *(code **)(*(int *)local_2c + 0x14);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_2c,(uint)&local_4c);
      UVar3 = (*pcVar1)();
      if (-1 < (int)UVar3) {
        pcVar1 = *(code **)(*(int *)param_1 + 0x14);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)param_1,0);
        UVar3 = (*pcVar1)();
        if (-1 < (int)UVar3) {
          local_40[0] = 0;
          local_40[1] = 0;
          pcVar1 = *(code **)(*(int *)local_2c + 0xc);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_2c,(uint)local_40);
          UVar3 = (*pcVar1)();
          if (-1 < (int)UVar3) {
            pcVar1 = *(code **)(*(int *)param_1 + 0x10);
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors((ItemData *)param_1,local_40[0]);
            UVar3 = (*pcVar1)();
            if (-1 < (int)UVar3) {
              if (param_2 != (IWICBitmapFrameDecode *)0x0) {
                CodecUtil::ClearCompositeInfo((IWICBitmapFrameEncode *)in_stack_ffffffa4);
              }
              if ((undefined1)param_4 == 0) {
                local_38[0] = 0;
                local_8 = 4;
                if (param_3 != (IWICBitmapFrameEncode *)0x0) {
                  pcVar1 = *(code **)(*(int *)local_44 + 0x28);
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors(local_44,(uint)local_38);
                  iVar5 = (*pcVar1)();
                  if (iVar5 == 0) {
                    local_30 = (IUnknown *)0x0;
                    local_8 = 5;
                    pcVar1 = *(code **)(*(int *)in_ECX + 0x48);
                    uVar9 = CONCAT44(&local_30,2);
                    uVar6 = CONCAT44(local_38[0],in_ECX);
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors(in_ECX,local_38[0]);
                    UVar3 = (*pcVar1)(uVar6,uVar9);
                    if ((int)UVar3 < 0) goto LAB_10066847;
                    local_28 = (ItemData *)0x0;
                    local_8 = 6;
                    pcVar1 = *(code **)(*(int *)in_ECX + 0x34);
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors(in_ECX,(uint)&local_28);
                    UVar3 = (*pcVar1)();
                    if ((int)UVar3 < 0) goto LAB_10066847;
                    pcVar1 = *(code **)(*(int *)local_28 + 0x20);
                    pIVar7 = local_28;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors(local_28,(uint)local_30);
                    UVar3 = (*pcVar1)((IUnknown *)pIVar7);
                    if ((int)UVar3 < 0) goto LAB_10066847;
                    pcVar1 = *(code **)(*(int *)param_1 + 0x24);
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors((ItemData *)param_1,(uint)local_28);
                    (*pcVar1)();
                    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_28);
                    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_30);
                  }
                }
                local_8 = 0;
                ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                          ((CComPtrBase<IPhotoAcquisitionWizard> *)local_38);
              }
              pcVar1 = *(code **)(*(int *)param_1 + 0x2c);
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors((ItemData *)param_1,(uint)local_2c);
              UVar3 = (*pcVar1)();
              if (-1 < (int)UVar3) {
                ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                          ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_2c);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_10066847:
                    /* WARNING: Subroutine does not return */
  Base::Throw(UVar3);
}

// ==========================================================================
// CodecUtilPrivate::CopyImageWithRotationInternal
// Address: 10066b86   Size: 569 bytes
// Mangled: ?CopyImageWithRotationInternal@CodecUtilPrivate@@YGJPAUIWICImagingFactory@@ABVPath@Base@@1W4WICBitmapTransformOptions@@_NPA_N@Z
// ==========================================================================
/* long __stdcall CodecUtilPrivate::CopyImageWithRotationInternal(struct IWICImagingFactory *,class
   Base::Path const &,class Base::Path const &,enum WICBitmapTransformOptions,bool,bool *) */

long CodecUtilPrivate::CopyImageWithRotationInternal
               (IWICImagingFactory *param_1,Path *param_2,Path *param_3,
               WICBitmapTransformOptions param_4,bool param_5,bool *param_6)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ItemData *pIVar5;
  long lVar6;
  ItemData *in_ECX;
  WICBitmapTransformOptions extraout_ECX;
  undefined4 *in_EDX;
  bool *unaff_EDI;
  IID *riid;
  ItemData *pIVar7;
  HRESULT HVar8;
  ItemData **ppvObject;
  undefined4 uVar9;
  DWORD grfCommitFlags;
  undefined1 auStack_4a [14];
  ItemData *local_3c;
  ItemData *local_38;
  ItemData *local_34;
  ItemData *local_30;
  ItemData *local_2c;
  undefined1 local_28 [16];
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_100939c0;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(auStack_7 + 3);
  local_14 = auStack_4a + -0x12;
  ExceptionList = &local_10;
  local_3c = (ItemData *)param_1;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  local_18 = uVar2;
  if (in_ECX == (ItemData *)0x0) {
    HVar8 = -0x7fffbffd;
    local_14 = auStack_4a + -0x12;
  }
  else {
    local_38 = (ItemData *)0x0;
    local_8 = 1;
    auStack_7 = (undefined1  [3])0x0;
    HVar8 = SHCreateStreamOnFileEx((LPCWSTR)*in_EDX,2,0x80,0,(IStream *)0x0,(IStream **)&local_38);
    if (-1 < HVar8) {
      local_30 = (ItemData *)0x0;
      local_8 = 2;
      pcVar1 = *(code **)(*(int *)in_ECX + 0x10);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(in_ECX,(uint)local_38);
      iVar3 = (*pcVar1)();
      if (-1 < iVar3) {
        pcVar1 = *(code **)(*(int *)local_30 + 0x14);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_30,(uint)local_28);
        HVar8 = (*pcVar1)();
        pIVar5 = local_3c;
        if (HVar8 < 0) goto LAB_10066bd1;
        local_34 = (ItemData *)0x0;
        local_8 = 3;
        iVar3 = o__wcsicmp(*in_EDX,*(undefined4 *)local_3c);
        if (iVar3 == 0) {
          local_3c = (ItemData *)0x0;
          local_8 = 4;
          ppvObject = &local_3c;
          riid = (IID *)&__GUID_8a87781b_39a7_4a1f_aab3_a39b9c34a7d9;
          pcVar1 = (code *)**(undefined4 **)local_38;
          pIVar5 = local_38;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_38,0x1000f50c);
          HVar8 = (*pcVar1)((IStream *)pIVar5,riid,ppvObject);
          if (HVar8 < 0) goto LAB_10066bd1;
          pcVar1 = *(code **)(*(int *)local_3c + 0xc);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_3c,(uint)&local_34);
          HVar8 = (*pcVar1)();
          if (HVar8 < 0) goto LAB_10066bd1;
          ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                    ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_3c);
        }
        else {
          HVar8 = SHCreateStreamOnFileEx
                            (*(LPCWSTR *)pIVar5,0x1001,0x80,1,(IStream *)0x0,(IStream **)&local_34);
          if (HVar8 < 0) goto LAB_10066bd1;
        }
        local_2c = (ItemData *)0x0;
        local_8 = 5;
        pcVar1 = *(code **)(*(int *)in_ECX + 0x20);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(in_ECX,(uint)local_28);
        iVar4 = (*pcVar1)();
        if (-1 < iVar4) {
          uVar9 = 2;
          pcVar1 = *(code **)(*(int *)local_2c + 0xc);
          pIVar5 = local_2c;
          pIVar7 = local_34;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_2c,(uint)local_34);
          HVar8 = (*pcVar1)(pIVar5,pIVar7,uVar9);
          if (HVar8 < 0) goto LAB_10066bd1;
          CodecUtil::CopyImageWithRotation
                    ((IWICImagingFactory *)local_2c,(IWICBitmapDecoder *)param_2,
                     (IWICBitmapEncoder *)param_3,extraout_ECX,SUB41(uVar2,0),unaff_EDI);
          pIVar5 = local_30;
          local_8 = 6;
          if (local_30 != (ItemData *)0x0) {
            local_30 = (ItemData *)0x0;
            pcVar1 = *(code **)(*(int *)pIVar5 + 8);
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(pIVar5,uVar2);
            (*pcVar1)();
          }
          pIVar5 = local_2c;
          local_8 = 7;
          if (local_2c != (ItemData *)0x0) {
            local_2c = (ItemData *)0x0;
            pcVar1 = *(code **)(*(int *)pIVar5 + 8);
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(pIVar5,uVar2);
            (*pcVar1)();
          }
          local_8 = 5;
          grfCommitFlags = 0;
          if (iVar3 == 0) {
            pIVar5 = local_38;
          }
          else {
            pIVar5 = local_34;
          }
          pcVar1 = *(code **)(*(int *)pIVar5 + 0x20);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(pIVar5,0);
          HVar8 = (*pcVar1)((IStream *)pIVar5,grfCommitFlags);
          if (HVar8 < 0) goto LAB_10066bd1;
        }
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_2c);
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_34);
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_30);
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_38);
      lVar6 = FUN_10066dd7();
      return lVar6;
    }
  }
LAB_10066bd1:
                    /* WARNING: Subroutine does not return */
  Base::Throw(HVar8);
}

// ==========================================================================
// CodecUtilPrivate::GetRootMetaDataPath
// Address: 1006767f   Size: 72 bytes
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
// Address: 100676ce   Size: 102 bytes
// Mangled: ?WriteOrientationKey@CodecUtilPrivate@@YGXPAUIWICMetadataQueryWriter@@I@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtilPrivate::WriteOrientationKey(struct IWICMetadataQueryWriter *,unsigned
   int) */

void CodecUtilPrivate::WriteOrientationKey(IWICMetadataQueryWriter *param_1,uint param_2)

{
  code *pcVar1;
  ItemData *in_ECX;
  int iVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_8 = 0x100676da;
  if (in_ECX == (ItemData *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    local_8 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    local_24 = 0x12;
    local_1c = 1;
    pcVar1 = *(code **)(*(int *)in_ECX + 0x1c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_ECX,0x1000f54c);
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
// Address: 10067752   Size: 442 bytes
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
  ItemData *in_ECX;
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
  uint local_2c;
  int local_28 [8];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x54;
  local_8 = 0x1006775e;
  if (in_ECX == (ItemData *)0x0) {
    iVar5 = -0x7fffbffd;
    goto LAB_1006776c;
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
  pcVar1 = *(code **)(*(int *)in_ECX + 0xc);
  local_34 = in_EDX;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,(uint)local_28);
  iVar5 = (*pcVar1)();
  if (iVar5 < 0) goto LAB_1006776c;
  iVar5 = 0;
  do {
    if (local_28[iVar5] != (&_GUID_ContainerFormatJpeg)[iVar5]) goto LAB_100677c6;
    iVar5 = iVar5 + 1;
  } while (iVar5 != 4);
  goto LAB_100677d8;
  while (iVar4 = iVar4 + 1, iVar4 != 4) {
LAB_100677c6:
    if (local_28[iVar4] != (&_GUID_ContainerFormatTiff)[iVar4]) goto LAB_10067904;
  }
LAB_100677d8:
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
  pcVar1 = *(code **)(*(int *)in_ECX + 0x14);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,local_2c);
  iVar5 = (*pcVar1)();
  if (-1 < iVar5) {
    local_40 = local_34;
    pcVar1 = *(code **)(*(int *)in_ECX + 0x1c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_ECX,local_2c);
    iVar5 = (*pcVar1)();
    if (iVar5 < 0) goto LAB_1006776c;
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
  pcVar1 = *(code **)(*(int *)in_ECX + 0x14);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,local_2c);
  iVar5 = (*pcVar1)();
  if (-1 < iVar5) {
    local_40 = param_1;
    pcVar1 = *(code **)(*(int *)in_ECX + 0x1c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_ECX,local_2c);
    iVar5 = (*pcVar1)();
    if (iVar5 < 0) {
LAB_1006776c:
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar5);
    }
  }
  PropVariantClear((PROPVARIANT *)&local_58);
  PropVariantClear((PROPVARIANT *)&local_48);
  ATL::CStringData::Release((CStringData *)(local_2c - 0x10));
  ATL::CStringData::Release((CStringData *)(local_30 + -0x10));
LAB_10067904:
  __EH_epilog3_catch_GS();
  return;
}

// ==========================================================================
// CodecUtilPrivate::WriteDateTimeKey
// Address: 10067934   Size: 324 bytes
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
  ItemData *in_ECX;
  int iVar4;
  _GUID *in_stack_ffffff8c;
  int local_54;
  int local_50;
  uint local_4c;
  int local_48 [4];
  _SYSTEMTIME local_38;
  char local_28 [32];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x54;
  local_8 = 0x10067940;
  if (in_ECX == (ItemData *)0x0) {
    iVar4 = -0x7fffbffd;
  }
  else {
    pcVar1 = *(code **)(*(int *)in_ECX + 0xc);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_ECX,(uint)local_48);
    iVar4 = (*pcVar1)();
    if (-1 < iVar4) {
      iVar4 = 0;
      while (local_48[iVar4] == (&_GUID_ContainerFormatJpeg)[iVar4]) {
        iVar4 = iVar4 + 1;
        if (iVar4 == 4) goto LAB_100679a2;
      }
      iVar4 = 0;
      do {
        if (local_48[iVar4] != (&_GUID_ContainerFormatTiff)[iVar4]) {
          return;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 4);
LAB_100679a2:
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
        pcVar1 = *(code **)(*(int *)in_ECX + 0x1c);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(in_ECX,local_4c);
        iVar4 = (*pcVar1)();
        if (-1 < iVar4) {
          ATL::CStringData::Release((CStringData *)(local_4c - 0x10));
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
// Address: 10067a7e   Size: 335 bytes
// Mangled: ?AddMetadataPaddingToQueryWriter@CodecUtilPrivate@@YGXPAUIWICMetadataQueryWriter@@@Z
// ==========================================================================
/* void __stdcall CodecUtilPrivate::AddMetadataPaddingToQueryWriter(struct IWICMetadataQueryWriter
   *) */

void CodecUtilPrivate::AddMetadataPaddingToQueryWriter(IWICMetadataQueryWriter *param_1)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  wchar_t *pwVar5;
  ItemData *in_ECX;
  int iVar6;
  int iVar7;
  int local_18 [4];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 5);
  pcVar1 = *(code **)(*(int *)in_ECX + 0xc);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,(uint)local_18);
  lVar4 = (*pcVar1)();
  if (lVar4 < 0) goto LAB_10067aad;
  iVar6 = 0;
  iVar7 = 0;
  do {
    if (local_18[iVar7] != (&_GUID_ContainerFormatJpeg)[iVar7]) {
      bVar2 = false;
      bVar3 = false;
      goto LAB_10067ada;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 4);
  bVar2 = true;
  bVar3 = true;
LAB_10067ada:
  if (!bVar2) {
    iVar7 = 0;
    do {
      if (local_18[iVar7] != (&_GUID_ContainerFormatTiff)[iVar7]) goto LAB_10067b00;
      iVar7 = iVar7 + 1;
    } while (iVar7 != 4);
  }
  goto LAB_10067b12;
  while (iVar6 = iVar6 + 1, iVar6 != 4) {
LAB_10067b00:
    if (local_18[iVar6] != (&_GUID_ContainerFormatWmp)[iVar6]) goto LAB_10067bbe;
  }
LAB_10067b12:
  pcVar1 = *(code **)(*(int *)in_ECX + 0x1c);
  pwVar5 = L"/xmp/PaddingSchema:Padding";
  if (!bVar3) {
    pwVar5 = L"/ifd/xmp/PaddingSchema:Padding";
  }
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,(uint)pwVar5);
  lVar4 = (*pcVar1)();
  if (-1 < lVar4) {
    pcVar1 = *(code **)(*(int *)in_ECX + 0x1c);
    pwVar5 = L"/app1/ifd/PaddingSchema:Padding";
    if (!bVar3) {
      pwVar5 = L"/ifd/PaddingSchema:Padding";
    }
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_ECX,(uint)pwVar5);
    lVar4 = (*pcVar1)();
    if (-1 < lVar4) {
      pcVar1 = *(code **)(*(int *)in_ECX + 0x1c);
      pwVar5 = L"/app1/ifd/exif/PaddingSchema:Padding";
      if (!bVar3) {
        pwVar5 = L"/ifd/exif/PaddingSchema:Padding";
      }
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(in_ECX,(uint)pwVar5);
      lVar4 = (*pcVar1)();
      if (-1 < lVar4) {
LAB_10067bbe:
        __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
        return;
      }
    }
  }
LAB_10067aad:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar4);
}

// ==========================================================================
// CodecUtilPrivate::WriteSoftwareKey
// Address: 10067bd3   Size: 352 bytes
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
  ItemData *in_ECX;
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
  local_8 = 0xdf;
  uStack_7 = 0x10067b;
  if (in_ECX == (ItemData *)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    if (DAT_100a5770 == 0) {
      Base::String::String((String *)local_14,(ushort *)L"Microsoft Windows Photo Viewer ");
      local_8 = 0;
      uStack_7 = 0;
      dwLen = GetFileVersionInfoSizeW(L"PhotoBase.dll",&local_24);
      if (dwLen != 0) goto LAB_10067c2a;
      do {
        Base::ThrowLastError();
LAB_10067c2a:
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
        goto LAB_10067bea;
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
    pcVar1 = *(code **)(*(int *)in_ECX + 0x1c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_ECX,0x1000fb88);
    iVar3 = (*pcVar1)();
    if (-1 < iVar3) {
      return;
    }
  }
LAB_10067bea:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar3);
}

