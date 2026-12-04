// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDocument
#include "../types.h"

// ==========================================================================
// PhotoDocument__LoadFromStream
// Address: 18000c820   Size: 2027 bytes
// Mangled: ?LoadFromStream@PhotoDocument@@AEAAXPEAUIStream@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoDocument__LoadFromStream(struct IStream * __ptr64,bool) __ptr64 */

void __thiscall PhotoDocument__LoadFromStream(PhotoDocument *self,IStream *param_1,bool param_2)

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
  CComQIPtr__IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *pCVar11;
  byte bVar12;
  PhotoDocumentFrame *pPVar13;
  PhotoDocument *pPVar14;
  CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08
  this_01 [8];
  wchar_t *pwVar15;
  _GUID *p_Var16;
  undefined8 *puVar17;
  uint uVar18;
  ulonglong uVar19;
  int iVar20;
  uint uVar21;
  undefined1 auStackY_158[32];
  uint local_124;
  uint local_120;
  uint local_11c;
  PhotoDocumentFrame *local_118;
  PhotoDocument *local_110;
  undefined8 local_108;
  longlong local_100;
  IUnknown *local_f8;
  __POSITION *local_f0;
  CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08
  local_e8 [8];
  IWICBitmapFrameDecode *local_e0;
  ISharedBitmap *local_d8;
  undefined8 local_d0;
  longlong local_a8;
  longlong lStack_a0;
  _GUID local_98;
  STATSTG local_88;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_158;
  local_d0 = (undefined8)self;
  if (param_1 == (IStream *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  EnsureImagingFactory(self);
  local_118 = (PhotoDocumentFrame *)0x0;
  iVar20 = (**(code **)(*(longlong *)self->field_0xc8 + 0x20))();
  if (iVar20 < 0) {
    if (iVar20 == -0x7767d0b0) {
      memset(&local_88,0,0x50);
      HVar7 = (*param_1->lpVtbl->Stat)(param_1,&local_88,1);
      if (((-1 < HVar7) && (local_88.cbSize.s.HighPart == 0)) && (local_88.cbSize.s.LowPart == 0)) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7ff8ef2e);
      }
    }
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar20);
  }
  bVar5 = CodecUtil__IsRawImage((IWICBitmapDecoder *)local_118);
  if ((!bVar5) || (bVar5 = CodecUtil__IsRotatableRawImage((IWICBitmapDecoder *)local_118), bVar5)) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  *(undefined1 *)&self->field_0x158 = uVar6;
  local_a8 = 0;
  lStack_a0 = 0;
  iVar20 = (**(code **)(*(longlong *)local_118->pad_0x0 + 0x28))(local_118,&local_a8);
  if (iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar20);
  }
  puVar17 = &self->field_0x110;
  lVar10 = local_a8 - *puVar17;
  if (lVar10 == 0) {
    lVar10 = lStack_a0 - self->field_0x118;
  }
  if (lVar10 != 0) {
    *(undefined4 *)puVar17 = (undefined4)local_a8;
    *(undefined4 *)((longlong)&self->field_0x110 + 4) = GhidraSub((void *)&(local_a8), 4, 4);
    *(undefined4 *)&self->field_0x118 = (undefined4)lStack_a0;
    *(undefined4 *)((longlong)&self->field_0x118 + 4) = GhidraSub((void *)&(lStack_a0), 4, 4);
    local_100 = 0;
    iVar20 = (**(code **)(*(longlong *)self->field_0xc8 + 0x40))
                       ((longlong *)self->field_0xc8,puVar17);
    if ((iVar20 < 0) || (local_100 == 0)) {
      bVar12 = 0;
    }
    else {
      bVar12 = 0x20;
    }
    *(byte *)&self->field_0xb0 = *(byte *)&self->field_0xb0 & 0xdf | bVar12;
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_100);
  }
  uVar21 = *(uint *)&self->field_0x130;
  if (uVar21 == 0) {
    uVar21 = 1;
  }
  local_100 = CONCAT44(GhidraSub((void *)&(local_100), 4, 4),uVar21);
  local_124 = 0;
  pPVar13 = local_118;
  iVar20 = (**(code **)(*(longlong *)local_118->pad_0x0 + 0x60))(local_118,&local_124);
  if (iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar20);
  }
  if (local_124 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  this_00 = &self->field_0x128;
  uVar19 = (ulonglong)local_124;
  if ((ulonglong)self->field_0x138 < (ulonglong)local_124) {
    pPVar13 = (PhotoDocumentFrame *)this_00;
    bVar5 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GrowBuffer
                      ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                       this_00,uVar19);
    if (bVar5) {
      pPVar13 = (PhotoDocumentFrame *)(self->field_0x130 * 0x50 + *this_00);
      ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__CallConstructors
                (pPVar13,uVar19 - self->field_0x130);
      goto LAB_18000cabd;
    }
  }
  else {
    uVar1 = self->field_0x130;
    if (uVar1 < uVar19) {
      pPVar13 = (PhotoDocumentFrame *)(uVar1 * 0x50 + *this_00);
      ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__CallConstructors
                (pPVar13,uVar19 - uVar1);
    }
    else if (uVar19 < uVar1) {
      pPVar13 = (PhotoDocumentFrame *)(uVar19 * 0x50 + *this_00);
      ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__CallDestructors
                (pPVar13,uVar1 - uVar19);
    }
LAB_18000cabd:
    self->field_0x130 = uVar19;
  }
  for (uVar18 = 0; uVar18 < local_124; uVar18 = uVar18 + 1) {
    local_108 = (undefined8)0x0;
    iVar20 = (**(code **)(*(longlong *)local_118->pad_0x0 + 0x68))(local_118,uVar18,local_108);
    if (iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar20);
    }
    local_110 = (PhotoDocument *)0x0;
    lVar8 = WICOrientateFrame((IWICImagingFactory *)self->field_0xc8,(IWICBitmapDecoder *)local_118,
                              (IWICBitmapFrameDecode *)local_108,false,
                              (IWICBitmapSource **)&local_110);
    if (lVar8 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar8);
    }
    local_11c = 0;
    local_120 = 0;
    iVar20 = (**(code **)(*(longlong *)local_110->pad_0x0 + 0x18))(local_110,&local_11c);
    if (iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar20);
    }
    pPVar13 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                        ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                         &self->field_0x128,(ulonglong)uVar18);
    *(uint *)((longlong)&pPVar13->field_0x30 + 4) = local_11c;
    *(uint *)pPVar13->pad_0x38 = local_120;
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_110);
    pPVar13 = (PhotoDocumentFrame *)local_108;
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)pPVar13);
  }
  if ((*(byte *)&self->field_0xb0 & 4) != 0) {
    lVar10 = *puVar17 + -0x4fc5566219e4a5aa;
    if (lVar10 == 0) {
      lVar10 = self->field_0x118 + -0x57108e025817c0a0;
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
    GetThumbnail(self,&local_d8,iVar20);
    pIVar4 = local_d8;
    if (local_d8 != (ISharedBitmap *)0x0) {
      local_e0 = (IWICBitmapFrameDecode *)0x0;
      iVar20 = (**(code **)(*(longlong *)local_118->pad_0x0 + 0x68))(local_118,0,&local_e0);
      if (iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar20);
      }
      local_110 = (PhotoDocument *)0x0;
      lVar8 = WICOrientateFrame((IWICImagingFactory *)self->field_0xc8,
                                (IWICBitmapDecoder *)local_118,local_e0,false,
                                (IWICBitmapSource **)&local_110);
      pPVar14 = local_110;
      if (lVar8 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar8);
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
        Base__Throw(iVar20);
      }
      local_120 = 0;
      local_11c = 0;
      iVar20 = (**(code **)(*(longlong *)pPVar14->pad_0x0 + 0x18))(pPVar14,&local_120,&local_11c);
      if (iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar20);
      }
      local_e8[0] = (CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08
                     )0x0;
      local_e8[1] = (CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08
                     )0x0;
      local_e8[2] = (CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08
                     )0x0;
      local_e8[3] = (CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08
                     )0x0;
      local_e8[4] = (CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08
                     )0x0;
      local_e8[5] = (CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08
                     )0x0;
      local_e8[6] = (CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08
                     )0x0;
      local_e8[7] = (CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08
                     )0x0;
      local_f0 = (__POSITION *)0x0;
      iVar20 = (**(code **)(*(longlong *)pPVar14->pad_0x0 + 0x28))(pPVar14,local_e8,&local_f0);
      if (iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar20);
      }
      local_108 = (undefined8)0x0;
      CreateImageLayerFromThumbnail(pPVar14,pIVar4,(IImageLayer **)local_108,local_120,local_11c);
      SetImageLayerIntoFrame
                (self,0,(IImageLayer *)local_108,&local_98,GhidraCast<double>(local_e8),GhidraCast<double>(local_f0));
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)local_108);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_110);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_e0);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_d8);
  }
  p_Var16 = (_GUID *)0x1;
  pPVar14 = (PhotoDocument *)0x948;
  bVar5 = Sqm__IsStreamTimerActive(0x948,1);
  if (bVar5) {
    p_Var16 = (_GUID *)0x1;
    pPVar14 = (PhotoDocument *)0x948;
    Sqm__StopStreamTimer(0x948,1);
  }
  if (local_124 != uVar21) {
    if (local_124 <= *(uint *)&self->field_0x120) {
      pPVar14 = (PhotoDocument *)&self->field_0x18;
      (**(code **)(*(longlong *)pPVar14 + 0x28))(pPVar14,0);
    }
    local_f0 = (__POSITION *)self->field_0xd8;
    while (p_Var16 = (_GUID *)0x0, local_f0 != (__POSITION *)0x0) {
      pCVar11 = ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetAt((CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                         *)pPVar14,local_f0);
      ATL__CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08__CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08
                (local_e8,*(IUnknown **)pCVar11);
      memcpy(&(this_01), &(local_e8), sizeof(this_01));
      if (local_e8 !=
          (CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08
            [8])0x0) {
        puVar17 = &self->field_0x18;
        if (self == (PhotoDocument *)0x0) {
          puVar17 = (undefined8 *)0x0;
        }
        (**(code **)(*(longlong *)local_e8 + 0x18))(local_e8,puVar17,local_124);
      }
      ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetNext((CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                 *)this_01,&local_f0);
      pPVar14 = (PhotoDocument *)local_e8;
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)pPVar14);
    }
  }
  if (*(int *)((longlong)&self->field_0xb8 + 4) != -0x7ffffff6) {
    *(byte *)&self->field_0xb0 = *(byte *)&self->field_0xb0 & 0xef;
    *(undefined4 *)((longlong)&self->field_0xb8 + 4) = 0x8000000a;
    p_Var16 = (_GUID *)0x1;
    pPVar14 = self;
    Notify(self,1);
  }
  local_f8 = (IUnknown *)0x0;
  lVar8 = ATL__CComCreator__ATL_CComObject_PhotoDocumentLoadWorker__CreateInstance
                    (pPVar14,p_Var16,&local_f8);
  if (lVar8 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar8);
  }
  UVar9 = (*local_f8->lpVtbl[2].Release)(local_f8);
  if ((int)UVar9 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(UVar9);
  }
  UVar9 = (*local_f8->lpVtbl[1].Release)(local_f8);
  pIVar3 = local_f8;
  if ((int)UVar9 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(UVar9);
  }
  plVar2 = (longlong *)self->field_0xd0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x48))(plVar2,self->field_0x148);
  }
  if ((IUnknown *)self->field_0xd0 != pIVar3) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0xd0,pIVar3);
  }
  if ((*(byte *)&self->field_0xb0 & 4) == 0) {
    SetTimer((HWND)self->field_0x30,0x6d61,1,(TIMERPROC)0x0);
  }
  else if (((longlong *)self->field_0xd0 != (longlong *)0x0) &&
          (iVar20 = (**(code **)(*(longlong *)self->field_0xd0 + 0x18))(), iVar20 < 0)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar20);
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
// PhotoDocument__SetImageLayerIntoFrame
// Address: 18000d7e0   Size: 448 bytes
// Mangled: ?SetImageLayerIntoFrame@PhotoDocument@@AEAAXIPEAUIImageLayer@@PEBU_GUID@@NN@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocument__SetImageLayerIntoFrame(unsigned int,struct IImageLayer *
   __ptr64,struct _GUID const * __ptr64,double,double) __ptr64 */

