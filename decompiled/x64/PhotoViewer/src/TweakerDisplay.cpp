// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TweakerDisplay
#include "../types.h"

// ==========================================================================
// TweakerDisplay::DisplayPhodeo
// Address: 18000beb4   Size: 163 bytes
// Mangled: ?DisplayPhodeo@TweakerDisplay@@AEAAJW4PhodeoToDisplay@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl TweakerDisplay::DisplayPhodeo(enum TweakerDisplay::PhodeoToDisplay) __ptr64
    */

long __thiscall TweakerDisplay::DisplayPhodeo(TweakerDisplay *this,PhodeoToDisplay param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 in_R9B;
  IEaselPhodeo *local_res8;
  
  if (*(char *)&this->field_0x40 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if (param_1 != 0) {
    (**(code **)(*(longlong *)this->pad_0x0 + 0xa8))();
  }
  local_res8 = (IEaselPhodeo *)0x0;
  lVar1 = *(longlong *)this->field_0x110;
  if (param_1 == 0) {
    pcVar2 = *(code **)(lVar1 + 0x30);
  }
  else {
    if (param_1 != 1) {
      (**(code **)(lVar1 + 0x50))((longlong *)this->field_0x110,&local_res8);
      goto LAB_18000bf25;
    }
    pcVar2 = *(code **)(lVar1 + 0x48);
  }
  (*pcVar2)();
LAB_18000bf25:
  SetCurrentPhodeoInternal(this,local_res8,false,(bool)in_R9B);
  if (local_res8 != (IEaselPhodeo *)0x0) {
    (**(code **)(*(longlong *)local_res8 + 0x10))();
  }
  return 0;
}

// ==========================================================================
// TweakerDisplay::Stop
// Address: 18000bf70   Size: 351 bytes
// Mangled: ?Stop@TweakerDisplay@@UEAAJPEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerDisplay::Stop(class IEaselPhodeo * __ptr64 * __ptr64) __ptr64
    */

long __thiscall TweakerDisplay::Stop(TweakerDisplay *this,IEaselPhodeo **param_1)

{
  undefined8 *this_00;
  char *pcVar1;
  longlong *plVar2;
  int iVar3;
  undefined1 in_R9B;
  
  if (*(char *)&this->field_0x40 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  KillTimer((HWND)this->field_0x50,0x6d62);
  *(undefined1 *)((longlong)&this->field_0x178 + 3) = 0;
  ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::RemoveAll
            ((CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_> *)
             &this->field_0x130);
  if (param_1 != (IEaselPhodeo **)0x0) {
    ATL::CComPtrBase<INode>::CopyTo((CComPtrBase<INode> *)&this->field_0x120,(INode **)param_1);
  }
  *(undefined1 *)&this->field_0x178 = 1;
  SetCurrentPhodeoInternal(this,(IEaselPhodeo *)0x0,true,(bool)in_R9B);
  if ((longlong *)this->field_0x128 != (longlong *)0x0) {
    iVar3 = (**(code **)(*(longlong *)this->field_0x128 + 0x68))();
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    iVar3 = (**(code **)(*(longlong *)this->field_0x128 + 0x50))((longlong *)this->field_0x128,0);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
  }
  plVar2 = (longlong *)this->field_0x128;
  if (plVar2 != (longlong *)0x0) {
    this->field_0x128 = 0;
    (**(code **)(*plVar2 + 0x10))();
  }
  this_00 = &this->field_0x118;
  plVar2 = (longlong *)*this_00;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x30))
              (plVar2,-(ulonglong)(this != (TweakerDisplay *)0x0) & (ulonglong)&this->field_0x30);
    (**(code **)(*(longlong *)*this_00 + 0x20))();
    ATL::CComPtrBase<IImageLayer>::Release((CComPtrBase<IImageLayer> *)this_00);
  }
  plVar2 = (longlong *)this->field_0x110;
  if ((plVar2 != (longlong *)0x0) &&
     (pcVar1 = (char *)((longlong)&this->field_0x178 + 2), *pcVar1 != '\0')) {
    (**(code **)(*plVar2 + 0x20))
              (plVar2,-(ulonglong)(this != (TweakerDisplay *)0x0) & (ulonglong)&this->field_0x28);
    *pcVar1 = '\0';
  }
  return 0;
}

// ==========================================================================
// TweakerDisplay::SetCurrentPhodeoInternal
// Address: 18000c0ec   Size: 1537 bytes
// Mangled: ?SetCurrentPhodeoInternal@TweakerDisplay@@AEAAXPEAVIEaselPhodeo@@_N1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl TweakerDisplay::SetCurrentPhodeoInternal(class IEaselPhodeo *
   __ptr64,bool,bool) __ptr64 */

void __thiscall
TweakerDisplay::SetCurrentPhodeoInternal
          (TweakerDisplay *this,IEaselPhodeo *param_1,bool param_2,bool param_3)

