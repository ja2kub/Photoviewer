// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDocument
#include "../types.h"

// ==========================================================================
// PhotoDocument::LoadFromStream
// Address: 18000c820   Size: 2027 bytes
// Mangled: ?LoadFromStream@PhotoDocument@@AEAAXPEAUIStream@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoDocument::LoadFromStream(struct IStream * __ptr64,bool) __ptr64 */

void __thiscall PhotoDocument::LoadFromStream(PhotoDocument *this,IStream *param_1,bool param_2)

{
  undefined8 *this_00;
  ulonglong uVar1;
  longlong *plVar2;
  IUnknown *pIVar3;
  ISharedBitmap *pIVar4;
  bool bVar5;
  undefined1 uVar6;
  HRESULT HVar7;
  long lVar8;
  ULONG UVar9;
  longlong lVar10;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar11;
  byte bVar12;
  PhotoDocumentFrame *pPVar13;
  PhotoDocument *pPVar14;
  CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
  this_01 [8];
  wchar_t *pwVar15;
  _GUID *p_Var16;
  undefined8 *puVar17;
  uint uVar18;
  ulonglong uVar19;
  int iVar20;
  uint uVar21;
  undefined1 auStackY_158 [32];
  uint local_124;
  uint local_120;
  uint local_11c;
  PhotoDocumentFrame *local_118;
  PhotoDocument *local_110;
  undefined1 local_108 [8];
  longlong local_100;
  IUnknown *local_f8;
  __POSITION *local_f0;
  CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
  local_e8 [8];
  IWICBitmapFrameDecode *local_e0;
  ISharedBitmap *local_d8;
  undefined1 local_d0 [8];
  longlong local_a8;
  longlong lStack_a0;
  _GUID local_98;
  STATSTG local_88;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_158;
  local_d0 = (undefined1  [8])this;
  if (param_1 == (IStream *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  EnsureImagingFactory(this);
  local_118 = (PhotoDocumentFrame *)0x0;
  iVar20 = (**(code **)(*(longlong *)this->field_0xc8 + 0x20))();
  if (iVar20 < 0) {
    if (iVar20 == -0x7767d0b0) {
      memset(&local_88,0,0x50);
      HVar7 = (*param_1->lpVtbl->Stat)(param_1,&local_88,1);
      if (((-1 < HVar7) && (local_88.cbSize.s.HighPart == 0)) && (local_88.cbSize.s.LowPart == 0)) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7ff8ef2e);
      }
    }
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar20);
  }
  bVar5 = CodecUtil::IsRawImage((IWICBitmapDecoder *)local_118);
  if ((!bVar5) || (bVar5 = CodecUtil::IsRotatableRawImage((IWICBitmapDecoder *)local_118), bVar5)) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  *(undefined1 *)&this->field_0x158 = uVar6;
  local_a8 = 0;
  lStack_a0 = 0;
  iVar20 = (**(code **)(*(longlong *)local_118->pad_0x0 + 0x28))(local_118,&local_a8);
  if (iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar20);
  }
  puVar17 = &this->field_0x110;
  lVar10 = local_a8 - *puVar17;
  if (lVar10 == 0) {
    lVar10 = lStack_a0 - this->field_0x118;
  }
  if (lVar10 != 0) {
    *(undefined4 *)puVar17 = (undefined4)local_a8;
    *(undefined4 *)((longlong)&this->field_0x110 + 4) = local_a8._4_4_;
    *(undefined4 *)&this->field_0x118 = (undefined4)lStack_a0;
    *(undefined4 *)((longlong)&this->field_0x118 + 4) = lStack_a0._4_4_;
    local_100 = 0;
    iVar20 = (**(code **)(*(longlong *)this->field_0xc8 + 0x40))
                       ((longlong *)this->field_0xc8,puVar17);
    if ((iVar20 < 0) || (local_100 == 0)) {
      bVar12 = 0;
    }
    else {
      bVar12 = 0x20;
    }
    *(byte *)&this->field_0xb0 = *(byte *)&this->field_0xb0 & 0xdf | bVar12;
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_100);
  }
  uVar21 = *(uint *)&this->field_0x130;
  if (uVar21 == 0) {
    uVar21 = 1;
  }
  local_100 = CONCAT44(local_100._4_4_,uVar21);
  local_124 = 0;
  pPVar13 = local_118;
  iVar20 = (**(code **)(*(longlong *)local_118->pad_0x0 + 0x60))(local_118,&local_124);
  if (iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar20);
  }
  if (local_124 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  this_00 = &this->field_0x128;
  uVar19 = (ulonglong)local_124;
  if ((ulonglong)this->field_0x138 < (ulonglong)local_124) {
    pPVar13 = (PhotoDocumentFrame *)this_00;
    bVar5 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GrowBuffer
                      ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                       this_00,uVar19);
    if (bVar5) {
      pPVar13 = (PhotoDocumentFrame *)(this->field_0x130 * 0x50 + *this_00);
      ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::CallConstructors
                (pPVar13,uVar19 - this->field_0x130);
      goto LAB_18000cabd;
    }
  }
  else {
    uVar1 = this->field_0x130;
    if (uVar1 < uVar19) {
      pPVar13 = (PhotoDocumentFrame *)(uVar1 * 0x50 + *this_00);
      ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::CallConstructors
                (pPVar13,uVar19 - uVar1);
    }
    else if (uVar19 < uVar1) {
      pPVar13 = (PhotoDocumentFrame *)(uVar19 * 0x50 + *this_00);
      ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::CallDestructors
                (pPVar13,uVar1 - uVar19);
    }
LAB_18000cabd:
    this->field_0x130 = uVar19;
  }
  for (uVar18 = 0; uVar18 < local_124; uVar18 = uVar18 + 1) {
    local_108 = (undefined1  [8])0x0;
    iVar20 = (**(code **)(*(longlong *)local_118->pad_0x0 + 0x68))(local_118,uVar18,local_108);
    if (iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar20);
    }
    local_110 = (PhotoDocument *)0x0;
    lVar8 = WICOrientateFrame((IWICImagingFactory *)this->field_0xc8,(IWICBitmapDecoder *)local_118,
                              (IWICBitmapFrameDecode *)local_108,false,
                              (IWICBitmapSource **)&local_110);
    if (lVar8 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar8);
    }
    local_11c = 0;
    local_120 = 0;
    iVar20 = (**(code **)(*(longlong *)local_110->pad_0x0 + 0x18))(local_110,&local_11c);
    if (iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar20);
    }
    pPVar13 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                        ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                         &this->field_0x128,(ulonglong)uVar18);
    *(uint *)((longlong)&pPVar13->field_0x30 + 4) = local_11c;
    *(uint *)pPVar13->pad_0x38 = local_120;
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_110);
    pPVar13 = (PhotoDocumentFrame *)local_108;
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)pPVar13);
  }
  if ((*(byte *)&this->field_0xb0 & 4) != 0) {
    lVar10 = *puVar17 + -0x4fc5566219e4a5aa;
    if (lVar10 == 0) {
      lVar10 = this->field_0x118 + -0x57108e025817c0a0;
    }
    if (lVar10 == 0) {
      iVar20 = 3;
      pwVar15 = L"DblClkJpgPreviewMode";
      goto LAB_18000cbe2;
    }
  }
  iVar20 = 0;
  pwVar15 = L"PreviewMode";
LAB_18000cbe2:
  iVar20 = GetRangedIntRegValue((ushort *)pPVar13,(ushort *)pwVar15,iVar20,0,3);
  bVar5 = true;
  if (iVar20 != 3) {
    bVar5 = param_2;
  }
  if (bVar5 == false) {
    local_d8 = (ISharedBitmap *)0x0;
    GetThumbnail(this,&local_d8,iVar20);
    pIVar4 = local_d8;
    if (local_d8 != (ISharedBitmap *)0x0) {
      local_e0 = (IWICBitmapFrameDecode *)0x0;
      iVar20 = (**(code **)(*(longlong *)local_118->pad_0x0 + 0x68))(local_118,0,&local_e0);
      if (iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar20);
      }
      local_110 = (PhotoDocument *)0x0;
      lVar8 = WICOrientateFrame((IWICImagingFactory *)this->field_0xc8,
                                (IWICBitmapDecoder *)local_118,local_e0,false,
                                (IWICBitmapSource **)&local_110);
      pPVar14 = local_110;
      if (lVar8 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar8);
      }
      local_98.Data1 = 0;
      local_98.Data2 = 0;
      local_98.Data3 = 0;
      local_98.Data4[0] = '\0';
      local_98.Data4[1] = '\0';
      local_98.Data4[2] = '\0';
      local_98.Data4[3] = '\0';
      local_98.Data4[4] = '\0';
      local_98.Data4[5] = '\0';
      local_98.Data4[6] = '\0';
      local_98.Data4[7] = '\0';
      iVar20 = (**(code **)(*(longlong *)local_110->pad_0x0 + 0x20))(local_110,&local_98);
      if (iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar20);
      }
      local_120 = 0;
      local_11c = 0;
      iVar20 = (**(code **)(*(longlong *)pPVar14->pad_0x0 + 0x18))(pPVar14,&local_120,&local_11c);
      if (iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar20);
      }
      local_e8[0] = (CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
                     )0x0;
      local_e8[1] = (CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
                     )0x0;
      local_e8[2] = (CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
                     )0x0;
      local_e8[3] = (CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
                     )0x0;
      local_e8[4] = (CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
                     )0x0;
      local_e8[5] = (CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
                     )0x0;
      local_e8[6] = (CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
                     )0x0;
      local_e8[7] = (CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
                     )0x0;
      local_f0 = (__POSITION *)0x0;
      iVar20 = (**(code **)(*(longlong *)pPVar14->pad_0x0 + 0x28))(pPVar14,local_e8,&local_f0);
      if (iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar20);
      }
      local_108 = (undefined1  [8])0x0;
      CreateImageLayerFromThumbnail(pPVar14,pIVar4,(IImageLayer **)local_108,local_120,local_11c);
      SetImageLayerIntoFrame
                (this,0,(IImageLayer *)local_108,&local_98,(double)local_e8,(double)local_f0);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)local_108);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_110);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_e0);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_d8);
  }
  p_Var16 = (_GUID *)0x1;
  pPVar14 = (PhotoDocument *)0x948;
  bVar5 = Sqm::IsStreamTimerActive(0x948,1);
  if (bVar5) {
    p_Var16 = (_GUID *)0x1;
    pPVar14 = (PhotoDocument *)0x948;
    Sqm::StopStreamTimer(0x948,1);
  }
  if (local_124 != uVar21) {
    if (local_124 <= *(uint *)&this->field_0x120) {
      pPVar14 = (PhotoDocument *)&this->field_0x18;
      (**(code **)(*(longlong *)pPVar14 + 0x28))(pPVar14,0);
    }
    local_f0 = (__POSITION *)this->field_0xd8;
    while (p_Var16 = (_GUID *)0x0, local_f0 != (__POSITION *)0x0) {
      pCVar11 = ATL::
                CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                ::GetAt((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                         *)pPVar14,local_f0);
      ATL::
      CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
      ::
      CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
                (local_e8,*(IUnknown **)pCVar11);
      this_01 = local_e8;
      if (local_e8 !=
          (CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
            [8])0x0) {
        puVar17 = &this->field_0x18;
        if (this == (PhotoDocument *)0x0) {
          puVar17 = (undefined8 *)0x0;
        }
        (**(code **)(*(longlong *)local_e8 + 0x18))(local_e8,puVar17,local_124);
      }
      ATL::
      CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
      ::GetNext((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                 *)this_01,&local_f0);
      pPVar14 = (PhotoDocument *)local_e8;
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)pPVar14);
    }
  }
  if (*(int *)((longlong)&this->field_0xb8 + 4) != -0x7ffffff6) {
    *(byte *)&this->field_0xb0 = *(byte *)&this->field_0xb0 & 0xef;
    *(undefined4 *)((longlong)&this->field_0xb8 + 4) = 0x8000000a;
    p_Var16 = (_GUID *)0x1;
    pPVar14 = this;
    Notify(this,1);
  }
  local_f8 = (IUnknown *)0x0;
  lVar8 = ATL::CComCreator<ATL::CComObject<PhotoDocumentLoadWorker>_>::CreateInstance
                    (pPVar14,p_Var16,&local_f8);
  if (lVar8 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar8);
  }
  UVar9 = (*local_f8->lpVtbl[2].Release)(local_f8);
  if ((int)UVar9 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(UVar9);
  }
  UVar9 = (*local_f8->lpVtbl[1].Release)(local_f8);
  pIVar3 = local_f8;
  if ((int)UVar9 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(UVar9);
  }
  plVar2 = (longlong *)this->field_0xd0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x48))(plVar2,this->field_0x148);
  }
  if ((IUnknown *)this->field_0xd0 != pIVar3) {
    ATL::AtlComPtrAssign((IUnknown **)&this->field_0xd0,pIVar3);
  }
  if ((*(byte *)&this->field_0xb0 & 4) == 0) {
    SetTimer((HWND)this->field_0x30,0x6d61,1,(TIMERPROC)0x0);
  }
  else if (((longlong *)this->field_0xd0 != (longlong *)0x0) &&
          (iVar20 = (**(code **)(*(longlong *)this->field_0xd0 + 0x18))(), iVar20 < 0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar20);
  }
  if (local_f8 != (IUnknown *)0x0) {
    (*local_f8->lpVtbl->Release)(local_f8);
  }
  if (local_118 != (PhotoDocumentFrame *)0x0) {
    (**(code **)(*(longlong *)local_118->pad_0x0 + 0x10))();
  }
  return;
}

