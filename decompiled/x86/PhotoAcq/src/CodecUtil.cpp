// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CodecUtil
#include "../types.h"

// ==========================================================================
// CodecUtil::GetRequiredPaletteSize
// Address: 1006661c   Size: 117 bytes
// Mangled: ?GetRequiredPaletteSize@CodecUtil@@YGIABU_GUID@@@Z
// ==========================================================================
/* unsigned int __stdcall CodecUtil::GetRequiredPaletteSize(struct _GUID const &) */

uint CodecUtil::GetRequiredPaletteSize(_GUID *param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  do {
    if (*(int *)(in_ECX + iVar2 * 4) != (&_GUID_WICPixelFormat1bppIndexed)[iVar2]) {
      iVar2 = 0;
      while (*(int *)(in_ECX + iVar2 * 4) == (&_GUID_WICPixelFormat2bppIndexed)[iVar2]) {
        iVar2 = iVar2 + 1;
        if (iVar2 == 4) {
          return 4;
        }
      }
      iVar2 = 0;
      do {
        if (*(int *)(in_ECX + iVar2 * 4) != (&_GUID_WICPixelFormat4bppIndexed)[iVar2]) {
          do {
            if (*(int *)(in_ECX + iVar1 * 4) != (&_GUID_WICPixelFormat8bppIndexed)[iVar1]) {
              return 0xffffffff;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 != 4);
          return 0x100;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 4);
      return 0x10;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  return 2;
}

// ==========================================================================
// CodecUtil::CopyImageWithRotation
// Address: 10066dfb   Size: 181 bytes
// Mangled: ?CopyImageWithRotation@CodecUtil@@YGJABVPath@Base@@0W4WICBitmapTransformOptions@@PA_N@Z
// ==========================================================================
/* long __stdcall CodecUtil::CopyImageWithRotation(class Base::Path const &,class Base::Path const
   &,enum WICBitmapTransformOptions,bool *) */

long CodecUtil::CopyImageWithRotation
               (Path *param_1,Path *param_2,WICBitmapTransformOptions param_3,bool *param_4)

{
  byte bVar1;
  long lVar2;
  WICBitmapTransformOptions extraout_ECX;
  WICBitmapTransformOptions extraout_ECX_00;
  IWICImagingFactory *in_EDX;
  bool *unaff_EBX;
  undefined1 unaff_SI;
  bool *unaff_EDI;
  HRESULT HVar3;
  undefined1 auStack_22 [10];
  LPVOID local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100939fa;
  local_10 = ExceptionList;
  bVar1 = (byte)___security_cookie ^ (char)auStack_22 + 0x1eU;
  local_14 = auStack_22 + -0x12;
  ExceptionList = &local_10;
  local_8 = 0;
  if (((uint)param_1 & 0x18) == 0) {
    local_18 = (LPVOID)0x0;
    local_8 = 1;
    HVar3 = CoCreateInstance((IID *)&_CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                             (IID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_18);
    if (-1 < HVar3) {
      lVar2 = CodecUtilPrivate::CopyImageWithRotationInternal
                        (in_EDX,param_1,(Path *)0x0,extraout_ECX,(bool)bVar1,unaff_EDI);
      if (lVar2 == -0x7767d0ae) {
        lVar2 = CodecUtilPrivate::CopyImageWithRotationInternal
                          (in_EDX,param_1,(Path *)0x1,extraout_ECX_00,(bool)unaff_SI,unaff_EBX);
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
      ExceptionList = local_10;
      return lVar2;
    }
  }
  else {
    HVar3 = -0x7ff8ffa9;
    local_14 = auStack_22 + -0x12;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(HVar3);
}

// ==========================================================================
// CodecUtil::CopyImageWithRotation
// Address: 10066ed0   Size: 1383 bytes
// Mangled: ?CopyImageWithRotation@CodecUtil@@YGXPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapEncoder@@W4WICBitmapTransformOptions@@_NPA_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtil::CopyImageWithRotation(struct IWICImagingFactory *,struct
   IWICBitmapDecoder *,struct IWICBitmapEncoder *,enum WICBitmapTransformOptions,bool,bool *) */

void CodecUtil::CopyImageWithRotation
               (IWICImagingFactory *param_1,IWICBitmapDecoder *param_2,IWICBitmapEncoder *param_3,
               WICBitmapTransformOptions param_4,bool param_5,bool *param_6)

{
  code *pcVar1;
  IWICBitmapFrameEncode *pIVar2;
  ItemData *pIVar3;
  bool bVar4;
  int iVar5;
  ItemData *in_EDX;
  wchar_t **ppwVar6;
  IWICBitmapFrameDecode *pIVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 uVar10;
  ItemData *pIVar11;
  undefined1 uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  IWICBitmapDecoder *in_stack_ffffff4c;
  IWICBitmapFrameEncode *in_stack_ffffff50;
  _union_2683 local_a4;
  ItemData *local_94;
  uint local_90;
  IWICBitmapFrameEncode *local_8c;
  IWICBitmapFrameEncode *local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  ItemData *local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  double local_68;
  ItemData *local_60;
  ItemData *local_5c;
  IWICBitmapFrameDecode *local_58;
  char local_51;
  ItemData *local_50;
  ItemData *local_4c;
  ItemData *local_48;
  wchar_t *local_44 [8];
  undefined1 local_24 [28];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x94;
  local_8._0_1_ = 0xdf;
  local_8._1_3_ = 0x10066e;
  local_78 = (ItemData *)param_1;
  if (((uint)param_2 & 0x18) == 0) {
    pcVar1 = *(code **)(*(int *)in_EDX + 0x14);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_EDX,(uint)local_24);
    iVar5 = (*pcVar1)();
    if (-1 < iVar5) {
      pcVar1 = *(code **)(*(int *)in_EDX + 0x30);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(in_EDX,(uint)&local_84);
      iVar5 = (*pcVar1)();
      if (-1 < iVar5) {
        if (local_84 == 0) {
          iVar5 = -0x7fffbffb;
        }
        else {
          CopyFrameMetaData((IWICBitmapFrameDecode *)in_stack_ffffff4c,in_stack_ffffff50);
          local_51 = IsRawImage(in_stack_ffffff4c);
          if ((bool)local_51) {
            local_50 = (ItemData *)0x0;
            local_8 = 0;
            pcVar1 = *(code **)(*(int *)in_EDX + 0x24);
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(in_EDX,(uint)&local_50);
            iVar5 = (*pcVar1)();
            if (iVar5 == 0) {
              pcVar1 = *(code **)(*(int *)param_1 + 0x24);
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors((ItemData *)param_1,(uint)local_50);
              (*pcVar1)();
            }
            local_8._0_1_ = 0xff;
            local_8._1_3_ = 0xffffff;
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_50);
          }
          local_80 = 0;
          if (local_84 != 0) {
            do {
              local_48 = (ItemData *)0x0;
              local_50 = (ItemData *)0x0;
              local_8._0_1_ = 2;
              local_8._1_3_ = 0;
              pcVar1 = *(code **)(*(int *)param_1 + 0x28);
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors((ItemData *)param_1,(uint)&local_48);
              iVar5 = (*pcVar1)();
              if (iVar5 < 0) goto LAB_10066f10;
              local_4c = (ItemData *)0x0;
              local_8._0_1_ = 3;
              pcVar1 = *(code **)(*(int *)in_EDX + 0x34);
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors(in_EDX,local_80);
              iVar5 = (*pcVar1)();
              if (iVar5 < 0) goto LAB_10066f10;
              bVar4 = WICIsOrientationSupported(in_stack_ffffff4c);
              if (bVar4) {
                local_58 = (IWICBitmapFrameDecode *)
                           CodecUtilPrivate::OrientateRotation
                                     ((IWICBitmapFrameDecode *)in_stack_ffffff4c,
                                      (WICBitmapTransformOptions)in_stack_ffffff50);
              }
              else {
                local_58 = (IWICBitmapFrameDecode *)param_2;
              }
              ppwVar6 = local_44;
              for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
                *ppwVar6 = (wchar_t *)0x0;
                ppwVar6 = ppwVar6 + 1;
              }
              local_44[3] = L"BitmapTransform";
              VariantInit((VARIANTARG *)&local_a4.n2);
              local_a4.n2.vt = 0x11;
              local_a4._8_1_ = SUB41(local_58,0);
              pcVar1 = *(code **)(*(int *)local_50 + 0x10);
              uVar13 = CONCAT44(&local_a4,local_44);
              uVar10 = 1;
              pIVar11 = local_50;
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors(local_50,1);
              iVar5 = (*pcVar1)(pIVar11,uVar10,uVar13);
              local_90 = (uint)(byte)((byte)((uint)iVar5 >> 0x1f) ^ 1);
              pIVar7 = (IWICBitmapFrameDecode *)0x0;
              if (iVar5 < 0) {
                pIVar7 = local_58;
              }
              if (local_51 != '\0') {
                local_8._0_1_ = 4;
                local_5c = (ItemData *)0x0;
                if (local_4c != (ItemData *)0x0) {
                  pcVar1 = (code *)**(undefined4 **)local_4c;
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors(local_4c,0x1000f52c);
                  (*pcVar1)();
                }
                local_8._0_1_ = 5;
                if (local_5c == (ItemData *)0x0) {
LAB_10067423:
                  iVar5 = -0x7fffbffd;
                }
                else {
                  bVar4 = IsRotatableRawImage(in_stack_ffffff4c);
                  if (bVar4) {
                    local_70 = 0;
                    local_8._0_1_ = 6;
                    pcVar1 = *(code **)(*(int *)local_5c + 0x9c);
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors(local_5c,(uint)&local_68);
                    iVar5 = (*pcVar1)();
                    if (-1 < iVar5) {
                      if (param_2 == (IWICBitmapDecoder *)0x1) {
                        local_68 = local_68 + 90.0;
                      }
                      else if (param_2 == (IWICBitmapDecoder *)0x2) {
                        local_68 = local_68 + 180.0;
                      }
                      else if (param_2 == (IWICBitmapDecoder *)0x3) {
                        local_68 = local_68 + 270.0;
                      }
                      if (local_68 < 0.0) {
                        local_68 = local_68 + 360.0;
                      }
                      if (360.0 <= local_68) {
                        local_68 = local_68 - 360.0;
                      }
                      pcVar1 = *(code **)(*(int *)local_5c + 0x98);
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors(local_5c,SUB84(local_68,0));
                      iVar5 = (*pcVar1)();
                      if (-1 < iVar5) {
                        pcVar1 = *(code **)(*(int *)local_5c + 0x34);
                        ATL::
                        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                        ::CallConstructors(local_5c,(uint)&local_70);
                        iVar5 = (*pcVar1)();
                        if (-1 < iVar5) {
                          pcVar1 = *(code **)(*(int *)local_48 + 0xc);
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors(local_48,local_70);
                          iVar5 = (*pcVar1)();
                          if (-1 < iVar5) {
                            pIVar7 = (IWICBitmapFrameDecode *)0x0;
                            local_58 = (IWICBitmapFrameDecode *)0x0;
                            local_6c = 0;
                            local_8 = CONCAT31(local_8._1_3_,7);
                            pcVar1 = *(code **)(*(int *)local_4c + 0x28);
                            ATL::
                            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                            ::CallConstructors(local_4c,(uint)&local_6c);
                            iVar5 = (*pcVar1)();
                            if (iVar5 == 0) {
                              pcVar1 = *(code **)(*(int *)local_48 + 0x24);
                              ATL::
                              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                              ::CallConstructors(local_48,local_6c);
                              (*pcVar1)();
                            }
                            ATL::CComPtrBase<IPhotoAcquisitionWizard>::
                            ~CComPtrBase<IPhotoAcquisitionWizard>
                                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_6c);
                            ATL::CComPtrBase<IPhotoAcquisitionWizard>::
                            ~CComPtrBase<IPhotoAcquisitionWizard>
                                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_70);
                            local_8._0_1_ = 3;
                            ATL::CComPtrBase<IPhotoAcquisitionWizard>::
                            ~CComPtrBase<IPhotoAcquisitionWizard>
                                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_5c);
                            goto LAB_10067234;
                          }
                        }
                      }
                    }
                  }
                  else {
                    iVar5 = -0x7767d07f;
                  }
                }
                goto LAB_10066f10;
              }
              pcVar1 = *(code **)(*(int *)local_48 + 0xc);
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors(local_48,(uint)local_50);
              iVar5 = (*pcVar1)();
              if (iVar5 < 0) goto LAB_10066f10;
LAB_10067234:
              if ((local_4c == (ItemData *)0x0) || (local_48 == (ItemData *)0x0)) goto LAB_10067423;
              CopyFrameMetaData((IWICBitmapFrameDecode *)in_stack_ffffff4c,in_stack_ffffff50);
              if ((char)param_3 != '\0') {
                ClearFrameThumbnailMetaData((IWICBitmapFrameEncode *)in_stack_ffffff4c);
              }
              WriteFrameApplicationMetaData((IWICBitmapFrameEncode *)in_stack_ffffff4c);
              ClearFrameOrientationMetaData((IWICBitmapFrameEncode *)in_stack_ffffff4c);
              pcVar1 = *(code **)(*(int *)local_4c + 0xc);
              uVar14 = ZEXT48(&local_8c);
              pIVar11 = local_4c;
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors(local_4c,(uint)&local_8c);
              iVar5 = (*pcVar1)();
              if (-1 < iVar5) {
                pIVar2 = local_88;
                if (((uint)param_2 & 1) != 0) {
                  pIVar2 = local_8c;
                }
                WriteFrameDimensionMetaData(pIVar2,(uint)pIVar11,(uint)uVar14);
              }
              uVar12 = (undefined1)uVar14;
              if ((char)local_90 != '\0') {
                ClearCompositeInfo((IWICBitmapFrameEncode *)pIVar11);
              }
              pIVar3 = local_94;
              CodecUtilPrivate::CopyFrameImageDataWithRotationInternal
                        ((IWICImagingFactory *)local_48,pIVar7,(IWICBitmapFrameEncode *)local_58,
                         (WICBitmapTransformOptions)param_3,(WICBitmapTransformOptions)pIVar11,
                         (bool)uVar12);
              local_7c = 0;
              local_8._0_1_ = 8;
              if (local_58 == (IWICBitmapFrameDecode *)0x0) {
LAB_100673a7:
                param_1 = (IWICImagingFactory *)local_78;
              }
              else {
                pcVar1 = *(code **)(*(int *)in_EDX + 0x24);
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(in_EDX,(uint)&local_7c);
                iVar5 = (*pcVar1)();
                if (iVar5 != 0) goto LAB_100673a7;
                local_74 = 0;
                local_8._0_1_ = 9;
                pcVar1 = *(code **)(*(int *)pIVar3 + 0x48);
                puVar9 = &local_74;
                uVar10 = 2;
                pIVar11 = pIVar3;
                uVar8 = local_7c;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(pIVar3,local_7c);
                iVar5 = (*pcVar1)(pIVar11,uVar8,uVar10,puVar9);
                if (iVar5 < 0) goto LAB_10066f10;
                local_60 = (ItemData *)0x0;
                local_8._0_1_ = 10;
                pcVar1 = *(code **)(*(int *)pIVar3 + 0x34);
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(pIVar3,(uint)&local_60);
                iVar5 = (*pcVar1)();
                if (iVar5 < 0) goto LAB_10066f10;
                pcVar1 = *(code **)(*(int *)local_60 + 0x20);
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(local_60,local_74);
                iVar5 = (*pcVar1)();
                param_1 = (IWICImagingFactory *)local_78;
                if (iVar5 < 0) goto LAB_10066f10;
                pcVar1 = *(code **)(*(int *)local_78 + 0x24);
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(local_78,(uint)local_60);
                pIVar11 = (ItemData *)0x10067391;
                (*pcVar1)();
                ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                          ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_60);
                local_8._0_1_ = 8;
                ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                          ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_74);
              }
              pcVar1 = *(code **)(*(int *)local_48 + 0x30);
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors(local_48,(uint)pIVar11);
              iVar5 = (*pcVar1)();
              if (iVar5 < 0) goto LAB_10066f10;
              ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                        ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_7c);
              ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                        ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_4c);
              ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                        ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_50);
              local_8._0_1_ = 0xff;
              local_8._1_3_ = 0xffffff;
              ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                        ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_48);
              local_80 = local_80 + 1;
            } while (local_80 < local_84);
          }
          pcVar1 = *(code **)(*(int *)param_1 + 0x2c);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors((ItemData *)param_1,(uint)in_stack_ffffff4c);
          iVar5 = (*pcVar1)();
          if (-1 < iVar5) {
            return;
          }
        }
      }
    }
  }
  else {
    iVar5 = -0x7ff8ffa9;
  }