{
  undefined8 *puVar1;
  IEaselPhodeo *This;
  IMediaHandler *pIVar2;
  IUnknown *This_00;
  longlong *plVar3;
  bool bVar4;
  int iVar5;
  IMediaHandler *pIVar6;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar7;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *this_00;
  CComPtrBase<IDisplayControlEventSink> aCVar8 [8];
  IEaselPhodeo *pIVar9;
  __POSITION *p_Var10;
  ulong uVar11;
  TweakerDisplay *pTVar12;
  undefined3 in_register_00000089;
  ulong uVar13;
  TweakerDisplay *local_res8;
  CComPtrBase<IDisplayControlEventSink> local_res10 [8];
  char local_res18;
  uint local_res20 [2];
  __POSITION *local_a8;
  longlong *local_a0;
  longlong local_98;
  IEaselPhodeo *local_90;
  IMediaHandler *local_88;
  IMediaHandler *local_80;
  IUnknown **local_78;
  longlong *local_70;
  IEaselPhodeo *local_68;
  IEaselPhodeo *local_60;
  IMediaHandler *local_58;
  IMediaHandler *local_50;
  
  uVar13 = CONCAT31(in_register_00000089,param_3);
  local_res20[0] = CONCAT31(local_res20[0]._1_3_,param_3);
  puVar1 = &this->field_0x120;
  This = (IEaselPhodeo *)*puVar1;
  local_res8 = this;
  local_res10 = (CComPtrBase<IDisplayControlEventSink>  [8])param_1;
  local_res18 = param_2;
  local_90 = This;
  local_70 = puVar1;
  local_68 = This;
  if (This != (IEaselPhodeo *)0x0) {
    (*(*(IUnknownVtbl **)This)->AddRef)((IUnknown *)This);
  }
  local_60 = param_1;
  if (param_1 != (IEaselPhodeo *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  if ((This == param_1) && (param_1 != (IEaselPhodeo *)0x0)) {
    NotifyPhodeoChanged(this);
    (**(code **)(*(longlong *)param_1 + 0x10))(param_1);
  }
  else {
    pIVar9 = (IEaselPhodeo *)0x6d62;
    KillTimer((HWND)this->field_0x50,0x6d62);
    *(undefined1 *)((longlong)&this->field_0x178 + 3) = 0;
    local_78 = (IUnknown **)&this->field_0x128;
    pIVar2 = (IMediaHandler *)*local_78;
    local_80 = pIVar2;
    local_58 = pIVar2;
    if (pIVar2 != (IMediaHandler *)0x0) {
      (**(code **)(*(longlong *)pIVar2 + 8))(pIVar2);
    }
    pIVar6 = GetMediaHandlerForPhodeo(this,pIVar9);
    local_88 = pIVar6;
    local_50 = pIVar6;
    if (pIVar6 != (IMediaHandler *)0x0) {
      (**(code **)(*(longlong *)pIVar6 + 8))(pIVar6);
    }
    This_00 = (IUnknown *)*puVar1;
    if (This_00 != (IUnknown *)0x0) {
      (*This_00->lpVtbl[1].AddRef)(This_00);
    }
    if (local_res18 != '\0') {
      (**(code **)(*(longlong *)this->pad_0x0 + 0xa8))(this);
    }
    local_a0 = (longlong *)0x0;
    if (pIVar2 != (IMediaHandler *)0x0) {
      iVar5 = (**(code **)(*(longlong *)pIVar2 + 0x58))(pIVar2,&local_a0);
      if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar5);
      }
      if (local_a0 != (longlong *)0x0) {
        (**(code **)(*local_a0 + 0x28))
                  (local_a0,-(ulonglong)(this != (TweakerDisplay *)0x0) &
                            (ulonglong)&this->field_0x10);
      }
    }
    if (*(char *)((longlong)&this->field_0x178 + 1) != '\0') {
      *(undefined1 *)((longlong)&this->field_0x178 + 1) = 0;
      (**(code **)(*(longlong *)this->field_0x100 + 0xa0))();
    }
    if ((IEaselPhodeo *)*puVar1 != param_1) {
      ATL::AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)param_1);
    }
    bVar4 = Sqm::IsStreamTimerActive(0x948,1);
    if (bVar4) {
      Sqm::StopStreamTimer(0x948,1);
    }
    bVar4 = Sqm::IsStreamTimerActive(0x948,2);
    if (bVar4) {
      Sqm::StopStreamTimer(0x948,2);
    }
    if (*puVar1 != 0) {
      ATL::CComQIPtr<IImagePhodeo,&struct___s_GUID_const__GUID_328d53dc_7a31_42da_a373_238fb43f0fa5>
      ::CComQIPtr<IImagePhodeo,&struct___s_GUID_const__GUID_328d53dc_7a31_42da_a373_238fb43f0fa5>
                ((CComQIPtr<IImagePhodeo,&struct___s_GUID_const__GUID_328d53dc_7a31_42da_a373_238fb43f0fa5>
                  *)&local_a8,(IUnknown *)*puVar1);
      if (local_a8 != (__POSITION *)0x0) {
        Sqm::StartStreamTimer(0x948,1);
        Sqm::StartStreamTimer(0x948,2);
        local_res20[0] = TweakerUtility::GetPhodeoFileSizeInMegaBytes((IEaselPhodeo *)*puVar1);
        if (This == (IEaselPhodeo *)0x0) {
          uVar11 = 0;
        }
        else {
          ATL::
          CComQIPtr<IImagePhodeo,&struct___s_GUID_const__GUID_328d53dc_7a31_42da_a373_238fb43f0fa5>
          ::
          CComQIPtr<IImagePhodeo,&struct___s_GUID_const__GUID_328d53dc_7a31_42da_a373_238fb43f0fa5>
                    ((CComQIPtr<IImagePhodeo,&struct___s_GUID_const__GUID_328d53dc_7a31_42da_a373_238fb43f0fa5>
                      *)&local_98,(IUnknown *)This);
          ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                    ((CComPtrBase<IProgressDialog> *)&local_98);
          uVar11 = (-(uint)(local_98 == 0) & 3) + 2;
        }
        SetPixPerfSqmEventData(1,local_res20[0],local_res20[0],uVar13,uVar11);
        SetPixPerfSqmEventData(2,local_res20[0],local_res20[0],uVar13,uVar11);
      }
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_a8);
    }
    if (pIVar6 != (IMediaHandler *)0x0) {
      pTVar12 = (TweakerDisplay *)0x0;
      local_res8 = (TweakerDisplay *)0x0;
      if ((param_1 != (IEaselPhodeo *)0x0) &&
         (EnsureDocument(this,param_1,(IDocument **)&local_res8), pTVar12 = local_res8,
         local_res8 != (TweakerDisplay *)0x0)) {
        (**(code **)(*(longlong *)local_res8->pad_0x0 + 0x20))
                  (local_res8,
                   -(ulonglong)(this != (TweakerDisplay *)0x0) & (ulonglong)&this->field_0x10);
        (**(code **)(*(longlong *)pTVar12->pad_0x0 + 0x30))
                  (pTVar12,*(undefined1 *)((longlong)&this->field_0x178 + 4));
        if (*(char *)((longlong)&this->field_0x178 + 4) != '\0') {
          *(undefined1 *)((longlong)&this->field_0x178 + 4) = 0;
        }
        local_res20[0] = 0;
        iVar5 = (**(code **)(*(longlong *)pTVar12->pad_0x0 + 0x68))(pTVar12,local_res20);
        if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar5);
        }
        p_Var10 = (__POSITION *)this->field_0x90;
        this_00 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                   *)(ulonglong)local_res20[0];
        bVar4 = IsPending(local_res20[0]);
        local_a8 = p_Var10;
        if (bVar4) {
          while (local_a8 != (__POSITION *)0x0) {
            pCVar7 = ATL::
                     CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                     ::GetAt(this_00,local_a8);
            ATL::CComPtrBase<IDisplayControlEventSink>::CComPtrBase<IDisplayControlEventSink>
                      (local_res10,*(IDisplayControlEventSink **)pCVar7);
            aCVar8 = local_res10;
            IZoomableEventSink::_vcall__32__flat______((IZoomableEventSink *)local_res10);
            ATL::
            CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
            ::GetNext((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                       *)aCVar8,&local_a8);
            this_00 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                       *)local_res10;
            ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                      ((CComPtrBase<IProgressDialog> *)this_00);
          }
        }
        else {
          while (local_a8 != (__POSITION *)0x0) {
            pCVar7 = ATL::
                     CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                     ::GetAt(this_00,local_a8);
            ATL::CComPtrBase<IDisplayControlEventSink>::CComPtrBase<IDisplayControlEventSink>
                      (local_res10,*(IDisplayControlEventSink **)pCVar7);
            aCVar8 = local_res10;
            IZoomableEventSink::_vcall__32__flat______((IZoomableEventSink *)local_res10);
            ATL::
            CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
            ::GetNext((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                       *)aCVar8,&local_a8);
            this_00 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                       *)local_res10;
            ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                      ((CComPtrBase<IProgressDialog> *)this_00);
          }
          StartCacheTimer(this);
        }
      }
      iVar5 = (**(code **)(*(longlong *)pIVar6 + 0x50))(pIVar6,pTVar12);
      if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar5);
      }
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res8);
    }
    if (pIVar2 != pIVar6) {
      if ((pIVar2 != (IMediaHandler *)0x0) &&
         (iVar5 = (**(code **)(*(longlong *)pIVar2 + 0x68))(pIVar2), iVar5 < 0)) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar5);
      }
      if ((pIVar6 != (IMediaHandler *)0x0) &&
         (iVar5 = (**(code **)(*(longlong *)pIVar6 + 0x60))(pIVar6), iVar5 < 0)) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar5);
      }
      if ((pIVar2 != (IMediaHandler *)0x0) &&
         (iVar5 = (**(code **)(*(longlong *)pIVar2 + 0x50))(pIVar2,0), iVar5 < 0)) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar5);
      }
      if ((IMediaHandler *)*local_78 != pIVar6) {
        ATL::AtlComPtrAssign(local_78,(IUnknown *)pIVar6);
      }
    }
    plVar3 = (longlong *)*local_70;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x18))
                (plVar3,-(ulonglong)(this != (TweakerDisplay *)0x0) & (ulonglong)&this->field_0x20);
    }
    if ((local_a0 != (longlong *)0x0) && (iVar5 = (**(code **)(*local_a0 + 0x40))(), iVar5 < 0)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar5);
    }
    NotifyPhodeoChanged(this);
    if (local_a0 != (longlong *)0x0) {
      (**(code **)(*local_a0 + 0x10))();
    }
    if (pIVar6 != (IMediaHandler *)0x0) {
      (**(code **)(*(longlong *)pIVar6 + 0x10))(pIVar6);
    }
    if (pIVar2 != (IMediaHandler *)0x0) {
      (**(code **)(*(longlong *)pIVar2 + 0x10))(pIVar2);
    }
    if (param_1 != (IEaselPhodeo *)0x0) {
      (**(code **)(*(longlong *)param_1 + 0x10))(param_1);
    }
  }
  if (This != (IEaselPhodeo *)0x0) {
    (*(*(IUnknownVtbl **)This)->Release)((IUnknown *)This);
  }
  return;
}

// ==========================================================================
// TweakerDisplay::GetMediaHandlerForPhodeo
// Address: 18000c740   Size: 197 bytes
// Mangled: ?GetMediaHandlerForPhodeo@TweakerDisplay@@AEAAPEAVIMediaHandler@@PEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: class IMediaHandler * __ptr64 __cdecl TweakerDisplay::GetMediaHandlerForPhodeo(class
   IEaselPhodeo * __ptr64) __ptr64 */

IMediaHandler * __thiscall
TweakerDisplay::GetMediaHandlerForPhodeo(TweakerDisplay *this,IEaselPhodeo *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  HRESULT HVar3;
  IMediaHandler *pIVar4;
  IUnknown *local_res10 [3];
  
  if (*(char *)&this->field_0x178 == '\0') {
    puVar1 = &this->field_0x118;
    if (*puVar1 == 0) {
      local_res10[0] = (IUnknown *)0x0;
      lVar2 = ATL::CComCreator<ATL::CComObject<PhotoMediaHandler>_>::CreateInstance
                        (this,(_GUID *)param_1,local_res10);
      if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar2);
      }
      HVar3 = (*local_res10[0]->lpVtbl[1].QueryInterface)
                        (local_res10[0],(IID *)this->field_0xf8,(void **)this->field_0x100);
      if (HVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(HVar3);
      }
      (*local_res10[0]->lpVtbl[1].Release)(local_res10[0]);
      if ((IUnknown *)*puVar1 != local_res10[0]) {
        ATL::AtlComPtrAssign((IUnknown **)puVar1,local_res10[0]);
      }
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)local_res10);
    }
    pIVar4 = (IMediaHandler *)*puVar1;
  }
  else {
    pIVar4 = (IMediaHandler *)0x0;
  }
  return pIVar4;
}