void __thiscall
PhotoDocument__SetImageLayerIntoFrame
          (PhotoDocument *self,uint param_1,IImageLayer *param_2,_GUID *param_3,double param_4,
          double param_5)

{
  undefined8 *this_00;
  code *pcVar1;
  RenderFormat RVar2;
  RenderFormat RVar3;
  PhotoDocumentFrame *pPVar4;
  CComQIPtr__IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *pCVar5;
  CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *this_01;
  ulonglong uVar6;
  longlong lVar7;
  ulong uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *local_res18 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  
  uVar6 = (ulonglong)param_1;
  if ((param_2 == (IImageLayer *)0x0) || (param_3 == (_GUID *)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  uVar8 = 0x6fddc324;
  uVar9 = 0x4bfe4e03;
  uVar10 = 0x773d85b1;
  uVar11 = 0xc98d76;
  this_00 = &self->field_0x128;
  if (uVar6 < (ulonglong)self->field_0x130) {
    lVar7 = uVar6 * 0x50;
    if (*(longlong *)(lVar7 + 0x10 + *this_00) != 0) {
      pPVar4 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                         ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                          this_00,uVar6);
      uVar8 = *(ulong *)pPVar4->pad_0x0;
      uVar9 = *(undefined4 *)(pPVar4->pad_0x0 + 4);
      uVar10 = *(undefined4 *)&pPVar4->field_0x8;
      uVar11 = *(undefined4 *)((longlong)&pPVar4->field_0x8 + 4);
    }
    if (uVar6 < (ulonglong)self->field_0x130) {
      if (*(char *)(lVar7 + 0x28 + *this_00) == '\0') {
        pPVar4 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                           ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame
                             *)this_00,uVar6);
        PhotoDocumentFrame__Initialize(pPVar4);
      }
      if (uVar6 < (ulonglong)self->field_0x130) {
        PhotoDocumentFrame__InitializeImage
                  ((PhotoDocumentFrame *)(*this_00 + lVar7),param_2,param_3,param_4,param_5);
        if (param_1 == *(uint *)&self->field_0x120) {
          EnsureImagingFactory(self);
          GhidraSub((void *)&(local_48), 4, 2) = (short)uVar9;
          GhidraSub((void *)&(local_48), 6, 2) = (short)((uint)uVar9 >> 0x10);
          GhidraSub((void *)&(local_48), 0, 4) = uVar8;
          GhidraSub((void *)&(uStack_40), 4, 1) = (char)uVar11;
          GhidraSub((void *)&(uStack_40), 5, 1) = (char)((uint)uVar11 >> 8);
          GhidraSub((void *)&(uStack_40), 6, 1) = (char)((uint)uVar11 >> 0x10);
          GhidraSub((void *)&(uStack_40), 7, 1) = (char)((uint)uVar11 >> 0x18);
          GhidraSub((void *)&(uStack_40), 0, 1) = (char)uVar10;
          GhidraSub((void *)&(uStack_40), 1, 1) = (char)((uint)uVar10 >> 8);
          GhidraSub((void *)&(uStack_40), 2, 1) = (char)((uint)uVar10 >> 0x10);
          GhidraSub((void *)&(uStack_40), 3, 1) = (char)((uint)uVar10 >> 0x18);
          RVar2 = GetRenderPixelFormatFromWICPixelFormat
                            ((IWICImagingFactory *)self->field_0xc8,(_GUID *)&local_48);
          GhidraSub((void *)&(local_48), 0, 4) = param_3->Data1;
          GhidraSub((void *)&(local_48), 4, 2) = param_3->Data2;
          GhidraSub((void *)&(local_48), 6, 2) = param_3->Data3;
          uStack_40 = *&param_3->Data4;
          RVar3 = GetRenderPixelFormatFromWICPixelFormat
                            ((IWICImagingFactory *)self->field_0xc8,(_GUID *)&local_48);
          if (RVar3 != RVar2) {
            local_48 = (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                        *)self->field_0xd8;
            while (local_48 !=
                   (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                    *)0x0) {
              pCVar5 = ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetAt(local_48,(__POSITION *)local_48);
              ATL__CComQIPtr__IPhotoDocumentEventSink_struct_s_GUID_const_GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a__CComQIPtr__IPhotoDocumentEventSink_struct_s_GUID_const_GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a
                        ((CComQIPtr__IPhotoDocumentEventSink_struct_s_GUID_const_GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a
                          *)local_res18,*(IUnknown **)pCVar5);
              this_01 = local_res18[0];
              if (local_res18[0] !=
                  (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                   *)0x0) {
                (**(code **)(*(longlong *)local_res18[0]->pad_0x0 + 0x18))
                          (local_res18[0],self,RVar3);
              }
              ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetNext(this_01,(__POSITION **)&local_48);
              ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                        ((CComPtrBase__IProgressDialog *)local_res18);
            }
          }
        }
        return;
      }
    }
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  (((code)pcVar1))();
  return;
}

