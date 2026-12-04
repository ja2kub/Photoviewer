// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoMediaHandlerCanvas
#include "../types.h"

// ==========================================================================
// PhotoMediaHandlerCanvas::RecalculateBestFitZoom
// Address: 18000aea0   Size: 1107 bytes
// Mangled: ?RecalculateBestFitZoom@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __cdecl PhotoMediaHandlerCanvas::RecalculateBestFitZoom(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas::RecalculateBestFitZoom(PhotoMediaHandlerCanvas *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  HWND hWnd;
  bool bVar4;
  BOOL BVar5;
  int iVar6;
  int iVar7;
  HWND pHVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_a8 [32];
  tagPOINT local_88;
  int iStack_80;
  int iStack_7c;
  undefined8 local_78;
  RECT local_70;
  POINT local_58;
  undefined8 uStack_50;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStack_a8;
  bVar4 = false;
  local_78 = 0;
  fVar14 = 1.0;
  plVar3 = (longlong *)this->field_0xa78;
  if (plVar3 != (longlong *)0x0) {
    local_88.x = 0;
    local_88.y = 0;
    iVar6 = (**(code **)(*plVar3 + 0xa0))(plVar3,&local_88);
    if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar6);
    }
    if ((local_88.x < 1) || (local_88.y < 1)) goto LAB_18000b0d6;
    local_70.left = 0;
    local_70.top = 0;
    local_70.bottom = local_88.y;
    local_70.right = local_88.x;
    BVar5 = IsRectEmpty(&local_70);
    if (BVar5 != 0) goto LAB_18000b0d6;
    local_58.x = 0;
    local_58.y = 0;
    uStack_50._0_4_ = 0;
    uStack_50._4_4_ = 0;
    BVar5 = GetClientRect((HWND)this->field_0x8,(LPRECT)&local_58);
    if (BVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffb);
    }
    BVar5 = IsRectEmpty((RECT *)&local_58);
    if (BVar5 != 0) goto LAB_18000b0d6;
    local_88 = local_58;
    iStack_80 = (LONG)uStack_50;
    iStack_7c = uStack_50._4_4_;
    iVar6 = (LONG)uStack_50 - local_58.x;
    iVar10 = local_70.right - local_70.left;
    if ((iVar6 < iVar10) || (uStack_50._4_4_ - local_58.y < local_70.bottom - local_70.top)) {
      fVar12 = (float)iVar10;
      fVar13 = (float)(local_70.bottom - local_70.top);
      fVar11 = (float)iVar6;
      fVar14 = (float)(uStack_50._4_4_ - local_58.y);
      if (fVar12 / fVar13 <= fVar11 / fVar14) {
        iVar7 = (int)((fVar11 - (fVar14 * fVar12) / fVar13) * 0.5);
        iVar6 = local_58.x + iVar7;
        iVar7 = (LONG)uStack_50 - iVar7;
        iVar9 = local_58.y;
      }
      else {
        iVar7 = (LONG)uStack_50;
        iVar9 = (int)((fVar14 - (fVar11 * fVar13) / fVar12) * 0.5) + local_58.y;
        iVar6 = local_58.x;
      }
    }
    else {
      iVar6 = ((iVar6 - local_70.right) + local_70.left) / 2 + local_58.x;
      iVar7 = (iVar6 - local_70.left) + local_70.right;
      iVar9 = local_58.y + (local_70.top + ((uStack_50._4_4_ - local_58.y) - local_70.bottom)) / 2;
    }
    fVar14 = (float)(iVar7 - iVar6) / (float)iVar10;
    local_78 = CONCAT44(-iVar9,-iVar6);
  }
  bVar4 = true;
LAB_18000b0d6:
  puVar1 = &this->field_0x9d0;
  *puVar1 = local_78;
  puVar2 = &this->field_0x9d8;
  if (*(float *)puVar2 != fVar14) {
    *(float *)puVar2 = fVar14;
    MiscUtil::EventSinkHelper<IZoomableEventSink>::
    NotifySinks<long_(__cdecl_IZoomableEventSink::*)(IZoomable*___ptr64,float)___ptr64_noexcept,PhotoMediaHandlerCanvas*___ptr64,float>
              ((EventSinkHelper<IZoomableEventSink> *)&this->field_0xe8,
               ISlideshowCustomEventHandler::_vcall__40__flat______,this,fVar14 * 100.0);
  }
  if ((((this->field_0xa60 != 0) && (bVar4)) &&
      (*(char *)((longlong)&this->field_0x9c8 + 4) != '\0')) &&
     (((*(int *)puVar1 != *(int *)((longlong)&this->field_0x9a0 + 4) ||
       (*(int *)((longlong)&this->field_0x9d0 + 4) != *(int *)&this->field_0x9a8)) ||
      (*(float *)puVar2 != *(float *)&this->field_0x9b0)))) {
    if (_s_engineWrapper == (longlong *)0x0) {
      PhotoEngine::Initialize((PhotoEngine *)0x0);
    }
    iVar6 = (**(code **)(*_s_engineWrapper + 0x78))();
    if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar6);
    }
    if (((puVar2 != (undefined8 *)0x0) && (*(float *)&this->field_0x9b0 != *(float *)puVar2)) ||
       ((puVar1 != (undefined8 *)0x0 &&
        ((*(int *)((longlong)&this->field_0x9a0 + 4) != *(int *)puVar1 ||
         (*(int *)&this->field_0x9a8 != *(int *)((longlong)&this->field_0x9d0 + 4))))))) {
      (**(code **)(*(longlong *)this->field_0xa60 + 0x80))
                ((longlong *)this->field_0xa60,puVar1,puVar2);
    }
    if ((puVar2 != (undefined8 *)0x0) && (*(float *)&this->field_0x9b0 != *(float *)puVar2)) {
      *(float *)&this->field_0x9b0 = *(float *)puVar2;
      local_88.x = 0;
      local_88.y = 0;
      BVar5 = GetCursorPos(&local_88);
      if (BVar5 != 0) {
        hWnd = (HWND)this->field_0x8;
        pHVar8 = WindowFromPoint(local_88);
        if (hWnd == pHVar8) {
          SendMessageW(hWnd,0x20,(WPARAM)hWnd,0);
        }
      }
      MiscUtil::EventSinkHelper<IZoomableEventSink>::
      NotifySinks<long_(__cdecl_IZoomableEventSink::*)(IZoomable*___ptr64,float)___ptr64_noexcept,PhotoMediaHandlerCanvas*___ptr64,float>
                ((EventSinkHelper<IZoomableEventSink> *)&this->field_0xe8,
                 IZoomableEventSink::_vcall__32__flat______,this,
                 *(float *)&this->field_0x9b0 * 100.0);
    }
    if ((puVar1 != (undefined8 *)0x0) &&
       ((*(int *)((longlong)&this->field_0x9a0 + 4) != *(int *)puVar1 ||
        (*(int *)&this->field_0x9a8 != *(int *)((longlong)&this->field_0x9d0 + 4))))) {
      *(undefined8 *)((longlong)&this->field_0x9a0 + 4) = *puVar1;
    }
    UpdateOverlay(this);
    if (_s_engineWrapper == (longlong *)0x0) {
      PhotoEngine::Initialize((PhotoEngine *)0x0);
    }
    (**(code **)(*_s_engineWrapper + 0x80))();
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::SetOffsetAndZoomScale
// Address: 18000b30c   Size: 420 bytes
// Mangled: ?SetOffsetAndZoomScale@PhotoMediaHandlerCanvas@@AEAAXPEAUtagPOINT@@PEAM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __cdecl PhotoMediaHandlerCanvas::SetOffsetAndZoomScale(struct tagPOINT *
   __ptr64,float * __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas::SetOffsetAndZoomScale
          (PhotoMediaHandlerCanvas *this,tagPOINT *param_1,float *param_2)