// ==========================================================================
// TweakerDisplay::_InternalQueryInterface
// Address: 18000ff30   Size: 270 bytes
// Mangled: ?_InternalQueryInterface@TweakerDisplay@@QEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl TweakerDisplay::_InternalQueryInterface(struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
TweakerDisplay::_InternalQueryInterface(TweakerDisplay *this,_GUID *param_1,void **param_2)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  int iVar4;
  longlong *plVar5;
  long lVar6;
  
  lVar6 = 0;
  if (this == (TweakerDisplay *)0x0) {
    lVar6 = -0x7ff8ffa9;
  }
  else if (param_2 == (void **)0x0) {
    lVar6 = -0x7fffbffd;
  }
  else {
    *param_2 = (void *)0x0;
    iVar4 = ATL::InlineIsEqualUnknown(param_1);
    if (iVar4 == 0) {
      for (plVar5 = &DAT_18008b358; plVar5[1] != 0; plVar5 = plVar5 + 3) {
        puVar2 = (ulong *)plVar5[-1];
        if (puVar2 == (ulong *)0x0) {
          bVar3 = true;
LAB_18000ffcc:
          if ((code *)plVar5[1] == (code *)0x1) {
            plVar5 = (longlong *)(this->pad_0x0 + *plVar5);
            (**(code **)(*plVar5 + 8))(plVar5);
            *param_2 = plVar5;
            return 0;
          }
          iVar4 = (*(code *)plVar5[1])(this,param_1,param_2,*plVar5);
          if ((iVar4 == 0) || ((!bVar3 && (iVar4 < 0)))) {
            return iVar4;
          }
        }
        else {
          bVar3 = false;
          if ((((*puVar2 == param_1->Data1) &&
               (uVar1._0_2_ = param_1->Data2, uVar1._2_2_ = param_1->Data3, puVar2[1] == uVar1)) &&
              (puVar2[2] == *(ulong *)param_1->Data4)) &&
             (puVar2[3] == *(ulong *)(param_1->Data4 + 4))) goto LAB_18000ffcc;
        }
      }
      lVar6 = -0x7fffbffe;
    }
    else {
      (**(code **)(*(longlong *)this->pad_0x0 + 8))(this);
      *param_2 = this;
    }
  }
  return lVar6;
}

// ==========================================================================
// TweakerDisplay::IsCurrentPhodeoRotatable
// Address: 180021c10   Size: 162 bytes
// Mangled: ?IsCurrentPhodeoRotatable@TweakerDisplay@@UEAAJPEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerDisplay::IsCurrentPhodeoRotatable(bool * __ptr64) __ptr64 */

long __thiscall TweakerDisplay::IsCurrentPhodeoRotatable(TweakerDisplay *this,bool *param_1)

{
  long lVar1;
  int iVar2;
  bool bVar3;
  char local_res8 [8];
  IDocument *local_res18;
  longlong *local_res20;
  
  bVar3 = false;
  if (*(char *)&this->field_0x40 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    if ((IEaselPhodeo *)this->field_0x120 != (IEaselPhodeo *)0x0) {
      local_res18 = (IDocument *)0x0;
      EnsureDocument(this,(IEaselPhodeo *)this->field_0x120,&local_res18);
      ATL::CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
      ::CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
                ((CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
                  *)&local_res20,(IUnknown *)local_res18);
      if (local_res20 != (longlong *)0x0) {
        local_res8[0] = '\0';
        iVar2 = (**(code **)(*local_res20 + 0x18))(local_res20,local_res8);
        if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar2);
        }
        bVar3 = local_res8[0] != '\0';
      }
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res20);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res18);
    }
    *param_1 = bVar3;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// TweakerDisplay::EnsureDocument
// Address: 180021cd0   Size: 598 bytes
// Mangled: ?EnsureDocument@TweakerDisplay@@AEAAXPEAVIEaselPhodeo@@PEAPEAVIDocument@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl TweakerDisplay::EnsureDocument(class IEaselPhodeo * __ptr64,class IDocument
   * __ptr64 * __ptr64) __ptr64 */

void __thiscall
TweakerDisplay::EnsureDocument(TweakerDisplay *this,IEaselPhodeo *param_1,IDocument **param_2)

{
  longlong *plVar1;
  int iVar2;
  long lVar3;
  HRESULT HVar4;
  IDocument *pIVar5;
  GUID *pGVar6;
  longlong *plVar7;
  IDocument *local_res10;
  IUnknown *local_res20;
  longlong *local_48;
  longlong *local_40;
  longlong *local_38;
  
  if ((param_1 == (IEaselPhodeo *)0x0) || (param_2 == (IDocument **)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_48 = (longlong *)0x0;
  pGVar6 = (GUID *)this;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x50))(param_1,this,&local_48);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  local_res10 = (IDocument *)0x0;
  if (local_48 != (longlong *)0x0) {
    pGVar6 = &_GUID_46a955fc_e84e_4299_b219_55b475a03018;
    (**(code **)*local_48)(local_48,&_GUID_46a955fc_e84e_4299_b219_55b475a03018,&local_res10);
  }
  pIVar5 = local_res10;
  if (local_res10 == (IDocument *)0x0) {
    local_38 = (longlong *)0x0;
    plVar7 = (longlong *)0x0;
    if (*(char *)&this->field_0x178 == '\0') {
      if (this->field_0x118 == 0) {
        local_res20 = (IUnknown *)0x0;
        lVar3 = ATL::CComCreator<ATL::CComObject<PhotoMediaHandler>_>::CreateInstance
                          (local_48,(_GUID *)pGVar6,&local_res20);
        if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(lVar3);
        }
        HVar4 = (*local_res20->lpVtbl[1].QueryInterface)
                          (local_res20,(IID *)this->field_0xf8,(void **)this->field_0x100);
        if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(HVar4);
        }
        (*local_res20->lpVtbl[1].Release)(local_res20);
        if ((IUnknown *)this->field_0x118 != local_res20) {
          ATL::AtlComPtrAssign((IUnknown **)&this->field_0x118,local_res20);
        }
        ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                  ((CComPtrBase<IProgressDialog> *)&local_res20);
      }
      plVar1 = (longlong *)this->field_0x118;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 8))(plVar1);
        plVar7 = plVar1;
        local_38 = plVar1;
      }
    }
    iVar2 = (**(code **)(*plVar7 + 0x38))(plVar7,&local_res10);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    iVar2 = (**(code **)(*(longlong *)local_res10 + 0x18))(local_res10,param_1);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    local_40 = (longlong *)0x0;
    if (local_res10 != (IDocument *)0x0) {
      (*(code *)**(undefined8 **)local_res10)
                (local_res10,&_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444,&local_40);
    }
    iVar2 = (**(code **)(*(longlong *)param_1 + 0x48))(param_1,this,local_40);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    if (local_40 != (longlong *)0x0) {
      (**(code **)(*local_40 + 0x10))();
    }
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
    }
    pIVar5 = local_res10;
  }
  local_res10 = (IDocument *)0x0;
  *param_2 = pIVar5;
  if (local_48 != (longlong *)0x0) {
    (**(code **)(*local_48 + 0x10))();
  }
  return;
}

// ==========================================================================
// TweakerDisplay::IsCurrentPhodeoDeletable
// Address: 180025c10   Size: 293 bytes
// Mangled: ?IsCurrentPhodeoDeletable@TweakerDisplay@@UEAAJPEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerDisplay::IsCurrentPhodeoDeletable(bool * __ptr64) __ptr64 */

long __thiscall TweakerDisplay::IsCurrentPhodeoDeletable(TweakerDisplay *this,bool *param_1)

{
  long lVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 in_R9;
  char local_res8 [16];
  longlong *local_res18;
  longlong *local_res20;
  
  if (*(char *)&this->field_0x40 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    plVar3 = (longlong *)this->field_0x120;
    if (plVar3 == (longlong *)0x0) {
      *param_1 = false;
    }
    else {
      local_res18 = (longlong *)0x0;
      iVar2 = (**(code **)(*plVar3 + 0x50))(plVar3,this,&local_res18,in_R9,0);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar2);
      }
      local_res20 = (longlong *)0x0;
      plVar3 = (longlong *)0x0;
      if (local_res18 != (longlong *)0x0) {
        (**(code **)*local_res18)
                  (local_res18,&_GUID_46a955fc_e84e_4299_b219_55b475a03018,&local_res20);
        plVar3 = local_res20;
      }
      local_res20 = (longlong *)0x0;
      if (local_res18 != (longlong *)0x0) {
        (**(code **)(*local_res18 + 0x10))();
      }
      local_res8[0] = '\0';
      if (plVar3 == (longlong *)0x0) {
        iVar2 = (**(code **)(*(longlong *)this->field_0x120 + 0x58))
                          ((longlong *)this->field_0x120,local_res8);
        if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar2);
        }
      }
      else {
        iVar2 = (**(code **)(*plVar3 + 0x50))(plVar3);
        if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar2);
        }
      }
      *param_1 = local_res8[0] != '\0';
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
      }
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// TweakerDisplay::GetDocument
// Address: 180027384   Size: 167 bytes
// Mangled: ?GetDocument@TweakerDisplay@@AEBAXPEAVIEaselPhodeo@@PEAPEAVIDocument@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl TweakerDisplay::GetDocument(class IEaselPhodeo * __ptr64,class IDocument *
   __ptr64 * __ptr64)const __ptr64 */

void __thiscall
TweakerDisplay::GetDocument(TweakerDisplay *this,IEaselPhodeo *param_1,IDocument **param_2)