// ==========================================================================
// PhotoDocument__OnLoadWorkerFullResFrameLoaded
// Address: 18000dfdc   Size: 389 bytes
// Mangled: ?OnLoadWorkerFullResFrameLoaded@PhotoDocument@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoDocument__OnLoadWorkerFullResFrameLoaded(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoDocument__OnLoadWorkerFullResFrameLoaded
          (PhotoDocument *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  int iVar1;
  IEngine *pIVar2;
  PhotoDocument *this_00;
  IImageEffect *this_01;
  undefined1 auStackY_e8[32];
  SmartEngineSuspend local_98 [4];
  int local_94;
  IImageEffect *local_90;
  double local_88;
  double local_80;
  _GUID local_68;
  Matrix local_58 [4];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_e8;
  if (self->field_0xd0 != 0) {
    SmartEngineSuspend__SmartEngineSuspend(local_98);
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
    this_00 = (PhotoDocument *)self->field_0xd0;
    iVar1 = (**(code **)(*(longlong *)this_00->pad_0x0 + 0x60))
                      (this_00,param_2 & 0xffffffff,&local_90,local_58);
    if ((-1 < iVar1) && (local_94 == 0)) {
      this_00 = self;
      SetImageEffectIntoFrame(self,(uint)param_2,local_90,local_58,&local_68,local_80,local_88);
      if ((*(uint *)&self->field_0x120 == (uint)param_2) &&
         (*(int *)((longlong)&self->field_0xb8 + 4) == -0x7ffffff6)) {
        SetLoadStatus(self,0);
        this_00 = self;
      }
    }
    StopSqmTimer(this_00);
    this_01 = local_90;
    if (local_90 != (IImageEffect *)0x0) {
      (**(code **)(*(longlong *)local_90 + 0x10))();
    }
    pIVar2 = PhotoEngine__GetEngine((PhotoEngine *)this_01);
    (**(code **)(*(longlong *)pIVar2 + 0x80))(pIVar2);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument__GetDimensions
// Address: 1800225a0   Size: 256 bytes
// Mangled: ?GetDimensions@PhotoDocument@@UEAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument__GetDimensions(struct tagSIZE * __ptr64) __ptr64 */

long __thiscall PhotoDocument__GetDimensions(PhotoDocument *self,tagSIZE *param_1)

{
  BOOL BVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auStack_58[32];
  long local_38;
  RECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_58;
  if (param_1 == (tagSIZE *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (self->field_0x130 == 0) {
    iVar2 = 0;
    *(undefined4 *)param_1 = 0;
  }
  else {
    if ((ulonglong)self->field_0x130 <= (ulonglong)*(uint *)&self->field_0x120) {
      ATL__BaseAtlThrow(-0x7ff8ffa9);
      return local_38;
    }
    lVar3 = (ulonglong)*(uint *)&self->field_0x120 * 0x50 + self->field_0x128;
    local_20.left = 0;
    local_20.top = 0;
    local_20.right = 0;
    local_20.bottom = 0;
    if ((*(char *)(lVar3 + 0x28) != '\0') &&
       (iVar2 = (**(code **)(**(longlong **)(lVar3 + 0x20) + 0x38))
                          (*(longlong **)(lVar3 + 0x20),0,&local_20), iVar2 < 0)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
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
// PhotoDocument__UpdateEditableStatus
// Address: 180025f7c   Size: 212 bytes
// Mangled: ?UpdateEditableStatus@PhotoDocument@@AEAAXJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocument__UpdateEditableStatus(long) __ptr64 */

void __thiscall PhotoDocument__UpdateEditableStatus(PhotoDocument *self,long param_1)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  int local_res8 [2];
  
  uVar3 = 0;
  local_res8[0] = 0;
  iVar1 = (**(code **)(*(longlong *)self->field_0x150 + 0x28))
                    ((longlong *)self->field_0x150,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  if (local_res8[0] != 2) {
    if ((local_res8[0] != 1) || (-1 < param_1)) goto LAB_180026007;
    lVar2 = FilterSharingViolations(self,param_1);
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
  *(uint *)((longlong)&self->field_0xb0 + 4) = uVar3;
  if ((uVar3 != *(uint *)&self->field_0xb8) || ((*(byte *)&self->field_0xb0 & 0x40) != 0)) {
    *(uint *)&self->field_0xb8 = uVar3;
    Notify(self,4);
    *(byte *)&self->field_0xb0 = *(byte *)&self->field_0xb0 & 0xbf;
  }
  SysFreeString((BSTR)0x0);
  return;
}

// ==========================================================================
// PhotoDocument__Notify
// Address: 180026060   Size: 80 bytes
// Mangled: ?Notify@PhotoDocument@@AEAAJW4DocumentNotify@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PhotoDocument__Notify(enum DocumentNotify) __ptr64 */

long __thiscall PhotoDocument__Notify(PhotoDocument *self,DocumentNotify param_1)

{
  undefined8 *puVar1;
  
  for (puVar1 = (undefined8 *)self->field_0xd8; puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)*puVar1) {
    (**(code **)(*(longlong *)puVar1[2] + 0x18))((longlong *)puVar1[2],self,param_1);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument__GetCanDelete
// Address: 1800284f0   Size: 109 bytes
// Mangled: ?GetCanDelete@PhotoDocument@@UEAAJPEAE@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument__GetCanDelete(unsigned char * __ptr64) __ptr64 */

long __thiscall PhotoDocument__GetCanDelete(PhotoDocument *self,uchar *param_1)

{
  bool bVar1;
  int iVar2;
  uchar uVar3;
  char local_res8 [8];
  
  uVar3 = '\0';
  local_res8[0] = '\0';
  iVar2 = (**(code **)(*(longlong *)self->field_0x150 + 0x58))
                    ((longlong *)self->field_0x150,local_res8);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  if (local_res8[0] != '\0') {
    bVar1 = IsPending(*(long *)((longlong)&self->field_0xb8 + 4));
    if (!bVar1) {
      uVar3 = '\x01';
    }
  }
  *param_1 = uVar3;
  return 0;
}

// ==========================================================================
// PhotoDocument__LoadAddRef
// Address: 18002c420   Size: 225 bytes
// Mangled: ?LoadAddRef@PhotoDocument@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument__LoadAddRef(void) __ptr64 */

long __thiscall PhotoDocument__LoadAddRef(PhotoDocument *self)

{
  __uint64 _Var1;
  
  *(int *)&self->field_0xa0 = *(int *)&self->field_0xa0 + 1;
  if (*(int *)&self->field_0xa0 == 1) {
    if ((*(byte *)&self->field_0xa8 & 2) == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffb);
    }
    if (*(int *)((longlong)&self->field_0xb0 + 4) != 1) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffb);
    }
    _Var1 = *(__uint64 *)(WPP_GLOBAL_Control + 0x38);
    if (_Var1 != 0) {
      WPP__PrivateTraceEvent((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,9,_Var1,'\x01');
    }
    *(undefined4 *)&self->field_0x118 = 0;
    *(undefined4 *)((longlong)&self->field_0xa0 + 4) = 0;
    LoadFromStreamRetryIfBusy((PhotoDocument *)&self[-1].field_0x158);
    if (_Var1 != 0) {
      WPP__PrivateTraceEvent((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,9,_Var1,'\x02');
    }
  }
  return 0;
}

// ==========================================================================
// PhotoDocument__GetLoadStatus
// Address: 18002ca10   Size: 22 bytes
// Mangled: ?GetLoadStatus@PhotoDocument@@UEAAJPEAJ@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument__GetLoadStatus(long * __ptr64) __ptr64 */

long __thiscall PhotoDocument__GetLoadStatus(PhotoDocument *self,long *param_1)

{
  if (param_1 == (long *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(long *)((longlong)&self->field_0xb8 + 4);
  return 0;
}

// ==========================================================================
// PhotoDocument__GetThumbnail
// Address: 18002d13c   Size: 377 bytes
// Mangled: ?GetThumbnail@PhotoDocument@@AEAAXPEAPEAUISharedBitmap@@H@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocument__GetThumbnail(struct ISharedBitmap * __ptr64 * __ptr64,int)
   __ptr64 */

void __thiscall PhotoDocument__GetThumbnail(PhotoDocument *self,ISharedBitmap **param_1,int param_2)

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
    Base__Throw(-0x7fffbffd);
  }
  local_38 = 0;
  iVar2 = (**(code **)(*(longlong *)self->field_0x150 + 0x70))
                    ((longlong *)self->field_0x150,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &local_38);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  local_res20 = (longlong *)0x0;
  puVar6 = (ushort *)0x0;
  uVar8 = 0x17;
  pGVar5 = &_GUID_50ef4544_ac9f_4a8e_b21b_8a26180db13f;
  HVar3 = CoCreateInstance((IID *)&_GUID_50ef4544_ac9f_4a8e_b21b_8a26180db13f,(LPUNKNOWN)0x0,0x17,
                           (IID *)&_GUID_f676c15d_596a_4ce2_8234_33996f445db1,&local_res20);
  if (HVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar3);
  }
  bVar1 = GetBoolRegValue((ushort *)pGVar5,puVar6,(bool)uVar8);
  if (param_2 == 1) {
    uVar7 = 0x100;
  }
  else if (param_2 == 2) {
    uVar7 = 0x400;
  }
  else {
    ATL__CCritSecLock__CCritSecLock
              (&local_30,(_RTL_CRITICAL_SECTION *)&s_critSecThumbnailRequestTicks,(bool)uVar8);
    DVar4 = GetTickCount();
    if ((s_dwLastThumbnailRequestTicks + 200 < DVar4) ||
       (uVar7 = 0x100, DVar4 < s_dwLastThumbnailRequestTicks)) {
      uVar7 = 0x400;
    }
    s_dwLastThumbnailRequestTicks = DVar4;
    ATL__CCritSecLock__dtor_CCritSecLock(&local_30);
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
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res10);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res20);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_38);
  return;
}

// ==========================================================================
// PhotoDocument__Initialize
// Address: 18002d310   Size: 170 bytes
// Mangled: ?Initialize@PhotoDocument@@UEAAJPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument__Initialize(class IEaselPhodeo * __ptr64) __ptr64 */

long __thiscall PhotoDocument__Initialize(PhotoDocument *self,IEaselPhodeo *param_1)

{
  HWND__ *pHVar1;
  
  if ((*(byte *)&self->field_0xb0 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  if (DAT_1800ac850 == 0) {
    DAT_1800ac850 = 0;
  }
  ATL__AtlModuleRegisterWndClassInfoT__ATL_AtlModuleRegisterWndClassInfoParamW
            (self,param_1,
             &Gh_h56629084____l2__wc,&self->field_0x68);
  pHVar1 = ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__Create
                     ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *)
                      &self->field_0x28);
  if (pHVar1 == (HWND__ *)0x0) {
    Base__ThrowLastError();
  }
  self->field_0x150 = param_1;
  *(byte *)&self->field_0xb0 = *(byte *)&self->field_0xb0 | 2;
  return 0;
}

// ==========================================================================
// PhotoDocument__StartBackgroundLoad
// Address: 180031634   Size: 46 bytes
// Mangled: ?StartBackgroundLoad@PhotoDocument@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocument__StartBackgroundLoad(void) __ptr64 */

void __thiscall PhotoDocument__StartBackgroundLoad(PhotoDocument *self)

{
  int iVar1;
  
  if ((longlong *)self->field_0xd0 != (longlong *)0x0) {
    iVar1 = (**(code **)(*(longlong *)self->field_0xd0 + 0x18))();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
  }
  return;
}

// ==========================================================================
// PhotoDocument__SetLoadStatus
// Address: 18003239c   Size: 107 bytes
// Mangled: ?SetLoadStatus@PhotoDocument@@AEAAXJ@Z
// ==========================================================================
/* private: void __cdecl PhotoDocument__SetLoadStatus(long) __ptr64 */

void __thiscall PhotoDocument__SetLoadStatus(PhotoDocument *self,long param_1)

{
  byte bVar1;
  int iVar2;
  DocumentNotify DVar3;
  
  iVar2 = *(int *)((longlong)&self->field_0xb8 + 4);
  if (iVar2 != param_1) {
    if (((param_1 == 0) && (iVar2 == -0x7ffffff6)) &&
       (bVar1 = *(byte *)&self->field_0xb0, (bVar1 & 8) != 0)) {
      *(undefined4 *)((longlong)&self->field_0xb8 + 4) = 0x80040901;
      *(byte *)&self->field_0xb0 = bVar1 | 0x10;
      Notify(self,1);
      DVar3 = 6;
    }
    else {
      *(byte *)&self->field_0xb0 = *(byte *)&self->field_0xb0 & 0xef;
      *(long *)((longlong)&self->field_0xb8 + 4) = param_1;
      DVar3 = 1;
    }
    Notify(self,DVar3);
  }
  return;
}

// ==========================================================================
// PhotoDocument__SetAllowMultiPageNavigation
// Address: 1800326d0   Size: 34 bytes
// Mangled: ?SetAllowMultiPageNavigation@PhotoDocument@@UEAAJ_N@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument__SetAllowMultiPageNavigation(bool) __ptr64 */

long __thiscall PhotoDocument__SetAllowMultiPageNavigation(PhotoDocument *self,bool param_1)

{
  if (*(int *)((longlong)&self->field_0xb8 + 4) == 1) {
    *(byte *)&self->field_0xb0 = *(byte *)&self->field_0xb0 & 0xfe | param_1;
    return 0;
  }
  return -0x7fff0001;
}

// ==========================================================================
// PhotoDocument__LoadFromStreamRetryIfBusy
// Address: 18003470c   Size: 186 bytes
// Mangled: ?LoadFromStreamRetryIfBusy@PhotoDocument@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocument__LoadFromStreamRetryIfBusy(void) __ptr64 */

void __thiscall PhotoDocument__LoadFromStreamRetryIfBusy(PhotoDocument *self)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  UINT_PTR UVar4;
  IStream *local_res8 [4];
  
  local_res8[0] = (IStream *)0x0;
  iVar3 = (**(code **)(*(longlong *)self->field_0x150 + 0x38))
                    ((longlong *)self->field_0x150,local_res8);
  if (iVar3 < 0) {
    if ((iVar3 != -0x7ff8ff56) ||
       (uVar1 = *(uint *)((longlong)&self->field_0xa8 + 4),
       *(uint *)((longlong)&self->field_0xa8 + 4) = uVar1 + 1, 4 < uVar1)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    SetLoadStatus(self,-0x7ffffff6);
    UVar4 = SetTimer((HWND)self->field_0x30,0x6d63,1000,(TIMERPROC)0x0);
    if (UVar4 == 0) {
      Base__ThrowLastError();
      pcVar2 = (code *)swi(3);
      (((code)pcVar2))();
      return;
    }
  }
  else {
    LoadFromStream(self,local_res8[0],false);
  }
  if (local_res8[0] != (IStream *)0x0) {
    (*local_res8[0]->lpVtbl->Release)(local_res8[0]);
  }
  return;
}

// ==========================================================================
// PhotoDocument__PhotoDocument
// Address: 1800347d4   Size: 294 bytes
// Mangled: ??0PhotoDocument@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoDocument__PhotoDocument(void) __ptr64 */

PhotoDocument * __thiscall PhotoDocument__PhotoDocument(PhotoDocument *self)

{
  code *pcVar1;
  
  pcVar1 = DefWindowProcW_exref;
  self->field_0x30 = 0;
  self->field_0x50 = 0;
  self->field_0x68 = pcVar1;
  self->field_0x58 = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  *(undefined4 *)&self->field_0x70 = 0;
  self->field_0x78 = 0;
  self->field_0x80 = 0;
  self->field_0x88 = 0;
  self->field_0x90 = 0;
  self->field_0x98 = 0;
  *(undefined1 *)&self->field_0xa0 = 0;
  *(byte *)&self->field_0xb0 = *(byte *)&self->field_0xb0 & 0x80;
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoDocument__;
  self->field_0x8 = &_vftable__for__ICachedDocument__;
  self->field_0x10 = &_vftable__for__IRotateable__;
  self->field_0x18 = &_vftable__for__IMultiPage__;
  self->field_0x20 = &_vftable__for__IEaselPhodeoDisplayState__;
  self->field_0x28 =
       &_vftable__for__ATL__CWindowImpl__PhotoDocument_ATL_CWindow_ATL_CWinTraits_1442840576_0__
  ;
  *(undefined4 *)((longlong)&self->field_0xb8 + 4) = 1;
  *(undefined4 *)&self->field_0xc0 = 1;
  self->field_0xa8 = 0;
  *(undefined4 *)&self->field_0xb8 = 4;
  self->field_0xc8 = 0;
  self->field_0xd0 = 0;
  self->field_0xd8 = 0;
  self->field_0xe0 = 0;
  self->field_0xe8 = 0;
  self->field_0xf0 = 0;
  self->field_0xf8 = 0;
  *(undefined4 *)&self->field_0x100 = 10;
  self->field_0x108 = 0;
  *(undefined4 *)&self->field_0x120 = 0;
  self->field_0x128 = 0;
  self->field_0x130 = 0;
  self->field_0x138 = 0;
  *(undefined4 *)&self->field_0x140 = 0;
  self->field_0x148 = 0;
  self->field_0x150 = 0;
  *(undefined1 *)&self->field_0x158 = 0;
  self->field_0x110 = 0;
  self->field_0x118 = 0;
  return self;
}

// ==========================================================================
// PhotoDocument__SetLoadWorker
// Address: 1800352d0   Size: 78 bytes
// Mangled: ?SetLoadWorker@PhotoDocument@@AEAAXPEAVIPhotoDocumentLoadWorker@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocument__SetLoadWorker(class IPhotoDocumentLoadWorker * __ptr64)
   __ptr64 */

void __thiscall PhotoDocument__SetLoadWorker(PhotoDocument *self,IPhotoDocumentLoadWorker *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  puVar1 = &self->field_0xd0;
  plVar2 = (longlong *)*puVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x48))(plVar2,self->field_0x148);
  }
  if ((IPhotoDocumentLoadWorker *)*puVar1 != param_1) {
    ATL__AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)param_1);
  }
  return;
}