// ==========================================================================
// PhotoDocument::SetImageLayerIntoFrame
// Address: 18000d7e0   Size: 448 bytes
// Mangled: ?SetImageLayerIntoFrame@PhotoDocument@@AEAAXIPEAUIImageLayer@@PEBU_GUID@@NN@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocument::SetImageLayerIntoFrame(unsigned int,struct IImageLayer *
   __ptr64,struct _GUID const * __ptr64,double,double) __ptr64 */

void __thiscall
PhotoDocument::SetImageLayerIntoFrame
          (PhotoDocument *this,uint param_1,IImageLayer *param_2,_GUID *param_3,double param_4,
          double param_5)

{
  undefined8 *this_00;
  code *pcVar1;
  RenderFormat RVar2;
  RenderFormat RVar3;
  PhotoDocumentFrame *pPVar4;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar5;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *this_01;
  ulonglong uVar6;
  longlong lVar7;
  ulong uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *local_res18 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  
  uVar6 = (ulonglong)param_1;
  if ((param_2 == (IImageLayer *)0x0) || (param_3 == (_GUID *)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  uVar8 = 0x6fddc324;
  uVar9 = 0x4bfe4e03;
  uVar10 = 0x773d85b1;
  uVar11 = 0xc98d76;
  this_00 = &this->field_0x128;
  if (uVar6 < (ulonglong)this->field_0x130) {
    lVar7 = uVar6 * 0x50;
    if (*(longlong *)(lVar7 + 0x10 + *this_00) != 0) {
      pPVar4 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                         ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                          this_00,uVar6);
      uVar8 = *(ulong *)pPVar4->pad_0x0;
      uVar9 = *(undefined4 *)(pPVar4->pad_0x0 + 4);
      uVar10 = *(undefined4 *)&pPVar4->field_0x8;
      uVar11 = *(undefined4 *)((longlong)&pPVar4->field_0x8 + 4);
    }
    if (uVar6 < (ulonglong)this->field_0x130) {
      if (*(char *)(lVar7 + 0x28 + *this_00) == '\0') {
        pPVar4 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                           ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
                             *)this_00,uVar6);
        PhotoDocumentFrame::Initialize(pPVar4);
      }
      if (uVar6 < (ulonglong)this->field_0x130) {
        PhotoDocumentFrame::InitializeImage
                  ((PhotoDocumentFrame *)(*this_00 + lVar7),param_2,param_3,param_4,param_5);
        if (param_1 == *(uint *)&this->field_0x120) {
          EnsureImagingFactory(this);
          local_48._4_2_ = (short)uVar9;
          local_48._6_2_ = (short)((uint)uVar9 >> 0x10);
          local_48._0_4_ = uVar8;
          uStack_40._4_1_ = (char)uVar11;
          uStack_40._5_1_ = (char)((uint)uVar11 >> 8);
          uStack_40._6_1_ = (char)((uint)uVar11 >> 0x10);
          uStack_40._7_1_ = (char)((uint)uVar11 >> 0x18);
          uStack_40._0_1_ = (char)uVar10;
          uStack_40._1_1_ = (char)((uint)uVar10 >> 8);
          uStack_40._2_1_ = (char)((uint)uVar10 >> 0x10);
          uStack_40._3_1_ = (char)((uint)uVar10 >> 0x18);
          RVar2 = GetRenderPixelFormatFromWICPixelFormat
                            ((IWICImagingFactory *)this->field_0xc8,(_GUID *)&local_48);
          local_48._0_4_ = param_3->Data1;
          local_48._4_2_ = param_3->Data2;
          local_48._6_2_ = param_3->Data3;
          uStack_40 = *&param_3->Data4;
          RVar3 = GetRenderPixelFormatFromWICPixelFormat
                            ((IWICImagingFactory *)this->field_0xc8,(_GUID *)&local_48);
          if (RVar3 != RVar2) {
            local_48 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                        *)this->field_0xd8;
            while (local_48 !=
                   (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                    *)0x0) {
              pCVar5 = ATL::
                       CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                       ::GetAt(local_48,(__POSITION *)local_48);
              ATL::
              CComQIPtr<IPhotoDocumentEventSink,&struct___s_GUID_const__GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a>
              ::
              CComQIPtr<IPhotoDocumentEventSink,&struct___s_GUID_const__GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a>
                        ((CComQIPtr<IPhotoDocumentEventSink,&struct___s_GUID_const__GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a>
                          *)local_res18,*(IUnknown **)pCVar5);
              this_01 = local_res18[0];
              if (local_res18[0] !=
                  (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                   *)0x0) {
                (**(code **)(*(longlong *)local_res18[0]->pad_0x0 + 0x18))
                          (local_res18[0],this,RVar3);
              }
              ATL::
              CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
              ::GetNext(this_01,(__POSITION **)&local_48);
              ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                        ((CComPtrBase<IProgressDialog> *)local_res18);
            }
          }
        }
        return;
      }
    }
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// PhotoDocument::OnLoadWorkerFullResFrameLoaded
// Address: 18000dfdc   Size: 389 bytes
// Mangled: ?OnLoadWorkerFullResFrameLoaded@PhotoDocument@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoDocument::OnLoadWorkerFullResFrameLoaded(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoDocument::OnLoadWorkerFullResFrameLoaded
          (PhotoDocument *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  int iVar1;
  IEngine *pIVar2;
  PhotoDocument *this_00;
  IImageEffect *this_01;
  undefined1 auStackY_e8 [32];
  SmartEngineSuspend local_98 [4];
  int local_94;
  IImageEffect *local_90;
  double local_88;
  double local_80;
  _GUID local_68;
  Matrix local_58 [4];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_e8;
  if (this->field_0xd0 != 0) {
    SmartEngineSuspend::SmartEngineSuspend(local_98);
    local_90 = (IImageEffect *)0x0;
    memset(local_58,0,0x40);
    local_68.Data1 = 0;
    local_68.Data2 = 0;
    local_68.Data3 = 0;
    local_68.Data4[0] = '\0';
    local_68.Data4[1] = '\0';
    local_68.Data4[2] = '\0';
    local_68.Data4[3] = '\0';
    local_68.Data4[4] = '\0';
    local_68.Data4[5] = '\0';
    local_68.Data4[6] = '\0';
    local_68.Data4[7] = '\0';
    local_80 = 0.0;
    local_88 = 0.0;
    local_94 = 0;
    this_00 = (PhotoDocument *)this->field_0xd0;
    iVar1 = (**(code **)(*(longlong *)this_00->pad_0x0 + 0x60))
                      (this_00,param_2 & 0xffffffff,&local_90,local_58);
    if ((-1 < iVar1) && (local_94 == 0)) {
      this_00 = this;
      SetImageEffectIntoFrame(this,(uint)param_2,local_90,local_58,&local_68,local_80,local_88);
      if ((*(uint *)&this->field_0x120 == (uint)param_2) &&
         (*(int *)((longlong)&this->field_0xb8 + 4) == -0x7ffffff6)) {
        SetLoadStatus(this,0);
        this_00 = this;
      }
    }
    StopSqmTimer(this_00);
    this_01 = local_90;
    if (local_90 != (IImageEffect *)0x0) {
      (**(code **)(*(longlong *)local_90 + 0x10))();
    }
    pIVar2 = PhotoEngine::GetEngine((PhotoEngine *)this_01);
    (**(code **)(*(longlong *)pIVar2 + 0x80))(pIVar2);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument::GetDimensions
// Address: 1800225a0   Size: 256 bytes
// Mangled: ?GetDimensions@PhotoDocument@@UEAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument::GetDimensions(struct tagSIZE * __ptr64) __ptr64 */

long __thiscall PhotoDocument::GetDimensions(PhotoDocument *this,tagSIZE *param_1)

{
  BOOL BVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auStack_58 [32];
  long local_38;
  RECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_58;
  if (param_1 == (tagSIZE *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  if (this->field_0x130 == 0) {
    iVar2 = 0;
    *(undefined4 *)param_1 = 0;
  }
  else {
    if ((ulonglong)this->field_0x130 <= (ulonglong)*(uint *)&this->field_0x120) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
      return local_38;
    }
    lVar3 = (ulonglong)*(uint *)&this->field_0x120 * 0x50 + this->field_0x128;
    local_20.left = 0;
    local_20.top = 0;
    local_20.right = 0;
    local_20.bottom = 0;
    if ((*(char *)(lVar3 + 0x28) != '\0') &&
       (iVar2 = (**(code **)(**(longlong **)(lVar3 + 0x20) + 0x38))
                          (*(longlong **)(lVar3 + 0x20),0,&local_20), iVar2 < 0)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    BVar1 = IsRectEmpty(&local_20);
    if (BVar1 == 0) {
      *(LONG *)param_1 = local_20.right - local_20.left;
      iVar2 = local_20.bottom - local_20.top;
    }
    else {
      *(undefined4 *)param_1 = *(undefined4 *)(lVar3 + 0x34);
      iVar2 = *(int *)(lVar3 + 0x38);
    }
  }
  *(int *)(param_1 + 4) = iVar2;
  return 0;
}

// ==========================================================================
// PhotoDocument::UpdateEditableStatus
// Address: 180025f7c   Size: 212 bytes
// Mangled: ?UpdateEditableStatus@PhotoDocument@@AEAAXJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocument::UpdateEditableStatus(long) __ptr64 */

void __thiscall PhotoDocument::UpdateEditableStatus(PhotoDocument *this,long param_1)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  int local_res8 [2];
  
  uVar3 = 0;
  local_res8[0] = 0;
  iVar1 = (**(code **)(*(longlong *)this->field_0x150 + 0x28))
                    ((longlong *)this->field_0x150,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  if (local_res8[0] != 2) {
    if ((local_res8[0] != 1) || (-1 < param_1)) goto LAB_180026007;
    lVar2 = FilterSharingViolations(this,param_1);
    if (lVar2 != -0x7ff8fffb) {
      if ((lVar2 == -0x7ff8ffe0) || (lVar2 == -0x7ff8ffdf)) {
        uVar3 = 2;
      }
      else {
        uVar3 = -(uint)(lVar2 != 0) & 4;
      }
      goto LAB_180026007;
    }
  }
  uVar3 = 1;
LAB_180026007:
  *(uint *)((longlong)&this->field_0xb0 + 4) = uVar3;
  if ((uVar3 != *(uint *)&this->field_0xb8) || ((*(byte *)&this->field_0xb0 & 0x40) != 0)) {
    *(uint *)&this->field_0xb8 = uVar3;
    Notify(this,4);
    *(byte *)&this->field_0xb0 = *(byte *)&this->field_0xb0 & 0xbf;
  }
  SysFreeString((BSTR)0x0);
  return;
}

// ==========================================================================
// PhotoDocument::Notify
// Address: 180026060   Size: 80 bytes
// Mangled: ?Notify@PhotoDocument@@AEAAJW4DocumentNotify@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PhotoDocument::Notify(enum DocumentNotify) __ptr64 */

long __thiscall PhotoDocument::Notify(PhotoDocument *this,DocumentNotify param_1)

{
  undefined8 *puVar1;
  
  for (puVar1 = (undefined8 *)this->field_0xd8; puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)*puVar1) {
    (**(code **)(*(longlong *)puVar1[2] + 0x18))((longlong *)puVar1[2],this,param_1);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument::GetCanDelete
// Address: 1800284f0   Size: 109 bytes
// Mangled: ?GetCanDelete@PhotoDocument@@UEAAJPEAE@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument::GetCanDelete(unsigned char * __ptr64) __ptr64 */

long __thiscall PhotoDocument::GetCanDelete(PhotoDocument *this,uchar *param_1)

{
  bool bVar1;
  int iVar2;
  uchar uVar3;
  char local_res8 [8];
  
  uVar3 = '\0';
  local_res8[0] = '\0';
  iVar2 = (**(code **)(*(longlong *)this->field_0x150 + 0x58))
                    ((longlong *)this->field_0x150,local_res8);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  if (local_res8[0] != '\0') {
    bVar1 = IsPending(*(long *)((longlong)&this->field_0xb8 + 4));
    if (!bVar1) {
      uVar3 = '\x01';
    }
  }
  *param_1 = uVar3;
  return 0;
}

// ==========================================================================
// PhotoDocument::LoadAddRef
// Address: 18002c420   Size: 225 bytes
// Mangled: ?LoadAddRef@PhotoDocument@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument::LoadAddRef(void) __ptr64 */

long __thiscall PhotoDocument::LoadAddRef(PhotoDocument *this)

{
  __uint64 _Var1;
  
  *(int *)&this->field_0xa0 = *(int *)&this->field_0xa0 + 1;
  if (*(int *)&this->field_0xa0 == 1) {
    if ((*(byte *)&this->field_0xa8 & 2) == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffb);
    }
    if (*(int *)((longlong)&this->field_0xb0 + 4) != 1) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffb);
    }
    _Var1 = *(__uint64 *)(WPP_GLOBAL_Control + 0x38);
    if (_Var1 != 0) {
      WPP::PrivateTraceEvent((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,9,_Var1,'\x01');
    }
    *(undefined4 *)&this->field_0x118 = 0;
    *(undefined4 *)((longlong)&this->field_0xa0 + 4) = 0;
    LoadFromStreamRetryIfBusy((PhotoDocument *)&this[-1].field_0x158);
    if (_Var1 != 0) {
      WPP::PrivateTraceEvent((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,9,_Var1,'\x02');
    }
  }
  return 0;
}

// ==========================================================================
// PhotoDocument::GetLoadStatus
// Address: 18002ca10   Size: 22 bytes
// Mangled: ?GetLoadStatus@PhotoDocument@@UEAAJPEAJ@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument::GetLoadStatus(long * __ptr64) __ptr64 */

long __thiscall PhotoDocument::GetLoadStatus(PhotoDocument *this,long *param_1)

{
  if (param_1 == (long *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(long *)((longlong)&this->field_0xb8 + 4);
  return 0;
}

// ==========================================================================
// PhotoDocument::GetThumbnail
// Address: 18002d13c   Size: 377 bytes
// Mangled: ?GetThumbnail@PhotoDocument@@AEAAXPEAPEAUISharedBitmap@@H@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocument::GetThumbnail(struct ISharedBitmap * __ptr64 * __ptr64,int)
   __ptr64 */

void __thiscall PhotoDocument::GetThumbnail(PhotoDocument *this,ISharedBitmap **param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  HRESULT HVar3;
  DWORD DVar4;
  GUID *pGVar5;
  ushort *puVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  ISharedBitmap *local_res10 [2];
  longlong *local_res20;
  undefined8 local_38;
  CCritSecLock local_30;
  
  if (param_1 == (ISharedBitmap **)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_38 = 0;
  iVar2 = (**(code **)(*(longlong *)this->field_0x150 + 0x70))
                    ((longlong *)this->field_0x150,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &local_38);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  local_res20 = (longlong *)0x0;
  puVar6 = (ushort *)0x0;
  uVar8 = 0x17;
  pGVar5 = &_GUID_50ef4544_ac9f_4a8e_b21b_8a26180db13f;
  HVar3 = CoCreateInstance((IID *)&_GUID_50ef4544_ac9f_4a8e_b21b_8a26180db13f,(LPUNKNOWN)0x0,0x17,
                           (IID *)&_GUID_f676c15d_596a_4ce2_8234_33996f445db1,&local_res20);
  if (HVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar3);
  }
  bVar1 = GetBoolRegValue((ushort *)pGVar5,puVar6,(bool)uVar8);
  if (param_2 == 1) {
    uVar7 = 0x100;
  }
  else if (param_2 == 2) {
    uVar7 = 0x400;
  }
  else {
    ATL::CCritSecLock::CCritSecLock
              (&local_30,(_RTL_CRITICAL_SECTION *)&s_critSecThumbnailRequestTicks,(bool)uVar8);
    DVar4 = GetTickCount();
    if ((s_dwLastThumbnailRequestTicks + 200 < DVar4) ||
       (uVar7 = 0x100, DVar4 < s_dwLastThumbnailRequestTicks)) {
      uVar7 = 0x400;
    }
    s_dwLastThumbnailRequestTicks = DVar4;
    ATL::CCritSecLock::~CCritSecLock(&local_30);
  }
  local_res10[0] = (ISharedBitmap *)0x0;
  iVar2 = (**(code **)(*local_res20 + 0x18))
                    (local_res20,local_38,uVar7,bVar1 + '\x01',local_res10,0,0);
  if (-1 < iVar2) {
    *param_1 = local_res10[0];
    if (local_res10[0] != (ISharedBitmap *)0x0) {
      (**(code **)(*(longlong *)local_res10[0] + 8))();
    }
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_res10);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res20);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_38);
  return;
}

// ==========================================================================
// PhotoDocument::Initialize
// Address: 18002d310   Size: 170 bytes
// Mangled: ?Initialize@PhotoDocument@@UEAAJPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument::Initialize(class IEaselPhodeo * __ptr64) __ptr64 */

long __thiscall PhotoDocument::Initialize(PhotoDocument *this,IEaselPhodeo *param_1)

{
  HWND__ *pHVar1;
  
  if ((*(byte *)&this->field_0xb0 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if (DAT_1800ac850 == 0) {
    DAT_1800ac850 = 0;
  }
  ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
            (this,param_1,
             &`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___ptr64___cdecl_ATL::CWindowImpl<PhotoDocument,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::GetWndClassInfo(void)'
              ::__l2::wc,&this->field_0x68);
  pHVar1 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::Create
                     ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)
                      &this->field_0x28);
  if (pHVar1 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  this->field_0x150 = param_1;
  *(byte *)&this->field_0xb0 = *(byte *)&this->field_0xb0 | 2;
  return 0;
}

// ==========================================================================
// PhotoDocument::StartBackgroundLoad
// Address: 180031634   Size: 46 bytes
// Mangled: ?StartBackgroundLoad@PhotoDocument@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocument::StartBackgroundLoad(void) __ptr64 */

void __thiscall PhotoDocument::StartBackgroundLoad(PhotoDocument *this)

{
  int iVar1;
  
  if ((longlong *)this->field_0xd0 != (longlong *)0x0) {
    iVar1 = (**(code **)(*(longlong *)this->field_0xd0 + 0x18))();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
  }
  return;
}

// ==========================================================================
// PhotoDocument::SetLoadStatus
// Address: 18003239c   Size: 107 bytes
// Mangled: ?SetLoadStatus@PhotoDocument@@AEAAXJ@Z
// ==========================================================================
/* private: void __cdecl PhotoDocument::SetLoadStatus(long) __ptr64 */

void __thiscall PhotoDocument::SetLoadStatus(PhotoDocument *this,long param_1)

{
  byte bVar1;
  int iVar2;
  DocumentNotify DVar3;
  
  iVar2 = *(int *)((longlong)&this->field_0xb8 + 4);
  if (iVar2 != param_1) {
    if (((param_1 == 0) && (iVar2 == -0x7ffffff6)) &&
       (bVar1 = *(byte *)&this->field_0xb0, (bVar1 & 8) != 0)) {
      *(undefined4 *)((longlong)&this->field_0xb8 + 4) = 0x80040901;
      *(byte *)&this->field_0xb0 = bVar1 | 0x10;
      Notify(this,1);
      DVar3 = 6;
    }
    else {
      *(byte *)&this->field_0xb0 = *(byte *)&this->field_0xb0 & 0xef;
      *(long *)((longlong)&this->field_0xb8 + 4) = param_1;
      DVar3 = 1;
    }
    Notify(this,DVar3);
  }
  return;
}

// ==========================================================================
// PhotoDocument::SetAllowMultiPageNavigation
// Address: 1800326d0   Size: 34 bytes
// Mangled: ?SetAllowMultiPageNavigation@PhotoDocument@@UEAAJ_N@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument::SetAllowMultiPageNavigation(bool) __ptr64 */

long __thiscall PhotoDocument::SetAllowMultiPageNavigation(PhotoDocument *this,bool param_1)

{
  if (*(int *)((longlong)&this->field_0xb8 + 4) == 1) {
    *(byte *)&this->field_0xb0 = *(byte *)&this->field_0xb0 & 0xfe | param_1;
    return 0;
  }
  return -0x7fff0001;
}

// ==========================================================================
// PhotoDocument::LoadFromStreamRetryIfBusy
// Address: 18003470c   Size: 186 bytes
// Mangled: ?LoadFromStreamRetryIfBusy@PhotoDocument@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocument::LoadFromStreamRetryIfBusy(void) __ptr64 */

void __thiscall PhotoDocument::LoadFromStreamRetryIfBusy(PhotoDocument *this)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  UINT_PTR UVar4;
  IStream *local_res8 [4];
  
  local_res8[0] = (IStream *)0x0;
  iVar3 = (**(code **)(*(longlong *)this->field_0x150 + 0x38))
                    ((longlong *)this->field_0x150,local_res8);
  if (iVar3 < 0) {
    if ((iVar3 != -0x7ff8ff56) ||
       (uVar1 = *(uint *)((longlong)&this->field_0xa8 + 4),
       *(uint *)((longlong)&this->field_0xa8 + 4) = uVar1 + 1, 4 < uVar1)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    SetLoadStatus(this,-0x7ffffff6);
    UVar4 = SetTimer((HWND)this->field_0x30,0x6d63,1000,(TIMERPROC)0x0);
    if (UVar4 == 0) {
      Base::ThrowLastError();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else {
    LoadFromStream(this,local_res8[0],false);
  }
  if (local_res8[0] != (IStream *)0x0) {
    (*local_res8[0]->lpVtbl->Release)(local_res8[0]);
  }
  return;
}

// ==========================================================================
// PhotoDocument::PhotoDocument
// Address: 1800347d4   Size: 294 bytes
// Mangled: ??0PhotoDocument@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoDocument::PhotoDocument(void) __ptr64 */

PhotoDocument * __thiscall PhotoDocument::PhotoDocument(PhotoDocument *this)

{
  code *pcVar1;
  
  pcVar1 = DefWindowProcW_exref;
  this->field_0x30 = 0;
  this->field_0x50 = 0;
  this->field_0x68 = pcVar1;
  this->field_0x58 = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)&this->field_0x70 = 0;
  this->field_0x78 = 0;
  this->field_0x80 = 0;
  this->field_0x88 = 0;
  this->field_0x90 = 0;
  this->field_0x98 = 0;
  *(undefined1 *)&this->field_0xa0 = 0;
  *(byte *)&this->field_0xb0 = *(byte *)&this->field_0xb0 & 0x80;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoDocument__;
  this->field_0x8 = &_vftable__for__ICachedDocument__;
  this->field_0x10 = &_vftable__for__IRotateable__;
  this->field_0x18 = &_vftable__for__IMultiPage__;
  this->field_0x20 = &_vftable__for__IEaselPhodeoDisplayState__;
  this->field_0x28 =
       &_vftable__for__ATL__CWindowImpl<PhotoDocument,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  *(undefined4 *)((longlong)&this->field_0xb8 + 4) = 1;
  *(undefined4 *)&this->field_0xc0 = 1;
  this->field_0xa8 = 0;
  *(undefined4 *)&this->field_0xb8 = 4;
  this->field_0xc8 = 0;
  this->field_0xd0 = 0;
  this->field_0xd8 = 0;
  this->field_0xe0 = 0;
  this->field_0xe8 = 0;
  this->field_0xf0 = 0;
  this->field_0xf8 = 0;
  *(undefined4 *)&this->field_0x100 = 10;
  this->field_0x108 = 0;
  *(undefined4 *)&this->field_0x120 = 0;
  this->field_0x128 = 0;
  this->field_0x130 = 0;
  this->field_0x138 = 0;
  *(undefined4 *)&this->field_0x140 = 0;
  this->field_0x148 = 0;
  this->field_0x150 = 0;
  *(undefined1 *)&this->field_0x158 = 0;
  this->field_0x110 = 0;
  this->field_0x118 = 0;
  return this;
}

// ==========================================================================
// PhotoDocument::SetLoadWorker
// Address: 1800352d0   Size: 78 bytes
// Mangled: ?SetLoadWorker@PhotoDocument@@AEAAXPEAVIPhotoDocumentLoadWorker@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocument::SetLoadWorker(class IPhotoDocumentLoadWorker * __ptr64)
   __ptr64 */

void __thiscall PhotoDocument::SetLoadWorker(PhotoDocument *this,IPhotoDocumentLoadWorker *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  puVar1 = &this->field_0xd0;
  plVar2 = (longlong *)*puVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x48))(plVar2,this->field_0x148);
  }
  if ((IPhotoDocumentLoadWorker *)*puVar1 != param_1) {
    ATL::AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)param_1);
  }
  return;
}

// ==========================================================================
// PhotoDocument::StopSqmTimer
// Address: 180035ff8   Size: 105 bytes
// Mangled: ?StopSqmTimer@PhotoDocument@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoDocument::StopSqmTimer(void) __ptr64 */

void __thiscall PhotoDocument::StopSqmTimer(PhotoDocument *this)

{
  bool bVar1;
  
  bVar1 = Sqm::IsStreamTimerActive(0x948,2);
  if (bVar1) {
    Sqm::StopStreamTimer(0x948,2);
  }
  bVar1 = Sqm::IsStreamTimerActive(0x948,1);
  if (bVar1) {
    Sqm::StopStreamTimer(0x948,1);
  }
  return;
}

// ==========================================================================
// PhotoDocument::IsMultiPageNavigationAllowed
// Address: 1800362d8   Size: 70 bytes
// Mangled: ?IsMultiPageNavigationAllowed@PhotoDocument@@AEAA_NXZ
// ==========================================================================
/* private: bool __cdecl PhotoDocument::IsMultiPageNavigationAllowed(void) __ptr64 */

bool __thiscall PhotoDocument::IsMultiPageNavigationAllowed(PhotoDocument *this)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = true;
  if ((*(byte *)&this->field_0xb0 & 1) == 0) {
    bVar2 = false;
  }
  else if (*(int *)((longlong)&this->field_0xb8 + 4) != 1) {
    iVar1 = memcmp(&this->field_0x110,&GUID_ContainerFormatGif,0x10);
    bVar2 = (bool)(-(iVar1 != 0) & 1);
  }
  return bVar2;
}

// ==========================================================================
// PhotoDocument::EnsureImagingFactory
// Address: 180036668   Size: 72 bytes
// Mangled: ?EnsureImagingFactory@PhotoDocument@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoDocument::EnsureImagingFactory(void) __ptr64 */

void __thiscall PhotoDocument::EnsureImagingFactory(PhotoDocument *this)

{
  HRESULT HVar1;
  
  if (this->field_0xc8 == 0) {
    HVar1 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                             (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                             (LPVOID *)&this->field_0xc8);
    if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(HVar1);
    }
  }
  return;
}

// ==========================================================================
// PhotoDocument::OnLoadWorkerUpdateEditableStatus
// Address: 1800367c8   Size: 69 bytes
// Mangled: ?OnLoadWorkerUpdateEditableStatus@PhotoDocument@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoDocument::OnLoadWorkerUpdateEditableStatus(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoDocument::OnLoadWorkerUpdateEditableStatus
          (PhotoDocument *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  BOOL BVar1;
  
  if (this->field_0xd0 != 0) {
    UpdateEditableStatus(this,(long)param_2);
    BVar1 = SetEvent((HANDLE)param_3);
    if (BVar1 == 0) {
      Base::ThrowLastError();
    }
  }
  return 0;
}

// ==========================================================================
// PhotoDocument::GetCurrentLastModifiedDate
// Address: 180058fe0   Size: 13 bytes
// Mangled: ?GetCurrentLastModifiedDate@PhotoDocument@@UEAAJPEAN@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument::GetCurrentLastModifiedDate(double * __ptr64) __ptr64
    */

long __thiscall PhotoDocument::GetCurrentLastModifiedDate(PhotoDocument *this,double *param_1)

{
  return ~-(uint)(param_1 != (double *)0x0) & 0x80004003;
}

// ==========================================================================
// PhotoDocument::ProcessWindowMessage
// Address: 180059220   Size: 201 bytes
// Mangled: ?ProcessWindowMessage@PhotoDocument@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoDocument::ProcessWindowMessage(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoDocument::ProcessWindowMessage
          (PhotoDocument *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  __int64 _Var1;
  PhotoDocument *this_00;
  uint uVar2;
  undefined4 in_register_00000084;
  int *in_stack_ffffffffffffffe8;
  
  if (param_6 != 0) {
    return 0;
  }
  this_00 = (PhotoDocument *)&this[-1].field_0x138;
  uVar2 = (uint)param_1;
  if (param_2 == 0x400) {
    _Var1 = OnLoadWorkerPreviewLoaded
                      (this_00,uVar2,CONCAT44(in_register_00000084,param_2),param_3,
                       in_stack_ffffffffffffffe8);
  }
  else if (param_2 == 0x401) {
    _Var1 = OnLoadWorkerFullResFrameLoaded(this_00,uVar2,param_3,param_3,in_stack_ffffffffffffffe8);
  }
  else if (param_2 == 0x402) {
    _Var1 = OnLoadWorkerAborted(this_00,uVar2,CONCAT44(in_register_00000084,param_2),param_3,
                                in_stack_ffffffffffffffe8);
  }
  else if (param_2 == 0x403) {
    _Var1 = OnLoadWorkerFullResFrameUnloaded
                      (this_00,uVar2,param_3,param_4,in_stack_ffffffffffffffe8);
  }
  else {
    if (param_2 == 0x404) {
      SetLoadStatus(this_00,(long)param_3);
      StopSqmTimer(this_00);
      *param_5 = 0;
      return 1;
    }
    if (param_2 == 0x405) {
      _Var1 = OnLoadWorkerUpdateEditableStatus
                        (this_00,uVar2,param_3,param_4,in_stack_ffffffffffffffe8);
    }
    else {
      if (param_2 != 0x113) {
        return 0;
      }
      _Var1 = OnTimer(this_00,uVar2,param_3,param_3,in_stack_ffffffffffffffe8);
    }
  }
  *param_5 = _Var1;
  return 1;
}

// ==========================================================================
// PhotoDocument::~PhotoDocument
// Address: 18005d3ec   Size: 232 bytes
// Mangled: ??1PhotoDocument@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoDocument::~PhotoDocument(void) __ptr64 */

void __thiscall PhotoDocument::~PhotoDocument(PhotoDocument *this)

{
  BOOL BVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoDocument__;
  this->field_0x8 = &_vftable__for__ICachedDocument__;
  this->field_0x10 = &_vftable__for__IRotateable__;
  this->field_0x18 = &_vftable__for__IMultiPage__;
  this->field_0x20 = &_vftable__for__IEaselPhodeoDisplayState__;
  this->field_0x28 =
       &_vftable__for__ATL__CWindowImpl<PhotoDocument,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  BVar1 = IsWindow((HWND)this->field_0x30);
  if (BVar1 != 0) {
    DestroyWindow((HWND)this->field_0x30);
  }
  if (*(int *)((longlong)&this->field_0xb8 + 4) != 1) {
    Unload(this);
  }
  SetLoadWorker(this,(IPhotoDocumentLoadWorker *)0x0);
  Base::PtrRef<WorkerGarbageCollector>::Release
            ((PtrRef<WorkerGarbageCollector> *)&this->field_0x148);
  ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::
  ~CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
            ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
             &this->field_0x128);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x108);
  ATL::
  CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
  ::RemoveAll((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
               *)&this->field_0xd8);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0xd0);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0xc8);
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x70);
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x50);
  return;
}

// ==========================================================================
// PhotoDocument::`vector_deleting_destructor'`adjustor{40}'
// Address: 18005d570   Size: 9 bytes
// Mangled: ??_EPhotoDocument@@WCI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoDocument::`vector deleting
   destructor'`adjustor{40}' (unsigned int) __ptr64 */

void * __thiscall
PhotoDocument::_vector_deleting_destructor__adjustor_40__(PhotoDocument *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((PhotoDocument *)&this[-1].field_0x138,param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoDocument::`vector_deleting_destructor'
// Address: 18005d5fc   Size: 52 bytes
// Mangled: ??_EPhotoDocument@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoDocument::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall PhotoDocument::_vector_deleting_destructor_(PhotoDocument *this,uint param_1)

{
  ~PhotoDocument(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x160);
  }
  return this;
}

// ==========================================================================
// PhotoDocument::AddListener
// Address: 18005d680   Size: 113 bytes
// Mangled: ?AddListener@PhotoDocument@@UEAAJPEAVIDocumentEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument::AddListener(class IDocumentEventSink * __ptr64)
   __ptr64 */

long __thiscall PhotoDocument::AddListener(PhotoDocument *this,IDocumentEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  CNode *pCVar2;
  __POSITION *in_R8;
  CNode *in_R9;
  
  if (param_1 == (IDocumentEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  this_00 = &this->field_0xd8;
  p_Var1 = ATL::
           CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
           ::Find((CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
                   *)this_00,(IMediaHandlerEventSink *)param_1,in_R8);
  if (p_Var1 != (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  pCVar2 = ATL::
           CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
           ::NewNode((CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
                      *)this_00,(IMediaHandlerEventSink *)param_1,(CNode *)this->field_0xe0,in_R9);
  if ((undefined8 *)this->field_0xe0 == (undefined8 *)0x0) {
    *this_00 = pCVar2;
  }
  else {
    *(undefined8 *)this->field_0xe0 = pCVar2;
  }
  this->field_0xe0 = pCVar2;
  return 0;
}

// ==========================================================================
// PhotoDocument::CreateImageLayerFromEffect
// Address: 18005d800   Size: 424 bytes
// Mangled: ?CreateImageLayerFromEffect@PhotoDocument@@AEAAXPEAUIImageEffect@@PEBUMatrix@@PEAPEAUIImageLayer@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocument::CreateImageLayerFromEffect(struct IImageEffect *
   __ptr64,struct Matrix const * __ptr64,struct IImageLayer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
PhotoDocument::CreateImageLayerFromEffect
          (PhotoDocument *this,IImageEffect *param_1,Matrix *param_2,IImageLayer **param_3)

{
  int iVar1;
  IEngine *pIVar2;
  PhotoDocument *local_res8;
  longlong *local_res10;
  IUnknown *local_38;
  longlong *local_30;
  IUnknown *local_28;
  longlong *local_20;
  
  local_res8 = this;
  if ((param_1 == (IImageEffect *)0x0) || (param_3 == (IImageLayer **)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_28 = (IUnknown *)0x0;
  pIVar2 = PhotoEngine::GetEngine((PhotoEngine *)this);
  iVar1 = (**(code **)(*(longlong *)pIVar2 + 0x58))
                    (pIVar2,&_GUID_2aedea54_4502_4b00_b594_d9b502f669d1,1,&local_28);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  ATL::CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>::
  CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
            ((CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
              *)&local_res8,local_28);
  local_30 = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)local_res8->pad_0x0 + 0x88))(local_res8,&local_30);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_38 = (IUnknown *)0x0;
  iVar1 = (**(code **)(*local_30 + 0x30))(local_30,&local_38);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  ATL::CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>::
  CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
            ((CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
              *)&local_20,local_38);
  iVar1 = (**(code **)(*local_20 + 0x90))(local_20,param_1);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  if (param_2 != (Matrix *)0x0) {
    local_res10 = (longlong *)0x0;
    iVar1 = (**(code **)(*(longlong *)local_res8->pad_0x0 + 0x60))(local_res8,&local_res10);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    iVar1 = (**(code **)(*local_res10 + 0x80))(local_res10,param_2);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res10);
  }
  ATL::CComPtrBase<IImageLayer>::CopyTo((CComPtrBase<IImageLayer> *)&local_res8,param_3);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_20);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_38);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_30);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res8);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_28);
  return;
}

// ==========================================================================
// PhotoDocument::CreateImageLayerFromThumbnail
// Address: 18005d9dc   Size: 1072 bytes
// Mangled: ?CreateImageLayerFromThumbnail@PhotoDocument@@AEAAXPEAUISharedBitmap@@PEAPEAUIImageLayer@@II@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018005dca6) */
/* private: void __cdecl PhotoDocument::CreateImageLayerFromThumbnail(struct ISharedBitmap *
   __ptr64,struct IImageLayer * __ptr64 * __ptr64,unsigned int,unsigned int) __ptr64 */

void __thiscall
PhotoDocument::CreateImageLayerFromThumbnail
          (PhotoDocument *this,ISharedBitmap *param_1,IImageLayer **param_2,uint param_3,
          uint param_4)

{
  code *pcVar1;
  HBITMAP hbm;
  float fVar2;
  int iVar3;
  IEngine *pIVar4;
  void *lpvBits;
  HWND pHVar5;
  float fVar6;
  undefined1 auStackY_188 [32];
  longlong *local_140;
  undefined4 local_138 [2];
  longlong *local_130;
  IUnknown *local_128;
  longlong *local_120;
  IUnknown *local_118;
  HBITMAP local_110;
  longlong *local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  CClientDC local_e0;
  HBITMAP local_d0;
  void *local_c8;
  tagBITMAPINFO local_c0;
  float local_88 [5];
  float local_74;
  undefined4 local_60;
  undefined4 local_4c;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_188;
  if ((param_1 == (ISharedBitmap *)0x0) || (param_2 == (IImageLayer **)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_118 = (IUnknown *)0x0;
  pIVar4 = PhotoEngine::GetEngine((PhotoEngine *)this);
  iVar3 = (**(code **)(*(longlong *)pIVar4 + 0x58))
                    (pIVar4,&_GUID_2aedea54_4502_4b00_b594_d9b502f669d1,1,&local_118);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  ATL::CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>::
  CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
            ((CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
              *)&local_140,local_118);
  local_120 = (longlong *)0x0;
  iVar3 = (**(code **)(*local_140 + 0x88))(local_140,&local_120);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  local_128 = (IUnknown *)0x0;
  iVar3 = (**(code **)(*local_120 + 0x30))(local_120,&local_128);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  ATL::CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>::
  CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
            ((CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
              *)&local_108,local_128);
  local_110 = (HBITMAP)0x0;
  iVar3 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,&local_110);
  hbm = local_110;
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  local_d0 = local_110;
  local_138[0] = 0;
  iVar3 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,local_138);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  local_100 = 0;
  uStack_f8 = 0;
  local_f0 = 0;
  uStack_e8 = 0;
  iVar3 = GetObjectW(hbm,0x20,&local_100);
  if (iVar3 == 0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  local_c0.bmiHeader.biSizeImage = 0;
  local_c0.bmiHeader.biXPelsPerMeter = 0;
  local_c0.bmiHeader.biYPelsPerMeter = 0;
  local_c0.bmiHeader.biClrUsed = 0;
  local_c0.bmiHeader.biClrImportant = 0;
  local_c0.bmiColors[0].rgbBlue = '\0';
  local_c0.bmiColors[0].rgbGreen = '\0';
  local_c0.bmiColors[0].rgbRed = '\0';
  local_c0.bmiColors[0].rgbReserved = '\0';
  local_c0.bmiHeader.biSize = 0x28;
  local_c0.bmiHeader.biWidth = local_100._4_4_;
  local_c0.bmiHeader.biHeight = -(UINT)uStack_f8;
  local_c0.bmiHeader.biPlanes = (ushort)local_f0;
  local_c0.bmiHeader.biBitCount = local_f0._2_2_;
  local_c0.bmiHeader.biCompression = 0;
  lpvBits = BasePrivate::New((ulonglong)
                             ((uint)(ushort)local_f0 *
                              ((int)((uint)local_f0._2_2_ * local_100._4_4_) / 8 + 3U & 0xfffffffc)
                             * (UINT)uStack_f8),true);
  local_c8 = lpvBits;
  pHVar5 = GetDesktopWindow();
  WTL::CClientDC::CClientDC(&local_e0,pHVar5);
  iVar3 = GetDIBits((HDC)local_e0.pad_0x0,hbm,0,(UINT)uStack_f8,lpvBits,&local_c0,0);
  if (iVar3 == 0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = (**(code **)(*local_108 + 0x88))(local_108,lpvBits);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  iVar3 = (**(code **)(*(longlong *)param_1 + 0x20))();
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  iVar3 = GetRangedIntRegValue((ushort *)param_1,(ushort *)L"StretchThumbnail",0,0,5);
  if (iVar3 != 1) {
    memset(local_88,0,0x40);
    local_4c = 0x3f800000;
    local_60 = 0x3f800000;
    local_88[0] = (float)param_3 / 0.0;
    local_74 = (float)param_4 / 0.0;
    if (0 < iVar3) {
      fVar6 = (float)iVar3;
      fVar2 = fVar6;
      if (local_88[0] <= fVar6) {
        fVar2 = local_88[0];
      }
      local_88[0] = fVar2;
      if (local_74 <= fVar6) {
        fVar6 = local_74;
      }
      local_74 = fVar6;
    }
    local_130 = (longlong *)0x0;
    iVar3 = (**(code **)(*local_140 + 0x60))(local_140,&local_130);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    iVar3 = (**(code **)(*local_130 + 0x80))(local_130,local_88);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_130);
  }
  ATL::CComPtrBase<IImageLayer>::CopyTo((CComPtrBase<IImageLayer> *)&local_140,param_2);
  WTL::CClientDC::~CClientDC(&local_e0);
  if (lpvBits != (void *)0x0) {
    BasePrivate::Delete(lpvBits);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_108);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_128);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_120);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_140);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_118);
  return;
}

// ==========================================================================
// PhotoDocument::Delete
// Address: 18005df60   Size: 91 bytes
// Mangled: ?Delete@PhotoDocument@@UEAAJ_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument::Delete(bool) __ptr64 */

long __thiscall PhotoDocument::Delete(PhotoDocument *this,bool param_1)

{
  int iVar1;
  long lVar2;
  SmartEngineSuspend local_res8 [32];
  
  iVar1 = (**(code **)(*(longlong *)this->field_0x150 + 0x60))();
  if (iVar1 == 1) {
    lVar2 = 1;
  }
  else {
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    SmartEngineSuspend::SmartEngineSuspend(local_res8);
    DiscardEdits(this,false);
    SmartEngineSuspend::~SmartEngineSuspend(local_res8);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// PhotoDocument::DiscardEdits
// Address: 18005dfcc   Size: 147 bytes
// Mangled: ?DiscardEdits@PhotoDocument@@AEAAX_N@Z
// ==========================================================================
/* private: void __cdecl PhotoDocument::DiscardEdits(bool) __ptr64 */

void __thiscall PhotoDocument::DiscardEdits(PhotoDocument *this,bool param_1)

{
  undefined8 *this_00;
  PhotoDocumentFrame *pPVar1;
  __uint64 _Var2;
  uint uVar3;
  
  uVar3 = 0;
  if (this->field_0x130 != 0) {
    _Var2 = 0;
    this_00 = &this->field_0x128;
    do {
      pPVar1 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                         ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                          this_00,_Var2);
      if (*(char *)&pPVar1->field_0x28 != '\0') {
        pPVar1 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                           ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
                             *)this_00,_Var2);
        PhotoDocumentFrame::DiscardEdits(pPVar1);
        if (param_1) {
          pPVar1 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::
                   GetAt((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                         this_00,_Var2);
          *(undefined1 *)((longlong)&pPVar1->field_0x28 + 1) = 1;
        }
      }
      uVar3 = uVar3 + 1;
      _Var2 = (__uint64)uVar3;
    } while (_Var2 < (ulonglong)this->field_0x130);
  }
  return;
}

// ==========================================================================
// PhotoDocument::FilterSharingViolations
// Address: 18005e0c0   Size: 157 bytes
// Mangled: ?FilterSharingViolations@PhotoDocument@@AEAAJJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PhotoDocument::FilterSharingViolations(long) __ptr64 */

long __thiscall PhotoDocument::FilterSharingViolations(PhotoDocument *this,long param_1)

{
  int iVar1;
  _SECURITY_ATTRIBUTES *in_R9;
  BSTR local_res18 [2];
  ulong in_stack_ffffffffffffffb8;
  void *in_stack_ffffffffffffffc0;
  File local_28;
  
  if (param_1 + 0x7ff8ffe0U < 2) {
    param_1 = 0;
    local_res18[0] = (BSTR)0x0;
    iVar1 = (**(code **)(*(longlong *)this->field_0x150 + 0x30))
                      ((longlong *)this->field_0x150,local_res18);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    Base::File::File(&local_28,(ushort *)local_res18[0]);
    Base::File::Open(&local_28,0x80000000,1,in_R9,in_stack_ffffffffffffffb8,
                     in_stack_ffffffffffffffc0);
    Base::File::~File(&local_28);
    SysFreeString(local_res18[0]);
  }
  return param_1;
}

// ==========================================================================
// PhotoDocument::GetCurrentColorProfile
// Address: 18005e170   Size: 89 bytes
// Mangled: ?GetCurrentColorProfile@PhotoDocument@@UEAAJPEAUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument::GetCurrentColorProfile(struct tagPROFILE * __ptr64)
   __ptr64 */

long __thiscall PhotoDocument::GetCurrentColorProfile(PhotoDocument *this,tagPROFILE *param_1)

{
  PhotoDocumentFrame *this_00;
  
  if (param_1 == (tagPROFILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  *(undefined4 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (this->field_0x130 != 0) {
    this_00 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                        ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                         &this->field_0x128,(ulonglong)*(uint *)&this->field_0x120);
    PhotoDocumentFrame::GetCurrentColorProfile(this_00,param_1);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument::GetCurrentPage
// Address: 18005e2d0   Size: 90 bytes
// Mangled: ?GetCurrentPage@PhotoDocument@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument::GetCurrentPage(unsigned long * __ptr64) __ptr64 */

long __thiscall PhotoDocument::GetCurrentPage(PhotoDocument *this,ulong *param_1)

{
  bool bVar1;
  ulong uVar2;
  
  uVar2 = 0;
  if (param_1 == (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  if (*(int *)((longlong)&this->field_0xa0 + 4) != 1) {
    bVar1 = IsMultiPageNavigationAllowed((PhotoDocument *)&this[-1].field_0x148);
    if (bVar1) {
      uVar2 = *(ulong *)&this->field_0x108;
    }
  }
  *param_1 = uVar2;
  return 0;
}

// ==========================================================================
// PhotoDocument::GetGraphRootNode
// Address: 18005e340   Size: 200 bytes
// Mangled: ?GetGraphRootNode@PhotoDocument@@UEAAJPEAPEAUINode@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument::GetGraphRootNode(struct INode * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall PhotoDocument::GetGraphRootNode(PhotoDocument *this,INode **param_1)

{
  undefined8 *this_00;
  int iVar1;
  IEngine *pIVar2;
  undefined8 local_res10;
  
  if (param_1 == (INode **)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  this_00 = &this->field_0x108;
  if (*this_00 == 0) {
    local_res10 = 0;
    pIVar2 = PhotoEngine::GetEngine((PhotoEngine *)this);
    iVar1 = (**(code **)(*(longlong *)pIVar2 + 0x18))
                      (pIVar2,&_GUID_9ab391c3_facf_4d47_a097_13d09ef1e3c0,&local_res10);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    pIVar2 = PhotoEngine::GetEngine((PhotoEngine *)pIVar2);
    iVar1 = (**(code **)(*(longlong *)pIVar2 + 0x20))(pIVar2,local_res10,this_00);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    UpdateOutputNode(this);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res10);
  }
  ATL::CComPtrBase<INode>::CopyTo((CComPtrBase<INode> *)this_00,param_1);
  return 0;
}

// ==========================================================================
// PhotoDocument::GetIsLoaded
// Address: 18005e430   Size: 26 bytes
// Mangled: ?GetIsLoaded@PhotoDocument@@UEAAJPEAE@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument::GetIsLoaded(unsigned char * __ptr64) __ptr64 */

long __thiscall PhotoDocument::GetIsLoaded(PhotoDocument *this,uchar *param_1)

{
  if (param_1 == (uchar *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(int *)((longlong)&this->field_0xb8 + 4) != 1;
  return 0;
}

// ==========================================================================
// PhotoDocument::GetIsRotateSupported
// Address: 18005e460   Size: 115 bytes
// Mangled: ?GetIsRotateSupported@PhotoDocument@@UEAAJPEAE@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument::GetIsRotateSupported(unsigned char * __ptr64) __ptr64
    */

long __thiscall PhotoDocument::GetIsRotateSupported(PhotoDocument *this,uchar *param_1)

{
  bool bVar1;
  longlong lVar2;
  uchar uVar3;
  
  uVar3 = '\0';
  if (param_1 == (uchar *)0x0) {
    return -0x7fffbffd;
  }
  if ((*(int *)&this->field_0xa8 == 0) &&
     (uVar3 = '\0', bVar1 = IsPending(*(long *)((longlong)&this->field_0xa8 + 4)), !bVar1)) {
    lVar2 = this->field_0x100 + -0x4cbd7d4d1f8a5601;
    if (lVar2 == 0) {
      lVar2 = this->field_0x108 + 0x5a46112b37e47d64;
    }
    if (((lVar2 != 0) && ((*(byte *)&this->field_0xa0 & 0x20) != 0)) &&
       (*(uchar *)&this->field_0x148 == uVar3)) {
      *param_1 = '\x01';
      return 0;
    }
  }
  *param_1 = uVar3;
  return 0;
}

// ==========================================================================
// PhotoDocument::GetIsRotationDirty
// Address: 18005e4e0   Size: 113 bytes
// Mangled: ?GetIsRotationDirty@PhotoDocument@@UEAAJPEAE@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument::GetIsRotationDirty(unsigned char * __ptr64) __ptr64
    */

long __thiscall PhotoDocument::GetIsRotationDirty(PhotoDocument *this,uchar *param_1)

{
  PhotoDocumentFrame *pPVar1;
  uchar uVar2;
  ulonglong uVar3;
  
  uVar2 = '\0';
  if (param_1 == (uchar *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  uVar3 = 0;
  do {
    if ((ulonglong)this->field_0x120 <= uVar3) {
LAB_18005e536:
      *param_1 = uVar2;
      return 0;
    }
    pPVar1 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                        &this->field_0x118,uVar3);
    if (*(int *)((longlong)&pPVar1->field_0x28 + 4) != *(int *)&pPVar1->field_0x30) {
      uVar2 = '\x01';
      goto LAB_18005e536;
    }
    uVar3 = (ulonglong)((int)uVar3 + 1);
  } while( true );
}

// ==========================================================================
// PhotoDocument::GetPageCount
// Address: 18005e570   Size: 92 bytes
// Mangled: ?GetPageCount@PhotoDocument@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument::GetPageCount(unsigned long * __ptr64) __ptr64 */

long __thiscall PhotoDocument::GetPageCount(PhotoDocument *this,ulong *param_1)

{
  bool bVar1;
  ulong uVar2;
  
  if (param_1 == (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  uVar2 = 1;
  if (*(int *)((longlong)&this->field_0xa0 + 4) != 1) {
    bVar1 = IsMultiPageNavigationAllowed((PhotoDocument *)&this[-1].field_0x148);
    if (bVar1) {
      uVar2 = *(ulong *)&this->field_0x118;
    }
  }
  *param_1 = uVar2;
  return 0;
}

// ==========================================================================
// PhotoDocument::GetPhodeo
// Address: 18005e5e0   Size: 64 bytes
// Mangled: ?GetPhodeo@PhotoDocument@@UEAAJPEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument::GetPhodeo(class IEaselPhodeo * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall PhotoDocument::GetPhodeo(PhotoDocument *this,IEaselPhodeo **param_1)

{
  long lVar1;
  
  if (param_1 == (IEaselPhodeo **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (IEaselPhodeo *)this->field_0x150;
    if ((longlong *)this->field_0x150 == (longlong *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      (**(code **)(*(longlong *)this->field_0x150 + 8))();
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoDocument::GetPreferredRenderPixelFormat
// Address: 18005e630   Size: 110 bytes
// Mangled: ?GetPreferredRenderPixelFormat@PhotoDocument@@UEAAJPEAW4RenderFormat@IView@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument::GetPreferredRenderPixelFormat(enum
   IView::RenderFormat * __ptr64) __ptr64 */

long __thiscall
PhotoDocument::GetPreferredRenderPixelFormat(PhotoDocument *this,RenderFormat *param_1)

{
  RenderFormat RVar1;
  PhotoDocumentFrame *pPVar2;
  _GUID local_28 [2];
  
  EnsureImagingFactory(this);
  RVar1 = 0;
  if (param_1 == (RenderFormat *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  if (this->field_0x130 != 0) {
    pPVar2 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                        &this->field_0x128,(ulonglong)*(uint *)&this->field_0x120);
    local_28[0].Data1 = *(ulong *)(pPVar2->pad_0x0 + 0);
    local_28[0].Data2 = *(ushort *)(pPVar2->pad_0x0 + 4);
    local_28[0].Data3 = *(ushort *)(pPVar2->pad_0x0 + 6);
    local_28[0].Data4 = (uchar  [8])pPVar2->field_0x8;
    RVar1 = GetRenderPixelFormatFromWICPixelFormat((IWICImagingFactory *)this->field_0xc8,local_28);
  }
  *param_1 = RVar1;
  return 0;
}

// ==========================================================================
// PhotoDocument::GetSaveStatus
// Address: 18005e710   Size: 22 bytes
// Mangled: ?GetSaveStatus@PhotoDocument@@UEAAJPEAJ@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument::GetSaveStatus(long * __ptr64) __ptr64 */

long __thiscall PhotoDocument::GetSaveStatus(PhotoDocument *this,long *param_1)

{
  if (param_1 == (long *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(long *)&this->field_0xc0;
  return 0;
}

// ==========================================================================
// PhotoDocument::GetTransformOptionFromRotation
// Address: 18005e730   Size: 106 bytes
// Mangled: ?GetTransformOptionFromRotation@PhotoDocument@@AEBA?AW4WICBitmapTransformOptions@@J@Z
// ==========================================================================
/* private: enum WICBitmapTransformOptions __cdecl
   PhotoDocument::GetTransformOptionFromRotation(long)const __ptr64 */

WICBitmapTransformOptions __thiscall
PhotoDocument::GetTransformOptionFromRotation(PhotoDocument *this,long param_1)

{
  WICBitmapTransformOptions WVar1;
  int iVar2;
  
  iVar2 = param_1 % 0x168;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0x168;
  }
  WVar1 = 0;
  if (iVar2 != 0) {
    if (iVar2 == 0x5a) {
      WVar1 = 1;
    }
    else if (iVar2 == 0xb4) {
      WVar1 = 2;
    }
    else {
      if (iVar2 != 0x10e) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fff0001);
      }
      WVar1 = 3;
    }
  }
  return WVar1;
}

// ==========================================================================
// PhotoDocument::Load
// Address: 18005e9e0   Size: 38 bytes
// Mangled: ?Load@PhotoDocument@@UEAAJ_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument::Load(bool) __ptr64 */

long __thiscall PhotoDocument::Load(PhotoDocument *this,bool param_1)

{
  long lVar1;
  
  *(byte *)&this->field_0xb0 = (param_1 | 0x10U) << 2 | *(byte *)&this->field_0xb0 & 0xfb;
  lVar1 = (**(code **)(this->field_0x8 + 0x18))();
  return lVar1;
}

// ==========================================================================
// PhotoDocument::LoadFromFile
// Address: 18005ea0c   Size: 165 bytes
// Mangled: ?LoadFromFile@PhotoDocument@@AEAAXAEBVPath@Base@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocument::LoadFromFile(class Base::Path const & __ptr64,bool) __ptr64
    */

void __thiscall PhotoDocument::LoadFromFile(PhotoDocument *this,Path *param_1,bool param_2)

{
  bool bVar1;
  int iVar2;
  ULONG UVar3;
  IStream *local_res20;
  
  EnsureImagingFactory(this);
  bVar1 = Base::Path::FileExists(param_1);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffe);
  }
  local_res20 = (IStream *)0x0;
  iVar2 = (**(code **)(*(longlong *)this->field_0xc8 + 0x70))
                    ((longlong *)this->field_0xc8,&local_res20);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  UVar3 = (*local_res20->lpVtbl[1].AddRef)(local_res20);
  if ((int)UVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(UVar3);
  }
  LoadFromStream(this,local_res20,true);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res20);
  return;
}

// ==========================================================================
// PhotoDocument::LoadRelease
// Address: 18005ead0   Size: 176 bytes
// Mangled: ?LoadRelease@PhotoDocument@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument::LoadRelease(void) __ptr64 */

long __thiscall PhotoDocument::LoadRelease(PhotoDocument *this)

{
  undefined8 *this_00;
  longlong *plVar1;
  long lVar2;
  int iVar3;
  int in_R8D;
  
  if (*(int *)&this->field_0xa0 == 0) {
    lVar2 = -0x7fff0001;
  }
  else {
    iVar3 = *(int *)&this->field_0xa0 + -1;
    *(int *)&this->field_0xa0 = iVar3;
    if ((iVar3 == 0) && (*(int *)((longlong)&this->field_0xb0 + 4) != 1)) {
      this_00 = &this[-1].field_0x158;
      DiscardEdits((PhotoDocument *)this_00,true);
      SetLoadWorker((PhotoDocument *)this_00,(IPhotoDocumentLoadWorker *)0x0);
      ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::SetCount
                ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                 &this->field_0x120,0,in_R8D);
      plVar1 = (longlong *)this->field_0x100;
      if (plVar1 != (longlong *)0x0) {
        this->field_0x100 = 0;
        (**(code **)(*plVar1 + 0x10))();
      }
      *(undefined4 *)&this->field_0x118 = 0;
      this->field_0x108 = 0;
      this->field_0x110 = 0;
      *(byte *)&this->field_0xa8 = *(byte *)&this->field_0xa8 & 0xdf;
      SetLoadStatus((PhotoDocument *)this_00,1);
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// PhotoDocument::NotifyRenderCompletion
// Address: 18005eb90   Size: 46 bytes
// Mangled: ?NotifyRenderCompletion@PhotoDocument@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument::NotifyRenderCompletion(void) __ptr64 */

long __thiscall PhotoDocument::NotifyRenderCompletion(PhotoDocument *this)

{
  byte bVar1;
  
  bVar1 = *(byte *)&this->field_0xb0;
  if ((bVar1 & 0x10) != 0) {
    *(undefined4 *)((longlong)&this->field_0xb8 + 4) = 0;
    *(byte *)&this->field_0xb0 = bVar1 & 0xef;
    Notify(this,1);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument::OnLoadWorkerAborted
// Address: 18005ebc8   Size: 108 bytes
// Mangled: ?OnLoadWorkerAborted@PhotoDocument@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PhotoDocument::OnLoadWorkerAborted(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoDocument::OnLoadWorkerAborted
          (PhotoDocument *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  longlong *plVar1;
  PhotoDocument *this_00;
  uint local_res10 [6];
  
  plVar1 = (longlong *)this->field_0xd0;
  this_00 = (PhotoDocument *)0x0;
  local_res10[0] = param_1;
  if (plVar1 != (longlong *)0x0) {
    local_res10[0] = 0;
    (**(code **)(*plVar1 + 0x38))(plVar1,local_res10);
    plVar1 = (longlong *)this->field_0xd0;
    if (plVar1 != (longlong *)0x0) {
      this->field_0xd0 = 0;
      (**(code **)(*plVar1 + 0x10))();
    }
    SetLoadStatus(this,local_res10[0]);
    this_00 = this;
  }
  StopSqmTimer(this_00);
  return 0;
}

// ==========================================================================
// PhotoDocument::OnLoadWorkerFullResFrameUnloaded
// Address: 18005ec3c   Size: 379 bytes
// Mangled: ?OnLoadWorkerFullResFrameUnloaded@PhotoDocument@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoDocument::OnLoadWorkerFullResFrameUnloaded(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoDocument::OnLoadWorkerFullResFrameUnloaded
          (PhotoDocument *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  BOOL BVar6;
  PhotoDocumentFrame *pPVar7;
  ulonglong uVar8;
  undefined8 *this_00;
  undefined1 auStack_d8 [32];
  SmartEngineSuspend local_b8 [32];
  PhotoDocumentFrame local_98;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_d8;
  if (this->field_0xd0 != 0) {
    SmartEngineSuspend::SmartEngineSuspend(local_b8);
    uVar8 = param_2 & 0xffffffff;
    if ((ulonglong)this->field_0x130 <= uVar8) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffb);
    }
    this_00 = &this->field_0x128;
    pPVar7 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                        this_00,uVar8);
    uVar1 = *(undefined4 *)((longlong)&pPVar7->field_0x30 + 4);
    uVar2 = *(undefined4 *)pPVar7->pad_0x38;
    pPVar7 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                        this_00,uVar8);
    iVar3 = *(int *)((longlong)&pPVar7->field_0x28 + 4);
    pPVar7 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                        this_00,uVar8);
    iVar4 = *(int *)((longlong)&pPVar7->field_0x28 + 4);
    iVar5 = *(int *)&pPVar7->field_0x30;
    local_98.pad_0x0 = (undefined1  [8])0x4bfe4e036fddc324;
    local_98.field_0x8 = 0xc98d76773d85b1;
    local_98.field_0x10 = 0;
    local_98.field_0x18 = 0;
    local_98.field_0x20 = 0;
    local_98.field_0x28._0_2_ = 0;
    local_98.field_0x28._2_1_ = 1;
    local_98._44_8_ = 0;
    local_98._52_8_ = 0;
    local_98.field_0x40 = 0;
    local_98.field_0x48 = 0;
    ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::SetAt
              ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)this_00,
               uVar8,&local_98);
    PhotoDocumentFrame::~PhotoDocumentFrame(&local_98);
    pPVar7 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                        this_00,uVar8);
    *(undefined4 *)((longlong)&pPVar7->field_0x30 + 4) = uVar1;
    *(undefined4 *)pPVar7->pad_0x38 = uVar2;
    pPVar7 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                        this_00,uVar8);
    PhotoDocumentFrame::SetRotation(pPVar7,iVar3);
    pPVar7 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                        this_00,uVar8);
    *(int *)&pPVar7->field_0x30 = iVar3 - (iVar4 - iVar5);
    BVar6 = SetEvent((HANDLE)param_3);
    if (BVar6 == 0) {
      Base::ThrowLastError();
    }
    SmartEngineSuspend::~SmartEngineSuspend(local_b8);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument::OnLoadWorkerPreviewLoaded
// Address: 18005edc4   Size: 308 bytes
// Mangled: ?OnLoadWorkerPreviewLoaded@PhotoDocument@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoDocument::OnLoadWorkerPreviewLoaded(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoDocument::OnLoadWorkerPreviewLoaded
          (PhotoDocument *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  int iVar1;
  undefined1 auStackY_d8 [32];
  IImageEffect *local_90;
  double local_88;
  double local_80;
  _GUID local_68;
  Matrix local_58 [4];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_d8;
  if ((longlong *)this->field_0xd0 != (longlong *)0x0) {
    iVar1 = (**(code **)(*(longlong *)this->field_0xd0 + 0x50))();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    local_90 = (IImageEffect *)0x0;
    memset(local_58,0,0x40);
    local_68.Data1 = 0;
    local_68.Data2 = 0;
    local_68.Data3 = 0;
    local_68.Data4[0] = '\0';
    local_68.Data4[1] = '\0';
    local_68.Data4[2] = '\0';
    local_68.Data4[3] = '\0';
    local_68.Data4[4] = '\0';
    local_68.Data4[5] = '\0';
    local_68.Data4[6] = '\0';
    local_68.Data4[7] = '\0';
    local_80 = 0.0;
    local_88 = 0.0;
    iVar1 = (**(code **)(*(longlong *)this->field_0xd0 + 0x58))
                      ((longlong *)this->field_0xd0,&local_90,local_58,&local_68);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    SetImageEffectIntoFrame(this,0,local_90,local_58,&local_68,local_80,local_88);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_90);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument::OnTimer
// Address: 18005ef0c   Size: 160 bytes
// Mangled: ?OnTimer@PhotoDocument@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PhotoDocument::OnTimer(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
PhotoDocument::OnTimer
          (PhotoDocument *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  int iVar1;
  
  if (param_2 == 0x6d61) {
    KillTimer((HWND)this->field_0x30,0x6d61);
    StartBackgroundLoad(this);
  }
  else if (param_2 == 0x6d62) {
    KillTimer((HWND)this->field_0x30,0x6d62);
    if ((longlong *)this->field_0xd0 != (longlong *)0x0) {
      iVar1 = (**(code **)(*(longlong *)this->field_0xd0 + 0x78))();
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
    }
  }
  else if (param_2 == 0x6d63) {
    KillTimer((HWND)this->field_0x30,0x6d63);
    LoadFromStreamRetryIfBusy(this);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument::Refresh
// Address: 18005f0d0   Size: 316 bytes
// Mangled: ?Refresh@PhotoDocument@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument::Refresh(void) __ptr64 */

long __thiscall PhotoDocument::Refresh(PhotoDocument *this)

{
  int iVar1;
  PhotoDocumentFrame *pPVar2;
  ulonglong uVar3;
  undefined1 in_R8B;
  SmartEngineSuspend local_res10 [8];
  int local_res18 [2];
  BSTR local_res20;
  Path local_38 [40];
  
  if ((*(byte *)&this->field_0xb0 & 2) == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if (*(int *)((longlong)&this->field_0xb8 + 4) == 1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  uVar3 = 0;
  while( true ) {
    if ((ulonglong)this->field_0x130 <= uVar3) {
      local_res18[0] = 0;
      iVar1 = (**(code **)(*(longlong *)this->field_0x150 + 0x28))
                        ((longlong *)this->field_0x150,local_res18);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
      if (local_res18[0] == 1) {
        SmartEngineSuspend::SmartEngineSuspend(local_res10);
        DiscardEdits(this,true);
        local_res20 = (BSTR)0x0;
        iVar1 = (**(code **)(*(longlong *)this->field_0x150 + 0x30))
                          ((longlong *)this->field_0x150,&local_res20);
        if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar1);
        }
        Base::Path::Path(local_38,(ushort *)local_res20);
        LoadFromFile(this,local_38,(bool)in_R8B);
        Notify(this,5);
        Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_38);
        SysFreeString(local_res20);
        SmartEngineSuspend::~SmartEngineSuspend(local_res10);
      }
      return 0;
    }
    pPVar2 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                        &this->field_0x128,uVar3);
    if ((*(char *)&pPVar2->field_0x28 != '\0') && (*(int *)((longlong)&pPVar2->field_0x28 + 4) != 0)
       ) break;
    uVar3 = (ulonglong)((int)uVar3 + 1);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument::RemoveListener
// Address: 18005f250   Size: 123 bytes
// Mangled: ?RemoveListener@PhotoDocument@@UEAAJPEAVIDocumentEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument::RemoveListener(class IDocumentEventSink * __ptr64)
   __ptr64 */

long __thiscall PhotoDocument::RemoveListener(PhotoDocument *this,IDocumentEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  __POSITION *in_R8;
  
  if (param_1 == (IDocumentEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  this_00 = &this->field_0xd8;
  p_Var1 = ATL::
           CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
           ::Find((CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
                   *)this_00,(IMediaHandlerEventSink *)param_1,in_R8);
  if (p_Var1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if (p_Var1 == (__POSITION *)*this_00) {
    *this_00 = *(undefined8 *)p_Var1;
  }
  else {
    **(undefined8 **)(p_Var1 + 8) = *(undefined8 *)p_Var1;
  }
  if (p_Var1 == (__POSITION *)this->field_0xe0) {
    this->field_0xe0 = *(undefined8 *)(p_Var1 + 8);
  }
  else {
    *(undefined8 *)(*(longlong *)p_Var1 + 8) = *(undefined8 *)(p_Var1 + 8);
  }
  ATL::
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  ::FreeNode((CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
              *)this_00,(CNode *)p_Var1);
  return 0;
}

// ==========================================================================
// PhotoDocument::Rotate
// Address: 18005f2f0   Size: 21 bytes
// Mangled: ?Rotate@PhotoDocument@@UEAAJJ@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument::Rotate(long) __ptr64 */

long __thiscall PhotoDocument::Rotate(PhotoDocument *this,long param_1)

{
  long lVar1;
  
  lVar1 = RotateInternal((PhotoDocument *)&this[-1].field_0x150,*(uint *)&this->field_0x110,param_1)
  ;
  return lVar1;
}

// ==========================================================================
// PhotoDocument::RotateInternal
// Address: 18005f30c   Size: 231 bytes
// Mangled: ?RotateInternal@PhotoDocument@@AEAAJIJ@Z
// ==========================================================================
/* private: long __cdecl PhotoDocument::RotateInternal(unsigned int,long) __ptr64 */

long __thiscall PhotoDocument::RotateInternal(PhotoDocument *this,uint param_1,long param_2)

{
  int iVar1;
  PhotoDocumentFrame *pPVar2;
  SmartEngineSuspend local_res18 [8];
  
  if (((param_2 != 0x5a) && (param_2 != -0x5a)) && (param_2 != 0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  SmartEngineSuspend::SmartEngineSuspend(local_res18);
  pPVar2 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                     ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                      &this->field_0x128,(ulonglong)param_1);
  iVar1 = *(int *)((longlong)&pPVar2->field_0x28 + 4);
  pPVar2 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                     ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                      &this->field_0x128,(ulonglong)param_1);
  PhotoDocumentFrame::SetRotation(pPVar2,(iVar1 + param_2) % 0x168);
  if (param_2 != 0) {
    Notify(this,(param_2 != 0x5a) + 7);
  }
  Notify(this,0);
  SmartEngineSuspend::~SmartEngineSuspend(local_res18);
  return 0;
}

// ==========================================================================
// PhotoDocument::Save
// Address: 18005f410   Size: 165 bytes
// Mangled: ?Save@PhotoDocument@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument::Save(void) __ptr64 */

long __thiscall PhotoDocument::Save(PhotoDocument *this)

{
  long lVar1;
  BSTR local_res8;
  Path local_res10 [8];
  
  if ((*(byte *)&this->field_0xb0 & 0x20) != 0) {
    local_res8 = (BSTR)0x0;
    lVar1 = (**(code **)(*(longlong *)this->field_0x150 + 0x30))
                      ((longlong *)this->field_0x150,&local_res8);
    if (lVar1 < 0) {
      SetSaveStatus(this,-0x7fffbffb);
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar1);
    }
    Base::Path::Path(local_res10,(ushort *)local_res8);
    SaveToFile(this,local_res10,(_GUID *)&this->field_0x110);
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_res10);
    SysFreeString(local_res8);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument::SaveToFile
// Address: 18005f4c8   Size: 1067 bytes
// Mangled: ?SaveToFile@PhotoDocument@@AEAAXAEBVPath@Base@@AEAU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocument::SaveToFile(class Base::Path const & __ptr64,struct _GUID &
   __ptr64) __ptr64 */

void __thiscall PhotoDocument::SaveToFile(PhotoDocument *this,Path *param_1,_GUID *param_2)

{
  undefined8 *this_00;
  bool bVar1;
  bool bVar2;
  int iVar3;
  HRESULT HVar4;
  long lVar5;
  WICBitmapTransformOptions WVar6;
  PhotoDocumentFrame *pPVar7;
  CComBSTR *this_01;
  PhotoDocument *this_02;
  _GUID *p_Var8;
  uint uVar9;
  ulonglong uVar10;
  uint local_res20 [2];
  longlong *local_a8;
  long local_a0;
  longlong *local_98;
  BSTR local_90;
  IStream *local_88;
  longlong *local_80;
  BSTR local_78;
  Path local_70 [8];
  undefined8 local_68;
  PrivateAutoPerfTrace local_60;
  
  local_68 = 0x948;
  p_Var8 = param_2;
  Sqm::StartStreamTimer(0x948,0);
  WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
            (&local_60,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),p_Var8,10);
  local_90 = (BSTR)0x0;
  iVar3 = (**(code **)(*(longlong *)this->field_0x150 + 0x30))
                    ((longlong *)this->field_0x150,&local_90);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  Base::Path::Path(local_70,(ushort *)local_90);
  bVar1 = Base::operator==(param_1,local_70);
  EnsureImagingFactory(this);
  local_88 = (IStream *)0x0;
  HVar4 = SHCreateStreamOnFileEx(*(LPCWSTR *)param_1,0x40,0,0,(IStream *)0x0,&local_88);
  if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar4);
  }
  local_98 = (longlong *)0x0;
  iVar3 = (**(code **)(*(longlong *)this->field_0xc8 + 0x20))
                    ((longlong *)this->field_0xc8,local_88,0,0,&local_98);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  local_res20[0] = 0;
  iVar3 = (**(code **)(*local_98 + 0x60))(local_98,local_res20);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  if ((ulonglong)local_res20[0] != this->field_0x130) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  p_Var8 = *(_GUID **)param_1;
  this_01 = (CComBSTR *)&local_78;
  ATL::CComBSTR::CComBSTR(this_01,(ushort *)p_Var8);
  local_a8 = (longlong *)0x0;
  lVar5 = ATL::CComCreator<ATL::CComObject<PhotoDocumentSaveWorker>_>::CreateInstance
                    (this_01,p_Var8,&local_a8);
  if (lVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar5);
  }
  iVar3 = (**(code **)(*local_a8 + 0x40))(local_a8,local_98,local_90,local_78,param_2);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  ATL::CComPtrBase<IImageLayer>::Release((CComPtrBase<IImageLayer> *)&local_98);
  for (uVar9 = 0; (ulonglong)uVar9 < (ulonglong)this->field_0x130; uVar9 = uVar9 + 1) {
    this_02 = (PhotoDocument *)&this->field_0x128;
    bVar2 = IsMultiPageNavigationAllowed(this);
    if (bVar2) {
      pPVar7 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                         ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                          this_02,(ulonglong)uVar9);
      WVar6 = GetTransformOptionFromRotation
                        (this_02,*(int *)((longlong)&pPVar7->field_0x28 + 4) -
                                 *(int *)&pPVar7->field_0x30);
    }
    else {
      pPVar7 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                         ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                          this_02,0);
      WVar6 = GetTransformOptionFromRotation
                        (this_02,*(int *)((longlong)&pPVar7->field_0x28 + 4) -
                                 *(int *)&pPVar7->field_0x30);
    }
    iVar3 = (**(code **)(*local_a8 + 0x50))(local_a8,uVar9,WVar6);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
  }
  SetSaveStatus(this,-0x7ffffff6);
  iVar3 = (**(code **)(*local_a8 + 0x18))();
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  local_80 = local_a8;
  if (local_a8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  (**(code **)(*local_a8 + 8))(local_a8);
  PhotoWorkerMessagePump::Pump((PhotoWorkerMessagePump *)&local_80);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_80);
  local_a0 = 0;
  iVar3 = (**(code **)(*local_a8 + 0x38))();
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  if (local_a0 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(local_a0);
  }
  SetSaveStatus(this,0);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_a8);
  SysFreeString(local_78);
  if (bVar1) {
    for (uVar10 = 0; uVar10 < (ulonglong)this->field_0x130; uVar10 = (ulonglong)((int)uVar10 + 1)) {
      this_00 = &this->field_0x128;
      pPVar7 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                         ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                          this_00,uVar10);
      if ((*(int *)((longlong)&pPVar7->field_0x28 + 4) != *(int *)&pPVar7->field_0x30) &&
         (pPVar7 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::
                   GetAt((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                         this_00,uVar10), *(char *)&pPVar7->field_0x28 == '\0')) {
        pPVar7 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                           ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
                             *)this_00,uVar10);
        PhotoDocumentFrame::Initialize(pPVar7);
      }
      pPVar7 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                         ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                          this_00,uVar10);
      if (*(char *)&pPVar7->field_0x28 != '\0') {
        pPVar7 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                           ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
                             *)this_00,uVar10);
        if (*(char *)&pPVar7->field_0x28 == '\0') {
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x7fffbffb);
        }
        *(undefined4 *)&pPVar7->field_0x30 = *(undefined4 *)((longlong)&pPVar7->field_0x28 + 4);
        *(undefined1 *)((longlong)&pPVar7->field_0x28 + 2) = 0;
      }
    }
  }
  Sqm::Increment(0x64b,1);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_98);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_88);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_70);
  SysFreeString(local_90);
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_60);
                    /* WARNING: Could not recover jumptable at 0x00018005f91d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sqm::StopStreamTimer(0x948,0);
  return;
}

// ==========================================================================
// PhotoDocument::SetCurrentPage
// Address: 18005fa00   Size: 508 bytes
// Mangled: ?SetCurrentPage@PhotoDocument@@UEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument::SetCurrentPage(unsigned long) __ptr64 */

long __thiscall PhotoDocument::SetCurrentPage(PhotoDocument *this,ulong param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  UINT_PTR UVar4;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar5;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *this_00;
  CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
  this_01 [8];
  SmartEngineSuspend local_res8 [16];
  CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
  local_res18 [8];
  __POSITION *local_res20;
  
  iVar2 = 1;
  if ((longlong *)this->field_0xb8 != (longlong *)0x0) {
    iVar2 = (**(code **)(*(longlong *)this->field_0xb8 + 0x80))();
  }
  lVar3 = *(long *)((longlong)&this->field_0xa0 + 4);
  if (lVar3 == 0) {
LAB_18005fa48:
    bVar1 = IsMultiPageNavigationAllowed((PhotoDocument *)&this[-1].field_0x148);
    if (!bVar1) goto LAB_18005fa55;
    if ((ulonglong)this->field_0x118 <= (ulonglong)param_1) goto LAB_18005fbee;
  }
  else {
    bVar1 = IsPending(lVar3);
    if (bVar1) goto LAB_18005fa48;
LAB_18005fa55:
    if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    *(undefined4 *)&this->field_0x108 = 0;
  }
  if (param_1 != *(ulong *)&this->field_0x108) {
    if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
      WPP::PrivateTraceEvent
                ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,0xd,
                 *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\0');
    }
    SmartEngineSuspend::SmartEngineSuspend(local_res8);
    *(ulong *)&this->field_0x108 = param_1;
    if ((iVar2 == 0) && (*(int *)((longlong)&this->field_0xa0 + 4) == -0x7ffffff6)) {
      SetLoadStatus((PhotoDocument *)&this[-1].field_0x148,0);
    }
    UpdateOutputNode((PhotoDocument *)&this[-1].field_0x148);
    lVar3 = (**(code **)(*(longlong *)this->field_0xb8 + 0x88))
                      ((longlong *)this->field_0xb8,this->field_0x138);
    if (lVar3 < 0) {
      SetLoadStatus((PhotoDocument *)&this[-1].field_0x148,-0x7fffbffb);
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar3);
    }
    this_00 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
               *)this->field_0x18;
    UVar4 = SetTimer((HWND)this_00,0x6d62,200,(TIMERPROC)0x0);
    if (UVar4 == 0) {
      Base::ThrowLastError();
LAB_18005fbee:
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    if ((*(int *)((longlong)&this->field_0xa0 + 4) != -0x7ffffff6) &&
       ((iVar2 == 1 || (iVar2 == -0x7ffffff6)))) {
      this_00 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                 *)&this[-1].field_0x148;
      SetLoadStatus((PhotoDocument *)this_00,-0x7ffffff6);
    }
    local_res20 = (__POSITION *)this->field_0xc0;
    while (local_res20 != (__POSITION *)0x0) {
      pCVar5 = ATL::
               CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
               ::GetAt(this_00,local_res20);
      ATL::
      CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
      ::
      CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
                (local_res18,*(IUnknown **)pCVar5);
      this_01 = local_res18;
      if (local_res18 !=
          (CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
            [8])0x0) {
        (**(code **)(*(longlong *)local_res18 + 0x20))
                  (local_res18,-(ulonglong)(this != (PhotoDocument *)0x18) & (ulonglong)this,
                   *(undefined4 *)&this->field_0x108);
      }
      ATL::
      CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
      ::GetNext((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                 *)this_01,&local_res20);
      this_00 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                 *)local_res18;
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)this_00);
    }
    SmartEngineSuspend::~SmartEngineSuspend(local_res8);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument::SetImageEffectIntoFrame
// Address: 18005fc18   Size: 361 bytes
// Mangled: ?SetImageEffectIntoFrame@PhotoDocument@@AEAAXIPEAUIImageEffect@@PEBUMatrix@@PEBU_GUID@@NN@Z
// ==========================================================================
/* private: void __cdecl PhotoDocument::SetImageEffectIntoFrame(unsigned int,struct IImageEffect *
   __ptr64,struct Matrix const * __ptr64,struct _GUID const * __ptr64,double,double) __ptr64 */

void __thiscall
PhotoDocument::SetImageEffectIntoFrame
          (PhotoDocument *this,uint param_1,IImageEffect *param_2,Matrix *param_3,_GUID *param_4,
          double param_5,double param_6)

{
  undefined8 *this_00;
  PhotoDocumentFrame *pPVar1;
  PhotoDocument *this_01;
  ulonglong uVar2;
  SmartEngineSuspend local_res18 [16];
  IImageLayer *local_28 [2];
  
  uVar2 = (ulonglong)param_1;
  if (((param_2 == (IImageEffect *)0x0) || (param_3 == (Matrix *)0x0)) || (param_4 == (_GUID *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  this_01 = (PhotoDocument *)local_res18;
  SmartEngineSuspend::SmartEngineSuspend((SmartEngineSuspend *)this_01);
  local_28[0] = (IImageLayer *)0x0;
  CreateImageLayerFromEffect(this_01,param_2,param_3,local_28);
  SetImageLayerIntoFrame(this,param_1,local_28[0],param_4,param_5,param_6);
  this_00 = &this->field_0x128;
  pPVar1 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                     ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                      this_00,(ulonglong)param_1);
  if (*(char *)((longlong)&pPVar1->field_0x28 + 1) != '\0') {
    pPVar1 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                        this_00,(ulonglong)param_1);
    PhotoDocumentFrame::DiscardEdits(pPVar1);
    pPVar1 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                       ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                        this_00,(ulonglong)param_1);
    *(undefined1 *)((longlong)&pPVar1->field_0x28 + 1) = 0;
  }
  pPVar1 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                     ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                      this_00,uVar2);
  *(undefined1 *)((longlong)&pPVar1->field_0x28 + 2) = 1;
  ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
            ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)this_00,uVar2
            );
  pPVar1 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                     ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                      this_00,uVar2);
  if (*(int *)((longlong)&pPVar1->field_0x28 + 4) != *(int *)&pPVar1->field_0x30) {
    RotateInternal(this,param_1,0);
  }
  if (*(uint *)&this->field_0x120 == param_1) {
    UpdateOutputNode(this);
    Notify(this,5);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_28);
  SmartEngineSuspend::~SmartEngineSuspend(local_res18);
  if (*(uint *)&this->field_0x120 == param_1) {
    Notify(this,6);
  }
  return;
}

// ==========================================================================
// PhotoDocument::SetIsInView
// Address: 18005fd90   Size: 105 bytes
// Mangled: ?SetIsInView@PhotoDocument@@UEAAJ_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument::SetIsInView(bool) __ptr64 */

long __thiscall PhotoDocument::SetIsInView(PhotoDocument *this,bool param_1)

{
  longlong *plVar1;
  
  *(byte *)&this->field_0xb0 = *(byte *)&this->field_0xb0 & 0xf7 | param_1 * '\b';
  plVar1 = (longlong *)this->field_0xd0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1 - 1,param_1 * -8);
  }
  if ((*(byte *)&this->field_0xb0 & 8) == 0) {
    (**(code **)(this->field_0x18 + 0x28))(&this->field_0x18,0);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument::SetSaveStatus
// Address: 18005fe7c   Size: 33 bytes
// Mangled: ?SetSaveStatus@PhotoDocument@@AEAAXJ@Z
// ==========================================================================
/* private: void __cdecl PhotoDocument::SetSaveStatus(long) __ptr64 */

void __thiscall PhotoDocument::SetSaveStatus(PhotoDocument *this,long param_1)

{
  if (*(int *)&this->field_0xc0 != param_1) {
    *(long *)&this->field_0xc0 = param_1;
    Notify(this,2);
  }
  return;
}

// ==========================================================================
// PhotoDocument::SetWorkerGarbageCollector
// Address: 18005feb0   Size: 35 bytes
// Mangled: ?SetWorkerGarbageCollector@PhotoDocument@@UEAAJPEAVWorkerGarbageCollector@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument::SetWorkerGarbageCollector(class
   WorkerGarbageCollector * __ptr64) __ptr64 */

long __thiscall
PhotoDocument::SetWorkerGarbageCollector(PhotoDocument *this,WorkerGarbageCollector *param_1)

{
  long lVar1;
  
  if (param_1 == (WorkerGarbageCollector *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    Base::PtrRef<WorkerGarbageCollector>::operator=
              ((PtrRef<WorkerGarbageCollector> *)&this->field_0x148,param_1);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoDocument::Unload
// Address: 18005fee0   Size: 16 bytes
// Mangled: ?Unload@PhotoDocument@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument::Unload(void) __ptr64 */

long __thiscall PhotoDocument::Unload(PhotoDocument *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(this->field_0x8 + 0x20))();
  return lVar1;
}

// ==========================================================================
// PhotoDocument::UpdateOutputNode
// Address: 18005fef8   Size: 175 bytes
// Mangled: ?UpdateOutputNode@PhotoDocument@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocument::UpdateOutputNode(void) __ptr64 */

void __thiscall PhotoDocument::UpdateOutputNode(PhotoDocument *this)

{
  int iVar1;
  PhotoDocumentFrame *pPVar2;
  IUnknown *pIVar3;
  IUnknown *local_res8;
  
  if (this->field_0x108 != 0) {
    pIVar3 = (IUnknown *)0x0;
    local_res8 = (IUnknown *)0x0;
    if (this->field_0x130 != 0) {
      pPVar2 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                         ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
                          &this->field_0x128,(ulonglong)*(uint *)&this->field_0x120);
      if (*(char *)&pPVar2->field_0x28 != '\0') {
        pPVar2 = ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
                           ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
                             *)&this->field_0x128,(ulonglong)*(uint *)&this->field_0x120);
        if ((IUnknown *)pPVar2->field_0x20 != (IUnknown *)0x0) {
          ATL::AtlComPtrAssign(&local_res8,(IUnknown *)pPVar2->field_0x20);
          pIVar3 = local_res8;
        }
      }
    }
    iVar1 = (**(code **)(*(longlong *)this->field_0x108 + 0x28))
                      ((longlong *)this->field_0x108,0,pIVar3);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res8);
  }
  return;
}