{
  int iVar1;
  IDocument *pIVar2;
  longlong *local_res10 [2];
  IDocument *local_res20;
  
  if ((param_1 == (IEaselPhodeo *)0x0) || (param_2 == (IDocument **)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_res10[0] = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x50))(param_1,this,local_res10);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_res20 = (IDocument *)0x0;
  pIVar2 = (IDocument *)0x0;
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)*local_res10[0])
              (local_res10[0],&_GUID_46a955fc_e84e_4299_b219_55b475a03018,&local_res20);
    pIVar2 = local_res20;
  }
  local_res20 = (IDocument *)0x0;
  *param_2 = pIVar2;
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x10))();
  }
  return;
}

// ==========================================================================
// TweakerDisplay::GetPhodeoCount
// Address: 1800283b0   Size: 99 bytes
// Mangled: ?GetPhodeoCount@TweakerDisplay@@UEAAJPEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerDisplay::GetPhodeoCount(unsigned int * __ptr64) __ptr64 */

long __thiscall TweakerDisplay::GetPhodeoCount(TweakerDisplay *this,uint *param_1)

{
  longlong *plVar1;
  int iVar2;
  uint local_res10 [6];
  
  local_res10[0] = 0;
  if (param_1 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  plVar1 = (longlong *)this->field_0x110;
  if (plVar1 != (longlong *)0x0) {
    local_res10[0] = 0;
    iVar2 = (**(code **)(*plVar1 + 0x28))(plVar1,local_res10);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
  }
  *param_1 = local_res10[0];
  return 0;
}

// ==========================================================================
// TweakerDisplay::ProcessWindowMessage
// Address: 180028740   Size: 54 bytes
// Mangled: ?ProcessWindowMessage@TweakerDisplay@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl TweakerDisplay::ProcessWindowMessage(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
TweakerDisplay::ProcessWindowMessage
          (TweakerDisplay *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  __int64 _Var2;
  int *in_stack_ffffffffffffffe8;
  
  if ((param_2 == 0x113) && (param_6 == 0)) {
    _Var2 = OnTimer((TweakerDisplay *)&this[-1].field_0x138,(uint)param_1,param_3,param_3,
                    in_stack_ffffffffffffffe8);
    *param_5 = _Var2;
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

// ==========================================================================
// TweakerDisplay::Terminate
// Address: 180029370   Size: 53 bytes
// Mangled: ?Terminate@TweakerDisplay@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerDisplay::Terminate(void) __ptr64 */

long __thiscall TweakerDisplay::Terminate(TweakerDisplay *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(longlong *)this->pad_0x0 + 0x48))(this,0);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  PhotoEngine::Uninitialize(&s_engineWrapper);
  return 0;
}

// ==========================================================================
// TweakerDisplay::OnTimer
// Address: 18002a5e8   Size: 70 bytes
// Mangled: ?OnTimer@TweakerDisplay@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl TweakerDisplay::OnTimer(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
TweakerDisplay::OnTimer
          (TweakerDisplay *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  if ((param_2 == 0x6d62) && (*(char *)((longlong)&this->field_0x178 + 3) != '\0')) {
    KillTimer((HWND)this->field_0x50,0x6d62);
    *(undefined1 *)((longlong)&this->field_0x178 + 3) = 0;
    Precache(this);
  }
  return 0;
}

// ==========================================================================
// TweakerDisplay::IsFirstPhodeo
// Address: 18002cbf0   Size: 125 bytes
// Mangled: ?IsFirstPhodeo@TweakerDisplay@@UEAAJPEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerDisplay::IsFirstPhodeo(bool * __ptr64) __ptr64 */

long __thiscall TweakerDisplay::IsFirstPhodeo(TweakerDisplay *this,bool *param_1)

{
  int iVar1;
  uint local_res10 [6];
  
  if (param_1 == (bool *)0x0) {
    iVar1 = -0x7fffbffd;
  }
  else if (*(char *)&this->field_0x40 == '\0') {
    iVar1 = -0x7fffbffb;
  }
  else {
    local_res10[0] = 0;
    iVar1 = (**(code **)(*(longlong *)this->field_0x110 + 0x28))
                      ((longlong *)this->field_0x110,local_res10);
    if (-1 < iVar1) {
      if (local_res10[0] < 2) {
        *param_1 = true;
      }
      else {
        iVar1 = (**(code **)(*(longlong *)this->field_0x110 + 0x68))
                          ((longlong *)this->field_0x110,param_1);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

// ==========================================================================
// TweakerDisplay::NotifyPhodeoChanged
// Address: 180031b44   Size: 62 bytes
// Mangled: ?NotifyPhodeoChanged@TweakerDisplay@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl TweakerDisplay::NotifyPhodeoChanged(void) __ptr64 */

void __thiscall TweakerDisplay::NotifyPhodeoChanged(TweakerDisplay *this)

{
  undefined8 in_RDX;
  longlong *local_res8 [4];
  
  local_res8[0] = (longlong *)this->field_0x120;
  if (local_res8[0] != (longlong *)0x0) {
    (**(code **)(*local_res8[0] + 8))();
  }
  MiscUtil::EventSinkHelper<IDisplayControlEventSink>::
  NotifySinks<long_(__cdecl_IDisplayControlEventSink::*)(IEaselPhodeo*___ptr64)___ptr64_noexcept,ATL::CComPtr<IEaselPhodeo>_>
            ((EventSinkHelper<IDisplayControlEventSink> *)&this->field_0x90,in_RDX,local_res8);
  return;
}

// ==========================================================================
// TweakerDisplay::TweakerDisplay
// Address: 1800565e8   Size: 348 bytes
// Mangled: ??0TweakerDisplay@@QEAA@XZ
// ==========================================================================
/* public: __cdecl TweakerDisplay::TweakerDisplay(void) __ptr64 */

TweakerDisplay * __thiscall TweakerDisplay::TweakerDisplay(TweakerDisplay *this)

{
  code *pcVar1;
  
  *(undefined ***)this->pad_0x0 = &ITweakerDisplay::_vftable_;
  this->field_0x90 = 0;
  this->field_0x98 = 0;
  this->field_0xa0 = 0;
  *(undefined4 *)&this->field_0xb8 = 10;
  this->field_0xa8 = 0;
  this->field_0xb0 = 0;
  this->field_0x8 = &IEaselPhodeoExternalTriggers::_vftable_;
  this->field_0x10 =
       &ModularWindow::
        BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  this->field_0x18 = &IModeControlCommon::_vftable_;
  this->field_0x20 = &IEaselPhodeoExternalTriggers::_vftable_;
  this->field_0x28 =
       &ModularWindow::
        BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  this->field_0x30 = &IModeControlCommon::_vftable_;
  *(undefined1 *)&this->field_0x40 = 0;
  this->field_0x38 = &PhotoDocument::_vftable__for__IEaselPhodeoDisplayState__;
  pcVar1 = DefWindowProcW_exref;
  this->field_0x50 = 0;
  this->field_0x70 = 0;
  this->field_0x88 = pcVar1;
  this->field_0x78 = 0;
  *(undefined4 *)&this->field_0x80 = 0;
  *(undefined4 *)&this->field_0xc0 = 0;
  this->field_0xc8 = 0;
  this->field_0xd0 = 0;
  this->field_0xd8 = 0;
  this->field_0xe0 = 0;
  this->field_0xe8 = 0;
  *(undefined1 *)&this->field_0xf0 = 0;
  this->field_0xf8 = 0;
  this->field_0x100 = 0;
  this->field_0x108 = 0;
  this->field_0x110 = 0;
  this->field_0x118 = 0;
  this->field_0x120 = 0;
  this->field_0x128 = 0;
  this->field_0x130 = 0;
  this->field_0x138 = 0;
  this->field_0x140 = 0;
  this->field_0x148 = 0;
  this->field_0x150 = 0;
  *(undefined4 *)&this->field_0x158 = 10;
  *(undefined1 *)&this->field_0x160 = 0;
  *(undefined4 *)((longlong)&this->field_0x160 + 4) = 0;
  this->field_0x168 = 0;
  this->field_0x170 = 0;
  *(undefined4 *)&this->field_0x178 = 0;
  *(undefined1 *)((longlong)&this->field_0x178 + 4) = 1;
  return this;
}

// ==========================================================================
// TweakerDisplay::~TweakerDisplay
// Address: 180056824   Size: 179 bytes
// Mangled: ??1TweakerDisplay@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl TweakerDisplay::~TweakerDisplay(void) __ptr64 */

void __thiscall TweakerDisplay::~TweakerDisplay(TweakerDisplay *this)

{
  BOOL BVar1;
  
  BVar1 = IsWindow((HWND)this->field_0x50);
  if (BVar1 != 0) {
    DestroyWindow((HWND)this->field_0x50);
  }
  ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::RemoveAll
            ((CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_> *)
             &this->field_0x130);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x128);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x120);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x118);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x110);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x108);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x100);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0xf8);
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0xc0);
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x70);
  ATL::
  CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
  ::RemoveAll((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
               *)&this->field_0x90);
  return;
}

// ==========================================================================
// TweakerDisplay::AddListener
// Address: 180056980   Size: 89 bytes
// Mangled: ?AddListener@TweakerDisplay@@UEAAJPEAVIDisplayControlEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl TweakerDisplay::AddListener(class IDisplayControlEventSink *
   __ptr64) __ptr64 */

long __thiscall TweakerDisplay::AddListener(TweakerDisplay *this,IDisplayControlEventSink *param_1)