// ==========================================================================
// PhotoDocument__StopSqmTimer
// Address: 180035ff8   Size: 105 bytes
// Mangled: ?StopSqmTimer@PhotoDocument@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoDocument__StopSqmTimer(void) __ptr64 */

void __thiscall PhotoDocument__StopSqmTimer(PhotoDocument *self)

{
  bool bVar1;
  
  bVar1 = Sqm__IsStreamTimerActive(0x948,2);
  if (bVar1) {
    Sqm__StopStreamTimer(0x948,2);
  }
  bVar1 = Sqm__IsStreamTimerActive(0x948,1);
  if (bVar1) {
    Sqm__StopStreamTimer(0x948,1);
  }
  return;
}

// ==========================================================================
// PhotoDocument__IsMultiPageNavigationAllowed
// Address: 1800362d8   Size: 70 bytes
// Mangled: ?IsMultiPageNavigationAllowed@PhotoDocument@@AEAA_NXZ
// ==========================================================================
/* private: bool __cdecl PhotoDocument__IsMultiPageNavigationAllowed(void) __ptr64 */

bool __thiscall PhotoDocument__IsMultiPageNavigationAllowed(PhotoDocument *self)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = true;
  if ((*(byte *)&self->field_0xb0 & 1) == 0) {
    bVar2 = false;
  }
  else if (*(int *)((longlong)&self->field_0xb8 + 4) != 1) {
    iVar1 = memcmp(&self->field_0x110,&GUID_ContainerFormatGif,0x10);
    bVar2 = (bool)(-(iVar1 != 0) & 1);
  }
  return bVar2;
}

// ==========================================================================
// PhotoDocument__EnsureImagingFactory
// Address: 180036668   Size: 72 bytes
// Mangled: ?EnsureImagingFactory@PhotoDocument@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoDocument__EnsureImagingFactory(void) __ptr64 */

void __thiscall PhotoDocument__EnsureImagingFactory(PhotoDocument *self)

{
  HRESULT HVar1;
  
  if (self->field_0xc8 == 0) {
    HVar1 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                             (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                             (LPVOID *)&self->field_0xc8);
    if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar1);
    }
  }
  return;
}

// ==========================================================================
// PhotoDocument__OnLoadWorkerUpdateEditableStatus
// Address: 1800367c8   Size: 69 bytes
// Mangled: ?OnLoadWorkerUpdateEditableStatus@PhotoDocument@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoDocument__OnLoadWorkerUpdateEditableStatus(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoDocument__OnLoadWorkerUpdateEditableStatus
          (PhotoDocument *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  BOOL BVar1;
  
  if (self->field_0xd0 != 0) {
    UpdateEditableStatus(self,(long)param_2);
    BVar1 = SetEvent((HANDLE)param_3);
    if (BVar1 == 0) {
      Base__ThrowLastError();
    }
  }
  return 0;
}

// ==========================================================================
// PhotoDocument__GetCurrentLastModifiedDate
// Address: 180058fe0   Size: 13 bytes
// Mangled: ?GetCurrentLastModifiedDate@PhotoDocument@@UEAAJPEAN@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument__GetCurrentLastModifiedDate(double * __ptr64) __ptr64
    */

long __thiscall PhotoDocument__GetCurrentLastModifiedDate(PhotoDocument *self,double *param_1)

{
  return ~-(uint)(param_1 != (double *)0x0) & 0x80004003;
}

// ==========================================================================
// PhotoDocument__ProcessWindowMessage
// Address: 180059220   Size: 201 bytes
// Mangled: ?ProcessWindowMessage@PhotoDocument@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoDocument__ProcessWindowMessage(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoDocument__ProcessWindowMessage
          (PhotoDocument *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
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
  this_00 = (PhotoDocument *)&self[-1].field_0x138;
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
// PhotoDocument__dtor_PhotoDocument
// Address: 18005d3ec   Size: 232 bytes
// Mangled: ??1PhotoDocument@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoDocument__dtor_PhotoDocument(void) __ptr64 */

void __thiscall PhotoDocument__dtor_PhotoDocument(PhotoDocument *self)

{
  BOOL BVar1;
  
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoDocument__;
  self->field_0x8 = &_vftable__for__ICachedDocument__;
  self->field_0x10 = &_vftable__for__IRotateable__;
  self->field_0x18 = &_vftable__for__IMultiPage__;
  self->field_0x20 = &_vftable__for__IEaselPhodeoDisplayState__;
  self->field_0x28 =
       &_vftable__for__ATL__CWindowImpl__PhotoDocument_ATL_CWindow_ATL_CWinTraits_1442840576_0__
  ;
  BVar1 = IsWindow((HWND)self->field_0x30);
  if (BVar1 != 0) {
    DestroyWindow((HWND)self->field_0x30);
  }
  if (*(int *)((longlong)&self->field_0xb8 + 4) != 1) {
    Unload(self);
  }
  SetLoadWorker(self,(IPhotoDocumentLoadWorker *)0x0);
  Base__PtrRef__WorkerGarbageCollector__Release
            ((PtrRef__WorkerGarbageCollector *)&self->field_0x148);
  ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__dtor_CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame
            ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
             &self->field_0x128);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x108);
  ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87__RemoveAll((CAtlList__ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87
               *)&self->field_0xd8);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xd0);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xc8);
  ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x70);
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x50);
  return;
}

// ==========================================================================
// PhotoDocument__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{40}
// Address: 18005d570   Size: 9 bytes
// Mangled: ??_EPhotoDocument@@WCI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoDocument::`vector deleting
   destructor'Gh_adjustor_40 (unsigned int) __ptr64 */

void * __thiscall
PhotoDocument___vector_deleting_destructor__adjustor_40__(PhotoDocument *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((PhotoDocument *)&self[-1].field_0x138,param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoDocument__GhidraQ_vector_deleting_destructor
// Address: 18005d5fc   Size: 52 bytes
// Mangled: ??_EPhotoDocument@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoDocument::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall PhotoDocument___vector_deleting_destructor_(PhotoDocument *self,uint param_1)

{
  PhotoDocument__dtor_PhotoDocument(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x160);
  }
  return self;
}

// ==========================================================================
// PhotoDocument__AddListener
// Address: 18005d680   Size: 113 bytes
// Mangled: ?AddListener@PhotoDocument@@UEAAJPEAVIDocumentEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument__AddListener(class IDocumentEventSink * __ptr64)
   __ptr64 */

long __thiscall PhotoDocument__AddListener(PhotoDocument *self,IDocumentEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  CNode *pCVar2;
  __POSITION *in_R8;
  CNode *in_R9;
  
  if (param_1 == (IDocumentEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  this_00 = &self->field_0xd8;
  p_Var1 = ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a__Find((CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a
                   *)this_00,(IMediaHandlerEventSink *)param_1,in_R8);
  if (p_Var1 != (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  pCVar2 = ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a__NewNode((CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a
                      *)this_00,(IMediaHandlerEventSink *)param_1,(CNode *)self->field_0xe0,in_R9);
  if ((undefined8 *)self->field_0xe0 == (undefined8 *)0x0) {
    *this_00 = pCVar2;
  }
  else {
    *(undefined8 *)self->field_0xe0 = pCVar2;
  }
  self->field_0xe0 = pCVar2;
  return 0;
}

// ==========================================================================
// PhotoDocument__CreateImageLayerFromEffect
// Address: 18005d800   Size: 424 bytes
// Mangled: ?CreateImageLayerFromEffect@PhotoDocument@@AEAAXPEAUIImageEffect@@PEBUMatrix@@PEAPEAUIImageLayer@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocument__CreateImageLayerFromEffect(struct IImageEffect *
   __ptr64,struct Matrix const * __ptr64,struct IImageLayer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
PhotoDocument__CreateImageLayerFromEffect
          (PhotoDocument *self,IImageEffect *param_1,Matrix *param_2,IImageLayer **param_3)

{
  int iVar1;
  IEngine *pIVar2;
  PhotoDocument *local_res8;
  longlong *local_res10;
  IUnknown *local_38;
  longlong *local_30;
  IUnknown *local_28;
  longlong *local_20;
  
  local_res8 = self;
  if ((param_1 == (IImageEffect *)0x0) || (param_3 == (IImageLayer **)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_28 = (IUnknown *)0x0;
  pIVar2 = PhotoEngine__GetEngine((PhotoEngine *)self);
  iVar1 = (**(code **)(*(longlong *)pIVar2 + 0x58))
                    (pIVar2,&_GUID_2aedea54_4502_4b00_b594_d9b502f669d1,1,&local_28);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  ATL__CComQIPtr__IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1__CComQIPtr__IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1
            ((CComQIPtr__IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1
              *)&local_res8,local_28);
  local_30 = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)local_res8->pad_0x0 + 0x88))(local_res8,&local_30);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_38 = (IUnknown *)0x0;
  iVar1 = (**(code **)(*local_30 + 0x30))(local_30,&local_38);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  ATL__CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be__CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be
            ((CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be
              *)&local_20,local_38);
  iVar1 = (**(code **)(*local_20 + 0x90))(local_20,param_1);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  if (param_2 != (Matrix *)0x0) {
    local_res10 = (longlong *)0x0;
    iVar1 = (**(code **)(*(longlong *)local_res8->pad_0x0 + 0x60))(local_res8,&local_res10);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    iVar1 = (**(code **)(*local_res10 + 0x80))(local_res10,param_2);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res10);
  }
  ATL__CComPtrBase__IImageLayer__CopyTo((CComPtrBase__IImageLayer *)&local_res8,param_3);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_20);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_38);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_30);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res8);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_28);
  return;
}