LAB_10066f10:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar5);
}

// ==========================================================================
// CodecUtil::ClearCompositeInfo
// Address: 100675f8   Size: 124 bytes
// Mangled: ?ClearCompositeInfo@CodecUtil@@YGXPAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* void __stdcall CodecUtil::ClearCompositeInfo(struct IWICBitmapFrameEncode *) */

void CodecUtil::ClearCompositeInfo(IWICBitmapFrameEncode *param_1)

{
  code *pcVar1;
  int iVar2;
  ItemData *in_ECX;
  uint uVar3;
  ItemData *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = 0;
  local_14 = (ItemData *)0x0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x34);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,(uint)&local_14);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    do {
      pcVar1 = *(code **)(*(int *)local_14 + 0x20);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_14,*(uint *)((int)&PTR_u__app1_ifd_exif__100a489c + uVar3));
      (*pcVar1)();
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0x1c);
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_14);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// CodecUtil::CopyFrameMetaData
// Address: 10067d39   Size: 184 bytes
// Mangled: ?CopyFrameMetaData@CodecUtil@@YGXPAUIWICBitmapFrameDecode@@PAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtil::CopyFrameMetaData(struct IWICBitmapFrameDecode *,struct
   IWICBitmapFrameEncode *) */

void CodecUtil::CopyFrameMetaData(IWICBitmapFrameDecode *param_1,IWICBitmapFrameEncode *param_2)