{
  __POSITION *p_Var1;
  __POSITION *in_R8;
  
  if (param_1 == (IDisplayControlEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  p_Var1 = ATL::
           CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
           ::Find((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                   *)&this->field_0x90,param_1,in_R8);
  if (p_Var1 != (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  ATL::
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  ::AddTail((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
             *)&this->field_0x90,param_1);
  return 0;
}

// ==========================================================================
// TweakerDisplay::CommitChanges
// Address: 1800569f0   Size: 30 bytes
// Mangled: ?CommitChanges@TweakerDisplay@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl TweakerDisplay::CommitChanges(void) __ptr64 */

long __thiscall TweakerDisplay::CommitChanges(TweakerDisplay *this)

{
  SaveCurrentDocumentIfNeeded(this);
  return 0;
}

// ==========================================================================
// TweakerDisplay::DeleteCurrentPhodeo
// Address: 180056c80   Size: 308 bytes
// Mangled: ?DeleteCurrentPhodeo@TweakerDisplay@@UEAAJ_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerDisplay::DeleteCurrentPhodeo(bool) __ptr64 */

long __thiscall TweakerDisplay::DeleteCurrentPhodeo(TweakerDisplay *this,bool param_1)

{
  undefined8 *puVar1;
  long lVar2;
  HRESULT HVar3;
  int iVar4;
  GUID *riid;
  IDocument **ppvObject;
  IDocument *local_res8;
  IDocument *local_res18;
  IUnknown *local_res20;
  
  if (*(char *)&this->field_0x40 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    riid = (GUID *)this->field_0x120;
    if ((IID *)riid == (IID *)0x0) {
      lVar2 = 1;
    }
    else {
      local_res18 = (IDocument *)0x0;
      ppvObject = &local_res18;
      GetDocument(this,(IEaselPhodeo *)riid,ppvObject);
      puVar1 = (undefined8 *)this->field_0x110;
      local_res20 = (IUnknown *)0x0;
      local_res8 = (IDocument *)0x0;
      if (puVar1 != (undefined8 *)0x0) {
        ppvObject = &local_res8;
        riid = &_GUID_57810f05_4d84_404c_ae43_60ab78abcf3c;
        (**(code **)*puVar1)(puVar1);
      }
      if (local_res8 != (IDocument *)0x0) {
        HVar3 = (*(*(IUnknownVtbl **)local_res8)[1].QueryInterface)
                          ((IUnknown *)local_res8,(IID *)riid,ppvObject);
        if ((-1 < HVar3) && (local_res8 != (IDocument *)0x0)) {
          ATL::AtlComPtrAssign(&local_res20,(IUnknown *)local_res8);
        }
      }
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res8);
      if (local_res18 == (IDocument *)0x0) {
        iVar4 = (**(code **)(*(longlong *)this->field_0x120 + 0x60))
                          ((longlong *)this->field_0x120,param_1);
      }
      else {
        iVar4 = (**(code **)(*(longlong *)local_res18 + 0x58))();
      }
      if (iVar4 == 1) {
        AutoListIteratorFreeze::~AutoListIteratorFreeze((AutoListIteratorFreeze *)&local_res20);
        ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                  ((CComPtrBase<IProgressDialog> *)&local_res18);
        lVar2 = 1;
      }
      else {
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar4);
        }
        AutoListIteratorFreeze::~AutoListIteratorFreeze((AutoListIteratorFreeze *)&local_res20);
        ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                  ((CComPtrBase<IProgressDialog> *)&local_res18);
        lVar2 = 0;
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// TweakerDisplay::GetCurrentPage
// Address: 180056f10   Size: 165 bytes
// Mangled: ?GetCurrentPage@TweakerDisplay@@UEAAJPEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerDisplay::GetCurrentPage(unsigned long * __ptr64) __ptr64 */

long __thiscall TweakerDisplay::GetCurrentPage(TweakerDisplay *this,ulong *param_1)

{
  int iVar1;
  ulong uVar2;
  ulong local_res8 [2];
  IDocument *local_res18;
  longlong *local_res20;
  
  if (*(char *)&this->field_0x38 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  local_res8[0] = 0;
  uVar2 = 0;
  if ((IEaselPhodeo *)this->field_0x118 != (IEaselPhodeo *)0x0) {
    local_res18 = (IDocument *)0x0;
    EnsureDocument((TweakerDisplay *)&this[-1].field_0x178,(IEaselPhodeo *)this->field_0x118,
                   &local_res18);
    ATL::CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>::
    CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>
              ((CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>
                *)&local_res20,(IUnknown *)local_res18);
    if (local_res20 != (longlong *)0x0) {
      iVar1 = (**(code **)(*local_res20 + 0x20))(local_res20,local_res8);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res20);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res18);
    uVar2 = local_res8[0];
  }
  *param_1 = uVar2;
  return 0;
}

// ==========================================================================
// TweakerDisplay::GetCurrentPhodeo
// Address: 180056fd0   Size: 36 bytes
// Mangled: ?GetCurrentPhodeo@TweakerDisplay@@UEAAJPEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __cdecl TweakerDisplay::GetCurrentPhodeo(class IEaselPhodeo * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall TweakerDisplay::GetCurrentPhodeo(TweakerDisplay *this,IEaselPhodeo **param_1)

{
  long lVar1;
  
  if (*(char *)&this->field_0x40 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ATL::CComPtrBase<INode>::CopyTo((CComPtrBase<INode> *)&this->field_0x120,(INode **)param_1);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// TweakerDisplay::GetFrameHwnd
// Address: 180056ffc   Size: 111 bytes
// Mangled: ?GetFrameHwnd@TweakerDisplay@@AEAAPEAUHWND__@@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: struct HWND__ * __ptr64 __cdecl TweakerDisplay::GetFrameHwnd(void) __ptr64 */

HWND__ * __thiscall TweakerDisplay::GetFrameHwnd(TweakerDisplay *this)

{
  int iVar1;
  BOOL BVar2;
  HWND__ *pHVar3;
  HWND local_res8;
  longlong *local_res10 [3];
  
  ATL::
  CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>::
  CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
            ((CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
              *)local_res10,(IUnknown *)this->field_0x100);
  pHVar3 = (HWND__ *)0x0;
  if (local_res10[0] != (longlong *)0x0) {
    local_res8 = (HWND)0x0;
    iVar1 = (**(code **)(*local_res10[0] + 0x18))(local_res10[0],&local_res8);
    if ((-1 < iVar1) && (local_res8 != (HWND)0x0)) {
      BVar2 = IsWindow(local_res8);
      if (BVar2 != 0) {
        pHVar3 = local_res8;
      }
    }
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_res10);
  return pHVar3;
}

// ==========================================================================
// TweakerDisplay::GetPageCount
// Address: 1800570c0   Size: 161 bytes
// Mangled: ?GetPageCount@TweakerDisplay@@UEAAJPEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerDisplay::GetPageCount(unsigned long * __ptr64) __ptr64 */

long __thiscall TweakerDisplay::GetPageCount(TweakerDisplay *this,ulong *param_1)

{
  int iVar1;
  ulong uVar2;
  ulong local_res8 [4];
  IDocument *local_res18;
  longlong *local_res20;
  
  if (*(char *)&this->field_0x38 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  local_res8[0] = 1;
  uVar2 = 1;
  if ((IEaselPhodeo *)this->field_0x118 != (IEaselPhodeo *)0x0) {
    local_res18 = (IDocument *)0x0;
    EnsureDocument((TweakerDisplay *)&this[-1].field_0x178,(IEaselPhodeo *)this->field_0x118,
                   &local_res18);
    ATL::CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>::
    CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>
              ((CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>
                *)&local_res20,(IUnknown *)local_res18);
    if (local_res20 != (longlong *)0x0) {
      iVar1 = (**(code **)(*local_res20 + 0x18))(local_res20,local_res8);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res20);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res18);
    uVar2 = local_res8[0];
  }
  *param_1 = uVar2;
  return 0;
}

// ==========================================================================
// TweakerDisplay::Initialize
// Address: 180057180   Size: 543 bytes
// Mangled: ?Initialize@TweakerDisplay@@UEAAJPEAVIListManager@@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerDisplay::Initialize(class IListManager * __ptr64,struct
   IUnknown * __ptr64) __ptr64 */

long __thiscall
TweakerDisplay::Initialize(TweakerDisplay *this,IListManager *param_1,IUnknown *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  HRESULT HVar6;
  HWND__ *pHVar7;
  void *this_00;
  wchar_t *pwVar8;
  IUnknown *local_res10 [2];
  IUnknownVtbl *local_res20;
  IUnknown *local_38 [4];
  
  if (param_1 == (IListManager *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  if (param_2 == (IUnknown *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  local_38[0] = (IUnknown *)0x0;
  iVar3 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1,local_38);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  local_res20 = (IUnknownVtbl *)0x0;
  (*param_2->lpVtbl->QueryInterface)
            (param_2,(IID *)&_GUID_f22c6a77_f375_4c59_ae70_989847b0c999,&local_res20);
  if (local_res20 == (IUnknownVtbl *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  puVar1 = &this->field_0x100;
  if ((IUnknownVtbl *)*puVar1 != local_res20) {
    param_2 = (IUnknown *)puVar1;
    ATL::AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)local_res20);
  }
  pwVar8 = L"CacheSize";
  iVar4 = GetRangedIntRegValue((ushort *)param_2,(ushort *)L"CacheSize",3,0,0xc);
  iVar3 = 0;
  if (iVar4 != 1) {
    iVar3 = iVar4;
  }
  *(int *)((longlong)&this->field_0x160 + 4) = iVar3;
  *(undefined1 *)&this->field_0x160 = 1;
  this_00 = &this->field_0x130;
  bVar2 = DocumentCache::IsCacheEnabled(this_00);
  if (bVar2) {
    if (DAT_1800ac650 == 0) {
      DAT_1800ac650 = 0;
    }
    ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>();
    this_00 = &this->field_0x48;
    pHVar7 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::Create();
    if (pHVar7 == (HWND__ *)0x0) {
      Base::ThrowLastError();
    }
  }
  local_res10[0] = (IUnknown *)0x0;
  lVar5 = ATL::CComCreator<ATL::CComObject<MediaHandlerFrame>_>::CreateInstance
                    (this_00,(_GUID *)pwVar8,local_res10);
  if (lVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar5);
  }
  HVar6 = (*local_res10[0]->lpVtbl[1].QueryInterface)(local_res10[0],(IID *)*puVar1,(void **)this);
  if (HVar6 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar6);
  }
  if ((IUnknown *)this->field_0xf8 != local_res10[0]) {
    ATL::AtlComPtrAssign((IUnknown **)&this->field_0xf8,local_res10[0]);
  }
  if ((IListManager *)this->field_0x108 != param_1) {
    ATL::AtlComPtrAssign((IUnknown **)&this->field_0x108,(IUnknown *)param_1);
  }
  if ((IUnknown *)this->field_0x110 != local_38[0]) {
    ATL::AtlComPtrAssign((IUnknown **)&this->field_0x110,local_38[0]);
  }
  *(undefined1 *)&this->field_0x40 = 1;
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_res10);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res20);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_38);
  return 0;
}

// ==========================================================================
// TweakerDisplay::IsLastPhodeo
// Address: 1800573d0   Size: 125 bytes
// Mangled: ?IsLastPhodeo@TweakerDisplay@@UEAAJPEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerDisplay::IsLastPhodeo(bool * __ptr64) __ptr64 */

long __thiscall TweakerDisplay::IsLastPhodeo(TweakerDisplay *this,bool *param_1)

{
  int iVar1;
  uint local_res10 [6];
  
  if (param_1 == (bool *)0x0) {
    iVar1 = -0x7fffbffd;
  }
  else if (*(char *)&this->field_0x40 == '\0') {
    iVar1 = -0x7fffbffb;
  }
  else {
    local_res10[0] = 0;
    iVar1 = (**(code **)(*(longlong *)this->field_0x110 + 0x28))
                      ((longlong *)this->field_0x110,local_res10);
    if (-1 < iVar1) {
      if (local_res10[0] < 2) {
        *param_1 = true;
      }
      else {
        iVar1 = (**(code **)(*(longlong *)this->field_0x110 + 0x70))
                          ((longlong *)this->field_0x110,param_1);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

// ==========================================================================
// TweakerDisplay::NavigateNext
// Address: 180057460   Size: 117 bytes
// Mangled: ?NavigateNext@TweakerDisplay@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl TweakerDisplay::NavigateNext(void) __ptr64 */

long __thiscall TweakerDisplay::NavigateNext(TweakerDisplay *this)

{
  long lVar1;
  
  if (*(char *)&this->field_0x40 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
      WPP::PrivateTraceEvent
                ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,6,
                 *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\x01');
    }
    lVar1 = DisplayPhodeo(this,1);
    if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
      WPP::PrivateTraceEvent
                ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,6,
                 *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\x02');
    }
  }
  return lVar1;
}

// ==========================================================================
// TweakerDisplay::NavigatePrevious
// Address: 1800574e0   Size: 117 bytes
// Mangled: ?NavigatePrevious@TweakerDisplay@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl TweakerDisplay::NavigatePrevious(void) __ptr64 */

long __thiscall TweakerDisplay::NavigatePrevious(TweakerDisplay *this)

{
  long lVar1;
  
  if (*(char *)&this->field_0x40 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
      WPP::PrivateTraceEvent
                ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,6,
                 *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\x01');
    }
    lVar1 = DisplayPhodeo(this,2);
    if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
      WPP::PrivateTraceEvent
                ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,6,
                 *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\x02');
    }
  }
  return lVar1;
}

// ==========================================================================
// TweakerDisplay::OnDocumentNotify
// Address: 180057560   Size: 600 bytes
// Mangled: ?OnDocumentNotify@TweakerDisplay@@UEAAJPEAVIDocument@@W4DocumentNotify@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerDisplay::OnDocumentNotify(class IDocument * __ptr64,enum
   DocumentNotify) __ptr64 */

long __thiscall
TweakerDisplay::OnDocumentNotify(TweakerDisplay *this,IDocument *param_1,DocumentNotify param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  BOOL BVar4;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar5;
  HWND pHVar6;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *pCVar7;
  undefined4 in_register_00000084;
  uint local_res10 [2];
  __POSITION *local_res20;
  
  if (param_1 == (IDocument *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  bVar2 = false;
  if (param_2 == 1) {
    local_res10[0] = 0;
    iVar3 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,local_res10);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    pCVar7 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
              *)(ulonglong)local_res10[0];
    bVar1 = IsPending(local_res10[0]);
    if (!bVar1) {
      pCVar7 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                *)&this[-1].field_0x170;
      StartCacheTimer((TweakerDisplay *)pCVar7);
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 4) {
        MiscUtil::EventSinkHelper<IDisplayControlEventSink>::
        NotifySinks<ITweakerDisplayEventSink,long_(__cdecl_ITweakerDisplayEventSink::*)(ITweakerDisplay*___ptr64)___ptr64,ITweakerDisplay*___ptr64>
                  ((EventSinkHelper<IDisplayControlEventSink> *)&this->field_0x80,
                   (ITweakerDisplayEventSink *)param_1,
                   (_func_long_ITweakerDisplay_ptr *)CONCAT44(in_register_00000084,param_2),
                   (ITweakerDisplay *)&this[-1].field_0x170);
        return 0;
      }
      return 0;
    }
    local_res10[0] = 0;
    iVar3 = (**(code **)(*(longlong *)param_1 + 0x70))(param_1,local_res10);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    pCVar7 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
              *)(ulonglong)local_res10[0];
    bVar2 = IsPending(local_res10[0]);
    if (bVar2) {
      pHVar6 = GetFocus();
      this->field_0x158 = pHVar6;
      pCVar7 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                *)this->field_0xf0;
      iVar3 = (**(code **)(*(longlong *)pCVar7->pad_0x0 + 0x98))(pCVar7,0x33);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      *(undefined1 *)((longlong)&this->field_0x168 + 1) = 1;
      goto LAB_1800576b5;
    }
  }
  if (*(char *)((longlong)&this->field_0x168 + 1) != '\0') {
    *(undefined1 *)((longlong)&this->field_0x168 + 1) = 0;
    pCVar7 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
              *)this->field_0xf0;
    iVar3 = (**(code **)(*(longlong *)pCVar7->pad_0x0 + 0xa0))();
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
  }