{
  undefined8 *puVar1;
  HWND hWnd;
  int iVar2;
  BOOL BVar3;
  HWND pHVar4;
  tagPOINT local_res8;
  
  if (this->field_0xa60 != 0) {
    if (_s_engineWrapper == (longlong *)0x0) {
      PhotoEngine::Initialize((PhotoEngine *)0x0);
    }
    iVar2 = (**(code **)(*_s_engineWrapper + 0x78))();
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    puVar1 = &this->field_0x9b0;
    if (((param_2 != (float *)0x0) && (*(float *)puVar1 != *param_2)) ||
       ((param_1 != (tagPOINT *)0x0 &&
        ((*(int *)((longlong)&this->field_0x9a0 + 4) != param_1->x ||
         (*(int *)&this->field_0x9a8 != param_1->y)))))) {
      (**(code **)(*(longlong *)this->field_0xa60 + 0x80))
                ((longlong *)this->field_0xa60,param_1,param_2);
    }
    if ((param_2 != (float *)0x0) && (*(float *)puVar1 != *param_2)) {
      *(float *)puVar1 = *param_2;
      local_res8.x = 0;
      local_res8.y = 0;
      BVar3 = GetCursorPos(&local_res8);
      if (BVar3 != 0) {
        hWnd = (HWND)this->field_0x8;
        pHVar4 = WindowFromPoint(local_res8);
        if (hWnd == pHVar4) {
          SendMessageW(hWnd,0x20,(WPARAM)hWnd,0);
        }
      }
      MiscUtil::EventSinkHelper<IZoomableEventSink>::
      NotifySinks<long_(__cdecl_IZoomableEventSink::*)(IZoomable*___ptr64,float)___ptr64_noexcept,PhotoMediaHandlerCanvas*___ptr64,float>
                ((EventSinkHelper<IZoomableEventSink> *)&this->field_0xe8,
                 IZoomableEventSink::_vcall__32__flat______,this,*(float *)puVar1 * 100.0);
    }
    if ((param_1 != (tagPOINT *)0x0) &&
       ((*(int *)((longlong)&this->field_0x9a0 + 4) != param_1->x ||
        (*(int *)&this->field_0x9a8 != param_1->y)))) {
      *(tagPOINT *)((longlong)&this->field_0x9a0 + 4) = *param_1;
    }
    UpdateOverlay(this);
    if (_s_engineWrapper == (longlong *)0x0) {
      PhotoEngine::Initialize((PhotoEngine *)0x0);
    }
    (**(code **)(*_s_engineWrapper + 0x80))();
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::UpdateOverlay
// Address: 18000b4c0   Size: 135 bytes
// Mangled: ?UpdateOverlay@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas::UpdateOverlay(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas::UpdateOverlay(PhotoMediaHandlerCanvas *this)

{
  SLibInfo *pSVar1;
  SmartEngineSuspend local_res8 [32];
  
  if (this->field_0xa60 == 0) {
    return;
  }
  SmartEngineSuspend::SmartEngineSuspend(local_res8);
  if (*(int *)&this->field_0x9f0 == 0) {
    UninstallOverlay(this);
  }
  else {
    if ((this->field_0xa08 == 0) ||
       (pSVar1 = ATL::
                 CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
                 ::operator[]((CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
                               *)&this->field_0xa18,(longlong)*(int *)&this->field_0x9f0),
       this->field_0xa08 != *(longlong *)pSVar1)) {
      UninstallOverlay(this);
      InstallOverlay(this,*(WaitStatus *)&this->field_0x9f0);
    }
    UpdateOverlayTransform(this);
  }
  SmartEngineSuspend::~SmartEngineSuspend(local_res8);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::UpdateCursor
// Address: 18000b550   Size: 340 bytes
// Mangled: ?UpdateCursor@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoMediaHandlerCanvas::UpdateCursor(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas::UpdateCursor(PhotoMediaHandlerCanvas *this)

{
  longlong *plVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  HCURSOR hCursor;
  HINSTANCE hInstance;
  LPCWSTR lpCursorName;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  if (*(int *)((longlong)&this->field_0x9f0 + 4) == 0) {
    if (*(char *)((longlong)&this->field_0x9c8 + 4) == '\0') {
      local_20.left = 0;
      local_20.top = 0;
      local_20.right = 0;
      local_20.bottom = 0;
      local_28 = 0;
      BVar3 = IsWindow((HWND)this->field_0x8);
      if ((((BVar3 == 0) || (BVar3 = GetClientRect((HWND)this->field_0x8,&local_20), BVar3 == 0)) ||
          (plVar1 = (longlong *)this->field_0xa78, plVar1 == (longlong *)0x0)) ||
         (iVar4 = (**(code **)(*plVar1 + 0xa0))(plVar1,&local_28), iVar4 != 0)) goto LAB_18000b67f;
      if ((int)((float)(int)local_28 * *(float *)&this->field_0x9b0) <=
          local_20.right - local_20.left) {
        if ((int)((float)local_28._4_4_ * *(float *)&this->field_0x9b0) <=
            local_20.bottom - local_20.top) goto LAB_18000b67f;
      }
      bVar2 = true;
    }
    else {
LAB_18000b67f:
      bVar2 = false;
    }
    if (bVar2) {
      lpCursorName = (LPCWSTR)((ulonglong)(*(char *)&this->field_0x990 != '\0') + 0x1f8e);
      hInstance = (HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720;
      goto LAB_18000b628;
    }
    lpCursorName = (LPCWSTR)0x7f00;
  }
  else {
    lpCursorName = (LPCWSTR)0x7f8a;
  }
  hInstance = (HINSTANCE)0x0;
LAB_18000b628:
  hCursor = LoadCursorW(hInstance,lpCursorName);
  SetCursor(hCursor);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::SetDocument
// Address: 18000b6b0   Size: 720 bytes
// Mangled: ?SetDocument@PhotoMediaHandlerCanvas@@UEAAJPEAVIDocument@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::SetDocument(class IDocument * __ptr64)
   __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::SetDocument(PhotoMediaHandlerCanvas *this,IDocument *param_1)

{
  undefined8 *puVar1;
  undefined8 *this_00;
  IUnknown *This;
  longlong *plVar2;
  bool bVar3;
  int iVar4;
  BOOL BVar5;
  IEngine *pIVar6;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar7;
  uint uVar8;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *this_01;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *pCVar9;
  PhotoMediaHandlerCanvas *this_02;
  IUnknownVtbl *this_03;
  uint uVar10;
  int local_res8 [4];
  IUnknownVtbl *local_res18;
  __POSITION *local_res20;
  
  if (this->pad_0x948[4] == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  pCVar9 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
            *)&this->field_0x9e0;
  if (param_1 != *(IDocument **)pCVar9) {
    pIVar6 = PhotoEngine::GetEngine((PhotoEngine *)this);
    iVar4 = (**(code **)(*(longlong *)pIVar6 + 0x78))(pIVar6);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar4);
    }
    puVar1 = &this->field_0x9e8;
    This = (IUnknown *)*puVar1;
    this_01 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
               *)0x0;
    if (This != (IUnknown *)0x0) {
      (*This->lpVtbl[1].Release)(This);
      this_01 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                 *)*puVar1;
      (**(code **)(*(longlong *)this_01->pad_0x0 + 0xb0))();
    }
    if (*(IDocument **)pCVar9 != param_1) {
      ATL::AtlComPtrAssign((IUnknown **)pCVar9,(IUnknown *)param_1);
      this_01 = pCVar9;
    }
    local_res18 = (IUnknownVtbl *)0x0;
    if (param_1 != (IDocument *)0x0) {
      this_01 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                 *)param_1;
      (*(code *)**(undefined8 **)param_1)
                (param_1,&_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30,&local_res18);
    }
    if ((IUnknownVtbl *)*puVar1 != local_res18) {
      this_01 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                 *)puVar1;
      ATL::AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)local_res18);
    }
    this_00 = &this[-1].field_0x9f0;
    local_res20 = (__POSITION *)this->field_0x58;
    while (local_res20 != (__POSITION *)0x0) {
      pCVar7 = ATL::
               CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
               ::GetAt(this_01,local_res20);
      ATL::CComPtrBase<IEaselPhodeo>::CComPtrBase<IEaselPhodeo>
                ((CComPtrBase<IEaselPhodeo> *)local_res8,*(IUnknown **)pCVar7);
      pCVar9 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                *)CONCAT44(local_res8[1],local_res8[0]);
      IZoomableEventSink::_vcall__24__flat______((IZoomableEventSink *)pCVar9);
      ATL::
      CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
      ::GetNext(pCVar9,&local_res20);
      this_01 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                 *)local_res8;
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)this_01);
    }
    plVar2 = (longlong *)*puVar1;
    this_02 = (PhotoMediaHandlerCanvas *)0x0;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0xb0))(plVar2,1);
      (**(code **)(*(longlong *)*puVar1 + 0x20))
                ((longlong *)*puVar1,
                 -(ulonglong)(this_00 != (undefined8 *)0x0) & (ulonglong)this->pad_0x10);
      this_02 = (PhotoMediaHandlerCanvas *)this_00;
      SetIsBestFitZoom((PhotoMediaHandlerCanvas *)this_00,true);
    }
    if ((IDisplayView *)this->field_0x9d0 != (IDisplayView *)0x0) {
      UpdateViewRenderingState(this_02,(IDisplayView *)this->field_0x9d0,(IPhotoDocument *)*puVar1);
      UpdateDocumentGraph((PhotoMediaHandlerCanvas *)this_00);
      RecalculateBestFitZoom((PhotoMediaHandlerCanvas *)this_00);
      UpdateBackgroundColorProfile((PhotoMediaHandlerCanvas *)this_00);
    }
    UpdateErrorMessage((PhotoMediaHandlerCanvas *)this_00);
    if (param_1 == (IDocument *)0x0) {
      uVar8 = 0;
      uVar10 = 0;
    }
    else {
      local_res8[0] = 0;
      iVar4 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,local_res8);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar4);
      }
      uVar10 = (uint)(local_res8[0] == -0x7ffffff6);
      bVar3 = IsPending(local_res8[0]);
      uVar8 = (uint)bVar3;
    }
    *(uint *)&this->field_0x960 = uVar10;
    *(uint *)((longlong)&this->field_0x960 + 4) = uVar8;
    UpdateOverlay((PhotoMediaHandlerCanvas *)this_00);
    UpdateCursor((PhotoMediaHandlerCanvas *)this_00);
    this_03 = local_res18;
    if (local_res18 != (IUnknownVtbl *)0x0) {
      (**(code **)(local_res18->QueryInterface + 0x10))();
    }
    pIVar6 = PhotoEngine::GetEngine((PhotoEngine *)this_03);
    (**(code **)(*(longlong *)pIVar6 + 0x80))(pIVar6);
    if ((*puVar1 != 0) && (BVar5 = IsWindow((HWND)this[-1].field_0x9f8), BVar5 != 0)) {
      InvalidateRect((HWND)this[-1].field_0x9f8,(RECT *)0x0,1);
      UpdateWindow((HWND)this[-1].field_0x9f8);
    }
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::ProcessWindowMessage
// Address: 18000faf0   Size: 1007 bytes
// Mangled: ?ProcessWindowMessage@PhotoMediaHandlerCanvas@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual int __cdecl PhotoMediaHandlerCanvas::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoMediaHandlerCanvas::ProcessWindowMessage
          (PhotoMediaHandlerCanvas *this,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  longlong *plVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  HCURSOR hCursor;
  __int64 _Var5;
  HINSTANCE hInstance;
  uint uVar6;
  LPCWSTR lpCursorName;
  undefined4 in_register_00000084;
  __uint64 _Var7;
  undefined1 auStackY_68 [32];
  int *in_stack_ffffffffffffffb8;
  int local_38 [2];
  tagRECT local_30;
  ulonglong local_20;
  
  _Var7 = CONCAT44(in_register_00000084,param_2);
  local_20 = __security_cookie ^ (ulonglong)auStackY_68;
  if (param_6 != 0) {
    return 0;
  }
  uVar6 = (uint)param_1;
  if (param_2 == 1) {
    _Var5 = OnCreate(this,uVar6,_Var7,param_3,in_stack_ffffffffffffffb8);
    *param_5 = _Var5;
    return 1;
  }
  if (param_2 == 0xf) {
    local_38[0] = 1;
    _Var5 = OnPaint(this,uVar6,_Var7,param_3,local_38);
    *param_5 = _Var5;
joined_r0x00018000fd74:
    if (local_38[0] == 0) {
      return 0;
    }
    return 1;
  }
  if (param_2 == 0x14) goto LAB_18000fcac;
  if (param_2 == 5) {
    _Var5 = OnSize(this,uVar6,_Var7,param_3,in_stack_ffffffffffffffb8);
    *param_5 = _Var5;
    return 1;
  }
  if (param_2 == 3) {
LAB_18000fece:
    UpdateColorManagement(this);
    *param_5 = 0;
    return 1;
  }
  if (param_2 == 0x47) {
    _Var5 = OnWindowPosChanged(this,0x47,param_3,param_4,in_stack_ffffffffffffffb8);
    *param_5 = _Var5;
    return 1;
  }
  if (param_2 == 0x215) {
    *(undefined2 *)&this->field_0x990 = 0;
    *param_5 = 0;
    return 0;
  }
  if (param_2 == 0x201) {
    _Var5 = OnLButtonDown(this,uVar6,_Var7,param_4,in_stack_ffffffffffffffb8);
    *param_5 = _Var5;
    return 1;
  }
  if (param_2 == 0x202) {
    _Var5 = OnLButtonUp(this,uVar6,_Var7,param_4,in_stack_ffffffffffffffb8);
    *param_5 = _Var5;
    return 1;
  }
  if (param_2 == 0x200) {
    _Var5 = OnMouseMove(this,uVar6,_Var7,param_4,in_stack_ffffffffffffffb8);
    *param_5 = _Var5;
    return 1;
  }
  if (param_2 == 0x20a) {
    _Var5 = OnMouseWheel(this,uVar6,param_3,param_4,in_stack_ffffffffffffffb8);
    *param_5 = _Var5;
    return 1;
  }
  if (param_2 == 0x11a) {
    local_38[0] = 1;
    _Var5 = OnGestureNotify(this,0x11a,param_3,param_4,local_38);
    *param_5 = _Var5;
    goto joined_r0x00018000fd74;
  }
  if (param_2 == 0x119) {
    local_38[0] = 1;
    _Var5 = OnGesture(this,0x119,param_3,param_4,local_38);
    *param_5 = _Var5;
    return (uint)(local_38[0] != 0);
  }
  if (param_2 == 0x2cc) {
    *param_5 = 0x2000000;
    return 1;
  }
  if (param_2 != 0x20) {
    if (param_2 != 0x15) {
      if (param_2 == 0x82bd) goto LAB_18000fece;
      if (param_2 != 0x31a) {
        return 0;
      }
    }
    _Var5 = OnColorChange(this,uVar6,_Var7,param_3,in_stack_ffffffffffffffb8);
    *param_5 = _Var5;
    return 1;
  }
  if (*(int *)((longlong)&this->field_0x9f0 + 4) == 0) {
    if (*(char *)((longlong)&this->field_0x9c8 + 4) == '\0') {
      local_30.left = 0;
      local_30.top = 0;
      local_30.right = 0;
      local_30.bottom = 0;
      local_38[0] = 0;
      local_38[1] = 0;
      BVar3 = IsWindow((HWND)this->field_0x8);
      if ((((BVar3 == 0) || (BVar3 = GetClientRect((HWND)this->field_0x8,&local_30), BVar3 == 0)) ||
          (plVar1 = (longlong *)this->field_0xa78, plVar1 == (longlong *)0x0)) ||
         (iVar4 = (**(code **)(*plVar1 + 0xa0))(plVar1,local_38), iVar4 != 0)) goto LAB_18000fd22;
      if ((int)((float)local_38[0] * *(float *)&this->field_0x9b0) <= local_30.right - local_30.left
         ) {
        if ((int)((float)local_38[1] * *(float *)&this->field_0x9b0) <=
            local_30.bottom - local_30.top) goto LAB_18000fd22;
      }
      bVar2 = true;
    }
    else {
LAB_18000fd22:
      bVar2 = false;
    }
    if (!bVar2) {
      lpCursorName = (LPCWSTR)0x7f00;
      goto LAB_18000fc8f;
    }
    lpCursorName = (LPCWSTR)((ulonglong)(*(char *)&this->field_0x990 != '\0') + 0x1f8e);
    hInstance = (HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720;
  }
  else {
    lpCursorName = (LPCWSTR)0x7f8a;
LAB_18000fc8f:
    hInstance = (HINSTANCE)0x0;
  }
  hCursor = LoadCursorW(hInstance,lpCursorName);
  SetCursor(hCursor);
LAB_18000fcac:
  *param_5 = 1;
  return 1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::CanPan
// Address: 180023d10   Size: 228 bytes
// Mangled: ?CanPan@PhotoMediaHandlerCanvas@@AEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl PhotoMediaHandlerCanvas::CanPan(void) __ptr64 */

bool __thiscall PhotoMediaHandlerCanvas::CanPan(PhotoMediaHandlerCanvas *this)

{
  longlong *plVar1;
  BOOL BVar2;
  int iVar3;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  if (*(char *)((longlong)&this->field_0x9c8 + 4) == '\0') {
    local_20.left = 0;
    local_20.top = 0;
    local_20.right = 0;
    local_20.bottom = 0;
    local_28 = 0;
    BVar2 = IsWindow((HWND)this->field_0x8);
    if ((((BVar2 != 0) && (BVar2 = GetClientRect((HWND)this->field_0x8,&local_20), BVar2 != 0)) &&
        (plVar1 = (longlong *)this->field_0xa78, plVar1 != (longlong *)0x0)) &&
       (iVar3 = (**(code **)(*plVar1 + 0xa0))(plVar1,&local_28), iVar3 == 0)) {
      if ((int)((float)(int)local_28 * *(float *)&this->field_0x9b0) <=
          local_20.right - local_20.left) {
        if ((int)((float)local_28._4_4_ * *(float *)&this->field_0x9b0) <=
            local_20.bottom - local_20.top) {
          return false;
        }
      }
      return true;
    }
  }
  return false;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::PreTranslateMessage
// Address: 180025ac0   Size: 106 bytes
// Mangled: ?PreTranslateMessage@PhotoMediaHandlerCanvas@@UEAA_NPEAUtagMSG@@@Z
// ==========================================================================
/* public: virtual bool __cdecl PhotoMediaHandlerCanvas::PreTranslateMessage(struct tagMSG *
   __ptr64) __ptr64 */

bool __thiscall
PhotoMediaHandlerCanvas::PreTranslateMessage(PhotoMediaHandlerCanvas *this,tagMSG *param_1)

{
  WPARAM WVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1->message == 0x104) && (WVar1 = param_1->wParam, WVar1 - 0x25 < 4)) {
    iVar4 = 0;
    iVar3 = 0;
    if (WVar1 == 0x26) {
      iVar3 = -10;
    }
    else if (WVar1 == 0x28) {
      iVar3 = 10;
    }
    else if (WVar1 == 0x25) {
      iVar4 = -10;
    }
    else {
      iVar4 = 0;
      if (WVar1 == 0x27) {
        iVar4 = 10;
      }
    }
    TrackKeyboardPan((PhotoMediaHandlerCanvas *)&this[-1].field_0x9f0,iVar4,iVar3);
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnPaint
// Address: 1800277d0   Size: 984 bytes
// Mangled: ?OnPaint@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoMediaHandlerCanvas::OnPaint(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas::OnPaint
          (PhotoMediaHandlerCanvas *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  undefined8 *puVar1;
  FontCacheEntry *this_00;
  BOOL BVar2;
  int iVar3;
  CStringData *pCVar4;
  CStringData *pCVar5;
  Font *pFVar6;
  undefined1 auStackY_1b8 [32];
  CStringData *local_178;
  ulong local_170;
  ulong local_16c;
  StringFormat local_168;
  SolidBrush local_158;
  SolidBrush local_140;
  GdiException local_128;
  GdiException local_110;
  GdiException local_f8;
  tagRECT local_e0;
  undefined1 local_c8 [176];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_1b8;
  *param_4 = 0;
  BVar2 = IsWindowVisible((HWND)this->field_0x8);
  if (BVar2 == 0) {
    return 0;
  }
  pCVar4 = ATL::CSimpleStringT<unsigned_short,0>::CloneData
                     ((CStringData *)(this->field_0x9e8 + -0x18));
  pCVar5 = pCVar4 + 1;
  local_178 = pCVar5;
  if ((*(int *)(pCVar4->pad_0x0 + 8) == 0) && ((longlong *)this->field_0xa60 != (longlong *)0x0)) {
    iVar3 = (**(code **)(*(longlong *)this->field_0xa60 + 0x88))();
    *param_4 = 1;
    if (0 < iVar3) goto LAB_180027b59;
    if ((longlong *)this->field_0xa78 != (longlong *)0x0) {
      (**(code **)(*(longlong *)this->field_0xa78 + 200))();
    }
    if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
      WPP::PrivateTraceEvent
                ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,0x2b,
                 *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\0');
    }
    if (-1 < iVar3) goto LAB_180027b59;
    if (iVar3 == -0x79eafcfd) {
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)&local_178,0x1f73);
    }
    else {
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)&local_178,0x1fa4);
    }
  }
  pCVar5 = local_178;
  *param_4 = 1;
  GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
  WmPaintBufferedPainter<GdipUtil::BufferedPainter>
            ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)local_c8,(HWND__ *)this->field_0x8
            );
  if (local_c8._32_4_ == 0) {
    local_170 = GetViewerBackgroundColor((HWND__ *)this->field_0x8);
    Gdiplus::SolidBrush::SolidBrush(&local_140,(Color *)&local_170);
    iVar3 = (int)local_140.field_0x10;
    local_140.field_0x10._0_4_ = 0;
    if (iVar3 != 0) {
      Base::GdiException::GdiException(&local_128,iVar3);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_128,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    local_e0.left = 0;
    local_e0.top = 0;
    local_e0.right = 0;
    local_e0.bottom = 0;
    BVar2 = GetClientRect((HWND)this->field_0x8,&local_e0);
    if (BVar2 == 0) {
      Base::ThrowLastError();
    }
    iVar3 = GdipFillRectangle(*(undefined8 *)(undefined1 *)local_c8._40_8_,local_140.field_0x8);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      *(int *)(local_c8._40_8_ + 8) = iVar3;
    }
    if (iVar3 != 0) {
      Base::GdiException::GdiException(&local_110,iVar3);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_110,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    if (*(int *)(pCVar5[-1].pad_0x0 + 8) != 0) {
      local_16c = GetViewerTextColor();
      Gdiplus::SolidBrush::SolidBrush(&local_158,(Color *)&local_16c);
      iVar3 = (int)local_158.field_0x10;
      local_158.field_0x10._0_4_ = 0;
      if (iVar3 != 0) {
        Base::GdiException::GdiException(&local_f8,iVar3);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_f8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
      }
      local_168.pad_0x0 = (undefined1  [8])0x0;
      local_168.field_0x8._0_4_ = GdipCreateStringFormat(0,0,&local_168);
      Gdiplus::StringFormat::SetAlignment(&local_168,1);
      Gdiplus::StringFormat::SetLineAlignment(&local_168,1);
      this_00 = (FontCacheEntry *)this->field_0x9e0;
      if (this_00 == (FontCacheEntry *)0x0) {
        pFVar6 = (Font *)0x0;
      }
      else {
        if (this_00->pad_0x0[4] == '\0') {
          this_00->pad_0x0[4] = 1;
          GdipUtilPrivate::FontCacheEntry::CreateFontW(this_00);
        }
        pFVar6 = (Font *)this_00->field_0x8;
      }
      UIBase::DrawTextHandleRTL
                ((HWND__ *)this->field_0x8,(Graphics *)local_c8._40_8_,(ushort *)pCVar5,pFVar6,
                 &local_e0,&local_168,(Brush *)&local_158);
      GdipDeleteStringFormat(local_168.pad_0x0);
      GdipDeleteBrush(local_158.field_0x8);
    }
    GdipDeleteBrush(local_140.field_0x8);
  }
  GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
  ~WmPaintBufferedPainter<GdipUtil::BufferedPainter>
            ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)local_c8);