// ==========================================================================
// PhotoDocument__CreateImageLayerFromThumbnail
// Address: 18005d9dc   Size: 1072 bytes
// Mangled: ?CreateImageLayerFromThumbnail@PhotoDocument@@AEAAXPEAUISharedBitmap@@PEAPEAUIImageLayer@@II@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018005dca6) */
/* private: void __cdecl PhotoDocument__CreateImageLayerFromThumbnail(struct ISharedBitmap *
   __ptr64,struct IImageLayer * __ptr64 * __ptr64,unsigned int,unsigned int) __ptr64 */

void __thiscall
PhotoDocument__CreateImageLayerFromThumbnail
          (PhotoDocument *self,ISharedBitmap *param_1,IImageLayer **param_2,uint param_3,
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
  undefined1 auStackY_188[32];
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
    Base__Throw(-0x7fffbffd);
  }
  local_118 = (IUnknown *)0x0;
  pIVar4 = PhotoEngine__GetEngine((PhotoEngine *)self);
  iVar3 = (**(code **)(*(longlong *)pIVar4 + 0x58))
                    (pIVar4,&_GUID_2aedea54_4502_4b00_b594_d9b502f669d1,1,&local_118);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  ATL__CComQIPtr__IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1__CComQIPtr__IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1
            ((CComQIPtr__IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1
              *)&local_140,local_118);
  local_120 = (longlong *)0x0;
  iVar3 = (**(code **)(*local_140 + 0x88))(local_140,&local_120);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  local_128 = (IUnknown *)0x0;
  iVar3 = (**(code **)(*local_120 + 0x30))(local_120,&local_128);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  ATL__CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be__CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be
            ((CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be
              *)&local_108,local_128);
  local_110 = (HBITMAP)0x0;
  iVar3 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,&local_110);
  hbm = local_110;
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  local_d0 = local_110;
  local_138[0] = 0;
  iVar3 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,local_138);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  local_100 = 0;
  uStack_f8 = 0;
  local_f0 = 0;
  uStack_e8 = 0;
  iVar3 = GetObjectW(hbm,0x20,&local_100);
  if (iVar3 == 0) {
    Base__ThrowLastError();
    pcVar1 = (code *)swi(3);
    (((code)pcVar1))();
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
  local_c0.bmiHeader.biWidth = GhidraSub((void *)&(local_100), 4, 4);
  local_c0.bmiHeader.biHeight = -(UINT)uStack_f8;
  local_c0.bmiHeader.biPlanes = (ushort)local_f0;
  local_c0.bmiHeader.biBitCount = GhidraSub((void *)&(local_f0), 2, 2);
  local_c0.bmiHeader.biCompression = 0;
  lpvBits = BasePrivate__New((ulonglong)
                             ((uint)(ushort)local_f0 *
                              ((int)((uint)GhidraSub((void *)&(local_f0), 2, 2) * GhidraSub((void *)&(local_100), 4, 4)) / 8 + 3U & 0xfffffffc)
                             * (UINT)uStack_f8),true);
  local_c8 = lpvBits;
  pHVar5 = GetDesktopWindow();
  WTL__CClientDC__CClientDC(&local_e0,pHVar5);
  iVar3 = GetDIBits((HDC)local_e0.pad_0x0,hbm,0,(UINT)uStack_f8,lpvBits,&local_c0,0);
  if (iVar3 == 0) {
    Base__ThrowLastError();
    pcVar1 = (code *)swi(3);
    (((code)pcVar1))();
    return;
  }
  iVar3 = (**(code **)(*local_108 + 0x88))(local_108,lpvBits);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  iVar3 = (**(code **)(*(longlong *)param_1 + 0x20))();
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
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
      Base__Throw(iVar3);
    }
    iVar3 = (**(code **)(*local_130 + 0x80))(local_130,local_88);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_130);
  }
  ATL__CComPtrBase__IImageLayer__CopyTo((CComPtrBase__IImageLayer *)&local_140,param_2);
  WTL__CClientDC__dtor_CClientDC(&local_e0);
  if (lpvBits != (void *)0x0) {
    BasePrivate__Delete(lpvBits);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_108);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_128);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_120);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_140);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_118);
  return;
}

// ==========================================================================
// PhotoDocument__Delete
// Address: 18005df60   Size: 91 bytes
// Mangled: ?Delete@PhotoDocument@@UEAAJ_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument__Delete(bool) __ptr64 */

long __thiscall PhotoDocument__Delete(PhotoDocument *self,bool param_1)

{
  int iVar1;
  long lVar2;
  SmartEngineSuspend local_res8 [32];
  
  iVar1 = (**(code **)(*(longlong *)self->field_0x150 + 0x60))();
  if (iVar1 == 1) {
    lVar2 = 1;
  }
  else {
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    SmartEngineSuspend__SmartEngineSuspend(local_res8);
    DiscardEdits(self,false);
    SmartEngineSuspend__dtor_SmartEngineSuspend(local_res8);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// PhotoDocument__DiscardEdits
// Address: 18005dfcc   Size: 147 bytes
// Mangled: ?DiscardEdits@PhotoDocument@@AEAAX_N@Z
// ==========================================================================
/* private: void __cdecl PhotoDocument__DiscardEdits(bool) __ptr64 */

void __thiscall PhotoDocument__DiscardEdits(PhotoDocument *self,bool param_1)

{
  undefined8 *this_00;
  PhotoDocumentFrame *pPVar1;
  __uint64 _Var2;
  uint uVar3;
  
  uVar3 = 0;
  if (self->field_0x130 != 0) {
    _Var2 = 0;
    this_00 = &self->field_0x128;
    do {
      pPVar1 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                         ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                          this_00,_Var2);
      if (*(char *)&pPVar1->field_0x28 != '\0') {
        pPVar1 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                           ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame
                             *)this_00,_Var2);
        PhotoDocumentFrame__DiscardEdits(pPVar1);
        if (param_1) {
          pPVar1 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                         this_00,_Var2);
          *(undefined1 *)((longlong)&pPVar1->field_0x28 + 1) = 1;
        }
      }
      uVar3 = uVar3 + 1;
      _Var2 = (__uint64)uVar3;
    } while (_Var2 < (ulonglong)self->field_0x130);
  }
  return;
}

// ==========================================================================
// PhotoDocument__FilterSharingViolations
// Address: 18005e0c0   Size: 157 bytes
// Mangled: ?FilterSharingViolations@PhotoDocument@@AEAAJJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PhotoDocument__FilterSharingViolations(long) __ptr64 */

long __thiscall PhotoDocument__FilterSharingViolations(PhotoDocument *self,long param_1)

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
    iVar1 = (**(code **)(*(longlong *)self->field_0x150 + 0x30))
                      ((longlong *)self->field_0x150,local_res18);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    Base__File__File(&local_28,(ushort *)local_res18[0]);
    Base__File__Open(&local_28,0x80000000,1,in_R9,in_stack_ffffffffffffffb8,
                     in_stack_ffffffffffffffc0);
    Base__File__dtor_File(&local_28);
    SysFreeString(local_res18[0]);
  }
  return param_1;
}

// ==========================================================================
// PhotoDocument__GetCurrentColorProfile
// Address: 18005e170   Size: 89 bytes
// Mangled: ?GetCurrentColorProfile@PhotoDocument@@UEAAJPEAUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument__GetCurrentColorProfile(struct tagPROFILE * __ptr64)
   __ptr64 */

long __thiscall PhotoDocument__GetCurrentColorProfile(PhotoDocument *self,tagPROFILE *param_1)