LAB_1800576b5:
  local_res20 = (__POSITION *)this->field_0x80;
  while (local_res20 != (__POSITION *)0x0) {
    pCVar5 = ATL::
             CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
             ::GetAt(pCVar7,local_res20);
    ATL::CComPtrBase<IDisplayControlEventSink>::CComPtrBase<IDisplayControlEventSink>
              ((CComPtrBase<IDisplayControlEventSink> *)local_res10,
               *(IDisplayControlEventSink **)pCVar5);
    pCVar7 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
              *)CONCAT44(local_res10[1],local_res10[0]);
    IZoomableEventSink::_vcall__32__flat______((IZoomableEventSink *)pCVar7);
    ATL::
    CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
    ::GetNext(pCVar7,&local_res20);
    pCVar7 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
              *)local_res10;
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)pCVar7);
  }
  if (bVar2 == false) {
    if ((((this->field_0x158 != 0) && (this->field_0x160 != 0)) &&
        (this->field_0x158 != this->field_0x160)) &&
       (((pHVar6 = GetFocus(), (HWND)this->field_0x160 == pHVar6 &&
         (BVar4 = IsWindow((HWND)this->field_0x158), BVar4 != 0)) &&
        (BVar4 = IsWindowEnabled((HWND)this->field_0x158), BVar4 != 0)))) {
      SetFocus((HWND)this->field_0x158);
    }
    this->field_0x158 = 0;
    this->field_0x160 = 0;
  }
  else {
    pHVar6 = GetFocus();
    this->field_0x160 = pHVar6;
  }
  return 0;
}

// ==========================================================================
// TweakerDisplay::OnExternalSelectionChanged
// Address: 1800577e0   Size: 92 bytes
// Mangled: ?OnExternalSelectionChanged@TweakerDisplay@@UEAAJPEAVIListIterator@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x000180057822) */
/* public: virtual long __cdecl TweakerDisplay::OnExternalSelectionChanged(class IListIterator *
   __ptr64) __ptr64 */