LAB_180027b59:
  LOCK();
  puVar1 = &pCVar5[-1].field_0x10;
  iVar3 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  if (iVar3 < 2) {
    (**(code **)(**(longlong **)pCVar5[-1].pad_0x0 + 8))();
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnMouseMove
// Address: 1800292f8   Size: 105 bytes
// Mangled: ?OnMouseMove@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoMediaHandlerCanvas::OnMouseMove(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas::OnMouseMove
          (PhotoMediaHandlerCanvas *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  HWND pHVar1;
  tagPOINT local_res18 [2];
  
  local_res18[0] = (tagPOINT)param_2;
  pHVar1 = GetCapture();
  if ((((HWND)this->field_0x8 == pHVar1) && (*(char *)&this->field_0x990 != '\0')) &&
     (this->field_0xa60 != 0)) {
    local_res18[0].y = (int)(short)((ulonglong)param_3 >> 0x10);
    local_res18[0].x = (int)(short)param_3;
    TrackMousePan(this,local_res18);
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetMinimumSize
// Address: 18002a760   Size: 31 bytes
// Mangled: ?GetMinimumSize@PhotoMediaHandlerCanvas@@UEAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::GetMinimumSize(struct tagSIZE * __ptr64)
   __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::GetMinimumSize(PhotoMediaHandlerCanvas *this,tagSIZE *param_1)

{
  if (*(char *)((longlong)&this->field_0x990 + 4) == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (tagSIZE *)0x0) {
    return -0x7fffbffd;
  }
  *(undefined8 *)param_1 = 0;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::ConstrainOffset
// Address: 18002a788   Size: 349 bytes
// Mangled: ?ConstrainOffset@PhotoMediaHandlerCanvas@@AEAAXPEAUtagPOINT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoMediaHandlerCanvas::ConstrainOffset(struct tagPOINT * __ptr64) __ptr64
    */

void __thiscall
PhotoMediaHandlerCanvas::ConstrainOffset(PhotoMediaHandlerCanvas *this,tagPOINT *param_1)

{
  code *pcVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_58 [32];
  tagPOINT local_38;
  undefined8 local_30;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  if (param_1 == (tagPOINT *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_38 = *param_1;
  local_30 = 0;
  iVar5 = (**(code **)(*(longlong *)this->field_0xa78 + 0xa0))
                    ((longlong *)this->field_0xa78,&local_30);
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar5);
  }
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  BVar2 = GetClientRect((HWND)this->field_0x8,&local_28);
  if (BVar2 == 0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar5 = (int)((float)(int)local_30 * *(float *)&this->field_0x9b0);
  iVar4 = (int)((float)local_30._4_4_ * *(float *)&this->field_0x9b0);
  if (iVar5 < local_28.right - local_28.left) {
    iVar3 = ((local_28.right - local_28.left) - iVar5) / -2;
  }
  else {
    iVar3 = local_38.x;
    if (local_38.x < 0) {
      iVar3 = 0;
    }
    iVar5 = (local_28.left - local_28.right) + iVar5;
    if (iVar5 < iVar3) {
      iVar3 = iVar5;
    }
  }
  if (iVar4 < local_28.bottom - local_28.top) {
    local_38.y = ((local_28.bottom - local_28.top) - iVar4) / -2;
  }
  else {
    if ((longlong)local_38 < 0) {
      local_38.y = 0;
    }
    iVar4 = (local_28.top - local_28.bottom) + iVar4;
    if (iVar4 < local_38.y) {
      local_38.y = iVar4;
    }
  }
  local_38.x = iVar3;
  *param_1 = local_38;
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::UpdateColorManagement
// Address: 18002a93c   Size: 37 bytes
// Mangled: ?UpdateColorManagement@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas::UpdateColorManagement(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas::UpdateColorManagement(PhotoMediaHandlerCanvas *this)

{
  if ((longlong *)this->field_0xa60 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0xa60 + 0xb8))();
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::TrackMousePan
// Address: 18002cf50   Size: 181 bytes
// Mangled: ?TrackMousePan@PhotoMediaHandlerCanvas@@AEAAXPEAUtagPOINT@@@Z
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas::TrackMousePan(struct tagPOINT * __ptr64) __ptr64
    */

void __thiscall
PhotoMediaHandlerCanvas::TrackMousePan(PhotoMediaHandlerCanvas *this,tagPOINT *param_1)

{
  uint uVar1;
  tagPOINT local_res10 [3];
  
  if (param_1 == (tagPOINT *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  if (this->field_0xa60 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if (this->field_0xa78 != 0) {
    uVar1 = GetWindowLongW((HWND)this->field_0x8,-0x14);
    if ((uVar1 >> 0x16 & 1) == 0) {
      local_res10[0].x = param_1->x - *(int *)((longlong)&this->field_0x990 + 4);
    }
    else {
      local_res10[0].x = *(int *)((longlong)&this->field_0x990 + 4) - param_1->x;
    }
    local_res10[0].x = *(int *)((longlong)&this->field_0x998 + 4) - local_res10[0].x;
    local_res10[0].y = (*(int *)&this->field_0x9a0 - param_1->y) + *(int *)&this->field_0x998;
    ConstrainOffset(this,local_res10);
    SetOffsetAndZoomScale(this,local_res10,(float *)0x0);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnColorChange
// Address: 18002f134   Size: 157 bytes
// Mangled: ?OnColorChange@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PhotoMediaHandlerCanvas::OnColorChange(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas::OnColorChange
          (PhotoMediaHandlerCanvas *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  longlong *plVar1;
  int iVar2;
  IEngine *pIVar3;
  PhotoMediaHandlerCanvas *this_00;
  uint local_res10 [4];
  ulonglong local_res20;
  
  local_res10[0] = param_1;
  local_res20 = param_3;
  SmartEngineSuspend::SmartEngineSuspend((SmartEngineSuspend *)local_res10);
  if ((IColorFillEffect *)this->field_0xa68 != (IColorFillEffect *)0x0) {
    SetBackgroundColor(this,(IColorFillEffect *)this->field_0xa68);
  }
  InvalidateOverlays(this);
  plVar1 = (longlong *)this->field_0xa08;
  this_00 = (PhotoMediaHandlerCanvas *)0x0;
  if (plVar1 != (longlong *)0x0) {
    local_res20 = local_res20 & 0xffffffff00000000;
    iVar2 = (**(code **)(*plVar1 + 0x68))(plVar1,&local_res20);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    UninstallOverlay(this);
    UpdateOverlay(this);
    this_00 = this;
  }
  pIVar3 = PhotoEngine::GetEngine((PhotoEngine *)this_00);
  (**(code **)(*(longlong *)pIVar3 + 0x80))(pIVar3);
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::InvalidateOverlays
// Address: 18002f1e0   Size: 163 bytes
// Mangled: ?InvalidateOverlays@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas::InvalidateOverlays(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas::InvalidateOverlays(PhotoMediaHandlerCanvas *this)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar2 = 0;
  lVar3 = 0;
  while ((ulonglong)(longlong)iVar4 < (ulonglong)this->field_0xa20) {
    ATL::CComPtrBase<IImageLayer>::Release
              ((CComPtrBase<IImageLayer> *)((longlong)iVar4 * 0x10 + this->field_0xa18));
    if (((ulonglong)this->field_0xa20 <= uVar2) ||
       (*(undefined4 *)(lVar3 + 8 + this->field_0xa18) = 0, (ulonglong)this->field_0xa20 <= uVar2))
    break;
    iVar4 = iVar4 + 1;
    uVar2 = uVar2 + 1;
    *(undefined4 *)(lVar3 + 0xc + this->field_0xa18) = 0;
    lVar3 = lVar3 + 0x10;
    if (2 < iVar4) {
      Base::Ptr<Gdiplus::Bitmap>::Release((Ptr<Gdiplus::Bitmap> *)&this->field_0x9f8);
      return;
    }
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::SetBackgroundColor
// Address: 18002f2b8   Size: 174 bytes
// Mangled: ?SetBackgroundColor@PhotoMediaHandlerCanvas@@AEAAXPEAUIColorFillEffect@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoMediaHandlerCanvas::SetBackgroundColor(struct IColorFillEffect *
   __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas::SetBackgroundColor(PhotoMediaHandlerCanvas *this,IColorFillEffect *param_1)

{
  ulong uVar1;
  undefined1 auStack_48 [32];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  uVar1 = GetViewerBackgroundColor((HWND__ *)this->field_0x8);
  local_28 = (float)(uVar1 >> 0x10 & 0xff) / 255.0;
  local_24 = (float)(uVar1 >> 8 & 0xff) / 255.0;
  local_20 = (float)(uVar1 & 0xff) / 255.0;
  local_1c = (float)(uVar1 >> 0x18) / 255.0;
  (**(code **)(*(longlong *)param_1 + 0x80))(param_1,&local_28);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnSize
// Address: 18002f9d8   Size: 125 bytes
// Mangled: ?OnSize@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PhotoMediaHandlerCanvas::OnSize(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas::OnSize
          (PhotoMediaHandlerCanvas *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  int iVar1;
  IEngine *pIVar2;
  PhotoEngine *this_00;
  
  pIVar2 = PhotoEngine::GetEngine((PhotoEngine *)this);
  iVar1 = (**(code **)(*(longlong *)pIVar2 + 0x78))(pIVar2);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  RecalculateBestFitZoom(this);
  ConstrainCurrentViewIfNeeded(this);
  UpdateColorManagement(this);
  this_00 = (PhotoEngine *)this->field_0x8;
  InvalidateRect((HWND)this_00,(RECT *)0x0,0);
  pIVar2 = PhotoEngine::GetEngine(this_00);
  (**(code **)(*(longlong *)pIVar2 + 0x80))(pIVar2);
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::ConstrainCurrentViewIfNeeded
// Address: 18002fa64   Size: 134 bytes
// Mangled: ?ConstrainCurrentViewIfNeeded@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas::ConstrainCurrentViewIfNeeded(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas::ConstrainCurrentViewIfNeeded(PhotoMediaHandlerCanvas *this)

{
  longlong *plVar1;
  int iVar2;
  tagPOINT local_res8;
  tagPOINT local_res10 [3];
  
  if ((*(char *)((longlong)&this->field_0x9c8 + 4) == '\0') &&
     (plVar1 = (longlong *)this->field_0xa60, plVar1 != (longlong *)0x0)) {
    local_res8.x = 0;
    local_res8.y = 0;
    iVar2 = (**(code **)(*plVar1 + 0x78))(plVar1,&local_res8);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    local_res10[0] = local_res8;
    ConstrainOffset(this,local_res10);
    if ((local_res8.x != local_res10[0].x) || (local_res8.y != local_res10[0].y)) {
      SetOffsetAndZoomScale(this,local_res10,(float *)0x0);
    }
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::UninstallOverlay
// Address: 18003151c   Size: 243 bytes
// Mangled: ?UninstallOverlay@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas::UninstallOverlay(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas::UninstallOverlay(PhotoMediaHandlerCanvas *this)

{
  longlong *plVar1;
  int iVar2;
  undefined8 local_res8;
  
  if (this->field_0xa60 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  if (this->field_0xa08 != 0) {
    plVar1 = (longlong *)this->field_0xa40;
    if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    local_res8 = 0;
    iVar2 = (**(code **)(*plVar1 + 0x20))(plVar1,0,&local_res8);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    iVar2 = (**(code **)(*(longlong *)this->field_0xa60 + 0x20))
                      ((longlong *)this->field_0xa60,local_res8);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    *(undefined4 *)&this->field_0xa10 = 0;
    *(undefined4 *)((longlong)&this->field_0xa10 + 4) = 0;
    ATL::CComPtrBase<IImageLayer>::Release((CComPtrBase<IImageLayer> *)&this->field_0xa08);
    (**(code **)(*(longlong *)this->field_0xa60 + 0x80))
              ((longlong *)this->field_0xa60,0,&this->field_0x9b0);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res8);
  }
                    /* WARNING: Could not recover jumptable at 0x000180031620. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetWindowTextW((HWND)this->field_0x8,L"");
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::UpdateDocumentGraph
// Address: 180032460   Size: 252 bytes
// Mangled: ?UpdateDocumentGraph@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas::UpdateDocumentGraph(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas::UpdateDocumentGraph(PhotoMediaHandlerCanvas *this)

{
  longlong *plVar1;
  bool bVar2;
  int iVar3;
  long local_res8 [2];
  undefined8 local_res10 [3];
  
  if (this->field_0xa60 != 0) {
    local_res10[0] = 0;
    plVar1 = (longlong *)this->field_0xa78;
    if (plVar1 != (longlong *)0x0) {
      local_res8[0] = 0;
      iVar3 = (**(code **)(*plVar1 + 0x68))(plVar1,local_res8);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      if (((local_res8[0] == 0) || (bVar2 = IsPending(local_res8[0]), bVar2)) &&
         (iVar3 = (**(code **)(*(longlong *)this->field_0xa78 + 0x98))
                            ((longlong *)this->field_0xa78,local_res10), iVar3 < 0)) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
    }
    if (this->field_0xa08 == 0) {
      iVar3 = (**(code **)(*(longlong *)this->field_0xa60 + 0x20))
                        ((longlong *)this->field_0xa60,local_res10[0]);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
    }
    else {
      plVar1 = (longlong *)this->field_0xa40;
      if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fff0001);
      }
      iVar3 = (**(code **)(*plVar1 + 0x28))(plVar1,0);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res10);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnMouseWheel
// Address: 1800325f0   Size: 203 bytes
// Mangled: ?OnMouseWheel@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoMediaHandlerCanvas::OnMouseWheel(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas::OnMouseWheel
          (PhotoMediaHandlerCanvas *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  float fVar5;
  tagPOINT local_res8;
  
  if (this->field_0xa60 != 0) {
    local_res8.x = (LONG)(short)param_3;
    local_res8.y = (LONG)(short)((ulonglong)param_3 >> 0x10);
    BVar1 = ScreenToClient((HWND)this->field_0x8,&local_res8);
    if (BVar1 == 0) {
      Base::ThrowLastError();
    }
    sVar4 = (short)(param_2 >> 0x10);
    iVar2 = (int)sVar4;
    iVar3 = iVar2 / 0x78;
    if (iVar3 < 0) {
      iVar2 = (int)((ulonglong)((longlong)iVar2 * 0x77777777) >> 0x20) - iVar2;
      iVar3 = (iVar2 >> 6) - (iVar2 >> 0x1f);
    }
    if (sVar4 < 1) {
      fVar5 = GetZoomOutZoomScale(this,iVar3,false);
    }
    else {
      fVar5 = GetZoomInZoomScale(this,iVar3,false);
    }
    SetZoomScaleAtPoint(this,fVar5,&local_res8,true);
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnLButtonDown
// Address: 180035de0   Size: 148 bytes
// Mangled: ?OnLButtonDown@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoMediaHandlerCanvas::OnLButtonDown(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas::OnLButtonDown
          (PhotoMediaHandlerCanvas *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  bool bVar1;
  HCURSOR hCursor;
  
  bVar1 = CanPan(this);
  if (bVar1) {
    SetCapture((HWND)this->field_0x8);
    *(undefined1 *)&this->field_0x990 = 1;
    hCursor = LoadCursorW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,(LPCWSTR)0x1f8f);
    SetCursor(hCursor);
    if (this->field_0xa60 != 0) {
      *(int *)((longlong)&this->field_0x990 + 4) = (int)(short)param_3;
      *(int *)&this->field_0x998 = (int)(short)((ulonglong)param_3 >> 0x10);
      *(undefined8 *)((longlong)&this->field_0x998 + 4) =
           *(undefined8 *)((longlong)&this->field_0x9a0 + 4);
    }
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::UpdateErrorMessage
// Address: 180035e7c   Size: 371 bytes
// Mangled: ?UpdateErrorMessage@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas::UpdateErrorMessage(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas::UpdateErrorMessage(PhotoMediaHandlerCanvas *this)

{
  longlong *plVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  uint uVar5;
  CAtlStringMgr *pCVar6;
  IDocument *pIVar7;
  char local_res8 [8];
  int local_res10 [2];
  CSimpleStringT<unsigned_short,0> local_res18 [8];
  
  BVar3 = IsWindow((HWND)this->field_0x8);
  if (BVar3 == 0) {
    return;
  }
  local_res10[0] = 0;
  plVar1 = (longlong *)this->field_0xa78;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x68))(plVar1,local_res10);
  }
  pCVar6 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            (local_res18,(IAtlStringMgr *)pCVar6);
  if (this->field_0xa78 == 0) {
    local_res8[0] = '\0';
    iVar4 = (**(code **)(*(longlong *)this->field_0xa50 + 0x28))
                      ((longlong *)this->field_0xa50,local_res8);
    if ((iVar4 == 0) && (local_res8[0] != '\0')) {
      uVar5 = 0x1fa5;
    }
    else {
      pIVar7 = (IDocument *)this->field_0xa70;
      if (pIVar7 == (IDocument *)0x0) goto LAB_180035fb4;
LAB_180035f27:
      uVar5 = GetGenericErrorForDocument(this,pIVar7);
    }
  }
  else if ((local_res10[0] == -0x7ff8fff2) || (local_res10[0] == -0x79eafcee)) {
    uVar5 = 0x1fa4;
  }
  else if (local_res10[0] == -0x7ff8ef2e) {
    uVar5 = 0x1fa3;
  }
  else if ((local_res10[0] + 0x7ff8fffeU < 2) || (local_res10[0] == -0x7ff8ffcb)) {
    uVar5 = 0x1f98;
  }
  else if (local_res10[0] == -0x7ff8fffb) {
    uVar5 = 0x1fa0;
  }
  else {
    if (1 < local_res10[0] + 0x7ff8ffe0U) {
      if ((-1 < local_res10[0]) || (bVar2 = IsPending(local_res10[0]), bVar2)) goto LAB_180035fb4;
      pIVar7 = (IDocument *)this->field_0xa70;
      goto LAB_180035f27;
    }
    uVar5 = 0x1f9f;
  }
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)local_res18,uVar5);
LAB_180035fb4:
  ATL::CSimpleStringT<unsigned_short,0>::operator=
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x9e8,local_res18);
  InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,1);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_res18);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::Create
// Address: 180058d60   Size: 9 bytes
// Mangled: ?Create@PhotoMediaHandlerCanvas@@UEAAJPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::Create(struct HWND__ * __ptr64) __ptr64 */

long __thiscall PhotoMediaHandlerCanvas::Create(PhotoMediaHandlerCanvas *this,HWND__ *param_1)

{
  long lVar1;
  
  lVar1 = ModularWindow::
          BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
          ::BaseCreate((BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
                        *)&this[-1].field_0xa38,param_1);
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::Create`adjustor{72}'
// Address: 180058d70   Size: 9 bytes
// Mangled: ?Create@PhotoMediaHandlerCanvas@@WEI@EAAJPEAUHWND__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl PhotoMediaHandlerCanvas::Create`adjustor{72}' (struct HWND__
   * __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::Create_adjustor_72__(PhotoMediaHandlerCanvas *this,HWND__ *param_1)

{
  long lVar1;
  
  lVar1 = Create((PhotoMediaHandlerCanvas *)&this[-1].field_0xa38,param_1);
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::DeferShowHide`adjustor{72}'
// Address: 180058fd0   Size: 9 bytes
// Mangled: ?DeferShowHide@PhotoMediaHandlerCanvas@@WEI@EAAJ_NPEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl PhotoMediaHandlerCanvas::DeferShowHide`adjustor{72}'
   (bool,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::DeferShowHide_adjustor_72__
          (PhotoMediaHandlerCanvas *this,bool param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = DeferShowHide((PhotoMediaHandlerCanvas *)&this[-1].field_0xa38,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetMinimumSize`adjustor{72}'
// Address: 1800590b0   Size: 9 bytes
// Mangled: ?GetMinimumSize@PhotoMediaHandlerCanvas@@WEI@EAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl PhotoMediaHandlerCanvas::GetMinimumSize`adjustor{72}'
   (struct tagSIZE * __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::GetMinimumSize_adjustor_72__
          (PhotoMediaHandlerCanvas *this,tagSIZE *param_1)

{
  long lVar1;
  
  lVar1 = GetMinimumSize((PhotoMediaHandlerCanvas *)&this[-1].field_0xa38,param_1);
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetWndClassInfo
// Address: 1800590cc   Size: 196 bytes
// Mangled: ?GetWndClassInfo@PhotoMediaHandlerCanvas@@SAAEAU_ATL_WNDCLASSINFOW@ATL@@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static struct ATL::_ATL_WNDCLASSINFOW & __ptr64 __cdecl
   PhotoMediaHandlerCanvas::GetWndClassInfo(void) */

_ATL_WNDCLASSINFOW * __cdecl PhotoMediaHandlerCanvas::GetWndClassInfo(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      `public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___ptr64___cdecl_PhotoMediaHandlerCanvas::GetWndClassInfo(void)'
      ::__l2::_thread_safe_static_guard_0__) {
    _Init_thread_header(&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___ptr64___cdecl_PhotoMediaHandlerCanvas::GetWndClassInfo(void)'
                         ::__l2::_thread_safe_static_guard_0__);
    if (`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___ptr64___cdecl_PhotoMediaHandlerCanvas::GetWndClassInfo(void)'
        ::__l2::_thread_safe_static_guard_0__ == -1) {
      _DAT_1800ac730 = GetStockObject(5);
      _DAT_1800ac760 = 0x7f00;
      _DAT_1800ac738 = 0;
      _DAT_1800ac740 = L"Photos_PhotoCanvas";
      _DAT_1800ac748 = 0;
      _DAT_1800ac750 = 0;
      _DAT_1800ac758 = 0;
      _DAT_1800ac768 = 1;
      memset(&DAT_1800ac770,0,0x88);
      _Init_thread_footer(&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___ptr64___cdecl_PhotoMediaHandlerCanvas::GetWndClassInfo(void)'
                           ::__l2::_thread_safe_static_guard_0__);
    }
  }
  return &`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___ptr64___cdecl_PhotoMediaHandlerCanvas::GetWndClassInfo(void)'
          ::__l2::wc;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::PhotoMediaHandlerCanvas
// Address: 1800598f4   Size: 653 bytes
// Mangled: ??0PhotoMediaHandlerCanvas@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoMediaHandlerCanvas::PhotoMediaHandlerCanvas(void) __ptr64 */

PhotoMediaHandlerCanvas * __thiscall
PhotoMediaHandlerCanvas::PhotoMediaHandlerCanvas(PhotoMediaHandlerCanvas *this)

{
  CAtlStringMgr *pCVar1;
  __uint64 _Var2;
  int in_R8D;
  
  this->field_0x8 = 0;
  this->field_0x28 = 0;
  this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  this->field_0x40 = DefWindowProcW_exref;
  *(undefined4 *)&this->field_0x58 = 0;
  this->field_0x60 = 0;
  this->field_0x68 = 0;
  this->field_0x70 = 0;
  this->field_0x78 = 0;
  this->field_0x80 = 0;
  *(undefined1 *)&this->field_0x88 = 0;
  *(undefined ***)this->pad_0x0 =
       &ModularWindow::
        BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
        ::
        _vftable__for__ATL__CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  this->field_0x48 = &IDisplayControlEventSink::_vftable_;
  this->field_0x50 =
       &ModularWindow::
        BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  this->field_0x90 = &IPhotoMediaHandlerCanvas::_vftable_;
  this->field_0xb8 = 0;
  this->field_0xc0 = 0;
  this->field_0xc8 = 0;
  this->field_0xd0 = 0;
  this->field_0xd8 = 0;
  *(undefined4 *)&this->field_0xe0 = 10;
  this->field_0x98 = &IImagePhodeo::_vftable_;
  this->field_0xe8 = 0;
  this->field_0xf0 = 0;
  this->field_0xf8 = 0;
  this->field_0x100 = 0;
  this->field_0x108 = 0;
  *(undefined4 *)&this->field_0x110 = 10;
  this->field_0xa0 =
       &ModularWindow::
        BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  this->field_0xa8 =
       &ModularWindow::
        BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  this->field_0xb0 = &IModeControlCommon::_vftable_;
  GdipUtil::GdiplusStartupWrapper::GdiplusStartupWrapper
            ((GdiplusStartupWrapper *)&this->field_0x118);
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>__
  ;
  this->field_0x48 = &_vftable__for__IModularWindowBaseChild__;
  this->field_0x50 = &_vftable__for__IModularWindowHwnd__;
  this->field_0x90 = &_vftable__for__IPhotoMediaHandlerCanvas__;
  this->field_0x98 = &_vftable__for__IZoomable__;
  this->field_0xa0 = &_vftable__for__IDocumentEventSink__;
  this->field_0xa8 = &_vftable__for__IPhotoDocumentEventSink__;
  this->field_0xb0 = &_vftable__for__IMultiPageEventSink__;
  SupportedFileTypes::SupportedFileTypes((SupportedFileTypes *)&this->field_0x120);
  *(undefined2 *)&this->field_0x990 = 0;
  this->field_0x9b0 = 0;
  *(undefined4 *)&this->field_0x9b8 = 0;
  *(undefined1 *)((longlong)&this->field_0x9b8 + 4) = 0;
  this->field_0x9c0 = 0;
  *(undefined4 *)&this->field_0x9c8 = 0;
  *(undefined1 *)((longlong)&this->field_0x9c8 + 4) = 1;
  *(undefined4 *)&this->field_0x9d8 = 0;
  *(undefined1 *)((longlong)&this->field_0x9d8 + 4) = 0;
  GdipUtil::IconTitleFont::IconTitleFont((IconTitleFont *)&this->field_0x9e0,0);
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x9e8,(IAtlStringMgr *)pCVar1);
  this->field_0x9f0 = 0;
  this->field_0x9f8 = 0;
  _Var2 = 1;
  GdipUtil::IconTitleFont::IconTitleFont((IconTitleFont *)&this->field_0xa00,1);
  this->field_0xa08 = 0;
  this->field_0xa18 = 0;
  this->field_0xa20 = 0;
  this->field_0xa28 = 0;
  *(undefined4 *)&this->field_0xa30 = 0;
  this->field_0xa38 = 0;
  this->field_0xa40 = 0;
  this->field_0xa48 = 0;
  this->field_0xa50 = 0;
  this->field_0xa58 = 0;
  this->field_0xa60 = 0;
  this->field_0xa68 = 0;
  this->field_0xa70 = 0;
  this->field_0xa78 = 0;
  this->field_0xa10 = 0;
  ATL::
  CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
  ::SetCount((CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
              *)&this->field_0xa18,_Var2,in_R8D);
  return this;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::~PhotoMediaHandlerCanvas
// Address: 180059bd4   Size: 359 bytes
// Mangled: ??1PhotoMediaHandlerCanvas@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoMediaHandlerCanvas::~PhotoMediaHandlerCanvas(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas::~PhotoMediaHandlerCanvas(PhotoMediaHandlerCanvas *this)

{
  BOOL BVar1;
  
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>__
  ;
  this->field_0x48 = &_vftable__for__IModularWindowBaseChild__;
  this->field_0x50 = &_vftable__for__IModularWindowHwnd__;
  this->field_0x90 = &_vftable__for__IPhotoMediaHandlerCanvas__;
  this->field_0x98 = &_vftable__for__IZoomable__;
  this->field_0xa0 = &_vftable__for__IDocumentEventSink__;
  this->field_0xa8 = &_vftable__for__IPhotoDocumentEventSink__;
  this->field_0xb0 = &_vftable__for__IMultiPageEventSink__;
  BVar1 = IsWindow((HWND)this->field_0x8);
  if (BVar1 != 0) {
    DestroyWindow((HWND)this->field_0x8);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0xa78);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0xa70);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0xa68);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0xa60);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0xa40);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0xa38);
  ATL::
  CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
  ::
  ~CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
            ((CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
              *)&this->field_0xa18);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0xa08);
  GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry((SmartFontCacheEntry *)&this->field_0xa00);
  Base::Ptr<Gdiplus::Bitmap>::Release((Ptr<Gdiplus::Bitmap> *)&this->field_0x9f8);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&this->field_0x9e8);
  GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry((SmartFontCacheEntry *)&this->field_0x9e0);
  SupportedFileTypes::~SupportedFileTypes((SupportedFileTypes *)&this->field_0x120);
  GdiplusShutdown(this->field_0x118);
  ATL::
  CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
  ::RemoveAll((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
               *)&this->field_0xe8);
  ATL::
  CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
  ::RemoveAll((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
               *)&this->field_0xb8);
  ModularWindow::
  BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
  ::
  ~BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
            ((BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
              *)this);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::`scalar_deleting_destructor'
// Address: 180059e90   Size: 52 bytes
// Mangled: ??_GPhotoMediaHandlerCanvas@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoMediaHandlerCanvas::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoMediaHandlerCanvas::_scalar_deleting_destructor_(PhotoMediaHandlerCanvas *this,uint param_1)

{
  ~PhotoMediaHandlerCanvas(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xa80);
  }
  return this;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::AddListener
// Address: 180059ed0   Size: 110 bytes
// Mangled: ?AddListener@PhotoMediaHandlerCanvas@@UEAAJPEAVIMediaHandlerCanvasEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::AddListener(class
   IMediaHandlerCanvasEventSink * __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::AddListener
          (PhotoMediaHandlerCanvas *this,IMediaHandlerCanvasEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  CNode *pCVar2;
  __POSITION *in_R8;
  CNode *in_R9;
  
  this_00 = &this->field_0x28;
  if (param_1 == (IMediaHandlerCanvasEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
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
                      *)this_00,(IMediaHandlerEventSink *)param_1,(CNode *)this->field_0x30,in_R9);
  if ((undefined8 *)this->field_0x30 == (undefined8 *)0x0) {
    *this_00 = pCVar2;
  }
  else {
    *(undefined8 *)this->field_0x30 = pCVar2;
  }
  this->field_0x30 = pCVar2;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::AddListener
// Address: 180059f60   Size: 110 bytes
// Mangled: ?AddListener@PhotoMediaHandlerCanvas@@UEAAJPEAVIZoomableEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::AddListener(class IZoomableEventSink *
   __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::AddListener(PhotoMediaHandlerCanvas *this,IZoomableEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  CNode *pCVar2;
  __POSITION *in_R8;
  CNode *in_R9;
  
  this_00 = &this->field_0x50;
  if (param_1 == (IZoomableEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  p_Var1 = ATL::
           CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
           ::Find((CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
                   *)this_00,param_1,in_R8);
  if (p_Var1 != (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  pCVar2 = ATL::
           CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
           ::NewNode((CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
                      *)this_00,param_1,(CNode *)this->field_0x58,in_R9);
  if ((undefined8 *)this->field_0x58 == (undefined8 *)0x0) {
    *this_00 = pCVar2;
  }
  else {
    *(undefined8 *)this->field_0x58 = pCVar2;
  }
  this->field_0x58 = pCVar2;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::BeginPanGesture
// Address: 180059fe4   Size: 153 bytes
// Mangled: ?BeginPanGesture@PhotoMediaHandlerCanvas@@AEAAXAEBUtagGESTUREINFO@@@Z
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas::BeginPanGesture(struct tagGESTUREINFO const &
   __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas::BeginPanGesture(PhotoMediaHandlerCanvas *this,tagGESTUREINFO *param_1)

{
  bool bVar1;
  HCURSOR hCursor;
  UINT local_res8;
  DWORD local_resc;
  
  bVar1 = CanPan(this);
  if (bVar1) {
    *(undefined1 *)&this->field_0x990 = 1;
  }
  else {
    *(undefined1 *)((longlong)&this->field_0x990 + 1) = 1;
  }
  hCursor = LoadCursorW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,(LPCWSTR)0x1f8f);
  SetCursor(hCursor);
  if (this->field_0xa60 != 0) {
    MapGesturePointToWindow(this,(tagGESTUREINFO *)&local_res8);
    *(UINT *)((longlong)&this->field_0x990 + 4) = local_res8;
    *(DWORD *)&this->field_0x998 = local_resc;
    *(undefined8 *)((longlong)&this->field_0x998 + 4) =
         *(undefined8 *)((longlong)&this->field_0x9a0 + 4);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::CreateImageLayerFromBitmap
// Address: 18005a174   Size: 692 bytes
// Mangled: ?CreateImageLayerFromBitmap@PhotoMediaHandlerCanvas@@AEAAXPEAVBitmap@Gdiplus@@PEAPEAUIImageLayer@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas::CreateImageLayerFromBitmap(class Gdiplus::Bitmap *
   __ptr64,struct IImageLayer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas::CreateImageLayerFromBitmap
          (PhotoMediaHandlerCanvas *this,Bitmap *param_1,IImageLayer **param_2)

{
  int iVar1;
  Status SVar2;
  IEngine *pIVar3;
  PhotoMediaHandlerCanvas *local_res8;
  longlong *local_res10;
  IUnknown *local_res20;
  longlong *local_78;
  IUnknown *local_70;
  GdiException local_68;
  SmartLockBits local_50;
  
  local_res8 = this;
  if ((param_1 == (Bitmap *)0x0) || (param_2 == (IImageLayer **)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_70 = (IUnknown *)0x0;
  pIVar3 = PhotoEngine::GetEngine((PhotoEngine *)this);
  iVar1 = (**(code **)(*(longlong *)pIVar3 + 0x58))
                    (pIVar3,&_GUID_2aedea54_4502_4b00_b594_d9b502f669d1,0,&local_70);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  ATL::CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>::
  CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
            ((CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
              *)&local_res8,local_70);
  if (local_res8 == (PhotoMediaHandlerCanvas *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffe);
  }
  local_78 = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)local_res8->pad_0x0 + 0x30))(local_res8,&local_78);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_res20 = (IUnknown *)0x0;
  iVar1 = (**(code **)(*local_78 + 0x30))(local_78,&local_res20);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_res10 = (longlong *)0x0;
  if (local_res20 != (IUnknown *)0x0) {
    (*local_res20->lpVtbl->QueryInterface)
              (local_res20,(IID *)&_GUID_cfab7e02_7a9d_42e4_960c_7f11380e0b9e,&local_res10);
  }
  if (local_res10 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffe);
  }
  iVar1 = (**(code **)(*local_res10 + 0xa0))(local_res10,0);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res10);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res20);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_78);
  local_78 = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)local_res8->pad_0x0 + 0x88))(local_res8,&local_78);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_res20 = (IUnknown *)0x0;
  iVar1 = (**(code **)(*local_78 + 0x30))(local_78,&local_res20);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  ATL::CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>::
  CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
            ((CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
              *)&local_res10,local_res20);
  if (local_res10 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffe);
  }
  iVar1 = (**(code **)(*local_res10 + 0xa8))(local_res10,0);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_50.field_0x28._0_1_ = 0;
  local_50.field_0x8 = 0;
  local_50.field_0x10 = 0;
  local_50.field_0x18 = 0;
  local_50.field_0x20 = 0;
  local_50.pad_0x0 = (undefined1  [8])param_1;
  SVar2 = GdipUtil::SmartLockBits::LockWholeBitmap(&local_50,1);
  if (SVar2 != 0) {
    Base::GdiException::GdiException(&local_68,SVar2);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_68,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  iVar1 = (**(code **)(*local_res10 + 0x88))
                    (local_res10,local_50.field_0x18,local_50.field_0x8 & 0xffffffff,
                     local_50.field_0x8._4_4_,0);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  GdipUtil::SmartLockBits::Unlock(&local_50);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res10);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res20);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_78);
  ATL::CComPtrBase<IImageLayer>::CopyTo((CComPtrBase<IImageLayer> *)&local_res8,param_2);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res8);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_70);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::CreateOverlayBitmap
// Address: 18005a478   Size: 1529 bytes
// Mangled: ?CreateOverlayBitmap@PhotoMediaHandlerCanvas@@AEAAPEAVBitmap@Gdiplus@@W4WaitStatus@@@Z
// ==========================================================================
/* private: class Gdiplus::Bitmap * __ptr64 __cdecl
   PhotoMediaHandlerCanvas::CreateOverlayBitmap(enum WaitStatus) __ptr64 */

Bitmap * __thiscall
PhotoMediaHandlerCanvas::CreateOverlayBitmap(PhotoMediaHandlerCanvas *this,WaitStatus param_1)

{
  undefined8 *this_00;
  FontCacheEntry *pFVar1;
  float fVar2;
  int iVar3;
  Status SVar4;
  float fVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  Bitmap *pBVar11;
  CAtlStringMgr *pCVar12;
  undefined1 auVar13 [8];
  PhotoMediaHandlerCanvas *pPVar14;
  Font *pFVar15;
  int iVar16;
  ushort *in_R8;
  String *pSVar17;
  int in_R9D;
  int iVar18;
  float local_res8;
  float local_resc;
  uint local_res18;
  uint local_res20 [2];
  int iVar19;
  tagSIZE *ptVar20;
  Unit in_stack_fffffffffffffef0;
  undefined4 in_stack_fffffffffffffef4;
  ImageAttributes *in_stack_fffffffffffffef8;
  _func_int_void_ptr *in_stack_ffffffffffffff00;
  void *in_stack_ffffffffffffff08;
  Graphics local_e8;
  undefined1 local_d8 [12];
  uint local_cc;
  undefined8 local_c0;
  SolidBrush local_b8;
  String local_a0 [8];
  uint local_98;
  Graphics local_90;
  StringFormat local_80;
  RoundRectPath local_70;
  SolidBrush local_60;
  SetSmoothingModeAndRestore local_48;
  
  fVar2 = (float)GetViewerBackgroundColor((HWND__ *)this->field_0x8);
  local_res8 = fVar2;
  Gdiplus::SolidBrush::SolidBrush(&local_60,(Color *)&local_res8);
  iVar16 = (int)local_60.field_0x10;
  local_60.field_0x10._0_4_ = 0;
  if (iVar16 != 0) {
    Base::GdiException::GdiException((GdiException *)&local_b8,iVar16);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_b8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  this_00 = &this->field_0x9f8;
  if (*this_00 == 0) {
    pBVar11 = GdipUtil::GdiplusBitmapFromResourceEx
                        ((HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1800ad720,(ushort *)0x1fa6,in_R8);
    pPVar14 = (PhotoMediaHandlerCanvas *)this_00;
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)this_00,pBVar11);
    SetIconForeColor(pPVar14,(Bitmap *)*this_00,(ulong)fVar2);
  }
  pCVar12 = Base::String::GetBaseStringManager();
  pPVar14 = (PhotoMediaHandlerCanvas *)local_a0;
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)pPVar14,(IAtlStringMgr *)pCVar12);
  pSVar17 = local_a0;
  GetOverlayString(pPVar14,param_1,pSVar17);
  local_c0 = 0;
  Gdiplus::Graphics::Graphics(&local_e8,(HWND__ *)this->field_0x8,(int)pSVar17);
  iVar16 = (int)local_e8.field_0x8;
  local_e8.field_0x8._0_4_ = 0;
  if (iVar16 != 0) {
    Base::GdiException::GdiException((GdiException *)&local_b8,iVar16);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_b8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  fVar2 = Gdiplus::Graphics::GetDpiX(&local_e8);
  iVar16 = (int)((fVar2 * 150.0) / 96.0);
  local_res8 = 0.0;
  iVar3 = GdipGetDpiY(local_e8.pad_0x0,&local_res8);
  if (iVar3 != 0) {
    local_e8.field_0x8._0_4_ = iVar3;
  }
  iVar3 = (int)((local_res8 * 29.0) / 96.0);
  fVar2 = Gdiplus::Graphics::GetDpiX(&local_e8);
  pFVar1 = (FontCacheEntry *)this->field_0xa00;
  if (pFVar1 == (FontCacheEntry *)0x0) {
    pFVar15 = (Font *)0x0;
  }
  else {
    if (pFVar1->pad_0x0[4] == '\0') {
      pFVar1->pad_0x0[4] = 1;
      GdipUtilPrivate::FontCacheEntry::CreateFontW(pFVar1);
    }
    pFVar15 = (Font *)pFVar1->field_0x8;
  }
  ptVar20 = (tagSIZE *)&local_c0;
  SVar4 = GdipUtil::MeasureStringHelper
                    (&local_e8,pFVar15,(ushort *)local_a0,in_R9D,ptVar20,(StringFormat *)0x0,
                     (tagSIZE *)0x0,
                     (int *)CONCAT44(in_stack_fffffffffffffef4,in_stack_fffffffffffffef0),
                     (int *)in_stack_fffffffffffffef8);
  iVar19 = (int)ptVar20;
  if (SVar4 != 0) {
    Base::GdiException::GdiException((GdiException *)&local_b8,SVar4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_b8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  fVar5 = (float)Gdiplus::Image::GetWidth((Image *)*this_00);
  local_res8 = fVar5;
  local_98 = Gdiplus::Image::GetHeight((Image *)*this_00);
  iVar10 = (int)local_c0;
  iVar18 = (int)((fVar2 * 8.0) / 96.0) + (int)fVar5 + iVar10;
  uVar8 = local_98;
  if ((int)local_98 < (int)local_c0._4_4_) {
    uVar8 = local_c0._4_4_;
  }
  if (iVar16 <= iVar18 + 4) {
    iVar16 = iVar18 + 4;
  }
  if (iVar3 <= (int)(uVar8 + 4)) {
    iVar3 = uVar8 + 4;
  }
  GdipDeleteGraphics(local_e8.pad_0x0);
  pBVar11 = (Bitmap *)GdipAlloc(0x18);
  if (pBVar11 == (Bitmap *)0x0) {
    auVar13 = (undefined1  [8])0x0;
  }
  else {
    auVar13 = (undefined1  [8])Gdiplus::Bitmap::Bitmap(pBVar11,iVar16,iVar3,0xe200b);
  }
  local_e8.pad_0x0 = auVar13;
  if (auVar13 == (undefined1  [8])0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fff2);
  }
  iVar6 = *(int *)((longlong)auVar13 + 0x10);
  *(undefined4 *)((longlong)auVar13 + 0x10) = 0;
  if (iVar6 != 0) {
    Base::GdiException::GdiException((GdiException *)&local_b8,iVar6);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_b8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_res18 = GetWindowLongW((HWND)this->field_0x8,-0x14);
  local_res18 = local_res18 & 0x400000;
  local_d8._0_4_ = 0;
  local_d8._4_4_ = 0;
  local_d8._8_4_ = iVar16;
  local_cc = iVar3;
  Gdiplus::Graphics::Graphics(&local_90,(Image *)auVar13);
  iVar6 = (int)local_90.field_0x8;
  local_90.field_0x8._0_4_ = 0;
  if (iVar6 != 0) {
    Base::GdiException::GdiException((GdiException *)&local_b8,iVar6);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_b8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  iVar6 = iVar3;
  if (iVar16 < iVar3) {
    iVar6 = iVar16;
  }
  GdipUtil::RoundRectPath::RoundRectPath(&local_70,(tagRECT *)local_d8,iVar6 / 2);
  iVar6 = (int)local_70.field_0x8;
  local_70.field_0x8._0_4_ = 0;
  if (iVar6 != 0) {
    Base::GdiException::GdiException((GdiException *)&local_b8,iVar6);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_b8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore(&local_48,&local_90,2);
  uVar7 = GetViewerTextColor();
  local_res20[0] =
       ((uVar7 >> 0x10 & 0xff | 0xffff9a00) << 8 | uVar7 >> 8 & 0xff) << 8 | uVar7 & 0xff;
  Gdiplus::SolidBrush::SolidBrush(&local_b8,(Color *)local_res20);
  iVar6 = (int)local_b8.field_0x10;
  local_b8.field_0x10._0_4_ = 0;
  if (iVar6 != 0) {
    Base::GdiException::GdiException((GdiException *)local_d8,iVar6);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_d8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  SVar4 = Gdiplus::Graphics::FillPath(&local_90,(Brush *)&local_b8,(GraphicsPath *)&local_70);
  if (SVar4 != 0) {
    Base::GdiException::GdiException((GdiException *)local_d8,SVar4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_d8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  if (local_res18 == 0) {
    local_d8._0_4_ = (iVar16 - iVar18) / 2;
  }
  else {
    local_d8._0_4_ = (iVar18 + iVar16) / 2 - (int)local_res8;
  }
  local_d8._4_4_ = (int)(iVar3 - local_98) / 2;
  local_d8._8_4_ = local_res8;
  local_cc = local_98;
  uVar8 = Gdiplus::Image::GetHeight((Image *)*this_00);
  uVar9 = Gdiplus::Image::GetWidth((Image *)this->field_0x9f8);
  SVar4 = Gdiplus::Graphics::DrawImage
                    (&local_90,(Image *)this->field_0x9f8,(Rect *)local_d8,0,iVar19,uVar9,uVar8,
                     in_stack_fffffffffffffef0,in_stack_fffffffffffffef8,in_stack_ffffffffffffff00,
                     in_stack_ffffffffffffff08);
  pFVar15 = (Font *)0x0;
  if (SVar4 != 0) {
    Base::GdiException::GdiException((GdiException *)local_d8,SVar4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_d8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  if (local_res18 == 0) {
    iVar10 = iVar16 + (iVar18 - iVar10);
  }
  else {
    iVar10 = iVar10 + (iVar16 - iVar18);
  }
  local_res8 = (float)(iVar10 / 2);
  local_resc = (float)((int)(iVar3 - local_c0._4_4_) / 2);
  local_80.pad_0x0 = (undefined1  [8])0x0;
  iVar16 = (int)&local_80;
  local_80.field_0x8._0_4_ = GdipCreateStringFormat(0,0);
  Gdiplus::StringFormat::SetAlignment(&local_80,1);
  pFVar1 = (FontCacheEntry *)this->field_0xa00;
  if (pFVar1 != (FontCacheEntry *)0x0) {
    if (pFVar1->pad_0x0[4] == '\0') {
      pFVar1->pad_0x0[4] = 1;
      GdipUtilPrivate::FontCacheEntry::CreateFontW(pFVar1);
    }
    pFVar15 = (Font *)pFVar1->field_0x8;
  }
  SVar4 = Gdiplus::Graphics::DrawString
                    (&local_90,(ushort *)local_a0,iVar16,pFVar15,(PointF *)&local_res8,&local_80,
                     (Brush *)&local_60);
  if (SVar4 != 0) {
    Base::GdiException::GdiException((GdiException *)local_d8,SVar4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_d8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  GdipDeleteStringFormat(local_80.pad_0x0);
  GdipDeleteBrush(local_b8.field_0x8);
  Gdiplus::Graphics::SetSmoothingMode
            ((Graphics *)local_48.pad_0x0,(SmoothingMode)local_48.field_0x8);
  GdipDeletePath(local_70.pad_0x0);
  GdipDeleteGraphics(local_90.pad_0x0);
  local_e8.pad_0x0 = (undefined1  [8])0x0;
  Base::Ptr<Gdiplus::Bitmap>::Release((Ptr<Gdiplus::Bitmap> *)&local_e8);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_a0);
  GdipDeleteBrush(local_60.field_0x8);
  return (Bitmap *)auVar13;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::DeferShowHide
// Address: 18005aa90   Size: 86 bytes
// Mangled: ?DeferShowHide@PhotoMediaHandlerCanvas@@UEAAJ_NPEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::DeferShowHide(bool,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::DeferShowHide(PhotoMediaHandlerCanvas *this,bool param_1,void **param_2)

{
  undefined8 *this_00;
  long lVar1;
  
  this_00 = &this[-1].field_0xa38;
  lVar1 = ModularWindow::
          BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
          ::BaseDeferShowHide((BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
                               *)this_00,param_1,param_2);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  if (param_1) {
    EnsureEngineView((PhotoMediaHandlerCanvas *)this_00);
  }
  else {
    InvalidateOverlays((PhotoMediaHandlerCanvas *)this_00);
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::DoPanGesture
// Address: 18005aaf8   Size: 73 bytes
// Mangled: ?DoPanGesture@PhotoMediaHandlerCanvas@@AEAAXAEBUtagGESTUREINFO@@@Z
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas::DoPanGesture(struct tagGESTUREINFO const &
   __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas::DoPanGesture(PhotoMediaHandlerCanvas *this,tagGESTUREINFO *param_1)

{
  tagPOINT local_res8 [4];
  
  if (((param_1->hwndTarget == (HWND)this->field_0x8) && (*(char *)&this->field_0x990 != '\0')) &&
     (this->field_0xa60 != 0)) {
    MapGesturePointToWindow(this,(tagGESTUREINFO *)local_res8);
    TrackMousePan(this,local_res8);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::EnsureEngineView
// Address: 18005abec   Size: 495 bytes
// Mangled: ?EnsureEngineView@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas::EnsureEngineView(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas::EnsureEngineView(PhotoMediaHandlerCanvas *this)

{
  undefined8 *puVar1;
  int iVar2;
  IEngine *pIVar3;
  PhotoEngine *this_00;
  PhotoMediaHandlerCanvas *pPVar4;
  SmartEngineSuspend local_res8 [8];
  PhotoEngine *local_res10;
  IColorFillEffect *local_res18;
  undefined8 local_res20;
  undefined8 *local_28 [2];
  
  puVar1 = &this->field_0xa60;
  if (*puVar1 == 0) {
    local_res10 = (PhotoEngine *)0x0;
    pIVar3 = PhotoEngine::GetEngine((PhotoEngine *)this);
    iVar2 = (**(code **)(*(longlong *)pIVar3 + 0x50))(pIVar3,this->field_0x8,0,&local_res10);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    SmartEngineSuspend::SmartEngineSuspend(local_res8);
    this_00 = local_res10;
    iVar2 = (**(code **)(*(longlong *)local_res10 + 0xb0))(local_res10,1);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    local_28[0] = (undefined8 *)0x0;
    pIVar3 = PhotoEngine::GetEngine(this_00);
    iVar2 = (**(code **)(*(longlong *)pIVar3 + 0x18))
                      (pIVar3,&_GUID_d1d84c36_e8b1_4895_837e_4262651841e6,local_28);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    local_res18 = (IColorFillEffect *)0x0;
    if (local_28[0] != (undefined8 *)0x0) {
      (**(code **)*local_28[0])
                (local_28[0],&_GUID_d1d84c36_e8b1_4895_837e_4262651841e6,&local_res18);
    }
    pPVar4 = this;
    SetBackgroundColor(this,local_res18);
    local_res20 = 0;
    pIVar3 = PhotoEngine::GetEngine((PhotoEngine *)pPVar4);
    iVar2 = (**(code **)(*(longlong *)pIVar3 + 0x20))(pIVar3,local_res18,&local_res20);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    iVar2 = (**(code **)(*(longlong *)local_res10 + 0x30))(local_res10,local_res20);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    if ((PhotoEngine *)*puVar1 != local_res10) {
      ATL::AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)local_res10);
    }
    pPVar4 = (PhotoMediaHandlerCanvas *)&this->field_0xa68;
    if (*(IColorFillEffect **)pPVar4 != local_res18) {
      ATL::AtlComPtrAssign((IUnknown **)pPVar4,(IUnknown *)local_res18);
    }
    UpdateViewRenderingState(pPVar4,(IDisplayView *)local_res10,(IPhotoDocument *)this->field_0xa78)
    ;
    UpdateDocumentGraph(this);
    RecalculateBestFitZoom(this);
    if (*(char *)((longlong)&this->field_0x9c8 + 4) == '\0') {
      SetOffsetAndZoomScale(this,(tagPOINT *)0x0,(float *)&this->field_0x9b0);
    }
    UpdateBackgroundColorProfile(this);
    UpdateOverlay(this);
    UpdateErrorMessage(this);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res20);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res18);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_28);
    SmartEngineSuspend::~SmartEngineSuspend(local_res8);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res10);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::EnsureOverlay
// Address: 18005ae00   Size: 474 bytes
// Mangled: ?EnsureOverlay@PhotoMediaHandlerCanvas@@AEAAXW4WaitStatus@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas::EnsureOverlay(enum WaitStatus) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas::EnsureOverlay(PhotoMediaHandlerCanvas *this,WaitStatus param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  ULONG UVar4;
  SLibInfo *pSVar5;
  Image *this_00;
  IEngine *pIVar6;
  Ptr<Gdiplus::Bitmap> *this_01;
  PhotoMediaHandlerCanvas *this_02;
  PhotoEngine *this_03;
  IImageLayer *local_res18;
  Image *local_res20;
  
  if ((2 < param_1) || (param_1 == 0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  this_01 = (Ptr<Gdiplus::Bitmap> *)&this->field_0xa18;
  pSVar5 = ATL::
           CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
           ::operator[]((CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
                         *)this_01,(longlong)(int)param_1);
  if (*(longlong *)pSVar5 == 0) {
    if (this->field_0xa60 == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    this_02 = this;
    this_00 = (Image *)CreateOverlayBitmap(this,param_1);
    local_res18 = (IImageLayer *)0x0;
    local_res20 = this_00;
    CreateImageLayerFromBitmap(this_02,(Bitmap *)this_00,&local_res18);
    uVar2 = Gdiplus::Image::GetWidth(this_00);
    *(uint *)(pSVar5 + 8) = uVar2;
    uVar2 = Gdiplus::Image::GetHeight(this_00);
    *(uint *)(pSVar5 + 0xc) = uVar2;
    if (*(IImageLayer **)pSVar5 != local_res18) {
      ATL::AtlComPtrAssign((IUnknown **)pSVar5,(IUnknown *)local_res18);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res18);
    this_01 = (Ptr<Gdiplus::Bitmap> *)&local_res20;
    Base::Ptr<Gdiplus::Bitmap>::Release(this_01);
  }
  puVar1 = &this->field_0xa38;
  if ((*puVar1 == 0) || (this->field_0xa40 == 0)) {
    if (this->field_0xa60 == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    local_res20 = (Image *)0x0;
    pIVar6 = PhotoEngine::GetEngine((PhotoEngine *)this_01);
    iVar3 = (**(code **)(*(longlong *)pIVar6 + 0x18))
                      (pIVar6,&_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03,&local_res20);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    ATL::
    CComQIPtr<ITransformEffect,&struct___s_GUID_const__GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03>::
    CComQIPtr<ITransformEffect,&struct___s_GUID_const__GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03>
              ((CComQIPtr<ITransformEffect,&struct___s_GUID_const__GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03>
                *)&local_res18,(IUnknown *)local_res20);
    if (local_res18 == (IImageLayer *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffe);
    }
    if ((IImageLayer *)*puVar1 != local_res18) {
      ATL::AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)local_res18);
    }
    this_03 = (PhotoEngine *)*puVar1;
    UVar4 = (*(*(IUnknownVtbl **)this_03)[6].Release)((IUnknown *)this_03);
    if ((int)UVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(UVar4);
    }
    if (this->field_0xa40 != 0) {
      this_03 = (PhotoEngine *)&this->field_0xa40;
      ATL::AtlComPtrAssign((IUnknown **)this_03,(IUnknown *)0x0);
    }
    pIVar6 = PhotoEngine::GetEngine(this_03);
    iVar3 = (**(code **)(*(longlong *)pIVar6 + 0x20))(pIVar6,local_res18,&this->field_0xa40);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res18);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res20);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetGenericErrorForDocument
// Address: 18005b0ec   Size: 198 bytes
// Mangled: ?GetGenericErrorForDocument@PhotoMediaHandlerCanvas@@AEBAIPEAVIDocument@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: unsigned int __cdecl PhotoMediaHandlerCanvas::GetGenericErrorForDocument(class IDocument
   * __ptr64)const __ptr64 */

uint __thiscall
PhotoMediaHandlerCanvas::GetGenericErrorForDocument
          (PhotoMediaHandlerCanvas *this,IDocument *param_1)

{
  bool bVar1;
  int iVar2;
  BSTR local_res10;
  longlong *local_res18 [2];
  
  if (param_1 != (IDocument *)0x0) {
    local_res18[0] = (longlong *)0x0;
    iVar2 = (**(code **)(*(longlong *)param_1 + 0x88))(param_1,local_res18);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    local_res10 = (BSTR)0x0;
    iVar2 = (**(code **)(*local_res18[0] + 0x40))(local_res18[0],&local_res10);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    bVar1 = SupportedFileTypes::IsKnownFileType
                      ((SupportedFileTypes *)&this->field_0x120,(ushort *)local_res10);
    if (!bVar1) {
      SysFreeString(local_res10);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)local_res18);
      return 0x1fac;
    }
    SysFreeString(local_res10);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res18);
  }
  return 0x1f73;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetIsZoomSupported
// Address: 18005b1d0   Size: 42 bytes
// Mangled: ?GetIsZoomSupported@PhotoMediaHandlerCanvas@@UEAAJPEAE@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::GetIsZoomSupported(unsigned char * __ptr64)
   __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::GetIsZoomSupported(PhotoMediaHandlerCanvas *this,uchar *param_1)

{
  if (*(char *)((longlong)&this->field_0x940 + 4) == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (uchar *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = this->field_0x9e0 != 0;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetIsZoomedToBestFit
// Address: 18005b210   Size: 41 bytes
// Mangled: ?GetIsZoomedToBestFit@PhotoMediaHandlerCanvas@@UEAAJPEAE@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::GetIsZoomedToBestFit(unsigned char *
   __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::GetIsZoomedToBestFit(PhotoMediaHandlerCanvas *this,uchar *param_1)

{
  if (*(char *)((longlong)&this->field_0x940 + 4) == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (uchar *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = this->pad_0x920[0x14] != '\0';
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetMaxZoomLevel
// Address: 18005b250   Size: 35 bytes
// Mangled: ?GetMaxZoomLevel@PhotoMediaHandlerCanvas@@UEAAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::GetMaxZoomLevel(float * __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::GetMaxZoomLevel(PhotoMediaHandlerCanvas *this,float *param_1)

{
  if (*(char *)((longlong)&this->field_0x940 + 4) == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (float *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = 2000.0;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetMinZoomLevel
// Address: 18005b280   Size: 49 bytes
// Mangled: ?GetMinZoomLevel@PhotoMediaHandlerCanvas@@UEAAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::GetMinZoomLevel(float * __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::GetMinZoomLevel(PhotoMediaHandlerCanvas *this,float *param_1)

{
  if (*(char *)((longlong)&this->field_0x940 + 4) == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (float *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(float *)&this->field_0x940 * 100.0;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetOverlayString
// Address: 18005b2bc   Size: 151 bytes
// Mangled: ?GetOverlayString@PhotoMediaHandlerCanvas@@AEAAXW4WaitStatus@@PEAVString@Base@@@Z
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas::GetOverlayString(enum WaitStatus,class
   Base::String * __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas::GetOverlayString
          (PhotoMediaHandlerCanvas *this,WaitStatus param_1,String *param_2)

{
  CSimpleStringT<unsigned_short,0> *pCVar1;
  PhotoMediaHandlerCanvas *local_res8 [4];
  
  local_res8[0] = this;
  if (param_2 == (String *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  if (2 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  if (param_1 == 1) {
    pCVar1 = (CSimpleStringT<unsigned_short,0> *)
             Base::ResourceString::ResourceString((ResourceString *)local_res8,0x1fa5);
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)param_2,pCVar1);
  }
  else {
    if (param_1 != 2) {
      ATL::CSimpleStringT<unsigned_short,0>::SetString
                ((CSimpleStringT<unsigned_short,0> *)param_2,(ushort *)L"");
      return;
    }
    pCVar1 = (CSimpleStringT<unsigned_short,0> *)
             Base::ResourceString::ResourceString((ResourceString *)local_res8,0x1faa);
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)param_2,pCVar1);
  }
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_res8);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetPreferredSize
// Address: 18005b370   Size: 39 bytes
// Mangled: ?GetPreferredSize@PhotoMediaHandlerCanvas@@UEAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::GetPreferredSize(struct tagSIZE * __ptr64)
   __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::GetPreferredSize(PhotoMediaHandlerCanvas *this,tagSIZE *param_1)

{
  if (this->pad_0x948[4] == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (tagSIZE *)0x0) {
    return -0x7fffbffd;
  }
  *(undefined4 *)param_1 = 100;
  *(undefined4 *)(param_1 + 4) = 100;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetZoomInZoomScale
// Address: 18005b428   Size: 60 bytes
// Mangled: ?GetZoomInZoomScale@PhotoMediaHandlerCanvas@@AEBAMH_N@Z
// ==========================================================================
/* private: float __cdecl PhotoMediaHandlerCanvas::GetZoomInZoomScale(int,bool)const __ptr64 */

float __thiscall
PhotoMediaHandlerCanvas::GetZoomInZoomScale(PhotoMediaHandlerCanvas *this,int param_1,bool param_2)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)&this->field_0x9b0;
  if (0 < param_1) {
    uVar1 = (ulonglong)(uint)param_1;
    do {
      if (param_2) {
        fVar2 = 1.005;
      }
      else {
        fVar2 = 1.2;
      }
      fVar3 = fVar3 * fVar2;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  fVar2 = 20.0;
  if (fVar3 <= 20.0) {
    fVar2 = fVar3;
  }
  return fVar2;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetZoomLevel
// Address: 18005b470   Size: 49 bytes
// Mangled: ?GetZoomLevel@PhotoMediaHandlerCanvas@@UEAAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::GetZoomLevel(float * __ptr64) __ptr64 */

long __thiscall PhotoMediaHandlerCanvas::GetZoomLevel(PhotoMediaHandlerCanvas *this,float *param_1)

{
  if (*(char *)((longlong)&this->field_0x940 + 4) == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (float *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(float *)&this->field_0x918 * 100.0;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetZoomOutZoomScale
// Address: 18005b4ac   Size: 60 bytes
// Mangled: ?GetZoomOutZoomScale@PhotoMediaHandlerCanvas@@AEBAMH_N@Z
// ==========================================================================
/* private: float __cdecl PhotoMediaHandlerCanvas::GetZoomOutZoomScale(int,bool)const __ptr64 */

float __thiscall
PhotoMediaHandlerCanvas::GetZoomOutZoomScale(PhotoMediaHandlerCanvas *this,int param_1,bool param_2)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)&this->field_0x9b0;
  if (0 < param_1) {
    uVar1 = (ulonglong)(uint)param_1;
    do {
      if (param_2) {
        fVar2 = 1.005;
      }
      else {
        fVar2 = 1.2;
      }
      fVar3 = fVar3 / fVar2;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  fVar2 = *(float *)&this->field_0x9d8;
  if (*(float *)&this->field_0x9d8 <= fVar3) {
    fVar2 = fVar3;
  }
  return fVar2;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetZoomScale
// Address: 18005b4f0   Size: 20 bytes
// Mangled: ?GetZoomScale@PhotoMediaHandlerCanvas@@UEAAJPEAW4ZoomScale@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::GetZoomScale(enum ZoomScale * __ptr64)
   __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::GetZoomScale(PhotoMediaHandlerCanvas *this,ZoomScale *param_1)

{
  if (param_1 == (ZoomScale *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = 1;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::HandleRotateGesture
// Address: 18005b5ec   Size: 411 bytes
// Mangled: ?HandleRotateGesture@PhotoMediaHandlerCanvas@@AEAAXAEBUtagGESTUREINFO@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas::HandleRotateGesture(struct tagGESTUREINFO const &
   __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas::HandleRotateGesture(PhotoMediaHandlerCanvas *this,tagGESTUREINFO *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  char local_res8 [8];
  longlong *local_res18 [2];
  
  if ((IUnknown *)this->field_0xa70 == (IUnknown *)0x0) {
    return;
  }
  ATL::CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>::
  CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
            ((CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
              *)local_res18,(IUnknown *)this->field_0xa70);
  local_res8[0] = '\0';
  if (((local_res18[0] == (longlong *)0x0) ||
      (iVar3 = (**(code **)(*local_res18[0] + 0x18))(local_res18[0],local_res8), iVar3 != 0)) ||
     (local_res8[0] == '\0')) goto LAB_18005b772;
  iVar3 = -(int)(((((double)(uint)param_1->ullArguments / 65535.0) * 4.0 * 3.14159265 - 6.2831853) *
                 -180.0) / 3.14159265) - *(int *)&this->field_0x9c8;
  iVar5 = iVar3 - *(int *)((longlong)&this->field_0x9c0 + 4);
  *(int *)((longlong)&this->field_0x9c0 + 4) = iVar3;
  if (iVar5 == 0) goto LAB_18005b772;
  iVar6 = (iVar3 >> 0x1f & 0xfffffffeU) + 1;
  iVar3 = iVar3 * iVar6;
  bVar2 = false;
  bVar1 = (byte)((uint)iVar5 >> 0x18);
  cVar4 = -((char)bVar1 >> 7);
  if (*(char *)((longlong)&this->field_0x9b8 + 4) == cVar4) {
    if ((iVar3 <= *(int *)&this->field_0x9b8) || (iVar3 - *(int *)&this->field_0x9b8 < 0x1e))
    goto LAB_18005b772;
  }
  else {
    iVar5 = *(int *)&this->field_0x9c0;
    if (iVar5 == 0) {
      *(int *)&this->field_0x9c0 = iVar3;
      iVar5 = iVar3;
LAB_18005b6de:
      iVar5 = iVar5 - iVar3;
    }
    else {
      if (iVar3 <= iVar5) goto LAB_18005b6de;
      iVar5 = iVar3 - iVar5;
    }
    if (iVar5 < 0x1e) goto LAB_18005b772;
    bVar2 = true;
  }
  iVar3 = (**(code **)(*local_res18[0] + 0x28))
                    (local_res18[0],(-(uint)(cVar4 != '\0') & 0xb4) - 0x5a);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  *(byte *)((longlong)&this->field_0x9b8 + 4) = bVar1 >> 7;
  *(int *)&this->field_0x9b8 = *(int *)&this->field_0x9b8 + 0x5a;
  if (bVar2) {
    *(undefined4 *)&this->field_0x9b8 = 0x5a;
    *(int *)&this->field_0x9c8 = *(int *)&this->field_0x9c8 + iVar6 * *(int *)&this->field_0x9c0;
  }
  *(undefined4 *)&this->field_0x9c0 = 0;
LAB_18005b772:
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_res18);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::HandleZoomGesture
// Address: 18005b794   Size: 257 bytes
// Mangled: ?HandleZoomGesture@PhotoMediaHandlerCanvas@@AEAAXAEBUtagGESTUREINFO@@@Z
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas::HandleZoomGesture(struct tagGESTUREINFO const &
   __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas::HandleZoomGesture(PhotoMediaHandlerCanvas *this,tagGESTUREINFO *param_1)

{
  int iVar1;
  int iVar2;
  HDC hdc;
  int iVar3;
  int iVar4;
  float fVar5;
  tagPOINT local_res8;
  
  iVar2 = 0x60;
  hdc = GetDC((HWND)0x0);
  if (hdc != (HDC)0x0) {
    iVar2 = GetDeviceCaps(hdc,0x58);
    ReleaseDC((HWND)0x0,hdc);
  }
  iVar1 = (int)param_1->ullArguments;
  iVar3 = (int)((float)((iVar1 - *(int *)((longlong)&this->field_0x9b0 + 4)) * iVar2) / 96.0);
  iVar4 = -iVar3;
  if (-1 < iVar3) {
    iVar4 = iVar3;
  }
  if ((int)((float)(iVar2 * 3) / 96.0) <= iVar4) {
    if (iVar3 < 0) {
      fVar5 = GetZoomOutZoomScale(this,iVar4,true);
    }
    else {
      fVar5 = GetZoomInZoomScale(this,iVar4,true);
    }
    MapGesturePointToWindow(this,(tagGESTUREINFO *)&local_res8);
    SetZoomScaleAtPoint(this,fVar5,&local_res8,false);
    *(int *)((longlong)&this->field_0x9b0 + 4) = iVar1;
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::Initialize
// Address: 18005b8a0   Size: 83 bytes
// Mangled: ?Initialize@PhotoMediaHandlerCanvas@@UEAAJPEAVIMediaHandler@@PEAUIMediaHandlerFrame@@PEAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::Initialize(class IMediaHandler *
   __ptr64,struct IMediaHandlerFrame * __ptr64,struct IModularWindow * __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::Initialize
          (PhotoMediaHandlerCanvas *this,IMediaHandler *param_1,IMediaHandlerFrame *param_2,
          IModularWindow *param_3)

{
  long lVar1;
  
  if (((param_1 == (IMediaHandler *)0x0) || (param_2 == (IMediaHandlerFrame *)0x0)) ||
     (param_3 == (IModularWindow *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    this->field_0x9b8 = param_1;
    this->field_0x9c0 = param_2;
    this->field_0x9c8 = param_3;
    lVar1 = SupportedFileTypes::Initialize((SupportedFileTypes *)&this->field_0x90);
    if (-1 < lVar1) {
      this->pad_0x948[4] = 1;
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::InstallOverlay
// Address: 18005b8fc   Size: 439 bytes
// Mangled: ?InstallOverlay@PhotoMediaHandlerCanvas@@AEAAXW4WaitStatus@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas::InstallOverlay(enum WaitStatus) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas::InstallOverlay(PhotoMediaHandlerCanvas *this,WaitStatus param_1)

{
  int iVar1;
  SLibInfo *pSVar2;
  CAtlStringMgr *pCVar3;
  PhotoMediaHandlerCanvas *this_00;
  String local_res8 [8];
  undefined8 local_res18;
  undefined8 local_res20;
  
  EnsureOverlay(this,param_1);
  if ((this->field_0xa40 != 0) && (this->field_0xa38 != 0)) {
    pSVar2 = ATL::
             CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
             ::operator[]((CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
                           *)&this->field_0xa18,(longlong)(int)param_1);
    if (*(longlong *)pSVar2 != 0) {
      local_res20 = 0;
      iVar1 = (**(code **)(*(longlong *)this->field_0xa60 + 0x18))
                        ((longlong *)this->field_0xa60,&local_res20);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
      if (this->field_0xa40 == 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fff0001);
      }
      iVar1 = (**(code **)(**(longlong **)pSVar2 + 0x20))();
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
      iVar1 = (**(code **)(*(longlong *)this->field_0xa40 + 0x28))
                        ((longlong *)this->field_0xa40,0,local_res20);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
      local_res18 = 0;
      iVar1 = (**(code **)(**(longlong **)pSVar2 + 0x28))(*(longlong **)pSVar2,&local_res18);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
      iVar1 = (**(code **)(*(longlong *)this->field_0xa60 + 0x20))
                        ((longlong *)this->field_0xa60,local_res18);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
      *(undefined4 *)&this->field_0xa10 = *(undefined4 *)(pSVar2 + 8);
      *(undefined4 *)((longlong)&this->field_0xa10 + 4) = *(undefined4 *)(pSVar2 + 0xc);
      if ((IUnknown *)this->field_0xa08 != *(IUnknown **)pSVar2) {
        ATL::AtlComPtrAssign((IUnknown **)&this->field_0xa08,*(IUnknown **)pSVar2);
      }
      pCVar3 = Base::String::GetBaseStringManager();
      this_00 = (PhotoMediaHandlerCanvas *)local_res8;
      ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                ((CSimpleStringT<unsigned_short,0> *)this_00,(IAtlStringMgr *)pCVar3);
      GetOverlayString(this_00,param_1,local_res8);
      SetWindowTextW((HWND)this->field_0x8,(LPCWSTR)local_res8);
      Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_res8);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res18);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res20);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7fff0001);
}

// ==========================================================================
// PhotoMediaHandlerCanvas::MapGesturePointToWindow
// Address: 18005bae4   Size: 77 bytes
// Mangled: ?MapGesturePointToWindow@PhotoMediaHandlerCanvas@@AEAA?AUtagPOINT@@AEBUtagGESTUREINFO@@@Z
// ==========================================================================
/* private: struct tagPOINT __cdecl PhotoMediaHandlerCanvas::MapGesturePointToWindow(struct
   tagGESTUREINFO const & __ptr64) __ptr64 */

tagPOINT __thiscall
PhotoMediaHandlerCanvas::MapGesturePointToWindow
          (PhotoMediaHandlerCanvas *this,tagGESTUREINFO *param_1)

{
  code *pcVar1;
  int iVar2;
  tagPOINT tVar3;
  longlong in_R8;
  
  param_1->cbSize = (int)*(short *)(in_R8 + 0x18);
  param_1->dwFlags = (int)*(short *)(in_R8 + 0x1a);
  iVar2 = MapWindowPoints((HWND)0x0,(HWND)this->field_0x8,(LPPOINT)param_1,1);
  if (iVar2 == 0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    tVar3 = (tagPOINT)(*pcVar1)();
    return tVar3;
  }
  return (tagPOINT)param_1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnCreate
// Address: 18005bc04   Size: 19 bytes
// Mangled: ?OnCreate@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoMediaHandlerCanvas::OnCreate(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas::OnCreate
          (PhotoMediaHandlerCanvas *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  UpdateErrorMessage(this);
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnDocumentNotify
// Address: 18005bc30   Size: 558 bytes
// Mangled: ?OnDocumentNotify@PhotoMediaHandlerCanvas@@UEAAJPEAVIDocument@@W4DocumentNotify@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::OnDocumentNotify(class IDocument *
   __ptr64,enum DocumentNotify) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::OnDocumentNotify
          (PhotoMediaHandlerCanvas *this,IDocument *param_1,DocumentNotify param_2)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  long lVar4;
  WaitStatus WVar5;
  undefined8 *puVar6;
  long local_res8 [2];
  long local_res20 [2];
  
  if (this->pad_0x920[0x1c] == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if (param_2 != 0) {
    if (param_2 == 1) {
      SmartEngineSuspend::SmartEngineSuspend((SmartEngineSuspend *)local_res8);
      puVar6 = &this[-1].field_0x9e0;
      UpdateDocumentGraph((PhotoMediaHandlerCanvas *)puVar6);
      UpdateErrorMessage((PhotoMediaHandlerCanvas *)puVar6);
      local_res20[0] = 0;
      iVar3 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,local_res20);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      lVar4 = local_res20[0];
      bVar1 = IsPending(local_res20[0]);
      SetWaitStatus((PhotoMediaHandlerCanvas *)puVar6,(uint)(lVar4 == -0x7ffffff6),(uint)bVar1);
      goto LAB_18005be55;
    }
    if (param_2 == 2) {
      local_res8[0] = 0;
      iVar3 = (**(code **)(*(longlong *)param_1 + 0x70))(param_1,local_res8);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      lVar4 = local_res8[0];
      bVar1 = IsPending(local_res8[0]);
      WVar5 = 0;
      if (lVar4 == -0x7ffffff6) {
        WVar5 = 2;
      }
      SetWaitStatus((PhotoMediaHandlerCanvas *)&this[-1].field_0x9e0,WVar5,(uint)bVar1 * 2);
      return 0;
    }
    if (param_2 != 5) {
      if (param_2 == 6) {
        BVar2 = IsWindow((HWND)this[-1].field_0x9e8);
        if (BVar2 == 0) {
          return 0;
        }
        InvalidateRect((HWND)this[-1].field_0x9e8,(RECT *)0x0,1);
        return 0;
      }
      if ((param_2 != 7) && (param_2 != 8)) {
        return 0;
      }
      SmartEngineSuspend::SmartEngineSuspend((SmartEngineSuspend *)local_res8);
      BVar2 = IsWindow((HWND)this[-1].field_0x9e8);
      if (BVar2 != 0) {
        if (this->pad_0x920[0xc] == '\0') {
          iVar3 = (**(code **)(this[-1].field_0xa78 + 0x68))();
          if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
            Base::Throw(iVar3);
          }
        }
        else {
          RecalculateBestFitZoom((PhotoMediaHandlerCanvas *)&this[-1].field_0x9e0);
          ConstrainCurrentViewIfNeeded((PhotoMediaHandlerCanvas *)&this[-1].field_0x9e0);
        }
      }
      goto LAB_18005be55;
    }
  }
  SmartEngineSuspend::SmartEngineSuspend((SmartEngineSuspend *)local_res8);
  BVar2 = IsWindow((HWND)this[-1].field_0x9e8);
  puVar6 = &this[-1].field_0x9e0;
  if (BVar2 != 0) {
    RecalculateBestFitZoom((PhotoMediaHandlerCanvas *)puVar6);
    ConstrainCurrentViewIfNeeded((PhotoMediaHandlerCanvas *)puVar6);
  }
  if (param_2 == 5) {
    UpdateBackgroundColorProfile((PhotoMediaHandlerCanvas *)puVar6);
  }
  UpdateErrorMessage((PhotoMediaHandlerCanvas *)puVar6);
LAB_18005be55:
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)local_res8);
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnGesture
// Address: 18005be80   Size: 438 bytes
// Mangled: ?OnGesture@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoMediaHandlerCanvas::OnGesture(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas::OnGesture
          (PhotoMediaHandlerCanvas *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  BOOL BVar1;
  LRESULT LVar2;
  tagGESTUREINFO local_68;
  
  *param_4 = 0;
  local_68.dwID = 0;
  local_68._12_4_ = 0;
  local_68.hwndTarget = (HWND)0x0;
  local_68.ptsLocation.x = 0;
  local_68.ptsLocation.y = 0;
  local_68.dwInstanceID = 0;
  local_68.dwSequenceID = 0;
  local_68._36_4_ = 0;
  local_68.ullArguments = 0;
  local_68.cbExtraArgs = 0;
  local_68._52_4_ = 0;
  local_68.cbSize = 0x38;
  local_68.dwFlags = 0;
  BVar1 = GetGestureInfo((HGESTUREINFO)param_3,&local_68);
  if (BVar1 != 0) {
    if (local_68.dwID == 3) {
      *param_4 = 1;
      if ((local_68._0_8_ & 0x400000000) == 0) {
        if ((local_68._0_8_ & 0x100000000) != 0) {
          *(undefined4 *)((longlong)&this->field_0x9b0 + 4) = (undefined4)local_68.ullArguments;
        }
        HandleZoomGesture(this,&local_68);
      }
      else {
        SetZoomScaleAtPoint(this,*(float *)&this->field_0x9b0,
                            (tagPOINT *)((longlong)&this->field_0x9a0 + 4),true);
        *(undefined4 *)((longlong)&this->field_0x9b0 + 4) = 0;
      }
    }
    else if (local_68.dwID == 4) {
      *param_4 = 1;
      if ((local_68._0_8_ & 0x100000000) == 0) {
        if ((local_68._0_8_ & 0x400000000) == 0) {
          DoPanGesture(this,&local_68);
        }
        else {
          TryChangeImage(this,&local_68);
          *(undefined2 *)&this->field_0x990 = 0;
        }
      }
      else {
        BeginPanGesture(this,&local_68);
      }
    }
    else if (local_68.dwID == 5) {
      *param_4 = 1;
      if ((local_68._0_8_ & 0x100000000) != 0) {
        this->field_0x9c0 = 0;
        *(undefined1 *)((longlong)&this->field_0x9b8 + 4) = 0;
        *(undefined4 *)&this->field_0x9b8 = 0;
        *(undefined4 *)&this->field_0x9c8 = 0;
        goto LAB_18005bfe2;
      }
      HandleRotateGesture(this,&local_68);
      if ((local_68._0_8_ & 0x400000000) != 0) {
        *(undefined4 *)&this->field_0x9c0 = 0;
        *(undefined1 *)((longlong)&this->field_0x9b8 + 4) = 0;
        *(undefined4 *)&this->field_0x9b8 = 0;
        *(undefined4 *)&this->field_0x9c8 = 0;
      }
    }
  }
  if (*param_4 == 0) {
    LVar2 = CallWindowProcW((WNDPROC)this->field_0x40,(HWND)this->field_0x8,param_1,param_2,param_3)
    ;
    return LVar2;
  }
LAB_18005bfe2:
  CloseGestureInfoHandle((HGESTUREINFO)param_3);
  return 1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnGestureNotify
// Address: 18005c040   Size: 183 bytes
// Mangled: ?OnGestureNotify@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoMediaHandlerCanvas::OnGestureNotify(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas::OnGestureNotify
          (PhotoMediaHandlerCanvas *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  LRESULT LVar1;
  undefined1 auStackY_78 [32];
  tagGESTURECONFIG local_48;
  undefined4 local_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStackY_78;
  *param_4 = 0;
  LVar1 = 1;
  if (param_3 == 0) {
    LVar1 = CallWindowProcW((WNDPROC)this->field_0x40,(HWND)this->field_0x8,param_1,param_2,0);
  }
  else {
    local_48.dwID = 3;
    local_48.dwWant = 1;
    local_48.dwBlock = 0;
    local_3c = 5;
    local_38 = 1;
    local_30 = 4;
    local_2c = 7;
    local_28 = 0x18;
    SetGestureConfig((HWND)this->field_0x8,0,3,&local_48,0xc);
    *param_4 = 1;
  }
  return LVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnLButtonUp
// Address: 18005c100   Size: 117 bytes
// Mangled: ?OnLButtonUp@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoMediaHandlerCanvas::OnLButtonUp(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas::OnLButtonUp
          (PhotoMediaHandlerCanvas *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  HWND pHVar1;
  tagPOINT local_res18 [2];
  
  local_res18[0] = (tagPOINT)param_2;
  pHVar1 = GetCapture();
  if (((HWND)this->field_0x8 == pHVar1) && (*(char *)&this->field_0x990 != '\0')) {
    ReleaseCapture();
    if (this->field_0xa60 != 0) {
      local_res18[0].y = (int)(short)((ulonglong)param_3 >> 0x10);
      local_res18[0].x = (int)(short)param_3;
      TrackMousePan(this,local_res18);
    }
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnMultiPageCurrentPageChanged
// Address: 18005c180   Size: 114 bytes
// Mangled: ?OnMultiPageCurrentPageChanged@PhotoMediaHandlerCanvas@@UEAAJPEAVIMultiPage@@K@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::OnMultiPageCurrentPageChanged(class
   IMultiPage * __ptr64,unsigned long) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::OnMultiPageCurrentPageChanged
          (PhotoMediaHandlerCanvas *this,IMultiPage *param_1,ulong param_2)

{
  undefined8 *this_00;
  SmartEngineSuspend local_res8 [32];
  
  if ((IDisplayView *)this->field_0x9b0 != (IDisplayView *)0x0) {
    UpdateViewRenderingState
              (this,(IDisplayView *)this->field_0x9b0,(IPhotoDocument *)this->field_0x9c8);
    SmartEngineSuspend::SmartEngineSuspend(local_res8);
    this_00 = &this[-1].field_0x9d0;
    UpdateDocumentGraph((PhotoMediaHandlerCanvas *)this_00);
    RecalculateBestFitZoom((PhotoMediaHandlerCanvas *)this_00);
    ConstrainCurrentViewIfNeeded((PhotoMediaHandlerCanvas *)this_00);
    SmartEngineSuspend::~SmartEngineSuspend(local_res8);
  }
  UpdateErrorMessage((PhotoMediaHandlerCanvas *)&this[-1].field_0x9d0);
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnPixelFormatChanged
// Address: 18005c200   Size: 43 bytes
// Mangled: ?OnPixelFormatChanged@PhotoMediaHandlerCanvas@@UEAAJPEAVIPhotoDocument@@W4RenderFormat@IView@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::OnPixelFormatChanged(class IPhotoDocument *
   __ptr64,enum IView::RenderFormat) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::OnPixelFormatChanged
          (PhotoMediaHandlerCanvas *this,IPhotoDocument *param_1,RenderFormat param_2)

{
  if (((IDisplayView *)this->field_0x9b8 != (IDisplayView *)0x0) &&
     ((IPhotoDocument *)this->field_0x9d0 == param_1)) {
    UpdateViewRenderingState(this,(IDisplayView *)this->field_0x9b8,param_1);
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnWindowPosChanged
// Address: 18005c238   Size: 122 bytes
// Mangled: ?OnWindowPosChanged@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoMediaHandlerCanvas::OnWindowPosChanged(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas::OnWindowPosChanged
          (PhotoMediaHandlerCanvas *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  LRESULT LVar1;
  
  LVar1 = CallWindowProcW((WNDPROC)this->field_0x40,(HWND)this->field_0x8,param_1,param_2,param_3);
  if ((param_3 != 0) && ((*(byte *)(param_3 + 0x20) & 0x40) != 0)) {
    InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
    UpdateWindow((HWND)this->field_0x8);
  }
  return LVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::RemoveListener
// Address: 18005c2c0   Size: 123 bytes
// Mangled: ?RemoveListener@PhotoMediaHandlerCanvas@@UEAAJPEAVIMediaHandlerCanvasEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::RemoveListener(class
   IMediaHandlerCanvasEventSink * __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::RemoveListener
          (PhotoMediaHandlerCanvas *this,IMediaHandlerCanvasEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  __POSITION *in_R8;
  
  this_00 = &this->field_0x28;
  if (param_1 == (IMediaHandlerCanvasEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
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
  if (p_Var1 == (__POSITION *)this->field_0x30) {
    this->field_0x30 = *(undefined8 *)(p_Var1 + 8);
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
// PhotoMediaHandlerCanvas::RemoveListener
// Address: 18005c360   Size: 123 bytes
// Mangled: ?RemoveListener@PhotoMediaHandlerCanvas@@UEAAJPEAVIZoomableEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::RemoveListener(class IZoomableEventSink *
   __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::RemoveListener(PhotoMediaHandlerCanvas *this,IZoomableEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  __POSITION *in_R8;
  
  this_00 = &this->field_0x50;
  if (param_1 == (IZoomableEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  p_Var1 = ATL::
           CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
           ::Find((CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
                   *)this_00,param_1,in_R8);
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
  if (p_Var1 == (__POSITION *)this->field_0x58) {
    this->field_0x58 = *(undefined8 *)(p_Var1 + 8);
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
// PhotoMediaHandlerCanvas::SetFocus
// Address: 18005c4b0   Size: 46 bytes
// Mangled: ?SetFocus@PhotoMediaHandlerCanvas@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::SetFocus(void) __ptr64 */

long __thiscall PhotoMediaHandlerCanvas::SetFocus(PhotoMediaHandlerCanvas *this)

{
  long lVar1;
  
  if (this->pad_0x948[4] == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ::SetFocus((HWND)this[-1].field_0x9f8);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::SetIconForeColor
// Address: 18005c4e8   Size: 242 bytes
// Mangled: ?SetIconForeColor@PhotoMediaHandlerCanvas@@AEAAXPEAVBitmap@Gdiplus@@K@Z
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas::SetIconForeColor(class Gdiplus::Bitmap *
   __ptr64,unsigned long) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas::SetIconForeColor
          (PhotoMediaHandlerCanvas *this,Bitmap *param_1,ulong param_2)

{
  Status SVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  GdiException local_58;
  SmartLockBits local_40;
  
  local_40.field_0x28._0_1_ = 0;
  local_40.field_0x8._0_4_ = 0;
  local_40.field_0x8._4_4_ = 0;
  local_40.field_0x10._0_4_ = 0;
  local_40.field_0x10._4_4_ = 0;
  local_40.field_0x18 = 0;
  local_40.field_0x20 = 0;
  local_40.pad_0x0 = (undefined1  [8])param_1;
  SVar1 = GdipUtil::SmartLockBits::LockWholeBitmap(&local_40,3,0x26200a);
  if (SVar1 != 0) {
    Base::GdiException::GdiException(&local_58,SVar1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_58,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  uVar2 = 0;
  if (local_40.field_0x8._4_4_ != 0) {
    do {
      lVar3 = (ulonglong)((int)local_40.field_0x10 * uVar2) + local_40.field_0x18;
      uVar5 = 0;
      if ((uint)local_40.field_0x8 != 0) {
        do {
          *(uint *)(lVar3 + uVar5 * 4) =
               (((uint)*(byte *)(lVar3 + 3 + uVar5 * 4) << 8 | param_2 >> 0x10 & 0xff) << 8 |
               param_2 >> 8 & 0xff) << 8 | param_2 & 0xff;
          uVar4 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar4;
        } while (uVar4 < (uint)local_40.field_0x8);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_40.field_0x8._4_4_);
  }
  GdipUtil::SmartLockBits::Unlock(&local_40);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::SetIsBestFitZoom
// Address: 18005c5e4   Size: 48 bytes
// Mangled: ?SetIsBestFitZoom@PhotoMediaHandlerCanvas@@AEAAX_N@Z
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas::SetIsBestFitZoom(bool) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas::SetIsBestFitZoom(PhotoMediaHandlerCanvas *this,bool param_1)

{
  if ((bool)*(char *)((longlong)&this->field_0x9c8 + 4) != param_1) {
    *(bool *)((longlong)&this->field_0x9c8 + 4) = param_1;
    MiscUtil::EventSinkHelper<IZoomableEventSink>::
    NotifySinks<long_(__cdecl_IZoomableEventSink::*)(IZoomable*___ptr64,unsigned_char)___ptr64_noexcept,PhotoMediaHandlerCanvas*___ptr64,bool>
              ((EventSinkHelper<IZoomableEventSink> *)&this->field_0xe8,
               IZoomableEventSink::_vcall__56__flat______,this,param_1);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::SetWaitStatus
// Address: 18005c650   Size: 91 bytes
// Mangled: ?SetWaitStatus@PhotoMediaHandlerCanvas@@AEAAXW4WaitStatus@@0@Z
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas::SetWaitStatus(enum WaitStatus,enum WaitStatus)
   __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas::SetWaitStatus
          (PhotoMediaHandlerCanvas *this,WaitStatus param_1,WaitStatus param_2)

{
  if ((2 < param_1) || (2 < param_2)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  if (*(WaitStatus *)&this->field_0x9f0 != param_1) {
    *(WaitStatus *)&this->field_0x9f0 = param_1;
    UpdateOverlay(this);
  }
  if (*(WaitStatus *)((longlong)&this->field_0x9f0 + 4) != param_2) {
    *(WaitStatus *)((longlong)&this->field_0x9f0 + 4) = param_2;
    UpdateCursor(this);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::SetZoomLevel
// Address: 18005c6c0   Size: 322 bytes
// Mangled: ?SetZoomLevel@PhotoMediaHandlerCanvas@@UEAAJM_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::SetZoomLevel(float,bool) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas::SetZoomLevel(PhotoMediaHandlerCanvas *this,float param_1,bool param_2)

{
  BOOL BVar1;
  undefined1 auStack_68 [32];
  tagPOINT local_48 [3];
  tagRECT local_30;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_68;
  if (*(char *)((longlong)&this->field_0x940 + 4) == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if (this->field_0x9c8 != 0) {
    local_30.left = 0;
    local_30.top = 0;
    local_30.right = 0;
    local_30.bottom = 0;
    BVar1 = GetClientRect((HWND)this[-1].field_0x9f0,&local_30);
    if (BVar1 == 0) {
      Base::ThrowLastError();
    }
    local_48[0].x = (local_30.right - local_30.left) / 2 + local_30.left;
    local_48[0].y = (local_30.bottom - local_30.top) / 2 + local_30.top;
    if ((param_1 == 100.0) && (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0)) {
      WPP::PrivateTraceEvent
                ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,0x1f,
                 *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\x01');
    }
    SetZoomScaleAtPoint((PhotoMediaHandlerCanvas *)&this[-1].field_0x9e8,param_1 / 100.0,local_48,
                        true);
    if ((param_1 == 100.0) && (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0)) {
      WPP::PrivateTraceEvent
                ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,0x1f,
                 *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\x02');
    }
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::SetZoomScaleAtPoint
// Address: 18005c814   Size: 669 bytes
// Mangled: ?SetZoomScaleAtPoint@PhotoMediaHandlerCanvas@@AEAAXMPEAUtagPOINT@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoMediaHandlerCanvas::SetZoomScaleAtPoint(float,struct tagPOINT *
   __ptr64,bool) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas::SetZoomScaleAtPoint
          (PhotoMediaHandlerCanvas *this,float param_1,tagPOINT *param_2,bool param_3)

{
  longlong *plVar1;
  code *pcVar2;
  BOOL BVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_98 [32];
  float local_78 [2];
  tagPOINT local_70;
  undefined8 local_68;
  tagPOINT *local_60;
  tagRECT local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_98;
  local_78[0] = param_1;
  local_60 = param_2;
  if (param_2 == (tagPOINT *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  if (this->field_0xa60 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if (*(float *)&this->field_0x9b0 == 0.0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  plVar1 = (longlong *)this->field_0xa78;
  if (plVar1 != (longlong *)0x0) {
    if (*(float *)&this->field_0x9d8 < param_1) {
      local_70.x = 0;
      local_70.y = 0;
      local_68 = 0;
      iVar6 = (**(code **)(*plVar1 + 0xa0))(plVar1,&local_68);
      if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar6);
      }
      local_58.left = 0;
      local_58.top = 0;
      local_58.right = 0;
      local_58.bottom = 0;
      BVar3 = GetClientRect((HWND)this->field_0x8,&local_58);
      if (BVar3 == 0) {
        Base::ThrowLastError();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      iVar8 = local_58.right - local_58.left;
      iVar6 = local_58.bottom - local_58.top;
      iVar9 = (int)((float)(int)local_68 * local_78[0]);
      iVar7 = (int)((float)local_68._4_4_ * local_78[0]);
      if ((iVar8 <= iVar9) || (!param_3)) {
        iVar5 = param_2->x;
        uVar4 = GetWindowLongW((HWND)this->field_0x8,-0x14);
        if ((uVar4 >> 0x16 & 1) != 0) {
          iVar5 = local_58.right - iVar5;
        }
        local_70.x = *(int *)((longlong)&this->field_0x9a0 + 4);
        local_70.x = (int)(((float)(local_70.x + iVar5) *
                           (local_78[0] - *(float *)&this->field_0x9b0)) /
                           *(float *)&this->field_0x9b0 + 0.5) + local_70.x;
        param_2 = local_60;
        if (param_3) {
          if (local_70.x < 0) {
            local_70.x = 0;
          }
          if (iVar9 - iVar8 < local_70.x) {
            local_70.x = iVar9 - iVar8;
          }
        }
      }
      else {
        local_70.x = (iVar8 - iVar9) / -2;
      }
      if ((local_58.bottom - local_58.top <= iVar7) || (!param_3)) {
        local_70.y = (int)(((float)(param_2->y + *(int *)&this->field_0x9a8) *
                           (local_78[0] - *(float *)&this->field_0x9b0)) /
                           *(float *)&this->field_0x9b0 + 0.5) + *(int *)&this->field_0x9a8;
        if (param_3) {
          if (local_70.y < 0) {
            local_70.y = 0;
          }
          iVar7 = iVar7 - iVar6;
          if (iVar7 < local_70.y) {
            local_70.y = iVar7;
          }
        }
      }
      else {
        local_70.y = (iVar6 - iVar7) / -2;
      }
      SetIsBestFitZoom(this,false);
      SetOffsetAndZoomScale(this,&local_70,local_78);
    }
    else {
      iVar6 = (**(code **)(this->field_0x98 + 0x68))();
      if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar6);
      }
    }
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::TrackKeyboardPan
// Address: 18005cad8   Size: 169 bytes
// Mangled: ?TrackKeyboardPan@PhotoMediaHandlerCanvas@@AEAAXHH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas::TrackKeyboardPan(int,int) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas::TrackKeyboardPan(PhotoMediaHandlerCanvas *this,int param_1,int param_2)

{
  longlong *plVar1;
  int iVar2;
  tagPOINT local_res8;
  
  plVar1 = (longlong *)this->field_0xa60;
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if ((param_1 == 0) && (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  if (this->field_0xa78 != 0) {
    local_res8.x = 0;
    local_res8.y = 0;
    iVar2 = (**(code **)(*plVar1 + 0x78))(plVar1,&local_res8);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    local_res8.y = local_res8.y + param_2;
    local_res8.x = local_res8.x + param_1;
    ConstrainOffset(this,&local_res8);
    SetOffsetAndZoomScale(this,&local_res8,(float *)0x0);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::TryChangeImage
// Address: 18005cb9c   Size: 172 bytes
// Mangled: ?TryChangeImage@PhotoMediaHandlerCanvas@@AEAAXAEBUtagGESTUREINFO@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas::TryChangeImage(struct tagGESTUREINFO const &
   __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas::TryChangeImage(PhotoMediaHandlerCanvas *this,tagGESTUREINFO *param_1)

{
  int iVar1;
  UINT local_res8 [8];
  
  if (((param_1->hwndTarget == (HWND)this->field_0x8) &&
      (*(char *)((longlong)&this->field_0x990 + 1) != '\0')) &&
     (*(undefined1 *)((longlong)&this->field_0x990 + 1) = 0, this->field_0xa60 != 0)) {
    MapGesturePointToWindow(this,(tagGESTUREINFO *)local_res8);
    iVar1 = local_res8[0] - *(int *)((longlong)&this->field_0x990 + 4);
    if (iVar1 < 0x1e) {
      if (iVar1 < -0x1d) {
        iVar1 = (**(code **)(*(longlong *)this->field_0xa58 + 0x60))
                          ((longlong *)this->field_0xa58,4);
        if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar1);
        }
      }
    }
    else {
      iVar1 = (**(code **)(*(longlong *)this->field_0xa58 + 0x60))((longlong *)this->field_0xa58,5);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
    }
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::UpdateBackgroundColorProfile
// Address: 18005cc5c   Size: 104 bytes
// Mangled: ?UpdateBackgroundColorProfile@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas::UpdateBackgroundColorProfile(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas::UpdateBackgroundColorProfile(PhotoMediaHandlerCanvas *this)

{
  longlong *plVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_18 = 0;
  local_14 = 0;
  plVar1 = (longlong *)this->field_0xa78;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0xb8))(plVar1,&local_28);
  }
  plVar1 = (longlong *)this->field_0xa68;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x90))(plVar1,&local_28);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::UpdateOverlayTransform
// Address: 18005cccc   Size: 632 bytes
// Mangled: ?UpdateOverlayTransform@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoMediaHandlerCanvas::UpdateOverlayTransform(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas::UpdateOverlayTransform(PhotoMediaHandlerCanvas *this)

{
  float fVar1;
  code *pcVar2;
  int iVar3;
  BOOL BVar4;
  float fVar5;
  undefined1 auStack_a8 [32];
  undefined4 local_88 [2];
  longlong *local_80;
  tagRECT local_78;
  float local_68 [5];
  float local_54;
  undefined4 local_40;
  float local_38;
  float local_34;
  undefined4 local_2c;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_a8;
  if (this->field_0xa08 != 0) {
    memset(local_68,0,0x40);
    fVar5 = 1.0;
    local_2c = 0x3f800000;
    local_40 = 0x3f800000;
    local_54 = 1.0;
    local_68[0] = 1.0;
    if (*(float *)&this->field_0x9b0 <= 1.0) {
      iVar3 = (**(code **)(*(longlong *)this->field_0xa38 + 0x90))((longlong *)this->field_0xa38,0);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
    }
    else {
      local_88[0] = 0x3f800000;
      (**(code **)(*(longlong *)this->field_0xa60 + 0x80))((longlong *)this->field_0xa60,0,local_88)
      ;
      local_68[0] = *(float *)&this->field_0x9b0;
      local_54 = local_68[0];
      iVar3 = (**(code **)(*(longlong *)this->field_0xa38 + 0x90))
                        ((longlong *)this->field_0xa38,0xff);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
    }
    iVar3 = (**(code **)(*(longlong *)this->field_0xa38 + 0x80))();
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    memset(local_68,0,0x40);
    local_2c = 0x3f800000;
    local_40 = 0x3f800000;
    local_54 = 1.0;
    local_68[0] = 1.0;
    fVar1 = *(float *)&this->field_0x9b0;
    if ((fVar1 != 0.0) && (fVar1 < 1.0)) {
      fVar5 = 1.0 / fVar1;
    }
    local_78.left = 0;
    local_78.top = 0;
    local_78.right = 0;
    local_78.bottom = 0;
    BVar4 = GetClientRect((HWND)this->field_0x8,&local_78);
    if (BVar4 == 0) {
      Base::ThrowLastError();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    local_38 = (float)(((local_78.right - *(int *)&this->field_0xa10) - local_78.left) / 2 +
                      *(int *)((longlong)&this->field_0x9a0 + 4)) * fVar5;
    iVar3 = (local_78.bottom - local_78.top) * 2;
    local_34 = (float)(int)(((((local_78.bottom - local_78.top & 0x7fffffffU) >> 0x1e) +
                             iVar3 / 3 + (iVar3 >> 0x1f)) -
                            *(int *)((longlong)&this->field_0xa10 + 4) / 2) +
                           *(int *)&this->field_0x9a8) * fVar5;
    local_80 = (longlong *)0x0;
    local_68[0] = fVar5;
    local_54 = fVar5;
    iVar3 = (**(code **)(*(longlong *)this->field_0xa08 + 0x60))
                      ((longlong *)this->field_0xa08,&local_80);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    iVar3 = (**(code **)(*local_80 + 0x80))(local_80,local_68);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_80);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::UpdateViewRenderingState
// Address: 18005cf6c   Size: 188 bytes
// Mangled: ?UpdateViewRenderingState@PhotoMediaHandlerCanvas@@AEAAXPEAUIDisplayView@@PEAVIPhotoDocument@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoMediaHandlerCanvas::UpdateViewRenderingState(struct IDisplayView *
   __ptr64,class IPhotoDocument * __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas::UpdateViewRenderingState
          (PhotoMediaHandlerCanvas *this,IDisplayView *param_1,IPhotoDocument *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_48 [32];
  int local_28 [2];
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  local_28[0] = 0;
  uVar2 = 1;
  if (param_2 != (IPhotoDocument *)0x0) {
    iVar1 = (**(code **)(*(longlong *)param_2 + 0xa8))(param_2,local_28);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    if (local_28[0] == 3) {
      local_28[0] = 0;
    }
    if (local_28[0] - 1U < 2) {
      uVar2 = 2;
      local_14 = 2;
      goto LAB_18005cfe1;
    }
  }
  local_14 = 0;
LAB_18005cfe1:
  local_18 = 2;
  local_20 = local_28[0];
  local_1c = uVar2;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x60))(param_1,&local_20);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::ZoomIn
// Address: 18005d040   Size: 184 bytes
// Mangled: ?ZoomIn@PhotoMediaHandlerCanvas@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::ZoomIn(void) __ptr64 */

long __thiscall PhotoMediaHandlerCanvas::ZoomIn(PhotoMediaHandlerCanvas *this)

{
  BOOL BVar1;
  PhotoMediaHandlerCanvas *this_00;
  bool bVar2;
  float fVar3;
  undefined1 auStack_58 [32];
  tagPOINT local_38 [3];
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_58;
  if (this->field_0x9c8 != 0) {
    local_20.left = 0;
    local_20.top = 0;
    local_20.right = 0;
    local_20.bottom = 0;
    BVar1 = GetClientRect((HWND)this[-1].field_0x9f0,&local_20);
    if (BVar1 == 0) {
      Base::ThrowLastError();
    }
    local_38[0].x = (local_20.right - local_20.left) / 2 + local_20.left;
    local_38[0].y = (local_20.bottom - local_20.top) / 2 + local_20.top;
    this_00 = (PhotoMediaHandlerCanvas *)&this[-1].field_0x9e8;
    bVar2 = true;
    fVar3 = GetZoomInZoomScale(this_00,1,false);
    SetZoomScaleAtPoint(this_00,fVar3,local_38,bVar2);
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::ZoomOut
// Address: 18005d110   Size: 184 bytes
// Mangled: ?ZoomOut@PhotoMediaHandlerCanvas@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::ZoomOut(void) __ptr64 */

long __thiscall PhotoMediaHandlerCanvas::ZoomOut(PhotoMediaHandlerCanvas *this)

{
  BOOL BVar1;
  PhotoMediaHandlerCanvas *this_00;
  bool bVar2;
  float fVar3;
  undefined1 auStack_58 [32];
  tagPOINT local_38 [3];
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_58;
  if (this->field_0x9c8 != 0) {
    local_20.left = 0;
    local_20.top = 0;
    local_20.right = 0;
    local_20.bottom = 0;
    BVar1 = GetClientRect((HWND)this[-1].field_0x9f0,&local_20);
    if (BVar1 == 0) {
      Base::ThrowLastError();
    }
    local_38[0].x = (local_20.right - local_20.left) / 2 + local_20.left;
    local_38[0].y = (local_20.bottom - local_20.top) / 2 + local_20.top;
    this_00 = (PhotoMediaHandlerCanvas *)&this[-1].field_0x9e8;
    bVar2 = true;
    fVar3 = GetZoomOutZoomScale(this_00,1,false);
    SetZoomScaleAtPoint(this_00,fVar3,local_38,bVar2);
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::ZoomToBestFit
// Address: 18005d1e0   Size: 148 bytes
// Mangled: ?ZoomToBestFit@PhotoMediaHandlerCanvas@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas::ZoomToBestFit(void) __ptr64 */

long __thiscall PhotoMediaHandlerCanvas::ZoomToBestFit(PhotoMediaHandlerCanvas *this)

{
  if (*(char *)((longlong)&this->field_0x940 + 4) == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if (this->pad_0x920[0x14] == '\0') {
    if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
      WPP::PrivateTraceEvent
                ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,0x1e,
                 *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\x01');
    }
    SetIsBestFitZoom((PhotoMediaHandlerCanvas *)&this[-1].field_0x9e8,true);
    RecalculateBestFitZoom((PhotoMediaHandlerCanvas *)&this[-1].field_0x9e8);
    if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
      WPP::PrivateTraceEvent
                ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,0x1e,
                 *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\x02');
    }
  }
  return 0;
}