{
  PhotoDocumentFrame *this_00;
  
  if (param_1 == (tagPROFILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  *(undefined4 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (self->field_0x130 != 0) {
    this_00 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                        ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                         &self->field_0x128,(ulonglong)*(uint *)&self->field_0x120);
    PhotoDocumentFrame__GetCurrentColorProfile(this_00,param_1);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument__GetCurrentPage
// Address: 18005e2d0   Size: 90 bytes
// Mangled: ?GetCurrentPage@PhotoDocument@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument__GetCurrentPage(unsigned long * __ptr64) __ptr64 */

long __thiscall PhotoDocument__GetCurrentPage(PhotoDocument *self,ulong *param_1)

{
  bool bVar1;
  ulong uVar2;
  
  uVar2 = 0;
  if (param_1 == (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (*(int *)((longlong)&self->field_0xa0 + 4) != 1) {
    bVar1 = IsMultiPageNavigationAllowed((PhotoDocument *)&self[-1].field_0x148);
    if (bVar1) {
      uVar2 = *(ulong *)&self->field_0x108;
    }
  }
  *param_1 = uVar2;
  return 0;
}

// ==========================================================================
// PhotoDocument__GetGraphRootNode
// Address: 18005e340   Size: 200 bytes
// Mangled: ?GetGraphRootNode@PhotoDocument@@UEAAJPEAPEAUINode@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument__GetGraphRootNode(struct INode * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall PhotoDocument__GetGraphRootNode(PhotoDocument *self,INode **param_1)

{
  undefined8 *this_00;
  int iVar1;
  IEngine *pIVar2;
  undefined8 local_res10;
  
  if (param_1 == (INode **)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  this_00 = &self->field_0x108;
  if (*this_00 == 0) {
    local_res10 = 0;
    pIVar2 = PhotoEngine__GetEngine((PhotoEngine *)self);
    iVar1 = (**(code **)(*(longlong *)pIVar2 + 0x18))
                      (pIVar2,&_GUID_9ab391c3_facf_4d47_a097_13d09ef1e3c0,&local_res10);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    pIVar2 = PhotoEngine__GetEngine((PhotoEngine *)pIVar2);
    iVar1 = (**(code **)(*(longlong *)pIVar2 + 0x20))(pIVar2,local_res10,this_00);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    UpdateOutputNode(self);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res10);
  }
  ATL__CComPtrBase__INode__CopyTo((CComPtrBase__INode *)this_00,param_1);
  return 0;
}

// ==========================================================================
// PhotoDocument__GetIsLoaded
// Address: 18005e430   Size: 26 bytes
// Mangled: ?GetIsLoaded@PhotoDocument@@UEAAJPEAE@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument__GetIsLoaded(unsigned char * __ptr64) __ptr64 */

long __thiscall PhotoDocument__GetIsLoaded(PhotoDocument *self,uchar *param_1)

{
  if (param_1 == (uchar *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(int *)((longlong)&self->field_0xb8 + 4) != 1;
  return 0;
}

// ==========================================================================
// PhotoDocument__GetIsRotateSupported
// Address: 18005e460   Size: 115 bytes
// Mangled: ?GetIsRotateSupported@PhotoDocument@@UEAAJPEAE@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument__GetIsRotateSupported(unsigned char * __ptr64) __ptr64
    */

long __thiscall PhotoDocument__GetIsRotateSupported(PhotoDocument *self,uchar *param_1)

{
  bool bVar1;
  longlong lVar2;
  uchar uVar3;
  
  uVar3 = '\0';
  if (param_1 == (uchar *)0x0) {
    return -0x7fffbffd;
  }
  if ((*(int *)&self->field_0xa8 == 0) &&
     (uVar3 = '\0', bVar1 = IsPending(*(long *)((longlong)&self->field_0xa8 + 4)), !bVar1)) {
    lVar2 = self->field_0x100 + -0x4cbd7d4d1f8a5601;
    if (lVar2 == 0) {
      lVar2 = self->field_0x108 + 0x5a46112b37e47d64;
    }
    if (((lVar2 != 0) && ((*(byte *)&self->field_0xa0 & 0x20) != 0)) &&
       (*(uchar *)&self->field_0x148 == uVar3)) {
      *param_1 = '\x01';
      return 0;
    }
  }
  *param_1 = uVar3;
  return 0;
}

// ==========================================================================
// PhotoDocument__GetIsRotationDirty
// Address: 18005e4e0   Size: 113 bytes
// Mangled: ?GetIsRotationDirty@PhotoDocument@@UEAAJPEAE@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument__GetIsRotationDirty(unsigned char * __ptr64) __ptr64
    */

long __thiscall PhotoDocument__GetIsRotationDirty(PhotoDocument *self,uchar *param_1)

{
  PhotoDocumentFrame *pPVar1;
  uchar uVar2;
  ulonglong uVar3;
  
  uVar2 = '\0';
  if (param_1 == (uchar *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  uVar3 = 0;
  do {
    if ((ulonglong)self->field_0x120 <= uVar3) {
LAB_18005e536:
      *param_1 = uVar2;
      return 0;
    }
    pPVar1 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                       ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                        &self->field_0x118,uVar3);
    if (*(int *)((longlong)&pPVar1->field_0x28 + 4) != *(int *)&pPVar1->field_0x30) {
      uVar2 = '\x01';
      goto LAB_18005e536;
    }
    uVar3 = (ulonglong)((int)uVar3 + 1);
  } while( true );
}

// ==========================================================================
// PhotoDocument__GetPageCount
// Address: 18005e570   Size: 92 bytes
// Mangled: ?GetPageCount@PhotoDocument@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument__GetPageCount(unsigned long * __ptr64) __ptr64 */

long __thiscall PhotoDocument__GetPageCount(PhotoDocument *self,ulong *param_1)

{
  bool bVar1;
  ulong uVar2;
  
  if (param_1 == (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  uVar2 = 1;
  if (*(int *)((longlong)&self->field_0xa0 + 4) != 1) {
    bVar1 = IsMultiPageNavigationAllowed((PhotoDocument *)&self[-1].field_0x148);
    if (bVar1) {
      uVar2 = *(ulong *)&self->field_0x118;
    }
  }
  *param_1 = uVar2;
  return 0;
}

// ==========================================================================
// PhotoDocument__GetPhodeo
// Address: 18005e5e0   Size: 64 bytes
// Mangled: ?GetPhodeo@PhotoDocument@@UEAAJPEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument__GetPhodeo(class IEaselPhodeo * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall PhotoDocument__GetPhodeo(PhotoDocument *self,IEaselPhodeo **param_1)

{
  long lVar1;
  
  if (param_1 == (IEaselPhodeo **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (IEaselPhodeo *)self->field_0x150;
    if ((longlong *)self->field_0x150 == (longlong *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      (**(code **)(*(longlong *)self->field_0x150 + 8))();
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoDocument__GetPreferredRenderPixelFormat
// Address: 18005e630   Size: 110 bytes
// Mangled: ?GetPreferredRenderPixelFormat@PhotoDocument@@UEAAJPEAW4RenderFormat@IView@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument__GetPreferredRenderPixelFormat(enum
   IView__RenderFormat * __ptr64) __ptr64 */

long __thiscall
PhotoDocument__GetPreferredRenderPixelFormat(PhotoDocument *self,RenderFormat *param_1)

{
  RenderFormat RVar1;
  PhotoDocumentFrame *pPVar2;
  _GUID local_28 [2];
  
  EnsureImagingFactory(self);
  RVar1 = 0;
  if (param_1 == (RenderFormat *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (self->field_0x130 != 0) {
    pPVar2 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                       ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                        &self->field_0x128,(ulonglong)*(uint *)&self->field_0x120);
    local_28[0].Data1 = *(ulong *)(pPVar2->pad_0x0 + 0);
    local_28[0].Data2 = *(ushort *)(pPVar2->pad_0x0 + 4);
    local_28[0].Data3 = *(ushort *)(pPVar2->pad_0x0 + 6);
    // local_28[0].Data4 = (uchar  [8])pPVar2->field_0x8;
    RVar1 = GetRenderPixelFormatFromWICPixelFormat((IWICImagingFactory *)self->field_0xc8,local_28);
  }
  *param_1 = RVar1;
  return 0;
}

// ==========================================================================
// PhotoDocument__GetSaveStatus
// Address: 18005e710   Size: 22 bytes
// Mangled: ?GetSaveStatus@PhotoDocument@@UEAAJPEAJ@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument__GetSaveStatus(long * __ptr64) __ptr64 */

long __thiscall PhotoDocument__GetSaveStatus(PhotoDocument *self,long *param_1)

{
  if (param_1 == (long *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(long *)&self->field_0xc0;
  return 0;
}

// ==========================================================================
// PhotoDocument__GetTransformOptionFromRotation
// Address: 18005e730   Size: 106 bytes
// Mangled: ?GetTransformOptionFromRotation@PhotoDocument@@AEBA?AW4WICBitmapTransformOptions@@J@Z
// ==========================================================================
/* private: enum WICBitmapTransformOptions __cdecl
   PhotoDocument__GetTransformOptionFromRotation(long)const __ptr64 */

WICBitmapTransformOptions __thiscall
PhotoDocument__GetTransformOptionFromRotation(PhotoDocument *self,long param_1)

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
        Base__Throw(-0x7fff0001);
      }
      WVar1 = 3;
    }
  }
  return WVar1;
}

// ==========================================================================
// PhotoDocument__Load
// Address: 18005e9e0   Size: 38 bytes
// Mangled: ?Load@PhotoDocument@@UEAAJ_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument__Load(bool) __ptr64 */

long __thiscall PhotoDocument__Load(PhotoDocument *self,bool param_1)

{
  long lVar1;
  
  *(byte *)&self->field_0xb0 = (param_1 | 0x10U) << 2 | *(byte *)&self->field_0xb0 & 0xfb;
  lVar1 = (**(code **)(self->field_0x8 + 0x18))();
  return lVar1;
}

// ==========================================================================
// PhotoDocument__LoadFromFile
// Address: 18005ea0c   Size: 165 bytes
// Mangled: ?LoadFromFile@PhotoDocument@@AEAAXAEBVPath@Base@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocument__LoadFromFile(class Base__Path const & __ptr64,bool) __ptr64
    */

void __thiscall PhotoDocument__LoadFromFile(PhotoDocument *self,Path *param_1,bool param_2)

{
  bool bVar1;
  int iVar2;
  ULONG UVar3;
  IStream *local_res20;
  
  EnsureImagingFactory(self);
  bVar1 = Base__Path__FileExists(param_1);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fffe);
  }
  local_res20 = (IStream *)0x0;
  iVar2 = (**(code **)(*(longlong *)self->field_0xc8 + 0x70))
                    ((longlong *)self->field_0xc8,&local_res20);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  UVar3 = (*local_res20->lpVtbl[1].AddRef)(local_res20);
  if ((int)UVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(UVar3);
  }
  LoadFromStream(self,local_res20,true);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res20);
  return;
}

// ==========================================================================
// PhotoDocument__LoadRelease
// Address: 18005ead0   Size: 176 bytes
// Mangled: ?LoadRelease@PhotoDocument@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument__LoadRelease(void) __ptr64 */

long __thiscall PhotoDocument__LoadRelease(PhotoDocument *self)

{
  undefined8 *this_00;
  longlong *plVar1;
  long lVar2;
  int iVar3;
  int in_R8D;
  
  if (*(int *)&self->field_0xa0 == 0) {
    lVar2 = -0x7fff0001;
  }
  else {
    iVar3 = *(int *)&self->field_0xa0 + -1;
    *(int *)&self->field_0xa0 = iVar3;
    if ((iVar3 == 0) && (*(int *)((longlong)&self->field_0xb0 + 4) != 1)) {
      this_00 = &self[-1].field_0x158;
      DiscardEdits((PhotoDocument *)this_00,true);
      SetLoadWorker((PhotoDocument *)this_00,(IPhotoDocumentLoadWorker *)0x0);
      ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__SetCount
                ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                 &self->field_0x120,0,in_R8D);
      plVar1 = (longlong *)self->field_0x100;
      if (plVar1 != (longlong *)0x0) {
        self->field_0x100 = 0;
        (**(code **)(*plVar1 + 0x10))();
      }
      *(undefined4 *)&self->field_0x118 = 0;
      self->field_0x108 = 0;
      self->field_0x110 = 0;
      *(byte *)&self->field_0xa8 = *(byte *)&self->field_0xa8 & 0xdf;
      SetLoadStatus((PhotoDocument *)this_00,1);
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// PhotoDocument__NotifyRenderCompletion
// Address: 18005eb90   Size: 46 bytes
// Mangled: ?NotifyRenderCompletion@PhotoDocument@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument__NotifyRenderCompletion(void) __ptr64 */

long __thiscall PhotoDocument__NotifyRenderCompletion(PhotoDocument *self)

{
  byte bVar1;
  
  bVar1 = *(byte *)&self->field_0xb0;
  if ((bVar1 & 0x10) != 0) {
    *(undefined4 *)((longlong)&self->field_0xb8 + 4) = 0;
    *(byte *)&self->field_0xb0 = bVar1 & 0xef;
    Notify(self,1);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument__OnLoadWorkerAborted
// Address: 18005ebc8   Size: 108 bytes
// Mangled: ?OnLoadWorkerAborted@PhotoDocument@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PhotoDocument__OnLoadWorkerAborted(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoDocument__OnLoadWorkerAborted
          (PhotoDocument *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  longlong *plVar1;
  PhotoDocument *this_00;
  uint local_res10 [6];
  
  plVar1 = (longlong *)self->field_0xd0;
  this_00 = (PhotoDocument *)0x0;
  local_res10[0] = param_1;
  if (plVar1 != (longlong *)0x0) {
    local_res10[0] = 0;
    (**(code **)(*plVar1 + 0x38))(plVar1,local_res10);
    plVar1 = (longlong *)self->field_0xd0;
    if (plVar1 != (longlong *)0x0) {
      self->field_0xd0 = 0;
      (**(code **)(*plVar1 + 0x10))();
    }
    SetLoadStatus(self,local_res10[0]);
    this_00 = self;
  }
  StopSqmTimer(this_00);
  return 0;
}

// ==========================================================================
// PhotoDocument__OnLoadWorkerFullResFrameUnloaded
// Address: 18005ec3c   Size: 379 bytes
// Mangled: ?OnLoadWorkerFullResFrameUnloaded@PhotoDocument@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoDocument__OnLoadWorkerFullResFrameUnloaded(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoDocument__OnLoadWorkerFullResFrameUnloaded
          (PhotoDocument *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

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
  undefined1 auStack_d8[32];
  SmartEngineSuspend local_b8 [32];
  PhotoDocumentFrame local_98;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_d8;
  if (self->field_0xd0 != 0) {
    SmartEngineSuspend__SmartEngineSuspend(local_b8);
    uVar8 = param_2 & 0xffffffff;
    if ((ulonglong)self->field_0x130 <= uVar8) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffb);
    }
    this_00 = &self->field_0x128;
    pPVar7 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                       ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                        this_00,uVar8);
    uVar1 = *(undefined4 *)((longlong)&pPVar7->field_0x30 + 4);
    uVar2 = *(undefined4 *)pPVar7->pad_0x38;
    pPVar7 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                       ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                        this_00,uVar8);
    iVar3 = *(int *)((longlong)&pPVar7->field_0x28 + 4);
    pPVar7 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                       ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                        this_00,uVar8);
    iVar4 = *(int *)((longlong)&pPVar7->field_0x28 + 4);
    iVar5 = *(int *)&pPVar7->field_0x30;
    GhidraArrFill((void *)&(local_98.pad_0x0), (undefined8)0x4bfe4e036fddc324, 8);
    local_98.field_0x8 = 0xc98d76773d85b1;
    local_98.field_0x10 = 0;
    local_98.field_0x18 = 0;
    local_98.field_0x20 = 0;
    GhidraSub((void *)&(local_98.field_0x28), 0, 2) = 0;
    GhidraSub((void *)&(local_98.field_0x28), 2, 1) = 1;
    GhidraSub((void *)&(local_98), 44, 8) = 0;
    GhidraSub((void *)&(local_98), 52, 8) = 0;
    local_98.field_0x40 = 0;
    local_98.field_0x48 = 0;
    ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__SetAt
              ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)this_00,
               uVar8,&local_98);
    PhotoDocumentFrame__dtor_PhotoDocumentFrame(&local_98);
    pPVar7 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                       ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                        this_00,uVar8);
    *(undefined4 *)((longlong)&pPVar7->field_0x30 + 4) = uVar1;
    *(undefined4 *)pPVar7->pad_0x38 = uVar2;
    pPVar7 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                       ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                        this_00,uVar8);
    PhotoDocumentFrame__SetRotation(pPVar7,iVar3);
    pPVar7 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                       ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                        this_00,uVar8);
    *(int *)&pPVar7->field_0x30 = iVar3 - (iVar4 - iVar5);
    BVar6 = SetEvent((HANDLE)param_3);
    if (BVar6 == 0) {
      Base__ThrowLastError();
    }
    SmartEngineSuspend__dtor_SmartEngineSuspend(local_b8);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument__OnLoadWorkerPreviewLoaded
// Address: 18005edc4   Size: 308 bytes
// Mangled: ?OnLoadWorkerPreviewLoaded@PhotoDocument@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoDocument__OnLoadWorkerPreviewLoaded(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoDocument__OnLoadWorkerPreviewLoaded
          (PhotoDocument *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  int iVar1;
  undefined1 auStackY_d8[32];
  IImageEffect *local_90;
  double local_88;
  double local_80;
  _GUID local_68;
  Matrix local_58 [4];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_d8;
  if ((longlong *)self->field_0xd0 != (longlong *)0x0) {
    iVar1 = (**(code **)(*(longlong *)self->field_0xd0 + 0x50))();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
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
    iVar1 = (**(code **)(*(longlong *)self->field_0xd0 + 0x58))
                      ((longlong *)self->field_0xd0,&local_90,local_58,&local_68);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    SetImageEffectIntoFrame(self,0,local_90,local_58,&local_68,local_80,local_88);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_90);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument__OnTimer
// Address: 18005ef0c   Size: 160 bytes
// Mangled: ?OnTimer@PhotoDocument@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PhotoDocument__OnTimer(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
PhotoDocument__OnTimer
          (PhotoDocument *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  int iVar1;
  
  if (param_2 == 0x6d61) {
    KillTimer((HWND)self->field_0x30,0x6d61);
    StartBackgroundLoad(self);
  }
  else if (param_2 == 0x6d62) {
    KillTimer((HWND)self->field_0x30,0x6d62);
    if ((longlong *)self->field_0xd0 != (longlong *)0x0) {
      iVar1 = (**(code **)(*(longlong *)self->field_0xd0 + 0x78))();
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar1);
      }
    }
  }
  else if (param_2 == 0x6d63) {
    KillTimer((HWND)self->field_0x30,0x6d63);
    LoadFromStreamRetryIfBusy(self);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument__Refresh
// Address: 18005f0d0   Size: 316 bytes
// Mangled: ?Refresh@PhotoDocument@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument__Refresh(void) __ptr64 */

long __thiscall PhotoDocument__Refresh(PhotoDocument *self)

{
  int iVar1;
  PhotoDocumentFrame *pPVar2;
  ulonglong uVar3;
  undefined1 in_R8B;
  SmartEngineSuspend local_res10 [8];
  int local_res18 [2];
  BSTR local_res20;
  Path local_38 [40];
  
  if ((*(byte *)&self->field_0xb0 & 2) == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  if (*(int *)((longlong)&self->field_0xb8 + 4) == 1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  uVar3 = 0;
  while( true ) {
    if ((ulonglong)self->field_0x130 <= uVar3) {
      local_res18[0] = 0;
      iVar1 = (**(code **)(*(longlong *)self->field_0x150 + 0x28))
                        ((longlong *)self->field_0x150,local_res18);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar1);
      }
      if (local_res18[0] == 1) {
        SmartEngineSuspend__SmartEngineSuspend(local_res10);
        DiscardEdits(self,true);
        local_res20 = (BSTR)0x0;
        iVar1 = (**(code **)(*(longlong *)self->field_0x150 + 0x30))
                          ((longlong *)self->field_0x150,&local_res20);
        if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar1);
        }
        Base__Path__Path(local_38,(ushort *)local_res20);
        LoadFromFile(self,local_38,(bool)in_R8B);
        Notify(self,5);
        Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_38);
        SysFreeString(local_res20);
        SmartEngineSuspend__dtor_SmartEngineSuspend(local_res10);
      }
      return 0;
    }
    pPVar2 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                       ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                        &self->field_0x128,uVar3);
    if ((*(char *)&pPVar2->field_0x28 != '\0') && (*(int *)((longlong)&pPVar2->field_0x28 + 4) != 0)
       ) break;
    uVar3 = (ulonglong)((int)uVar3 + 1);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument__RemoveListener
// Address: 18005f250   Size: 123 bytes
// Mangled: ?RemoveListener@PhotoDocument@@UEAAJPEAVIDocumentEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument__RemoveListener(class IDocumentEventSink * __ptr64)
   __ptr64 */

long __thiscall PhotoDocument__RemoveListener(PhotoDocument *self,IDocumentEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  __POSITION *in_R8;
  
  if (param_1 == (IDocumentEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  this_00 = &self->field_0xd8;
  p_Var1 = ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a__Find((CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a
                   *)this_00,(IMediaHandlerEventSink *)param_1,in_R8);
  if (p_Var1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  if (p_Var1 == (__POSITION *)*this_00) {
    *this_00 = *(undefined8 *)p_Var1;
  }
  else {
    **(undefined8 **)(p_Var1 + 8) = *(undefined8 *)p_Var1;
  }
  if (p_Var1 == (__POSITION *)self->field_0xe0) {
    self->field_0xe0 = *(undefined8 *)(p_Var1 + 8);
  }
  else {
    *(undefined8 *)(*(longlong *)p_Var1 + 8) = *(undefined8 *)(p_Var1 + 8);
  }
  ATL__CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0__FreeNode((CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0
              *)this_00,(CNode *)p_Var1);
  return 0;
}

// ==========================================================================
// PhotoDocument__Rotate
// Address: 18005f2f0   Size: 21 bytes
// Mangled: ?Rotate@PhotoDocument@@UEAAJJ@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument__Rotate(long) __ptr64 */

long __thiscall PhotoDocument__Rotate(PhotoDocument *self,long param_1)

{
  long lVar1;
  
  lVar1 = RotateInternal((PhotoDocument *)&self[-1].field_0x150,*(uint *)&self->field_0x110,param_1)
  ;
  return lVar1;
}

// ==========================================================================
// PhotoDocument__RotateInternal
// Address: 18005f30c   Size: 231 bytes
// Mangled: ?RotateInternal@PhotoDocument@@AEAAJIJ@Z
// ==========================================================================
/* private: long __cdecl PhotoDocument__RotateInternal(unsigned int,long) __ptr64 */

long __thiscall PhotoDocument__RotateInternal(PhotoDocument *self,uint param_1,long param_2)

{
  int iVar1;
  PhotoDocumentFrame *pPVar2;
  SmartEngineSuspend local_res18 [8];
  
  if (((param_2 != 0x5a) && (param_2 != -0x5a)) && (param_2 != 0)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  SmartEngineSuspend__SmartEngineSuspend(local_res18);
  pPVar2 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                     ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                      &self->field_0x128,(ulonglong)param_1);
  iVar1 = *(int *)((longlong)&pPVar2->field_0x28 + 4);
  pPVar2 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                     ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                      &self->field_0x128,(ulonglong)param_1);
  PhotoDocumentFrame__SetRotation(pPVar2,(iVar1 + param_2) % 0x168);
  if (param_2 != 0) {
    Notify(self,(param_2 != 0x5a) + 7);
  }
  Notify(self,0);
  SmartEngineSuspend__dtor_SmartEngineSuspend(local_res18);
  return 0;
}

// ==========================================================================
// PhotoDocument__Save
// Address: 18005f410   Size: 165 bytes
// Mangled: ?Save@PhotoDocument@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument__Save(void) __ptr64 */

long __thiscall PhotoDocument__Save(PhotoDocument *self)

{
  long lVar1;
  BSTR local_res8;
  Path local_res10 [8];
  
  if ((*(byte *)&self->field_0xb0 & 0x20) != 0) {
    local_res8 = (BSTR)0x0;
    lVar1 = (**(code **)(*(longlong *)self->field_0x150 + 0x30))
                      ((longlong *)self->field_0x150,&local_res8);
    if (lVar1 < 0) {
      SetSaveStatus(self,-0x7fffbffb);
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar1);
    }
    Base__Path__Path(local_res10,(ushort *)local_res8);
    SaveToFile(self,local_res10,(_GUID *)&self->field_0x110);
    Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_res10);
    SysFreeString(local_res8);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument__SetCurrentPage
// Address: 18005fa00   Size: 508 bytes
// Mangled: ?SetCurrentPage@PhotoDocument@@UEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument__SetCurrentPage(unsigned long) __ptr64 */

long __thiscall PhotoDocument__SetCurrentPage(PhotoDocument *self,ulong param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  UINT_PTR UVar4;
  CComQIPtr__IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *pCVar5;
  CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *this_00;
  CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08
  this_01 [8];
  SmartEngineSuspend local_res8 [16];
  CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08
  local_res18 [8];
  __POSITION *local_res20;
  
  iVar2 = 1;
  if ((longlong *)self->field_0xb8 != (longlong *)0x0) {
    iVar2 = (**(code **)(*(longlong *)self->field_0xb8 + 0x80))();
  }
  lVar3 = *(long *)((longlong)&self->field_0xa0 + 4);
  if (lVar3 == 0) {
LAB_18005fa48:
    bVar1 = IsMultiPageNavigationAllowed((PhotoDocument *)&self[-1].field_0x148);
    if (!bVar1) goto LAB_18005fa55;
    if ((ulonglong)self->field_0x118 <= (ulonglong)param_1) goto LAB_18005fbee;
  }
  else {
    bVar1 = IsPending(lVar3);
    if (bVar1) goto LAB_18005fa48;
LAB_18005fa55:
    if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
    *(undefined4 *)&self->field_0x108 = 0;
  }
  if (param_1 != *(ulong *)&self->field_0x108) {
    if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
      WPP__PrivateTraceEvent
                ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,0xd,
                 *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\0');
    }
    SmartEngineSuspend__SmartEngineSuspend(local_res8);
    *(ulong *)&self->field_0x108 = param_1;
    if ((iVar2 == 0) && (*(int *)((longlong)&self->field_0xa0 + 4) == -0x7ffffff6)) {
      SetLoadStatus((PhotoDocument *)&self[-1].field_0x148,0);
    }
    UpdateOutputNode((PhotoDocument *)&self[-1].field_0x148);
    lVar3 = (**(code **)(*(longlong *)self->field_0xb8 + 0x88))
                      ((longlong *)self->field_0xb8,self->field_0x138);
    if (lVar3 < 0) {
      SetLoadStatus((PhotoDocument *)&self[-1].field_0x148,-0x7fffbffb);
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar3);
    }
    this_00 = (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
               *)self->field_0x18;
    UVar4 = SetTimer((HWND)this_00,0x6d62,200,(TIMERPROC)0x0);
    if (UVar4 == 0) {
      Base__ThrowLastError();
LAB_18005fbee:
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
    if ((*(int *)((longlong)&self->field_0xa0 + 4) != -0x7ffffff6) &&
       ((iVar2 == 1 || (iVar2 == -0x7ffffff6)))) {
      this_00 = (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                 *)&self[-1].field_0x148;
      SetLoadStatus((PhotoDocument *)this_00,-0x7ffffff6);
    }
    local_res20 = (__POSITION *)self->field_0xc0;
    while (local_res20 != (__POSITION *)0x0) {
      pCVar5 = ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetAt(this_00,local_res20);
      ATL__CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08__CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08
                (local_res18,*(IUnknown **)pCVar5);
      memcpy(&(this_01), &(local_res18), sizeof(this_01));
      if (local_res18 !=
          (CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08
            [8])0x0) {
        (**(code **)(*(longlong *)local_res18 + 0x20))
                  (local_res18,-(ulonglong)(self != (PhotoDocument *)0x18) & (ulonglong)self,
                   *(undefined4 *)&self->field_0x108);
      }
      ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetNext((CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                 *)this_01,&local_res20);
      this_00 = (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                 *)local_res18;
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)this_00);
    }
    SmartEngineSuspend__dtor_SmartEngineSuspend(local_res8);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument__SetImageEffectIntoFrame
// Address: 18005fc18   Size: 361 bytes
// Mangled: ?SetImageEffectIntoFrame@PhotoDocument@@AEAAXIPEAUIImageEffect@@PEBUMatrix@@PEBU_GUID@@NN@Z
// ==========================================================================
/* private: void __cdecl PhotoDocument__SetImageEffectIntoFrame(unsigned int,struct IImageEffect *
   __ptr64,struct Matrix const * __ptr64,struct _GUID const * __ptr64,double,double) __ptr64 */

void __thiscall
PhotoDocument__SetImageEffectIntoFrame
          (PhotoDocument *self,uint param_1,IImageEffect *param_2,Matrix *param_3,_GUID *param_4,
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
    Base__Throw(-0x7fffbffd);
  }
  this_01 = (PhotoDocument *)local_res18;
  SmartEngineSuspend__SmartEngineSuspend((SmartEngineSuspend *)this_01);
  local_28[0] = (IImageLayer *)0x0;
  CreateImageLayerFromEffect(this_01,param_2,param_3,local_28);
  SetImageLayerIntoFrame(self,param_1,local_28[0],param_4,param_5,param_6);
  this_00 = &self->field_0x128;
  pPVar1 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                     ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                      this_00,(ulonglong)param_1);
  if (*(char *)((longlong)&pPVar1->field_0x28 + 1) != '\0') {
    pPVar1 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                       ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                        this_00,(ulonglong)param_1);
    PhotoDocumentFrame__DiscardEdits(pPVar1);
    pPVar1 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                       ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                        this_00,(ulonglong)param_1);
    *(undefined1 *)((longlong)&pPVar1->field_0x28 + 1) = 0;
  }
  pPVar1 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                     ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                      this_00,uVar2);
  *(undefined1 *)((longlong)&pPVar1->field_0x28 + 2) = 1;
  ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
            ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)this_00,uVar2
            );
  pPVar1 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                     ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                      this_00,uVar2);
  if (*(int *)((longlong)&pPVar1->field_0x28 + 4) != *(int *)&pPVar1->field_0x30) {
    RotateInternal(self,param_1,0);
  }
  if (*(uint *)&self->field_0x120 == param_1) {
    UpdateOutputNode(self);
    Notify(self,5);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_28);
  SmartEngineSuspend__dtor_SmartEngineSuspend(local_res18);
  if (*(uint *)&self->field_0x120 == param_1) {
    Notify(self,6);
  }
  return;
}