long __thiscall
TweakerDisplay::OnExternalSelectionChanged(TweakerDisplay *this,IListIterator *param_1)

{
  int iVar1;
  undefined1 in_R9B;
  
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  SetCurrentPhodeoInternal
            ((TweakerDisplay *)&this[-1].field_0x158,(IEaselPhodeo *)0x0,true,(bool)in_R9B);
  return 0;
}

// ==========================================================================
// TweakerDisplay::OnMultiPageCurrentPageChanged
// Address: 180057850   Size: 42 bytes
// Mangled: ?OnMultiPageCurrentPageChanged@TweakerDisplay@@UEAAJPEAVIMultiPage@@K@Z
// ==========================================================================
/* public: virtual long __cdecl TweakerDisplay::OnMultiPageCurrentPageChanged(class IMultiPage *
   __ptr64,unsigned long) __ptr64 */

long __thiscall
TweakerDisplay::OnMultiPageCurrentPageChanged
          (TweakerDisplay *this,IMultiPage *param_1,ulong param_2)

{
  MiscUtil::EventSinkHelper<IDisplayControlEventSink>::
  NotifySinks<IMultiPageEventSink,long_(__cdecl_IMultiPageEventSink::*)(IMultiPage*___ptr64,unsigned_long)___ptr64_noexcept,TweakerDisplay*___ptr64,unsigned_long>
            ((EventSinkHelper<IDisplayControlEventSink> *)&this->field_0x78,
             (IMultiPageEventSink *)param_1,IZoomableEventSink::_vcall__32__flat______,
             (TweakerDisplay *)&this[-1].field_0x168,param_2);
  return 0;
}

// ==========================================================================
// TweakerDisplay::OnMultiPagePageCountChanged
// Address: 180057890   Size: 42 bytes
// Mangled: ?OnMultiPagePageCountChanged@TweakerDisplay@@UEAAJPEAVIMultiPage@@K@Z
// ==========================================================================
/* public: virtual long __cdecl TweakerDisplay::OnMultiPagePageCountChanged(class IMultiPage *
   __ptr64,unsigned long) __ptr64 */

long __thiscall
TweakerDisplay::OnMultiPagePageCountChanged(TweakerDisplay *this,IMultiPage *param_1,ulong param_2)

{
  MiscUtil::EventSinkHelper<IDisplayControlEventSink>::
  NotifySinks<IMultiPageEventSink,long_(__cdecl_IMultiPageEventSink::*)(IMultiPage*___ptr64,unsigned_long)___ptr64_noexcept,TweakerDisplay*___ptr64,unsigned_long>
            ((EventSinkHelper<IDisplayControlEventSink> *)&this->field_0x78,
             (IMultiPageEventSink *)param_1,IZoomableEventSink::_vcall__24__flat______,
             (TweakerDisplay *)&this[-1].field_0x168,param_2);
  return 0;
}

// ==========================================================================
// TweakerDisplay::OnPhodeoFileChanged
// Address: 1800578d0   Size: 88 bytes
// Mangled: ?OnPhodeoFileChanged@TweakerDisplay@@UEAAJPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerDisplay::OnPhodeoFileChanged(class IEaselPhodeo * __ptr64)
   __ptr64 */

long __thiscall TweakerDisplay::OnPhodeoFileChanged(TweakerDisplay *this,IEaselPhodeo *param_1)

{
  int iVar1;
  IDocument *local_res8 [4];
  
  if (param_1 == (IEaselPhodeo *)this->field_0x100) {
    local_res8[0] = (IDocument *)0x0;
    GetDocument((TweakerDisplay *)&this[-1].field_0x160,param_1,local_res8);
    if (local_res8[0] != (IDocument *)0x0) {
      iVar1 = (**(code **)(*(longlong *)local_res8[0] + 0x38))();
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res8);
  }
  return 0;
}

// ==========================================================================
// TweakerDisplay::Precache
// Address: 18005793c   Size: 352 bytes
// Mangled: ?Precache@TweakerDisplay@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl TweakerDisplay::Precache(void) __ptr64 */

void __thiscall TweakerDisplay::Precache(TweakerDisplay *this)

{
  undefined8 *this_00;
  ICachedDocument *pIVar1;
  bool bVar2;
  int iVar3;
  __POSITION *p_Var4;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *this_01;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *this_02;
  undefined1 uVar5;
  IDocument **ppIVar6;
  IDocument *local_res8;
  IEaselPhodeo *local_res10;
  ICachedDocument *local_res18;
  
  this_00 = &this->field_0x130;
  bVar2 = DocumentCache::IsCacheEnabled((DocumentCache *)this_00);
  if ((bVar2) && (*(char *)&this->field_0x178 == '\0')) {
    if ((IEaselPhodeo *)this->field_0x120 != (IEaselPhodeo *)0x0) {
      local_res8 = (IDocument *)0x0;
      GetDocument(this,(IEaselPhodeo *)this->field_0x120,&local_res8);
      if (local_res8 != (IDocument *)0x0) {
        ATL::
        CComQIPtr<ICachedDocument,&struct___s_GUID_const__GUID_031500bd_733e_4720_9fc6_234985c71bf4>
        ::
        CComQIPtr<ICachedDocument,&struct___s_GUID_const__GUID_031500bd_733e_4720_9fc6_234985c71bf4>
                  ((CComQIPtr<ICachedDocument,&struct___s_GUID_const__GUID_031500bd_733e_4720_9fc6_234985c71bf4>
                    *)&local_res18,(IUnknown *)local_res8);
        pIVar1 = local_res18;
        if (local_res18 != (ICachedDocument *)0x0) {
          if (*(char *)&this->field_0x160 == '\0') {
                    /* WARNING: Subroutine does not return */
            Base::Throw(-0x7fff0001);
          }
          if (*(int *)((longlong)&this->field_0x160 + 4) != 0) {
            p_Var4 = DocumentCache::FindEntry((DocumentCache *)this_00,local_res18);
            if (p_Var4 == (__POSITION *)0x0) {
              this_02 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                         *)this_00;
              p_Var4 = ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::
                       AddHead((CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>
                                *)this_00);
              this_01 = ATL::
                        CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                        ::GetAt(this_02,p_Var4);
              DocumentCacheEntry::SetDocument((DocumentCacheEntry *)this_01,pIVar1);
            }
            else {
              ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::MoveToHead
                        ((CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_> *)
                         this_00,p_Var4);
            }
            DocumentCache::Trim((DocumentCache *)this_00);
          }
        }
        ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                  ((CComPtrBase<IProgressDialog> *)&local_res18);
      }
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res8);
    }
    local_res10 = (IEaselPhodeo *)0x0;
    iVar3 = (**(code **)(*(longlong *)this->field_0x110 + 0x38))
                      ((longlong *)this->field_0x110,1,&local_res10);
    if (iVar3 == 0) {
      local_res8 = (IDocument *)0x0;
      ppIVar6 = &local_res8;
      EnsureDocument(this,local_res10,ppIVar6);
      uVar5 = SUB81(ppIVar6,0);
      ATL::
      CComQIPtr<ICachedDocument,&struct___s_GUID_const__GUID_031500bd_733e_4720_9fc6_234985c71bf4>::
      CComQIPtr<ICachedDocument,&struct___s_GUID_const__GUID_031500bd_733e_4720_9fc6_234985c71bf4>
                ((CComQIPtr<ICachedDocument,&struct___s_GUID_const__GUID_031500bd_733e_4720_9fc6_234985c71bf4>
                  *)&local_res18,(IUnknown *)local_res8);
      if (local_res18 != (ICachedDocument *)0x0) {
        DocumentCache::Precache((DocumentCache *)this_00,local_res18,(bool)uVar5);
      }
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res18);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res8);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res10);
  }
  return;
}

// ==========================================================================
// TweakerDisplay::RemoveListener
// Address: 180057b60   Size: 77 bytes
// Mangled: ?RemoveListener@TweakerDisplay@@UEAAJPEAVIDisplayControlEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl TweakerDisplay::RemoveListener(class IDisplayControlEventSink *
   __ptr64) __ptr64 */

long __thiscall
TweakerDisplay::RemoveListener(TweakerDisplay *this,IDisplayControlEventSink *param_1)