{
  code *pcVar1;
  ItemData *in_ECX;
  ItemData *in_EDX;
  int iVar2;
  ItemData *local_18;
  uint local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10067d45;
  if ((in_ECX == (ItemData *)0x0) || (in_EDX == (ItemData *)0x0)) {
    iVar2 = -0x7fffbffd;
  }
  else {
    local_8 = 0;
    local_14[0] = 0;
    pcVar1 = (code *)**(undefined4 **)in_ECX;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_ECX,0x1000fbd0);
    (*pcVar1)();
    local_8 = 1;
    if (local_14[0] == 0) {
LAB_10067ddc:
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
      return;
    }
    local_8 = 2;
    local_18 = (ItemData *)0x0;
    pcVar1 = (code *)**(undefined4 **)in_EDX;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_EDX,0x1000fbe0);
    (*pcVar1)();
    local_8 = CONCAT31(local_8._1_3_,3);
    if (local_18 == (ItemData *)0x0) {
      iVar2 = -0x7fffbffe;
    }
    else {
      pcVar1 = *(code **)(*(int *)local_18 + 0x1c);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_18,local_14[0]);
      iVar2 = (*pcVar1)();
      if (-1 < iVar2) {
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
        goto LAB_10067ddc;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar2);
}

// ==========================================================================
// CodecUtil::ClearFrameThumbnailMetaData
// Address: 10067df7   Size: 160 bytes
// Mangled: ?ClearFrameThumbnailMetaData@CodecUtil@@YGXPAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtil::ClearFrameThumbnailMetaData(struct IWICBitmapFrameEncode *) */