// ==========================================================================
// PhotoDocument__SetIsInView
// Address: 18005fd90   Size: 105 bytes
// Mangled: ?SetIsInView@PhotoDocument@@UEAAJ_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument__SetIsInView(bool) __ptr64 */

long __thiscall PhotoDocument__SetIsInView(PhotoDocument *self,bool param_1)

{
  longlong *plVar1;
  
  *(byte *)&self->field_0xb0 = *(byte *)&self->field_0xb0 & 0xf7 | param_1 * '\b';
  plVar1 = (longlong *)self->field_0xd0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1 - 1,param_1 * -8);
  }
  if ((*(byte *)&self->field_0xb0 & 8) == 0) {
    (**(code **)(self->field_0x18 + 0x28))(&self->field_0x18,0);
  }
  return 0;
}

// ==========================================================================
// PhotoDocument__SetSaveStatus
// Address: 18005fe7c   Size: 33 bytes
// Mangled: ?SetSaveStatus@PhotoDocument@@AEAAXJ@Z
// ==========================================================================
/* private: void __cdecl PhotoDocument__SetSaveStatus(long) __ptr64 */

void __thiscall PhotoDocument__SetSaveStatus(PhotoDocument *self,long param_1)

{
  if (*(int *)&self->field_0xc0 != param_1) {
    *(long *)&self->field_0xc0 = param_1;
    Notify(self,2);
  }
  return;
}