{
  __POSITION *p_Var1;
  __POSITION *in_R8;
  
  if (param_1 == (IDisplayControlEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  p_Var1 = ATL::
           CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
           ::Find((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                   *)&this->field_0x90,param_1,in_R8);
  if (p_Var1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  ATL::
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  ::RemoveAt((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
              *)&this->field_0x90,p_Var1);
  return 0;
}

// ==========================================================================
// TweakerDisplay::Rotate
// Address: 180057bc4   Size: 138 bytes
// Mangled: ?Rotate@TweakerDisplay@@AEAA_NJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: bool __cdecl TweakerDisplay::Rotate(long) __ptr64 */

bool __thiscall TweakerDisplay::Rotate(TweakerDisplay *this,long param_1)

{
  bool bVar1;
  int iVar2;
  IDocument *local_res8 [2];
  longlong *local_res18 [2];
  
  local_res8[0] = (IDocument *)0x0;
  EnsureDocument(this,(IEaselPhodeo *)this->field_0x120,local_res8);
  ATL::CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>::
  CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
            ((CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
              *)local_res18,(IUnknown *)local_res8[0]);
  if (local_res18[0] == (longlong *)0x0) {
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res18);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res8);
    bVar1 = false;
  }
  else {
    iVar2 = (**(code **)(*local_res18[0] + 0x28))(local_res18[0],param_1);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res18);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res8);
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// TweakerDisplay::RotateCurrentPhodeoCCW
// Address: 180057c60   Size: 40 bytes
// Mangled: ?RotateCurrentPhodeoCCW@TweakerDisplay@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl TweakerDisplay::RotateCurrentPhodeoCCW(void) __ptr64 */

long __thiscall TweakerDisplay::RotateCurrentPhodeoCCW(TweakerDisplay *this)

{
  bool bVar1;
  uint uVar2;
  
  if (*(char *)&this->field_0x40 == '\0') {
    uVar2 = 0x80004005;
  }
  else {
    bVar1 = Rotate(this,-0x5a);
    uVar2 = bVar1 ^ 1;
  }
  return uVar2;
}

// ==========================================================================
// TweakerDisplay::RotateCurrentPhodeoCW
// Address: 180057ca0   Size: 40 bytes
// Mangled: ?RotateCurrentPhodeoCW@TweakerDisplay@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl TweakerDisplay::RotateCurrentPhodeoCW(void) __ptr64 */

long __thiscall TweakerDisplay::RotateCurrentPhodeoCW(TweakerDisplay *this)

{
  bool bVar1;
  uint uVar2;
  
  if (*(char *)&this->field_0x40 == '\0') {
    uVar2 = 0x80004005;
  }
  else {
    bVar1 = Rotate(this,0x5a);
    uVar2 = bVar1 ^ 1;
  }
  return uVar2;
}

// ==========================================================================
// TweakerDisplay::SaveCurrentDocumentIfNeeded
// Address: 180057cd4   Size: 254 bytes
// Mangled: ?SaveCurrentDocumentIfNeeded@TweakerDisplay@@AEBAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl TweakerDisplay::SaveCurrentDocumentIfNeeded(void)const __ptr64 */

void __thiscall TweakerDisplay::SaveCurrentDocumentIfNeeded(TweakerDisplay *this)

{
  IDocument *This;
  bool bVar1;
  int iVar2;
  ulong uVar3;
  HRESULT HVar4;
  IID *riid;
  IDocument **ppvObject;
  ulong in_R9D;
  char local_res8 [8];
  IDocument *local_res10;
  longlong *local_res18;
  
  if ((IEaselPhodeo *)this->field_0x120 != (IEaselPhodeo *)0x0) {
    local_res10 = (IDocument *)0x0;
    ppvObject = &local_res10;
    GetDocument(this,(IEaselPhodeo *)this->field_0x120,ppvObject);
    This = local_res10;
    if (local_res10 != (IDocument *)0x0) {
      local_res8[0] = '\0';
      ATL::CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
      ::CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
                ((CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
                  *)&local_res18,(IUnknown *)local_res10);
      if (local_res18 != (longlong *)0x0) {
        iVar2 = (**(code **)(*local_res18 + 0x20))(local_res18,local_res8);
        if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar2);
        }
      }
      riid = (IID *)0x3;
      bVar1 = Sqm::IsStreamTimerActive(0x948,3);
      if (bVar1) {
        uVar3 = TweakerUtility::GetPhodeoFileSizeInMegaBytes((IEaselPhodeo *)this->field_0x120);
        riid = (IID *)(ulonglong)uVar3;
        ppvObject = (IDocument **)(ulonglong)uVar3;
        SetPixPerfSqmEventData(3,uVar3,uVar3,in_R9D,(uint)(local_res8[0] != '\0'));
      }
      if (local_res8[0] != '\0') {
        HVar4 = (*(*(IUnknownVtbl **)This)[3].QueryInterface)((IUnknown *)This,riid,ppvObject);
        if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(HVar4);
        }
      }
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res18);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res10);
  }
  return;
}

// ==========================================================================
// TweakerDisplay::SetCurrentPage
// Address: 180057df0   Size: 261 bytes
// Mangled: ?SetCurrentPage@TweakerDisplay@@UEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerDisplay::SetCurrentPage(unsigned long) __ptr64 */

long __thiscall TweakerDisplay::SetCurrentPage(TweakerDisplay *this,ulong param_1)

{
  int iVar1;
  longlong *local_res8 [2];
  IDocument *local_res18 [2];
  
  if (*(char *)&this->field_0x38 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if ((IEaselPhodeo *)this->field_0x118 == (IEaselPhodeo *)0x0) {
    if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
  }
  else {
    local_res18[0] = (IDocument *)0x0;
    EnsureDocument((TweakerDisplay *)&this[-1].field_0x178,(IEaselPhodeo *)this->field_0x118,
                   local_res18);
    ATL::CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>::
    CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>
              ((CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>
                *)local_res8,(IUnknown *)local_res18[0]);
    if (local_res8[0] == (longlong *)0x0) {
      if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7ff8ffa9);
      }
    }
    else {
      if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
        WPP::PrivateTraceEvent
                  ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,0xd,
                   *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\x01');
      }
      iVar1 = (**(code **)(*local_res8[0] + 0x28))(local_res8[0],param_1);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
      if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
        WPP::PrivateTraceEvent
                  ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,0xd,
                   *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\x02');
      }
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res8);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res18);
  }
  return 0;
}

// ==========================================================================
// TweakerDisplay::SetCurrentPhodeoAsDesktop
// Address: 180057f20   Size: 206 bytes
// Mangled: ?SetCurrentPhodeoAsDesktop@TweakerDisplay@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerDisplay::SetCurrentPhodeoAsDesktop(void) __ptr64 */

long __thiscall TweakerDisplay::SetCurrentPhodeoAsDesktop(TweakerDisplay *this)

{
  ushort *puVar1;
  int iVar2;
  undefined8 *puVar3;
  HWND__ *pHVar4;
  IUnknown *local_res8;
  IDocument *local_res10;
  longlong *local_res18;
  ResourceString local_res20 [8];
  
  if ((IEaselPhodeo *)this->field_0x120 != (IEaselPhodeo *)0x0) {
    local_res10 = (IDocument *)0x0;
    EnsureDocument(this,(IEaselPhodeo *)this->field_0x120,&local_res10);
    ATL::CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
    ::CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
              ((CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
                *)&local_res18,(IUnknown *)local_res10);
    if (local_res18 != (longlong *)0x0) {
      local_res8 = (IUnknown *)0x0;
      iVar2 = (**(code **)(*local_res18 + 0x98))(local_res18,&local_res8);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar2);
      }
      puVar3 = (undefined8 *)Base::ResourceString::ResourceString(local_res20,0xbc1);
      puVar1 = (ushort *)*puVar3;
      pHVar4 = GetFrameHwnd(this);
      ModularWindow::SetSelectionAsDesktopWallpaper(local_res8,pHVar4,puVar1);
      Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_res20);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res8);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res18);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res10);
  }
  return 0;
}

// ==========================================================================
// TweakerDisplay::Start
// Address: 180058000   Size: 209 bytes
// Mangled: ?Start@TweakerDisplay@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerDisplay::Start(void) __ptr64 */

long __thiscall TweakerDisplay::Start(TweakerDisplay *this)

{
  int iVar1;
  undefined8 *puVar2;
  IEaselPhodeo *local_res8 [4];
  
  if (*(char *)&this->field_0x40 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  *(undefined1 *)&this->field_0x178 = 0;
  *(undefined1 *)((longlong)&this->field_0x178 + 4) = 1;
  iVar1 = (**(code **)(*(longlong *)this->field_0x110 + 0x40))((longlong *)this->field_0x110,1);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_res8[0] = (IEaselPhodeo *)0x0;
  iVar1 = (**(code **)(*(longlong *)this->field_0x110 + 0x30))();
  if ((iVar1 < 0) && (local_res8[0] != (IEaselPhodeo *)0x0)) {
    ATL::AtlComPtrAssign((IUnknown **)local_res8,(IUnknown *)0x0);
  }
  puVar2 = &this->field_0x28;
  (**(code **)(*(longlong *)this->field_0x110 + 0x18))
            ((longlong *)this->field_0x110,
             -(ulonglong)(this != (TweakerDisplay *)0x0) & (ulonglong)puVar2);
  *(undefined1 *)((longlong)&this->field_0x178 + 2) = 1;
  SetCurrentPhodeoInternal(this,local_res8[0],true,SUB81(puVar2,0));
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_res8);
  return 0;
}

// ==========================================================================
// TweakerDisplay::StartCacheTimer
// Address: 1800580e8   Size: 64 bytes
// Mangled: ?StartCacheTimer@TweakerDisplay@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl TweakerDisplay::StartCacheTimer(void) __ptr64 */

void __thiscall TweakerDisplay::StartCacheTimer(TweakerDisplay *this)

{
  HWND hWnd;
  bool bVar1;
  
  bVar1 = DocumentCache::IsCacheEnabled((DocumentCache *)&this->field_0x130);
  if (bVar1) {
    hWnd = (HWND)this->field_0x50;
    *(undefined1 *)((longlong)&this->field_0x178 + 3) = 1;
    SetTimer(hWnd,0x6d62,100,(TIMERPROC)0x0);
  }
  return;
}