void CodecUtil::ClearFrameThumbnailMetaData(IWICBitmapFrameEncode *param_1)

{
  code *pcVar1;
  ItemData *in_ECX;
  int iVar2;
  int iVar3;
  ItemData *local_28;
  int local_24 [7];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x10067e03;
  if (in_ECX == (ItemData *)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    iVar2 = 0;
    local_28 = (ItemData *)0x0;
    local_8 = 0;
    pcVar1 = *(code **)(*(int *)in_ECX + 0x34);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_ECX,(uint)&local_28);
    iVar3 = (*pcVar1)();
    if ((iVar3 == -0x7767d07f) || (-1 < iVar3)) {
      if (local_28 != (ItemData *)0x0) {
        pcVar1 = *(code **)(*(int *)local_28 + 0xc);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_28,(uint)local_24);
        iVar3 = (*pcVar1)();
        if (iVar3 < 0) goto LAB_10067e0c;
        do {
          if (local_24[iVar2] != (&_GUID_ContainerFormatJpeg)[iVar2]) goto LAB_10067e89;
          iVar2 = iVar2 + 1;
        } while (iVar2 != 4);
        pcVar1 = *(code **)(*(int *)local_28 + 0x20);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_28,0x1000fbb8);
        (*pcVar1)();
      }