// ==========================================================================
// PhotoDocument__SetWorkerGarbageCollector
// Address: 18005feb0   Size: 35 bytes
// Mangled: ?SetWorkerGarbageCollector@PhotoDocument@@UEAAJPEAVWorkerGarbageCollector@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoDocument__SetWorkerGarbageCollector(class
   WorkerGarbageCollector * __ptr64) __ptr64 */

long __thiscall
PhotoDocument__SetWorkerGarbageCollector(PhotoDocument *self,WorkerGarbageCollector *param_1)

{
  long lVar1;
  
  if (param_1 == (WorkerGarbageCollector *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    Base__PtrRef__WorkerGarbageCollector__operator_assign
              ((PtrRef__WorkerGarbageCollector *)&self->field_0x148,param_1);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoDocument__Unload
// Address: 18005fee0   Size: 16 bytes
// Mangled: ?Unload@PhotoDocument@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoDocument__Unload(void) __ptr64 */

long __thiscall PhotoDocument__Unload(PhotoDocument *self)

{
  long lVar1;
  
  lVar1 = (**(code **)(self->field_0x8 + 0x20))();
  return lVar1;
}

// ==========================================================================
// PhotoDocument__UpdateOutputNode
// Address: 18005fef8   Size: 175 bytes
// Mangled: ?UpdateOutputNode@PhotoDocument@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoDocument__UpdateOutputNode(void) __ptr64 */

void __thiscall PhotoDocument__UpdateOutputNode(PhotoDocument *self)

{
  int iVar1;
  PhotoDocumentFrame *pPVar2;
  IUnknown *pIVar3;
  IUnknown *local_res8;
  
  if (self->field_0x108 != 0) {
    pIVar3 = (IUnknown *)0x0;
    local_res8 = (IUnknown *)0x0;
    if (self->field_0x130 != 0) {
      pPVar2 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                         ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
                          &self->field_0x128,(ulonglong)*(uint *)&self->field_0x120);
      if (*(char *)&pPVar2->field_0x28 != '\0') {
        pPVar2 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
                           ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame
                             *)&self->field_0x128,(ulonglong)*(uint *)&self->field_0x120);
        if ((IUnknown *)pPVar2->field_0x20 != (IUnknown *)0x0) {
          ATL__AtlComPtrAssign(&local_res8,(IUnknown *)pPVar2->field_0x20);
          pIVar3 = local_res8;
        }
      }
    }
    iVar1 = (**(code **)(*(longlong *)self->field_0x108 + 0x28))
                      ((longlong *)self->field_0x108,0,pIVar3);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res8);
  }
  return;
}