LAB_10067e89:
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_28);
      return;
    }
  }
LAB_10067e0c:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar3);
}

// ==========================================================================
// CodecUtil::ClearFrameOrientationMetaData
// Address: 10067e9d   Size: 101 bytes
// Mangled: ?ClearFrameOrientationMetaData@CodecUtil@@YGXPAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtil::ClearFrameOrientationMetaData(struct IWICBitmapFrameEncode *) */

void CodecUtil::ClearFrameOrientationMetaData(IWICBitmapFrameEncode *param_1)

{
  code *pcVar1;
  ItemData *in_ECX;
  int iVar2;
  IWICMetadataQueryWriter *in_stack_ffffffcc;
  uint in_stack_ffffffd0;
  int local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x10067ea9;
  if (in_ECX == (ItemData *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    local_18[0] = 0;
    local_8 = 0;
    pcVar1 = *(code **)(*(int *)in_ECX + 0x34);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_ECX,(uint)local_18);
    iVar2 = (*pcVar1)();
    if ((iVar2 == -0x7767d07f) || (-1 < iVar2)) {
      if (local_18[0] != 0) {
        local_8 = CONCAT31(local_8._1_3_,1);
        CodecUtilPrivate::WriteOrientationKey(in_stack_ffffffcc,in_stack_ffffffd0);
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar2);
}

// ==========================================================================
// CodecUtil::WriteFrameDimensionMetaData
// Address: 10067f17   Size: 110 bytes
// Mangled: ?WriteFrameDimensionMetaData@CodecUtil@@YGXPAUIWICBitmapFrameEncode@@II@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtil::WriteFrameDimensionMetaData(struct IWICBitmapFrameEncode *,unsigned
   int,unsigned int) */

void CodecUtil::WriteFrameDimensionMetaData
               (IWICBitmapFrameEncode *param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  ItemData *in_ECX;
  int iVar2;
  uint in_stack_ffffffcc;
  uint in_stack_ffffffd0;
  int local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x10067f23;
  if (in_ECX == (ItemData *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    local_18[0] = 0;
    local_8 = 0;
    pcVar1 = *(code **)(*(int *)in_ECX + 0x34);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_ECX,(uint)local_18);
    iVar2 = (*pcVar1)();
    if ((iVar2 == -0x7767d07f) || (-1 < iVar2)) {
      if (local_18[0] != 0) {
        local_8 = CONCAT31(local_8._1_3_,1);
        CodecUtilPrivate::WriteDimensionKeys
                  ((IWICMetadataQueryWriter *)param_1,in_stack_ffffffcc,in_stack_ffffffd0);
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar2);
}

// ==========================================================================
// CodecUtil::WriteFrameApplicationMetaData
// Address: 10067f9a   Size: 117 bytes
// Mangled: ?WriteFrameApplicationMetaData@CodecUtil@@YGXPAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtil::WriteFrameApplicationMetaData(struct IWICBitmapFrameEncode *) */

void CodecUtil::WriteFrameApplicationMetaData(IWICBitmapFrameEncode *param_1)

{
  code *pcVar1;
  ItemData *in_ECX;
  int iVar2;
  IWICMetadataQueryWriter *in_stack_ffffffcc;
  int local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x10067fa6;
  if (in_ECX == (ItemData *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    local_18[0] = 0;
    local_8 = 0;
    pcVar1 = *(code **)(*(int *)in_ECX + 0x34);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_ECX,(uint)local_18);
    iVar2 = (*pcVar1)();
    if ((iVar2 == -0x7767d07f) || (-1 < iVar2)) {
      if (local_18[0] != 0) {
        local_8 = CONCAT31(local_8._1_3_,1);
        CodecUtilPrivate::WriteSoftwareKey(in_stack_ffffffcc);
        CodecUtilPrivate::WriteDateTimeKey(in_stack_ffffffcc);
        CodecUtilPrivate::AddMetadataPaddingToQueryWriter(in_stack_ffffffcc);
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar2);
}

// ==========================================================================
// CodecUtil::IsRawImage
// Address: 10068088   Size: 134 bytes
// Mangled: ?IsRawImage@CodecUtil@@YG_NPAUIWICBitmapDecoder@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* bool __stdcall CodecUtil::IsRawImage(struct IWICBitmapDecoder *) */

bool CodecUtil::IsRawImage(IWICBitmapDecoder *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  ItemData *in_ECX;
  bool bVar3;
  ItemData *pIVar4;
  undefined *puVar5;
  int iVar6;
  int *piVar7;
  ItemData *local_18;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10068094;
  if (in_ECX == (ItemData *)0x0) {
    iVar6 = -0x7fffbffd;
  }
  else {
    local_18 = (ItemData *)0x0;
    local_8 = 0;
    pcVar1 = *(code **)(*(int *)in_ECX + 0x34);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_ECX,0);
    iVar6 = (*pcVar1)();
    if (-1 < iVar6) {
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      if (local_18 != (ItemData *)0x0) {
        puVar2 = *(undefined4 **)local_18;
        piVar7 = local_14;
        puVar5 = &__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d;
        pIVar4 = local_18;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_18,0x1000f52c);
        (*(code *)*puVar2)(pIVar4,puVar5,piVar7);
      }
      bVar3 = local_14[0] != 0;
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
      return bVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar6);
}

// ==========================================================================
// CodecUtil::IsRotatableRawImage
// Address: 10068114   Size: 202 bytes
// Mangled: ?IsRotatableRawImage@CodecUtil@@YG_NPAUIWICBitmapDecoder@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* bool __stdcall CodecUtil::IsRotatableRawImage(struct IWICBitmapDecoder *) */

bool CodecUtil::IsRotatableRawImage(IWICBitmapDecoder *param_1)

{
  code *pcVar1;
  int iVar2;
  ItemData *in_ECX;
  ItemData *pIVar3;
  undefined *puVar4;
  ItemData **ppIVar5;
  uint local_20 [2];
  ItemData *local_18;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_18 = (ItemData *)0x0;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x34);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,0);
  iVar2 = (*pcVar1)();
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  local_14[0] = (ItemData *)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  pcVar1 = (code *)**(undefined4 **)local_18;
  ppIVar5 = local_14;
  puVar4 = &__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d;
  pIVar3 = local_18;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(local_18,0x1000f52c);
  iVar2 = (*pcVar1)(pIVar3,puVar4,ppIVar5);
  if (-1 < iVar2) {
    pcVar1 = *(code **)(*(int *)local_14[0] + 0x9c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_14[0],(uint)local_20);
    iVar2 = (*pcVar1)();
    if (-1 < iVar2) {
      pcVar1 = *(code **)(*(int *)local_14[0] + 0x98);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_14[0],local_20[0]);
      iVar2 = (*pcVar1)();
      if (-1 < iVar2) {
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
        return true;
      }
    }
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
  return false;
}

