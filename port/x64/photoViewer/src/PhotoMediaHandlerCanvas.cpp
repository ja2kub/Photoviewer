// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoMediaHandlerCanvas
#include "../types.h"
void __thiscall PhotoMediaHandlerCanvas__SetZoomScaleAtPoint(PhotoMediaHandlerCanvas *self,float param_1,tagPOINT *param_2,bool param_3);
float __thiscall PhotoMediaHandlerCanvas__GetZoomInZoomScale(PhotoMediaHandlerCanvas *self,int param_1,bool param_2);
float __thiscall PhotoMediaHandlerCanvas__GetZoomOutZoomScale(PhotoMediaHandlerCanvas *self,int param_1,bool param_2);

// ==========================================================================
// PhotoMediaHandlerCanvas__RecalculateBestFitZoom
// Address: 18000aea0   Size: 1107 bytes
// Mangled: ?RecalculateBestFitZoom@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __cdecl PhotoMediaHandlerCanvas__RecalculateBestFitZoom(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas__RecalculateBestFitZoom(PhotoMediaHandlerCanvas *self)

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
  undefined1 auStack_a8[32];
  tagPOINT local_88;
  int iStack_80;
  int iStack_7c;
  undefined8 local_78;
  RECT local_70;
  RECT local_58;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStack_a8;
  bVar4 = false;
  local_78 = 0;
  fVar14 = 1.0;
  plVar3 = (longlong *)self->field_0xa78;
  if (plVar3 != (longlong *)0x0) {
    local_88.x = 0;
    local_88.y = 0;
    iVar6 = (**(code **)(*plVar3 + 0xa0))(plVar3,&local_88);
    if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar6);
    }
    if ((local_88.x < 1) || (local_88.y < 1)) goto LAB_18000b0d6;
    local_70.left = 0;
    local_70.top = 0;
    local_70.bottom = local_88.y;
    local_70.right = local_88.x;
    BVar5 = IsRectEmpty(&local_70);
    if (BVar5 != 0) goto LAB_18000b0d6;
    local_58.left = 0;
    local_58.top = 0;
    local_58.right = 0;
    local_58.bottom = 0;
    BVar5 = GetClientRect((HWND)self->field_0x8,&local_58);
    if (BVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffb);
    }
    BVar5 = IsRectEmpty(&local_58);
    if (BVar5 != 0) goto LAB_18000b0d6;
    local_88.x = local_58.left;
    local_88.y = local_58.top;
    iStack_80 = local_58.right;
    iStack_7c = local_58.bottom;
    iVar6 = local_58.right - local_58.left;
    iVar10 = local_70.right - local_70.left;
    if ((iVar6 < iVar10) || (local_58.bottom - local_58.top < local_70.bottom - local_70.top)) {
      fVar12 = (float)iVar10;
      fVar13 = (float)(local_70.bottom - local_70.top);
      fVar11 = (float)iVar6;
      fVar14 = (float)(local_58.bottom - local_58.top);
      if (fVar12 / fVar13 <= fVar11 / fVar14) {
        iVar7 = (int)((fVar11 - (fVar14 * fVar12) / fVar13) * 0.5);
        iVar6 = local_58.left + iVar7;
        iVar7 = local_58.right - iVar7;
        iVar9 = local_58.top;
      }
      else {
        iVar7 = local_58.right;
        iVar9 = (int)((fVar14 - (fVar11 * fVar13) / fVar12) * 0.5) + local_58.top;
        iVar6 = local_58.left;
      }
    }
    else {
      iVar6 = ((iVar6 - local_70.right) + local_70.left) / 2 + local_58.left;
      iVar7 = (iVar6 - local_70.left) + local_70.right;
      iVar9 = local_58.top + (local_70.top + ((local_58.bottom - local_58.top) - local_70.bottom)) / 2;
    }
    fVar14 = (float)(iVar7 - iVar6) / (float)iVar10;
    local_78 = CONCAT44(-iVar9,-iVar6);
  }
  bVar4 = true;
LAB_18000b0d6:
  puVar1 = &self->field_0x9d0;
  *puVar1 = local_78;
  puVar2 = &self->field_0x9d8;
  if (*(float *)puVar2 != fVar14) {
    *(float *)puVar2 = fVar14;
    MiscUtil__EventSinkHelper__IZoomableEventSink__NotifySinks__long_cdecl_IZoomableEventSink_IZoomable_ptr64_float_ptr64_noexcept_PhotoMediaHandlerCanvas_ptr64_float
              ((EventSinkHelper__IZoomableEventSink *)&self->field_0xe8,
               ISlideshowCustomEventHandler___vcall__40__flat______,self,fVar14 * 100.0);
  }
  if ((((self->field_0xa60 != 0) && (bVar4)) &&
      (*(char *)((longlong)&self->field_0x9c8 + 4) != '\0')) &&
     (((*(int *)puVar1 != *(int *)((longlong)&self->field_0x9a0 + 4) ||
       (*(int *)((longlong)&self->field_0x9d0 + 4) != *(int *)&self->field_0x9a8)) ||
      (*(float *)puVar2 != *(float *)&self->field_0x9b0)))) {
    if (_s_engineWrapper == (longlong *)0x0) {
      PhotoEngine__Initialize((PhotoEngine *)0x0);
    }
    iVar6 = (**(code **)(*_s_engineWrapper + 0x78))((longlong *)_s_engineWrapper);
    if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar6);
    }
    if (((puVar2 != (undefined8 *)0x0) && (*(float *)&self->field_0x9b0 != *(float *)puVar2)) ||
       ((puVar1 != (undefined8 *)0x0 &&
        ((*(int *)((longlong)&self->field_0x9a0 + 4) != *(int *)puVar1 ||
         (*(int *)&self->field_0x9a8 != *(int *)((longlong)&self->field_0x9d0 + 4))))))) {
      (**(code **)(*(longlong *)self->field_0xa60 + 0x80))
                ((longlong *)self->field_0xa60,puVar1,puVar2);
    }
    if ((puVar2 != (undefined8 *)0x0) && (*(float *)&self->field_0x9b0 != *(float *)puVar2)) {
      *(float *)&self->field_0x9b0 = *(float *)puVar2;
      local_88.x = 0;
      local_88.y = 0;
      BVar5 = GetCursorPos(&local_88);
      if (BVar5 != 0) {
        hWnd = (HWND)self->field_0x8;
        pHVar8 = WindowFromPoint(local_88);
        if (hWnd == pHVar8) {
          SendMessageW(hWnd,0x20,(WPARAM)hWnd,0);
        }
      }
      MiscUtil__EventSinkHelper__IZoomableEventSink__NotifySinks__long_cdecl_IZoomableEventSink_IZoomable_ptr64_float_ptr64_noexcept_PhotoMediaHandlerCanvas_ptr64_float
                ((EventSinkHelper__IZoomableEventSink *)&self->field_0xe8,
                 IZoomableEventSink___vcall__32__flat______,self,
                 *(float *)&self->field_0x9b0 * 100.0);
    }
    if ((puVar1 != (undefined8 *)0x0) &&
       ((*(int *)((longlong)&self->field_0x9a0 + 4) != *(int *)puVar1 ||
        (*(int *)&self->field_0x9a8 != *(int *)((longlong)&self->field_0x9d0 + 4))))) {
      *(undefined8 *)((longlong)&self->field_0x9a0 + 4) = *puVar1;
    }
    UpdateOverlay(self);
    if (_s_engineWrapper == (longlong *)0x0) {
      PhotoEngine__Initialize((PhotoEngine *)0x0);
    }
    (**(code **)(*_s_engineWrapper + 0x80))((longlong *)_s_engineWrapper);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__SetOffsetAndZoomScale
// Address: 18000b30c   Size: 420 bytes
// Mangled: ?SetOffsetAndZoomScale@PhotoMediaHandlerCanvas@@AEAAXPEAUtagPOINT@@PEAM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __cdecl PhotoMediaHandlerCanvas__SetOffsetAndZoomScale(struct tagPOINT *
   __ptr64,float * __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas__SetOffsetAndZoomScale
          (PhotoMediaHandlerCanvas *self,tagPOINT *param_1,float *param_2)

{
  undefined8 *puVar1;
  HWND hWnd;
  int iVar2;
  BOOL BVar3;
  HWND pHVar4;
  tagPOINT local_res8;
  
  if (self->field_0xa60 != 0) {
    if (_s_engineWrapper == (longlong *)0x0) {
      PhotoEngine__Initialize((PhotoEngine *)0x0);
    }
    iVar2 = (**(code **)(*_s_engineWrapper + 0x78))((longlong *)_s_engineWrapper);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    puVar1 = &self->field_0x9b0;
    if (((param_2 != (float *)0x0) && (*(float *)puVar1 != *param_2)) ||
       ((param_1 != (tagPOINT *)0x0 &&
        ((*(int *)((longlong)&self->field_0x9a0 + 4) != param_1->x ||
         (*(int *)&self->field_0x9a8 != param_1->y)))))) {
      (**(code **)(*(longlong *)self->field_0xa60 + 0x80))
                ((longlong *)self->field_0xa60,param_1,param_2);
    }
    if ((param_2 != (float *)0x0) && (*(float *)puVar1 != *param_2)) {
      *(float *)puVar1 = *param_2;
      local_res8.x = 0;
      local_res8.y = 0;
      BVar3 = GetCursorPos(&local_res8);
      if (BVar3 != 0) {
        hWnd = (HWND)self->field_0x8;
        pHVar4 = WindowFromPoint(local_res8);
        if (hWnd == pHVar4) {
          SendMessageW(hWnd,0x20,(WPARAM)hWnd,0);
        }
      }
      MiscUtil__EventSinkHelper__IZoomableEventSink__NotifySinks__long_cdecl_IZoomableEventSink_IZoomable_ptr64_float_ptr64_noexcept_PhotoMediaHandlerCanvas_ptr64_float
                ((EventSinkHelper__IZoomableEventSink *)&self->field_0xe8,
                 IZoomableEventSink___vcall__32__flat______,self,*(float *)puVar1 * 100.0);
    }
    if ((param_1 != (tagPOINT *)0x0) &&
       ((*(int *)((longlong)&self->field_0x9a0 + 4) != param_1->x ||
        (*(int *)&self->field_0x9a8 != param_1->y)))) {
      *(tagPOINT *)((longlong)&self->field_0x9a0 + 4) = *param_1;
    }
    UpdateOverlay(self);
    if (_s_engineWrapper == (longlong *)0x0) {
      PhotoEngine__Initialize((PhotoEngine *)0x0);
    }
    (**(code **)(*_s_engineWrapper + 0x80))((longlong *)_s_engineWrapper);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__UpdateOverlay
// Address: 18000b4c0   Size: 135 bytes
// Mangled: ?UpdateOverlay@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas__UpdateOverlay(void) __ptr64 */

static void PhotoMediaHandlerCanvas__UninstallOverlay(PhotoMediaHandlerCanvas *self)
{
  if (self->field_0xa08 != 0) {
    IUnknown *pDocRoot = (IUnknown *)0;
    if (self->field_0xa40 != 0) {
      longlong *pPass = (longlong *)self->field_0xa40;
      (**(code **)(*pPass + 0x20))(pPass, 0, &pDocRoot);
      (**(code **)(*pPass + 0x28))(pPass, 0, (void *)0);
    }
    longlong *pOverlay = (longlong *)self->field_0xa08;
    (**(code **)(*pOverlay + 0x20))(pOverlay, (void *)0);
    if (self->field_0xa60 != 0) {
      longlong *pView = (longlong *)self->field_0xa60;
      (**(code **)(*pView + 0x20))(pView, pDocRoot);
    }
    if (pDocRoot != (IUnknown *)0) {
      (**(code **)(*(longlong *)pDocRoot + 0x10))(pDocRoot);
    }
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0xa08, (IUnknown *)0);
    *(undefined8 *)&self->field_0xa10 = 0;
    if (self->field_0x8 != 0) {
      SetWindowTextW((HWND)self->field_0x8, L"");
    }
  }
}

void __thiscall PhotoMediaHandlerCanvas__UpdateOverlay(PhotoMediaHandlerCanvas *self)

{
  SLibInfo *pSVar1;
  SmartEngineSuspend local_res8 [32];
  
  if (self->field_0xa60 == 0) {
    return;
  }
  SmartEngineSuspend__SmartEngineSuspend(local_res8);
  if (*(int *)&self->field_0x9f0 == 0) {
    PhotoMediaHandlerCanvas__UninstallOverlay(self);
  }
  else {
    if ((self->field_0xa08 == 0) ||
       (pSVar1 = ATL__CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__operator_index((CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo
                               *)&self->field_0xa18,(longlong)*(int *)&self->field_0x9f0),
       self->field_0xa08 != *(longlong *)pSVar1)) {
      PhotoMediaHandlerCanvas__UninstallOverlay(self);
      InstallOverlay(self,*(WaitStatus *)&self->field_0x9f0);
    }
    UpdateOverlayTransform(self);
  }
  SmartEngineSuspend__dtor_SmartEngineSuspend(local_res8);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__UpdateCursor
// Address: 18000b550   Size: 340 bytes
// Mangled: ?UpdateCursor@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoMediaHandlerCanvas__UpdateCursor(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas__UpdateCursor(PhotoMediaHandlerCanvas *self)

{
  longlong *plVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  HCURSOR hCursor;
  HINSTANCE hInstance;
  LPCWSTR lpCursorName;
  undefined1 auStack_48[32];
  undefined8 local_28;
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  if (*(int *)((longlong)&self->field_0x9f0 + 4) == 0) {
    if (*(char *)((longlong)&self->field_0x9c8 + 4) == '\0') {
      local_20.left = 0;
      local_20.top = 0;
      local_20.right = 0;
      local_20.bottom = 0;
      local_28 = 0;
      BVar3 = IsWindow((HWND)self->field_0x8);
      if ((((BVar3 == 0) || (BVar3 = GetClientRect((HWND)self->field_0x8,&local_20), BVar3 == 0)) ||
          (plVar1 = (longlong *)self->field_0xa78, plVar1 == (longlong *)0x0)) ||
         (iVar4 = (**(code **)(*plVar1 + 0xa0))(plVar1,&local_28), iVar4 != 0)) goto LAB_18000b67f;
      if ((int)((float)(int)local_28 * *(float *)&self->field_0x9b0) <=
          local_20.right - local_20.left) {
        if ((int)((float)(int)GhidraSub((void *)&(local_28), 4, 4) * *(float *)&self->field_0x9b0) <=
            local_20.bottom - local_20.top) goto LAB_18000b67f;
      }
      bVar2 = true;
    }
    else {
LAB_18000b67f:
      bVar2 = false;
    }
    if (bVar2) {
      lpCursorName = (LPCWSTR)((ulonglong)(*(char *)&self->field_0x990 != '\0') + 0x1f8e);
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
// PhotoMediaHandlerCanvas__SetDocument
// Address: 18000b6b0   Size: 720 bytes
// Mangled: ?SetDocument@PhotoMediaHandlerCanvas@@UEAAJPEAVIDocument@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__SetDocument(class IDocument * __ptr64)
   __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__SetDocument(PhotoMediaHandlerCanvas *self,IDocument *param_1)

{
  undefined8 *puVar1;
  undefined8 *this_00;
  IUnknown *This;
  longlong *plVar2;
  bool bVar3;
  int iVar4;
  BOOL BVar5;
  IEngine *pIVar6;
  CComQIPtr__IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *pCVar7;
  uint uVar8;
  CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *this_01;
  CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *pCVar9;
  PhotoMediaHandlerCanvas *this_02;
  IUnknownVtbl *this_03;
  uint uVar10;
  int local_res8 [4];
  IUnknownVtbl *local_res18;
  __POSITION *local_res20;
  
  if (self->pad_0x948[4] == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  pCVar9 = (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
            *)&self->field_0x9e0;
  if (param_1 != *(IDocument **)pCVar9) {
    pIVar6 = PhotoEngine__GetEngine((PhotoEngine *)self);
    iVar4 = (**(code **)(*(longlong *)pIVar6 + 0x78))(pIVar6);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar4);
    }
    puVar1 = &self->field_0x9e8;
    This = (IUnknown *)*puVar1;
    this_01 = (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
               *)0x0;
    if (This != (IUnknown *)0x0) {
      (**(code **)(*(longlong *)This + 0x28))(This,(void *)self->pad_0x10);
      this_01 = (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                 *)*puVar1;
      (**(code **)(*(longlong *)this_01->pad_0x0 + 0xb0))((void *)(this_01->pad_0x0),0);
    }
    if (*(IDocument **)pCVar9 != param_1) {
      ATL__AtlComPtrAssign((IUnknown **)pCVar9,(IUnknown *)param_1);
      this_01 = pCVar9;
    }
    local_res18 = (IUnknownVtbl *)0x0;
    if (param_1 != (IDocument *)0x0) {
      this_01 = (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                 *)param_1;
      (*(code *)**(undefined8 **)param_1)
                (param_1,&_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30,&local_res18);
    }
    if ((IUnknownVtbl *)*puVar1 != local_res18) {
      this_01 = (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                 *)puVar1;
      ATL__AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)local_res18);
    }
    this_00 = &self[-1].field_0x9f0;
    {
      undefined8 *pNode = (undefined8 *)self->field_0x58;
      void *pZoom = this_00 ? (void *)((char *)this_00 + 0x98) : nullptr;
      unsigned char canZoom = (local_res18 != (IUnknownVtbl *)0x0) ? 1 : 0;
      while (pNode != (undefined8 *)0x0) {
        IUnknown *pSink = (IUnknown *)pNode[2];
        pNode = (undefined8 *)*pNode;
        if (pSink != (IUnknown *)0x0) {
          (**(code **)(*(longlong *)pSink + 8))(pSink);
          (**(code **)(*(longlong *)pSink + 0x18))(pSink, pZoom, canZoom);
          (**(code **)(*(longlong *)pSink + 0x10))(pSink);
        }
      }
    }
    plVar2 = (longlong *)*puVar1;
    this_02 = (PhotoMediaHandlerCanvas *)0x0;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0xb0))(plVar2,1);
      (**(code **)(*(longlong *)*puVar1 + 0x20))
                ((longlong *)*puVar1,
                 -(ulonglong)(this_00 != (undefined8 *)0x0) & (ulonglong)self->pad_0x10);
      this_02 = (PhotoMediaHandlerCanvas *)this_00;
      SetIsBestFitZoom((PhotoMediaHandlerCanvas *)this_00,true);
    }
    if ((IDisplayView *)self->field_0x9d0 != (IDisplayView *)0x0) {
      UpdateViewRenderingState(this_02,(IDisplayView *)self->field_0x9d0,(IPhotoDocument *)*puVar1);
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
        Base__Throw(iVar4);
      }
      uVar10 = (uint)(local_res8[0] == -0x7ffffff6);
      bVar3 = IsPending(local_res8[0]);
      uVar8 = (uint)bVar3;
    }
    *(uint *)&self->field_0x960 = uVar10;
    *(uint *)((longlong)&self->field_0x960 + 4) = uVar8;
    UpdateOverlay((PhotoMediaHandlerCanvas *)this_00);
    PhotoMediaHandlerCanvas__UpdateCursor((PhotoMediaHandlerCanvas *)this_00);
    this_03 = local_res18;
    if (local_res18 != (IUnknownVtbl *)0x0) {
      (**(code **)(local_res18->QueryInterface + 0x10))(local_res18);
    }
    pIVar6 = PhotoEngine__GetEngine((PhotoEngine *)this_03);
    (**(code **)(*(longlong *)pIVar6 + 0x80))(pIVar6);
    if ((*puVar1 != 0) && (BVar5 = IsWindow((HWND)self[-1].field_0x9f8), BVar5 != 0)) {
      InvalidateRect((HWND)self[-1].field_0x9f8,(RECT *)0x0,1);
      UpdateWindow((HWND)self[-1].field_0x9f8);
    }
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__ProcessWindowMessage
// Address: 18000faf0   Size: 1007 bytes
// Mangled: ?ProcessWindowMessage@PhotoMediaHandlerCanvas@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual int __cdecl PhotoMediaHandlerCanvas__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoMediaHandlerCanvas__ProcessWindowMessage
          (PhotoMediaHandlerCanvas *self,HWND__ *param_1,uint param_2,__uint64 param_3,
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
  undefined1 auStackY_68[32];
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
    _Var5 = PhotoMediaHandlerCanvas__OnCreate(self,uVar6,_Var7,param_3,in_stack_ffffffffffffffb8);
    *param_5 = _Var5;
    return 1;
  }
  if (param_2 == 0xf) {
    local_38[0] = 1;
    _Var5 = PhotoMediaHandlerCanvas__OnPaint(self,uVar6,_Var7,param_3,local_38);
    *param_5 = _Var5;
joined_r0x00018000fd74:
    if (local_38[0] == 0) {
      return 0;
    }
    return 1;
  }
  if (param_2 == 0x14) goto LAB_18000fcac;
  if (param_2 == 5) {
    _Var5 = PhotoMediaHandlerCanvas__OnSize(self,uVar6,_Var7,param_3,in_stack_ffffffffffffffb8);
    *param_5 = _Var5;
    return 1;
  }
  if (param_2 == 3) {
LAB_18000fece:
    UpdateColorManagement(self);
    *param_5 = 0;
    return 1;
  }
  if (param_2 == 0x47) {
    _Var5 = OnWindowPosChanged(self,0x47,param_3,param_4,in_stack_ffffffffffffffb8);
    *param_5 = _Var5;
    return 1;
  }
  if (param_2 == 0x215) {
    *(undefined2 *)&self->field_0x990 = 0;
    *param_5 = 0;
    return 0;
  }
  if (param_2 == 0x201) {
    _Var5 = PhotoMediaHandlerCanvas__OnLButtonDown(self,uVar6,_Var7,param_4,in_stack_ffffffffffffffb8);
    *param_5 = _Var5;
    return 1;
  }
  if (param_2 == 0x202) {
    _Var5 = PhotoMediaHandlerCanvas__OnLButtonUp(self,uVar6,_Var7,param_4,in_stack_ffffffffffffffb8);
    *param_5 = _Var5;
    return 1;
  }
  if (param_2 == 0x200) {
    _Var5 = PhotoMediaHandlerCanvas__OnMouseMove(self,uVar6,_Var7,param_4,in_stack_ffffffffffffffb8);
    *param_5 = _Var5;
    return 1;
  }
  if (param_2 == 0x20a) {
    _Var5 = OnMouseWheel(self,uVar6,param_3,param_4,in_stack_ffffffffffffffb8);
    *param_5 = _Var5;
    return 1;
  }
  if (param_2 == 0x11a) {
    local_38[0] = 1;
    _Var5 = PhotoMediaHandlerCanvas__OnGestureNotify(self,0x11a,param_3,param_4,local_38);
    *param_5 = _Var5;
    goto joined_r0x00018000fd74;
  }
  if (param_2 == 0x119) {
    local_38[0] = 1;
    _Var5 = PhotoMediaHandlerCanvas__OnGesture(self,0x119,param_3,param_4,local_38);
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
    _Var5 = OnColorChange(self,uVar6,_Var7,param_3,in_stack_ffffffffffffffb8);
    *param_5 = _Var5;
    return 1;
  }
  if (*(int *)((longlong)&self->field_0x9f0 + 4) == 0) {
    if (*(char *)((longlong)&self->field_0x9c8 + 4) == '\0') {
      local_30.left = 0;
      local_30.top = 0;
      local_30.right = 0;
      local_30.bottom = 0;
      local_38[0] = 0;
      local_38[1] = 0;
      BVar3 = IsWindow((HWND)self->field_0x8);
      if ((((BVar3 == 0) || (BVar3 = GetClientRect((HWND)self->field_0x8,&local_30), BVar3 == 0)) ||
          (plVar1 = (longlong *)self->field_0xa78, plVar1 == (longlong *)0x0)) ||
         (iVar4 = (**(code **)(*plVar1 + 0xa0))(plVar1,local_38), iVar4 != 0)) goto LAB_18000fd22;
      if ((int)((float)local_38[0] * *(float *)&self->field_0x9b0) <= local_30.right - local_30.left
         ) {
        if ((int)((float)local_38[1] * *(float *)&self->field_0x9b0) <=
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
    lpCursorName = (LPCWSTR)((ulonglong)(*(char *)&self->field_0x990 != '\0') + 0x1f8e);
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
// PhotoMediaHandlerCanvas__CanPan
// Address: 180023d10   Size: 228 bytes
// Mangled: ?CanPan@PhotoMediaHandlerCanvas@@AEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl PhotoMediaHandlerCanvas__CanPan(void) __ptr64 */

bool __thiscall PhotoMediaHandlerCanvas__CanPan(PhotoMediaHandlerCanvas *self)

{
  longlong *plVar1;
  BOOL BVar2;
  int iVar3;
  undefined1 auStack_48[32];
  undefined8 local_28;
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  if (*(char *)((longlong)&self->field_0x9c8 + 4) == '\0') {
    local_20.left = 0;
    local_20.top = 0;
    local_20.right = 0;
    local_20.bottom = 0;
    local_28 = 0;
    BVar2 = IsWindow((HWND)self->field_0x8);
    if ((((BVar2 != 0) && (BVar2 = GetClientRect((HWND)self->field_0x8,&local_20), BVar2 != 0)) &&
        (plVar1 = (longlong *)self->field_0xa78, plVar1 != (longlong *)0x0)) &&
       (iVar3 = (**(code **)(*plVar1 + 0xa0))(plVar1,&local_28), iVar3 == 0)) {
      if ((int)((float)(int)local_28 * *(float *)&self->field_0x9b0) <=
          local_20.right - local_20.left) {
        if ((int)((float)(int)GhidraSub((void *)&(local_28), 4, 4) * *(float *)&self->field_0x9b0) <=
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
// PhotoMediaHandlerCanvas__PreTranslateMessage
// Address: 180025ac0   Size: 106 bytes
// Mangled: ?PreTranslateMessage@PhotoMediaHandlerCanvas@@UEAA_NPEAUtagMSG@@@Z
// ==========================================================================
/* public: virtual bool __cdecl PhotoMediaHandlerCanvas__PreTranslateMessage(struct tagMSG *
   __ptr64) __ptr64 */

bool __thiscall
PhotoMediaHandlerCanvas__PreTranslateMessage(PhotoMediaHandlerCanvas *self,tagMSG *param_1)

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
    TrackKeyboardPan((PhotoMediaHandlerCanvas *)&self[-1].field_0x9f0,iVar4,iVar3);
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__OnPaint
// Address: 1800277d0   Size: 984 bytes
// Mangled: ?OnPaint@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoMediaHandlerCanvas__OnPaint(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas__OnPaint
          (PhotoMediaHandlerCanvas *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  undefined8 *puVar1;
  FontCacheEntry *this_00;
  BOOL BVar2;
  int iVar3;
  CStringData *pCVar4;
  CStringData *pCVar5;
  Font *pFVar6;
  undefined1 auStackY_1b8[32];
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
  undefined1 local_c8[176];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_1b8;
  *param_4 = 0;
  BVar2 = IsWindowVisible((HWND)self->field_0x8);
  if (BVar2 == 0) {
    return 0;
  }
  pCVar4 = ATL__CSimpleStringT__unsigned_short_0__CloneData
                     ((CStringData *)(self->field_0x9e8 + -0x18));
  pCVar5 = pCVar4 + 1;
  local_178 = pCVar5;
  if ((*(int *)(pCVar4->pad_0x0 + 8) == 0) && ((longlong *)self->field_0xa60 != (longlong *)0x0)) {
    iVar3 = (**(code **)(*(longlong *)self->field_0xa60 + 0x88))((void *)(self->field_0xa60));
    *param_4 = 1;
    if (0 < iVar3) goto LAB_180027b59;
    if ((longlong *)self->field_0xa78 != (longlong *)0x0) {
      (**(code **)(*(longlong *)self->field_0xa78 + 200))((void *)(self->field_0xa78));
    }
    if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
      WPP__PrivateTraceEvent
                ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,0x2b,
                 *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\0');
    }
    if (-1 < iVar3) goto LAB_180027b59;
    if (iVar3 == -0x79eafcfd) {
      ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                     *)&local_178,0x1f73);
    }
    else {
      ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                     *)&local_178,0x1fa4);
    }
  }
  pCVar5 = local_178;
  *param_4 = 1;
  GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainter__WmPaintBufferedPainter__GdipUtil_BufferedPainter
            ((WmPaintBufferedPainter__GdipUtil_BufferedPainter *)local_c8,(HWND__ *)self->field_0x8
            );
  if (GhidraSub((void *)&(local_c8), 32, 4) == 0) {
    local_170 = GetViewerBackgroundColor((HWND__ *)self->field_0x8);
    Gdiplus__SolidBrush__SolidBrush(&local_140,(Color *)&local_170);
    iVar3 = (int)local_140.field_0x10;
    GhidraSub((void *)&(local_140.field_0x10), 0, 4) = 0;
    if (iVar3 != 0) {
      Base__GdiException__GdiException(&local_128,iVar3);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_128,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    local_e0.left = 0;
    local_e0.top = 0;
    local_e0.right = 0;
    local_e0.bottom = 0;
    BVar2 = GetClientRect((HWND)self->field_0x8,&local_e0);
    if (BVar2 == 0) {
      Base__ThrowLastError();
    }
    iVar3 = ((int (*)(void*, void*, float, float, float, float))(void*)GdipFillRectangle)(
              *(void **)(*(void **)((char *)local_c8 + 40)),
              (void *)local_140.field_0x8,
              (float)local_e0.left, (float)local_e0.top,
              (float)(local_e0.right - local_e0.left), (float)(local_e0.bottom - local_e0.top));
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      *(int *)(GhidraSub((void *)&(local_c8), 40, 8) + 8) = iVar3;
    }
    if (iVar3 != 0) {
      Base__GdiException__GdiException(&local_110,iVar3);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_110,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    if (*(int *)(pCVar5[-1].pad_0x0 + 8) != 0) {
      local_16c = GetViewerTextColor();
      Gdiplus__SolidBrush__SolidBrush(&local_158,(Color *)&local_16c);
      iVar3 = (int)local_158.field_0x10;
      GhidraSub((void *)&(local_158.field_0x10), 0, 4) = 0;
      if (iVar3 != 0) {
        Base__GdiException__GdiException(&local_f8,iVar3);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_f8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
      }
      GhidraArrFill((void *)&(local_168.pad_0x0), (undefined8)0x0, 8);
      GhidraSub((void *)&(local_168.field_0x8), 0, 4) = GdipCreateStringFormat(0,0,&local_168);
      Gdiplus__StringFormat__SetAlignment(&local_168,1);
      Gdiplus__StringFormat__SetLineAlignment(&local_168,1);
      this_00 = (FontCacheEntry *)self->field_0x9e0;
      if (this_00 == (FontCacheEntry *)0x0) {
        pFVar6 = (Font *)0x0;
      }
      else {
        if (this_00->pad_0x0[4] == '\0') {
          this_00->pad_0x0[4] = 1;
          GdipUtilPrivate__FontCacheEntry__CreateFontW(this_00);
        }
        pFVar6 = (Font *)this_00->field_0x8;
      }
      UIBase__DrawTextHandleRTL
                ((HWND__ *)self->field_0x8,(Graphics *)GhidraSub((void *)&(local_c8), 40, 8),(ushort *)pCVar5,pFVar6,
                 &local_e0,&local_168,(Brush *)&local_158);
      GdipDeleteStringFormat(*(void **)(local_168.pad_0x0));
      GdipDeleteBrush(local_158.field_0x8);
    }
    GdipDeleteBrush(local_140.field_0x8);
  }
  GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainter__dtor_WmPaintBufferedPainter__GdipUtil_BufferedPainter
            ((WmPaintBufferedPainter__GdipUtil_BufferedPainter *)local_c8);
LAB_180027b59:
  LOCK();
  puVar1 = &pCVar5[-1].field_0x10;
  iVar3 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  if (iVar3 < 2) {
    (**(code **)(**(longlong **)pCVar5[-1].pad_0x0 + 8))(*(void **)(pCVar5[-1].pad_0x0), (void *)(pCVar5[-1].pad_0x0));
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__OnMouseMove
// Address: 1800292f8   Size: 105 bytes
// Mangled: ?OnMouseMove@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoMediaHandlerCanvas__OnMouseMove(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas__OnMouseMove
          (PhotoMediaHandlerCanvas *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  HWND pHVar1;
  tagPOINT local_res18 [2];
  
  local_res18[0] = GhidraCast<tagPOINT>(param_2);
  pHVar1 = GetCapture();
  if ((((HWND)self->field_0x8 == pHVar1) && (*(char *)&self->field_0x990 != '\0')) &&
     (self->field_0xa60 != 0)) {
    local_res18[0].y = (int)(short)((ulonglong)param_3 >> 0x10);
    local_res18[0].x = (int)(short)param_3;
    TrackMousePan(self,local_res18);
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__GetMinimumSize
// Address: 18002a760   Size: 31 bytes
// Mangled: ?GetMinimumSize@PhotoMediaHandlerCanvas@@UEAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__GetMinimumSize(struct tagSIZE * __ptr64)
   __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__GetMinimumSize(PhotoMediaHandlerCanvas *self,tagSIZE *param_1)

{
  if (*(char *)((longlong)&self->field_0x990 + 4) == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (tagSIZE *)0x0) {
    return -0x7fffbffd;
  }
  *(undefined8 *)param_1 = 0;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__ConstrainOffset
// Address: 18002a788   Size: 349 bytes
// Mangled: ?ConstrainOffset@PhotoMediaHandlerCanvas@@AEAAXPEAUtagPOINT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoMediaHandlerCanvas__ConstrainOffset(struct tagPOINT * __ptr64) __ptr64
    */

void __thiscall
PhotoMediaHandlerCanvas__ConstrainOffset(PhotoMediaHandlerCanvas *self,tagPOINT *param_1)

{
  code *pcVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_58[32];
  tagPOINT local_38;
  undefined8 local_30;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  if (param_1 == (tagPOINT *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_38 = *param_1;
  local_30 = 0;
  iVar5 = (**(code **)(*(longlong *)self->field_0xa78 + 0xa0))
                    ((longlong *)self->field_0xa78,&local_30);
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar5);
  }
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  BVar2 = GetClientRect((HWND)self->field_0x8,&local_28);
  if (BVar2 == 0) {
    Base__ThrowLastError();
    pcVar1 = (code *)swi(3);
    (((code *)pcVar1))();
    return;
  }
  iVar5 = (int)((float)(int)local_30 * *(float *)&self->field_0x9b0);
  iVar4 = (int)((float)(int)GhidraSub((void *)&(local_30), 4, 4) * *(float *)&self->field_0x9b0);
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
    if (GhidraCast<longlong>(local_38) < 0) {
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
// PhotoMediaHandlerCanvas__UpdateColorManagement
// Address: 18002a93c   Size: 37 bytes
// Mangled: ?UpdateColorManagement@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas__UpdateColorManagement(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas__UpdateColorManagement(PhotoMediaHandlerCanvas *self)

{
  if ((longlong *)self->field_0xa60 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0xa60 + 0xb8))((void *)(self->field_0xa60));
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__TrackMousePan
// Address: 18002cf50   Size: 181 bytes
// Mangled: ?TrackMousePan@PhotoMediaHandlerCanvas@@AEAAXPEAUtagPOINT@@@Z
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas__TrackMousePan(struct tagPOINT * __ptr64) __ptr64
    */

void __thiscall
PhotoMediaHandlerCanvas__TrackMousePan(PhotoMediaHandlerCanvas *self,tagPOINT *param_1)

{
  uint uVar1;
  tagPOINT local_res10 [3];
  
  if (param_1 == (tagPOINT *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (self->field_0xa60 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  if (self->field_0xa78 != 0) {
    uVar1 = GetWindowLongW((HWND)self->field_0x8,-0x14);
    if ((uVar1 >> 0x16 & 1) == 0) {
      local_res10[0].x = param_1->x - *(int *)((longlong)&self->field_0x990 + 4);
    }
    else {
      local_res10[0].x = *(int *)((longlong)&self->field_0x990 + 4) - param_1->x;
    }
    local_res10[0].x = *(int *)((longlong)&self->field_0x998 + 4) - local_res10[0].x;
    local_res10[0].y = (*(int *)&self->field_0x9a0 - param_1->y) + *(int *)&self->field_0x998;
    ConstrainOffset(self,local_res10);
    SetOffsetAndZoomScale(self,local_res10,(float *)0x0);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__OnColorChange
// Address: 18002f134   Size: 157 bytes
// Mangled: ?OnColorChange@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PhotoMediaHandlerCanvas__OnColorChange(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas__OnColorChange
          (PhotoMediaHandlerCanvas *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  longlong *plVar1;
  int iVar2;
  IEngine *pIVar3;
  PhotoMediaHandlerCanvas *this_00;
  uint local_res10 [4];
  ulonglong local_res20;
  
  local_res10[0] = param_1;
  local_res20 = param_3;
  SmartEngineSuspend__SmartEngineSuspend((SmartEngineSuspend *)local_res10);
  if ((IColorFillEffect *)self->field_0xa68 != (IColorFillEffect *)0x0) {
    SetBackgroundColor(self,(IColorFillEffect *)self->field_0xa68);
  }
  InvalidateOverlays(self);
  plVar1 = (longlong *)self->field_0xa08;
  this_00 = (PhotoMediaHandlerCanvas *)0x0;
  if (plVar1 != (longlong *)0x0) {
    local_res20 = local_res20 & 0xffffffff00000000;
    iVar2 = (**(code **)(*plVar1 + 0x68))(plVar1,&local_res20);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    PhotoMediaHandlerCanvas__UninstallOverlay(self);
    UpdateOverlay(self);
    this_00 = self;
  }
  pIVar3 = PhotoEngine__GetEngine((PhotoEngine *)this_00);
  (**(code **)(*(longlong *)pIVar3 + 0x80))(pIVar3);
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__InvalidateOverlays
// Address: 18002f1e0   Size: 163 bytes
// Mangled: ?InvalidateOverlays@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas__InvalidateOverlays(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas__InvalidateOverlays(PhotoMediaHandlerCanvas *self)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar2 = 0;
  lVar3 = 0;
  while ((ulonglong)(longlong)iVar4 < (ulonglong)self->field_0xa20) {
    ATL__CComPtrBase__IImageLayer__Release
              ((CComPtrBase__IImageLayer *)((longlong)iVar4 * 0x10 + self->field_0xa18));
    if (((ulonglong)self->field_0xa20 <= uVar2) ||
       (*(undefined4 *)(lVar3 + 8 + self->field_0xa18) = 0, (ulonglong)self->field_0xa20 <= uVar2))
    break;
    iVar4 = iVar4 + 1;
    uVar2 = uVar2 + 1;
    *(undefined4 *)(lVar3 + 0xc + self->field_0xa18) = 0;
    lVar3 = lVar3 + 0x10;
    if (2 < iVar4) {
      Base__Ptr__Gdiplus_Bitmap__Release((Ptr__Gdiplus_Bitmap *)&self->field_0x9f8);
      return;
    }
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  (((code *)pcVar1))();
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__SetBackgroundColor
// Address: 18002f2b8   Size: 174 bytes
// Mangled: ?SetBackgroundColor@PhotoMediaHandlerCanvas@@AEAAXPEAUIColorFillEffect@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoMediaHandlerCanvas__SetBackgroundColor(struct IColorFillEffect *
   __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas__SetBackgroundColor(PhotoMediaHandlerCanvas *self,IColorFillEffect *param_1)

{
  ulong uVar1;
  undefined1 auStack_48[32];
  float color[4];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  uVar1 = GetViewerBackgroundColor((HWND__ *)self->field_0x8);
  color[0] = (float)(uVar1 >> 0x10 & 0xff) / 255.0f;
  color[1] = (float)(uVar1 >> 8 & 0xff) / 255.0f;
  color[2] = (float)(uVar1 & 0xff) / 255.0f;
  color[3] = (float)(uVar1 >> 0x18) / 255.0f;
  (**(code **)(*(longlong *)param_1 + 0x80))(param_1,color);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__OnSize
// Address: 18002f9d8   Size: 125 bytes
// Mangled: ?OnSize@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PhotoMediaHandlerCanvas__OnSize(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas__OnSize
          (PhotoMediaHandlerCanvas *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  int iVar1;
  IEngine *pIVar2;
  PhotoEngine *this_00;
  
  pIVar2 = PhotoEngine__GetEngine((PhotoEngine *)self);
  iVar1 = (**(code **)(*(longlong *)pIVar2 + 0x78))(pIVar2);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  RecalculateBestFitZoom(self);
  ConstrainCurrentViewIfNeeded(self);
  UpdateColorManagement(self);
  this_00 = (PhotoEngine *)self->field_0x8;
  InvalidateRect((HWND)this_00,(RECT *)0x0,0);
  pIVar2 = PhotoEngine__GetEngine(this_00);
  (**(code **)(*(longlong *)pIVar2 + 0x80))(pIVar2);
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__ConstrainCurrentViewIfNeeded
// Address: 18002fa64   Size: 134 bytes
// Mangled: ?ConstrainCurrentViewIfNeeded@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas__ConstrainCurrentViewIfNeeded(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas__ConstrainCurrentViewIfNeeded(PhotoMediaHandlerCanvas *self)

{
  longlong *plVar1;
  int iVar2;
  tagPOINT local_res8;
  tagPOINT local_res10 [3];
  
  if ((*(char *)((longlong)&self->field_0x9c8 + 4) == '\0') &&
     (self->field_0xa78 != 0) &&
     (plVar1 = (longlong *)self->field_0xa60, plVar1 != (longlong *)0x0)) {
    local_res8.x = 0;
    local_res8.y = 0;
    iVar2 = (**(code **)(*plVar1 + 0x78))(plVar1,&local_res8,(float *)0x0);
    if (iVar2 < 0) {
      Base__Throw(iVar2);
      return;
    }
    local_res10[0] = local_res8;
    ConstrainOffset(self,local_res10);
    if ((local_res8.x != local_res10[0].x) || (local_res8.y != local_res10[0].y)) {
      SetOffsetAndZoomScale(self,local_res10,(float *)0x0);
    }
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__UpdateDocumentGraph
// Address: 180032460   Size: 252 bytes
// Mangled: ?UpdateDocumentGraph@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas__UpdateDocumentGraph(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas__UpdateDocumentGraph(PhotoMediaHandlerCanvas *self)

{
  longlong *plVar1;
  bool bVar2;
  int iVar3;
  long local_res8 [2];
  undefined8 local_res10 [3];
  
  if (self->field_0xa60 != 0) {
    local_res10[0] = 0;
    plVar1 = (longlong *)self->field_0xa78;
    if (plVar1 != (longlong *)0x0) {
      local_res8[0] = 0;
      iVar3 = (**(code **)(*plVar1 + 0x68))(plVar1,local_res8);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      if (((local_res8[0] == 0) || (bVar2 = IsPending(local_res8[0]), bVar2)) &&
         (iVar3 = (**(code **)(*(longlong *)self->field_0xa78 + 0x98))
                            ((longlong *)self->field_0xa78,local_res10), iVar3 < 0)) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
    }
    if (self->field_0xa08 == 0) {
      iVar3 = (**(code **)(*(longlong *)self->field_0xa60 + 0x20))
                        ((longlong *)self->field_0xa60,local_res10[0]);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
    }
    else {
      plVar1 = (longlong *)self->field_0xa40;
      if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fff0001);
      }
      iVar3 = (**(code **)(*plVar1 + 0x28))(plVar1,0,(void *)local_res10[0]);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res10);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__OnMouseWheel
// Address: 1800325f0   Size: 203 bytes
// Mangled: ?OnMouseWheel@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoMediaHandlerCanvas__OnMouseWheel(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas__OnMouseWheel
          (PhotoMediaHandlerCanvas *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  float fVar5;
  tagPOINT local_res8;
  
  if (self->field_0xa60 != 0) {
    local_res8.x = (LONG)(short)param_3;
    local_res8.y = (LONG)(short)((ulonglong)param_3 >> 0x10);
    BVar1 = ScreenToClient((HWND)self->field_0x8,&local_res8);
    if (BVar1 == 0) {
      Base__ThrowLastError();
    }
    sVar4 = (short)(param_2 >> 0x10);
    iVar2 = (int)sVar4;
    iVar3 = iVar2 / 0x78;
    if (iVar3 < 0) {
      iVar2 = (int)((ulonglong)((longlong)iVar2 * 0x77777777) >> 0x20) - iVar2;
      iVar3 = (iVar2 >> 6) - (iVar2 >> 0x1f);
    }
    if (sVar4 < 1) {
      fVar5 = PhotoMediaHandlerCanvas__GetZoomOutZoomScale(self,iVar3,false);
    }
    else {
      fVar5 = PhotoMediaHandlerCanvas__GetZoomInZoomScale(self,iVar3,false);
    }
    PhotoMediaHandlerCanvas__SetZoomScaleAtPoint(self,fVar5,&local_res8,true);
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__OnLButtonDown
// Address: 180035de0   Size: 148 bytes
// Mangled: ?OnLButtonDown@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoMediaHandlerCanvas__OnLButtonDown(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas__OnLButtonDown
          (PhotoMediaHandlerCanvas *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  bool bVar1;
  HCURSOR hCursor;
  
  bVar1 = CanPan(self);
  if (bVar1) {
    SetCapture((HWND)self->field_0x8);
    *(undefined1 *)&self->field_0x990 = 1;
    hCursor = LoadCursorW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,(LPCWSTR)0x1f8f);
    SetCursor(hCursor);
    if (self->field_0xa60 != 0) {
      *(int *)((longlong)&self->field_0x990 + 4) = (int)(short)param_3;
      *(int *)&self->field_0x998 = (int)(short)((ulonglong)param_3 >> 0x10);
      *(undefined8 *)((longlong)&self->field_0x998 + 4) =
           *(undefined8 *)((longlong)&self->field_0x9a0 + 4);
    }
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__UpdateErrorMessage
// Address: 180035e7c   Size: 371 bytes
// Mangled: ?UpdateErrorMessage@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas__UpdateErrorMessage(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas__UpdateErrorMessage(PhotoMediaHandlerCanvas *self)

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
  CSimpleStringT__unsigned_short_0 local_res18 [8];
  
  BVar3 = IsWindow((HWND)self->field_0x8);
  if (BVar3 == 0) {
    return;
  }
  local_res10[0] = 0;
  plVar1 = (longlong *)self->field_0xa78;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x68))(plVar1,local_res10);
  }
  pCVar6 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            (local_res18,(IAtlStringMgr *)pCVar6);
  if (self->field_0xa78 == 0) {
    local_res8[0] = '\0';
    iVar4 = (**(code **)(*(longlong *)self->field_0xa50 + 0x28))
                      ((longlong *)self->field_0xa50,local_res8);
    if ((iVar4 == 0) && (local_res8[0] != '\0')) {
      uVar5 = 0x1fa5;
    }
    else {
      pIVar7 = (IDocument *)self->field_0xa70;
      if (pIVar7 == (IDocument *)0x0) goto LAB_180035fb4;
LAB_180035f27:
      uVar5 = GetGenericErrorForDocument(self,pIVar7);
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
      pIVar7 = (IDocument *)self->field_0xa70;
      goto LAB_180035f27;
    }
    uVar5 = 0x1f9f;
  }
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)local_res18,uVar5);
LAB_180035fb4:
  ATL__CSimpleStringT__unsigned_short_0__operator_assign
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x9e8,local_res18);
  InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,1);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_res18);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__Create
// Address: 180058d60   Size: 9 bytes
// Mangled: ?Create@PhotoMediaHandlerCanvas@@UEAAJPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__Create(struct HWND__ * __ptr64) __ptr64 */

long __thiscall PhotoMediaHandlerCanvas__Create(PhotoMediaHandlerCanvas *self,HWND__ *param_1)

{
  long lVar1;
  
  lVar1 = ModularWindow__BaseChildImpl__PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0__BaseCreate((BaseChildImpl__PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0
                        *)&self[-1].field_0xa38,param_1);
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__CreateGhidraQ_adjustor{72}
// Address: 180058d70   Size: 9 bytes
// Mangled: ?Create@PhotoMediaHandlerCanvas@@WEI@EAAJPEAUHWND__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl PhotoMediaHandlerCanvas__CreateGhidraQ_adjustor{72} (struct HWND__
   * __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__Create_adjustor_72__(PhotoMediaHandlerCanvas *self,HWND__ *param_1)

{
  long lVar1;
  
  lVar1 = PhotoMediaHandlerCanvas__Create((PhotoMediaHandlerCanvas *)&self[-1].field_0xa38,param_1);
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__DeferShowHideGhidraQ_adjustor{72}
// Address: 180058fd0   Size: 9 bytes
// Mangled: ?DeferShowHide@PhotoMediaHandlerCanvas@@WEI@EAAJ_NPEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl PhotoMediaHandlerCanvas__DeferShowHideGhidraQ_adjustor{72}
   (bool,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__DeferShowHide_adjustor_72__
          (PhotoMediaHandlerCanvas *self,bool param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = PhotoMediaHandlerCanvas__DeferShowHide((PhotoMediaHandlerCanvas *)&self[-1].field_0xa38,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__GetMinimumSizeGhidraQ_adjustor{72}
// Address: 1800590b0   Size: 9 bytes
// Mangled: ?GetMinimumSize@PhotoMediaHandlerCanvas@@WEI@EAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl PhotoMediaHandlerCanvas__GetMinimumSizeGhidraQ_adjustor{72}
   (struct tagSIZE * __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__GetMinimumSize_adjustor_72__
          (PhotoMediaHandlerCanvas *self,tagSIZE *param_1)

{
  long lVar1;
  
  lVar1 = PhotoMediaHandlerCanvas__GetMinimumSize((PhotoMediaHandlerCanvas *)&self[-1].field_0xa38,param_1);
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__GetWndClassInfo
// Address: 1800590cc   Size: 196 bytes
// Mangled: ?GetWndClassInfo@PhotoMediaHandlerCanvas@@SAAEAU_ATL_WNDCLASSINFOW@ATL@@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static struct ATL___ATL_WNDCLASSINFOW & __ptr64 __cdecl
   PhotoMediaHandlerCanvas__GetWndClassInfo(void) */

_ATL_WNDCLASSINFOW * __cdecl PhotoMediaHandlerCanvas__GetWndClassInfo(void)

{
  static bool s_inited = false;
  if (!s_inited) {
    s_inited = true;
    tagWNDCLASSEXW *wc = (tagWNDCLASSEXW *)&Gh_h8065f955____l2__wc;
    wc->hbrBackground = (HBRUSH)GetStockObject(5);
    wc->lpszClassName = L"Photos_PhotoCanvas";
    *(LPCWSTR *)((char *)wc + 0x60) = (LPCWSTR)(uintptr_t)0x7f00;
    *(int *)((char *)wc + 0x68) = 1;
  }
  return &Gh_h8065f955____l2__wc;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__PhotoMediaHandlerCanvas
// Address: 1800598f4   Size: 653 bytes
// Mangled: ??0PhotoMediaHandlerCanvas@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoMediaHandlerCanvas__PhotoMediaHandlerCanvas(void) __ptr64 */

PhotoMediaHandlerCanvas * __thiscall
PhotoMediaHandlerCanvas__PhotoMediaHandlerCanvas(PhotoMediaHandlerCanvas *self)

{
  CAtlStringMgr *pCVar1;
  __uint64 _Var2;
  int in_R8D;
  
  self->field_0x8 = 0;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  self->field_0x40 = DefWindowProcW_exref;
  *(undefined4 *)&self->field_0x58 = 0;
  self->field_0x60 = 0;
  self->field_0x68 = 0;
  self->field_0x70 = 0;
  self->field_0x78 = 0;
  self->field_0x80 = 0;
  *(undefined1 *)&self->field_0x88 = 0;
  *(undefined ***)self->pad_0x0 =
       &PhotoMediaHandlerCanvas___vftable__for__ATL__CWindowImpl__NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__
  ;
  self->field_0x48 = &IDisplayControlEventSink___vftable_;
  self->field_0x50 =
       &ModularWindow_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0___vftable__for__IModularWindowHwnd__;
  self->field_0x90 = &IPhotoMediaHandlerCanvas___vftable_;
  self->field_0xb8 = 0;
  self->field_0xc0 = 0;
  self->field_0xc8 = 0;
  self->field_0xd0 = 0;
  self->field_0xd8 = 0;
  *(undefined4 *)&self->field_0xe0 = 10;
  self->field_0x98 = &IImagePhodeo___vftable_;
  self->field_0xe8 = 0;
  self->field_0xf0 = 0;
  self->field_0xf8 = 0;
  self->field_0x100 = 0;
  self->field_0x108 = 0;
  *(undefined4 *)&self->field_0x110 = 10;
  self->field_0xa0 =
       &ModularWindow_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0___vftable__for__IModularWindowHwnd__;
  self->field_0xa8 =
       &ModularWindow_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0___vftable__for__IModularWindowHwnd__;
  self->field_0xb0 = &IModeControlCommon___vftable_;
  GdipUtil__GdiplusStartupWrapper__GdiplusStartupWrapper
            ((GdiplusStartupWrapper *)&self->field_0x118);
  *(undefined ***)self->pad_0x0 =
       &PhotoMediaHandlerCanvas___vftable__for__ATL__CWindowImpl__PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0__
  ;
  self->field_0x48 = &PhotoMediaHandlerCanvas___vftable__for__IModularWindowBaseChild__;
  self->field_0x50 = &ModularWindow_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0___vftable__for__IModularWindowHwnd__;
  self->field_0x90 = &PhotoMediaHandlerCanvas___vftable__for__IPhotoMediaHandlerCanvas__;
  self->field_0x98 = &PhotoMediaHandlerCanvas___vftable__for__IZoomable__;
  self->field_0xa0 = &PhotoMediaHandlerCanvas___vftable__for__IDocumentEventSink__;
  self->field_0xa8 = &PhotoMediaHandlerCanvas___vftable__for__IPhotoDocumentEventSink__;
  self->field_0xb0 = &PhotoMediaHandlerCanvas___vftable__for__IMultiPageEventSink__;
  SupportedFileTypes__SupportedFileTypes((SupportedFileTypes *)&self->field_0x120);
  *(undefined2 *)&self->field_0x990 = 0;
  self->field_0x9b0 = 0;
  *(undefined4 *)&self->field_0x9b8 = 0;
  *(undefined1 *)((longlong)&self->field_0x9b8 + 4) = 0;
  self->field_0x9c0 = 0;
  *(undefined4 *)&self->field_0x9c8 = 0;
  *(undefined1 *)((longlong)&self->field_0x9c8 + 4) = 1;
  *(undefined4 *)&self->field_0x9d8 = 0;
  *(undefined1 *)((longlong)&self->field_0x9d8 + 4) = 0;
  GdipUtil__IconTitleFont__IconTitleFont((IconTitleFont *)&self->field_0x9e0,0);
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x9e8,(IAtlStringMgr *)pCVar1);
  self->field_0x9f0 = 0;
  self->field_0x9f8 = 0;
  _Var2 = 1;
  GdipUtil__IconTitleFont__IconTitleFont((IconTitleFont *)&self->field_0xa00,1);
  self->field_0xa08 = 0;
  self->field_0xa18 = 0;
  self->field_0xa20 = 0;
  self->field_0xa28 = 0;
  *(undefined4 *)&self->field_0xa30 = 0;
  self->field_0xa38 = 0;
  self->field_0xa40 = 0;
  self->field_0xa48 = 0;
  self->field_0xa50 = 0;
  self->field_0xa58 = 0;
  self->field_0xa60 = 0;
  self->field_0xa68 = 0;
  self->field_0xa70 = 0;
  self->field_0xa78 = 0;
  self->field_0xa10 = 0;
  ATL__CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__SetCount((CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo
              *)&self->field_0xa18,_Var2,in_R8D);
  return self;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__dtor_PhotoMediaHandlerCanvas
// Address: 180059bd4   Size: 359 bytes
// Mangled: ??1PhotoMediaHandlerCanvas@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoMediaHandlerCanvas__dtor_PhotoMediaHandlerCanvas(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas__dtor_PhotoMediaHandlerCanvas(PhotoMediaHandlerCanvas *self)

{
  BOOL BVar1;
  
  *(undefined ***)self->pad_0x0 =
       &PhotoMediaHandlerCanvas___vftable__for__ATL__CWindowImpl__PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0__
  ;
  self->field_0x48 = &PhotoMediaHandlerCanvas___vftable__for__IModularWindowBaseChild__;
  self->field_0x50 = &PhotoMediaHandlerCanvas___vftable__for__IModularWindowHwnd__;
  self->field_0x90 = &PhotoMediaHandlerCanvas___vftable__for__IPhotoMediaHandlerCanvas__;
  self->field_0x98 = &PhotoMediaHandlerCanvas___vftable__for__IZoomable__;
  self->field_0xa0 = &PhotoMediaHandlerCanvas___vftable__for__IDocumentEventSink__;
  self->field_0xa8 = &PhotoMediaHandlerCanvas___vftable__for__IPhotoDocumentEventSink__;
  self->field_0xb0 = &PhotoMediaHandlerCanvas___vftable__for__IMultiPageEventSink__;
  BVar1 = IsWindow((HWND)self->field_0x8);
  if (BVar1 != 0) {
    DestroyWindow((HWND)self->field_0x8);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xa78);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xa70);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xa68);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xa60);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xa40);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xa38);
  ATL__CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__dtor_CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo
            ((CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo
              *)&self->field_0xa18);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xa08);
  GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry((SmartFontCacheEntry *)&self->field_0xa00);
  Base__Ptr__Gdiplus_Bitmap__Release((Ptr__Gdiplus_Bitmap *)&self->field_0x9f8);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&self->field_0x9e8);
  GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry((SmartFontCacheEntry *)&self->field_0x9e0);
  SupportedFileTypes__dtor_SupportedFileTypes((SupportedFileTypes *)&self->field_0x120);
  GdiplusShutdown(self->field_0x118);
  ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87__RemoveAll((CAtlList__ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87
               *)&self->field_0xe8);
  ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87__RemoveAll((CAtlList__ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87
               *)&self->field_0xb8);
  ModularWindow__BaseChildImpl__ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536__dtor_BaseChildImpl__ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536
            ((BaseChildImpl__ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536
              *)self);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__GhidraQ_scalar_deleting_destructor
// Address: 180059e90   Size: 52 bytes
// Mangled: ??_GPhotoMediaHandlerCanvas@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoMediaHandlerCanvas::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoMediaHandlerCanvas___scalar_deleting_destructor_(PhotoMediaHandlerCanvas *self,uint param_1)

{
  PhotoMediaHandlerCanvas__dtor_PhotoMediaHandlerCanvas(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xa80);
  }
  return self;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__AddListener
// Address: 180059ed0   Size: 110 bytes
// Mangled: ?AddListener@PhotoMediaHandlerCanvas@@UEAAJPEAVIMediaHandlerCanvasEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__AddListener(class
   IMediaHandlerCanvasEventSink * __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__AddListener
          (PhotoMediaHandlerCanvas *self,IMediaHandlerCanvasEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  CNode *pCVar2;
  __POSITION *in_R8;
  CNode *in_R9;
  
  this_00 = &self->field_0x28;
  if (param_1 == (IMediaHandlerCanvasEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  p_Var1 = ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a__Find((CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a
                   *)this_00,(IMediaHandlerEventSink *)param_1,in_R8);
  if (p_Var1 != (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  pCVar2 = ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a__NewNode((CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a
                      *)this_00,(IMediaHandlerEventSink *)param_1,(CNode *)self->field_0x30,in_R9);
  if ((undefined8 *)self->field_0x30 == (undefined8 *)0x0) {
    *this_00 = pCVar2;
  }
  else {
    *(undefined8 *)self->field_0x30 = pCVar2;
  }
  self->field_0x30 = pCVar2;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__AddListener
// Address: 180059f60   Size: 110 bytes
// Mangled: ?AddListener@PhotoMediaHandlerCanvas@@UEAAJPEAVIZoomableEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__AddListener(class IZoomableEventSink *
   __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__AddListener(PhotoMediaHandlerCanvas *self,IZoomableEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  CNode *pCVar2;
  __POSITION *in_R8;
  CNode *in_R9;
  
  this_00 = &self->field_0x50;
  if (param_1 == (IZoomableEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  p_Var1 = ATL__CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0__Find((CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0
                   *)this_00,param_1,in_R8);
  if (p_Var1 != (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  pCVar2 = ATL__CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0__NewNode((CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0
                      *)this_00,param_1,(CNode *)self->field_0x58,in_R9);
  if ((undefined8 *)self->field_0x58 == (undefined8 *)0x0) {
    *this_00 = pCVar2;
  }
  else {
    *(undefined8 *)self->field_0x58 = pCVar2;
  }
  self->field_0x58 = pCVar2;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__BeginPanGesture
// Address: 180059fe4   Size: 153 bytes
// Mangled: ?BeginPanGesture@PhotoMediaHandlerCanvas@@AEAAXAEBUtagGESTUREINFO@@@Z
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas__BeginPanGesture(struct tagGESTUREINFO const &
   __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas__BeginPanGesture(PhotoMediaHandlerCanvas *self,tagGESTUREINFO *param_1)

{
  bool bVar1;
  HCURSOR hCursor;
  UINT local_res8;
  DWORD local_resc;
  
  bVar1 = CanPan(self);
  if (bVar1) {
    *(undefined1 *)&self->field_0x990 = 1;
  }
  else {
    *(undefined1 *)((longlong)&self->field_0x990 + 1) = 1;
  }
  hCursor = LoadCursorW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,(LPCWSTR)0x1f8f);
  SetCursor(hCursor);
  if (self->field_0xa60 != 0) {
    MapGesturePointToWindow(self,(tagGESTUREINFO *)&local_res8);
    *(UINT *)((longlong)&self->field_0x990 + 4) = local_res8;
    *(DWORD *)&self->field_0x998 = local_resc;
    *(undefined8 *)((longlong)&self->field_0x998 + 4) =
         *(undefined8 *)((longlong)&self->field_0x9a0 + 4);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__CreateImageLayerFromBitmap
// Address: 18005a174   Size: 692 bytes
// Mangled: ?CreateImageLayerFromBitmap@PhotoMediaHandlerCanvas@@AEAAXPEAVBitmap@Gdiplus@@PEAPEAUIImageLayer@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas__CreateImageLayerFromBitmap(class Gdiplus__Bitmap *
   __ptr64,struct IImageLayer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas__CreateImageLayerFromBitmap
          (PhotoMediaHandlerCanvas *self,Bitmap *param_1,IImageLayer **param_2)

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
  
  local_res8 = self;
  if ((param_1 == (Bitmap *)0x0) || (param_2 == (IImageLayer **)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_70 = (IUnknown *)0x0;
  pIVar3 = PhotoEngine__GetEngine((PhotoEngine *)self);
  iVar1 = (**(code **)(*(longlong *)pIVar3 + 0x58))
                    (pIVar3,&_GUID_2aedea54_4502_4b00_b594_d9b502f669d1,0,&local_70);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  ATL__CComQIPtr__IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1__CComQIPtr__IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1
            ((CComQIPtr__IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1
              *)&local_res8,local_70);
  if (local_res8 == (PhotoMediaHandlerCanvas *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffe);
  }
  local_78 = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)local_res8->pad_0x0 + 0x30))(local_res8,&local_78);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_res20 = (IUnknown *)0x0;
  iVar1 = (**(code **)(*local_78 + 0x30))(local_78,&local_res20);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_res10 = (longlong *)0x0;
  if (local_res20 != (IUnknown *)0x0) {
    (*local_res20->lpVtbl->QueryInterface)
              (local_res20,(IID *)&_GUID_cfab7e02_7a9d_42e4_960c_7f11380e0b9e,&local_res10);
  }
  if (local_res10 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffe);
  }
  iVar1 = (**(code **)(*local_res10 + 0xa0))(local_res10,0);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res10);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res20);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_78);
  local_78 = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)local_res8->pad_0x0 + 0x88))(local_res8,&local_78);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_res20 = (IUnknown *)0x0;
  iVar1 = (**(code **)(*local_78 + 0x30))(local_78,&local_res20);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  ATL__CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be__CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be
            ((CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be
              *)&local_res10,local_res20);
  if (local_res10 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffe);
  }
  iVar1 = (**(code **)(*local_res10 + 0xa8))(local_res10,0);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  GhidraSub((void *)&(local_50.field_0x28), 0, 1) = 0;
  local_50.field_0x8 = 0;
  local_50.field_0x10 = 0;
  local_50.field_0x18 = 0;
  local_50.field_0x20 = 0;
  GhidraArrFill((void *)&(local_50.pad_0x0), (undefined8)param_1, 8);
  SVar2 = GdipUtil__SmartLockBits__LockWholeBitmap(&local_50,1);
  if (SVar2 != 0) {
    Base__GdiException__GdiException(&local_68,SVar2);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_68,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  iVar1 = (**(code **)(*local_res10 + 0x88))
                    (local_res10,local_50.field_0x18,local_50.field_0x8 & 0xffffffff,
                     GhidraSub((void *)&(local_50.field_0x8), 4, 4),0);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  GdipUtil__SmartLockBits__Unlock(&local_50);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res10);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res20);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_78);
  ATL__CComPtrBase__IImageLayer__CopyTo((CComPtrBase__IImageLayer *)&local_res8,param_2);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res8);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_70);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__CreateOverlayBitmap
// Address: 18005a478   Size: 1529 bytes
// Mangled: ?CreateOverlayBitmap@PhotoMediaHandlerCanvas@@AEAAPEAVBitmap@Gdiplus@@W4WaitStatus@@@Z
// ==========================================================================
/* private: class Gdiplus__Bitmap * __ptr64 __cdecl
   PhotoMediaHandlerCanvas__CreateOverlayBitmap(enum WaitStatus) __ptr64 */

Bitmap * __thiscall
PhotoMediaHandlerCanvas__CreateOverlayBitmap(PhotoMediaHandlerCanvas *self,WaitStatus param_1)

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
  undefined8 auVar13;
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
  undefined1 local_d8[12];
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
  
  ulong bgColor = GetViewerBackgroundColor((HWND__ *)self->field_0x8);
  Gdiplus__SolidBrush__SolidBrush(&local_60,(Color *)&bgColor);
  iVar16 = (int)local_60.field_0x10;
  GhidraSub((void *)&(local_60.field_0x10), 0, 4) = 0;
  if (iVar16 != 0) {
    Base__GdiException__GdiException((GdiException *)&local_b8,iVar16);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_b8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  this_00 = &self->field_0x9f8;
  if (*this_00 == 0) {
    pBVar11 = GdipUtil__GdiplusBitmapFromResourceEx
                        ((HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1800ad720,(ushort *)0x1fa6,(ushort *)L"PNG");
    pPVar14 = (PhotoMediaHandlerCanvas *)this_00;
    Base__Ptr__Gdiplus_Bitmap__Attach((Ptr__Gdiplus_Bitmap *)this_00,pBVar11);
    if (*this_00 != 0) {
      SetIconForeColor(self,(Bitmap *)*this_00,bgColor);
    }
  }
  pCVar12 = Base__String__GetBaseStringManager();
  pPVar14 = (PhotoMediaHandlerCanvas *)local_a0;
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)pPVar14,(IAtlStringMgr *)pCVar12);
  pSVar17 = local_a0;
  GetOverlayString(self,param_1,pSVar17);
  local_c0 = 0;
  Gdiplus__Graphics__Graphics(&local_e8,(HWND__ *)self->field_0x8,0);
  iVar16 = (int)local_e8.field_0x8;
  GhidraSub((void *)&(local_e8.field_0x8), 0, 4) = 0;
  if (iVar16 != 0) {
    Base__GdiException__GdiException((GdiException *)&local_b8,iVar16);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_b8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  fVar2 = Gdiplus__Graphics__GetDpiX(&local_e8);
  iVar16 = (int)((fVar2 * 150.0) / 96.0);
  local_res8 = 0.0;
  iVar3 = GdipGetDpiY(*(void **)(local_e8.pad_0x0),&local_res8);
  if (iVar3 != 0) {
    GhidraSub((void *)&(local_e8.field_0x8), 0, 4) = iVar3;
  }
  iVar3 = (int)((local_res8 * 29.0) / 96.0);
  fVar2 = Gdiplus__Graphics__GetDpiX(&local_e8);
  pFVar1 = (FontCacheEntry *)self->field_0xa00;
  if (pFVar1 == (FontCacheEntry *)0x0) {
    pFVar15 = (Font *)0x0;
  }
  else {
    if (pFVar1->pad_0x0[4] == '\0') {
      pFVar1->pad_0x0[4] = 1;
      GdipUtilPrivate__FontCacheEntry__CreateFontW(pFVar1);
    }
    pFVar15 = (Font *)pFVar1->field_0x8;
  }
  ptVar20 = (tagSIZE *)&local_c0;
  SVar4 = GdipUtil__MeasureStringHelper
                    (&local_e8,pFVar15,*(ushort **)local_a0,-1,ptVar20,(StringFormat *)0x0,
                     (tagSIZE *)0x0,(int *)0x0,(int *)0x0);
  if (SVar4 != 0) {
    Base__GdiException__GdiException((GdiException *)&local_b8,SVar4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_b8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  fVar5 = (*this_00 != 0) ? (float)Gdiplus__Image__GetWidth((Image *)*this_00) : 0.0f;
  local_res8 = fVar5;
  local_98 = (*this_00 != 0) ? Gdiplus__Image__GetHeight((Image *)*this_00) : 0;
  iVar10 = (int)local_c0;
  iVar18 = (int)((fVar2 * 8.0) / 96.0) + (int)fVar5 + iVar10;
  uVar8 = local_98;
  if ((int)local_98 < (int)GhidraSub((void *)&(local_c0), 4, 4)) {
    uVar8 = GhidraSub((void *)&(local_c0), 4, 4);
  }
  if (iVar16 <= iVar18 + 4) {
    iVar16 = iVar18 + 4;
  }
  if (iVar3 <= (int)(uVar8 + 4)) {
    iVar3 = uVar8 + 4;
  }
  GdipDeleteGraphics(*(void **)(local_e8.pad_0x0));
  pBVar11 = (Bitmap *)GdipAlloc(0x18);
  if (pBVar11 == (Bitmap *)0x0) {
    auVar13 = (undefined8)0x0;
  }
  else {
    auVar13 = (undefined8)Gdiplus__Bitmap__Bitmap(pBVar11,iVar16,iVar3,0xe200b);
  }
  GhidraArrFill((void *)&(local_e8.pad_0x0), auVar13, 8);
  if (auVar13 == (undefined8)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fff2);
  }
  iVar6 = *(int *)((longlong)auVar13 + 0x10);
  *(undefined4 *)((longlong)auVar13 + 0x10) = 0;
  if (iVar6 != 0) {
    Base__GdiException__GdiException((GdiException *)&local_b8,iVar6);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_b8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_res18 = GetWindowLongW((HWND)self->field_0x8,-0x14);
  local_res18 = local_res18 & 0x400000;
  tagRECT overlayRc;
  overlayRc.left = 0;
  overlayRc.top = 0;
  overlayRc.right = iVar16;
  overlayRc.bottom = iVar3;
  Gdiplus__Graphics__Graphics(&local_90,(Image *)auVar13);
  iVar6 = (int)local_90.field_0x8;
  GhidraSub((void *)&(local_90.field_0x8), 0, 4) = 0;
  if (iVar6 != 0) {
    Base__GdiException__GdiException((GdiException *)&local_b8,iVar6);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_b8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  iVar6 = iVar3;
  if (iVar16 < iVar3) {
    iVar6 = iVar16;
  }
  GdipUtil__RoundRectPath__RoundRectPath(&local_70,&overlayRc,iVar6 / 2);
  iVar6 = (int)local_70.field_0x8;
  GhidraSub((void *)&(local_70.field_0x8), 0, 4) = 0;
  if (iVar6 != 0) {
    Base__GdiException__GdiException((GdiException *)&local_b8,iVar6);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_b8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  GdipUtil__SetSmoothingModeAndRestore__SetSmoothingModeAndRestore(&local_48,&local_90,2);
  uVar7 = GetViewerTextColor();
  local_res20[0] =
       ((uVar7 >> 0x10 & 0xff | 0xffff9a00) << 8 | uVar7 >> 8 & 0xff) << 8 | uVar7 & 0xff;
  Gdiplus__SolidBrush__SolidBrush(&local_b8,(Color *)local_res20);
  iVar6 = (int)local_b8.field_0x10;
  GhidraSub((void *)&(local_b8.field_0x10), 0, 4) = 0;
  if (iVar6 != 0) {
    Base__GdiException__GdiException((GdiException *)local_d8,iVar6);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_d8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  SVar4 = Gdiplus__Graphics__FillPath(&local_90,(Brush *)&local_b8,(GraphicsPath *)&local_70);
  if (SVar4 != 0) {
    Base__GdiException__GdiException((GdiException *)local_d8,SVar4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_d8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  if (*this_00 != 0) {
    int dstX = (local_res18 == 0) ? ((iVar16 - iVar18) / 2) : ((iVar18 + iVar16) / 2 - (int)local_res8);
    int dstY = (int)(iVar3 - local_98) / 2;
    uVar8 = Gdiplus__Image__GetHeight((Image *)*this_00);
    uVar9 = Gdiplus__Image__GetWidth((Image *)self->field_0x9f8);
    SVar4 = GdipDrawImageRectRectI(
              *(void **)local_90.pad_0x0, *(void **)(self->field_0x9f8 + 8),
              dstX, dstY, (int)local_res8, (int)local_98,
              0, 0, (int)uVar9, (int)uVar8, 2, (void *)0, (void *)0, (void *)0);
    if (SVar4 != 0) {
      Base__GdiException__GdiException((GdiException *)local_d8,SVar4);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_d8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
  }
  pFVar15 = (Font *)0x0;
  if (local_res18 == 0) {
    iVar10 = iVar16 + (iVar18 - iVar10);
  }
  else {
    iVar10 = iVar10 + (iVar16 - iVar18);
  }
  float textPt[2];
  textPt[0] = (float)(iVar10 / 2);
  textPt[1] = (float)((int)(iVar3 - GhidraSub((void *)&(local_c0), 4, 4)) / 2);
  GhidraArrFill((void *)&(local_80.pad_0x0), (undefined8)0x0, 8);
  GhidraSub((void *)&(local_80.field_0x8), 0, 4) = GdipCreateStringFormat(0,0,&local_80);
  Gdiplus__StringFormat__SetAlignment(&local_80,1);
  pFVar1 = (FontCacheEntry *)self->field_0xa00;
  if (pFVar1 != (FontCacheEntry *)0x0) {
    if (pFVar1->pad_0x0[4] == '\0') {
      pFVar1->pad_0x0[4] = 1;
      GdipUtilPrivate__FontCacheEntry__CreateFontW(pFVar1);
    }
    pFVar15 = (Font *)pFVar1->field_0x8;
  }
  SVar4 = Gdiplus__Graphics__DrawString
                    (&local_90,*(ushort **)local_a0,-1,pFVar15,(PointF *)textPt,&local_80,
                     (Brush *)&local_60);
  if (SVar4 != 0) {
    Base__GdiException__GdiException((GdiException *)local_d8,SVar4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_d8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  GdipDeleteStringFormat(*(void **)(local_80.pad_0x0));
  GdipDeleteBrush(local_b8.field_0x8);
  Gdiplus__Graphics__SetSmoothingMode
            (*(Graphics **)local_48.pad_0x0,(SmoothingMode)local_48.field_0x8);
  GdipDeletePath(*(void **)(local_70.pad_0x0));
  GdipDeleteGraphics(*(void **)(local_90.pad_0x0));
  GhidraArrFill((void *)&(local_e8.pad_0x0), (undefined8)0x0, 8);
  Base__Ptr__Gdiplus_Bitmap__Release((Ptr__Gdiplus_Bitmap *)&local_e8);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_a0);
  GdipDeleteBrush(local_60.field_0x8);
  return (Bitmap *)auVar13;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__DeferShowHide
// Address: 18005aa90   Size: 86 bytes
// Mangled: ?DeferShowHide@PhotoMediaHandlerCanvas@@UEAAJ_NPEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__DeferShowHide(bool,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__DeferShowHide(PhotoMediaHandlerCanvas *self,bool param_1,void **param_2)

{
  undefined8 *this_00;
  long lVar1;
  
  this_00 = &self[-1].field_0xa38;
  lVar1 = ModularWindow__BaseChildImpl__PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__BaseDeferShowHide((BaseChildImpl__PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536
                               *)this_00,param_1,param_2);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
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
// PhotoMediaHandlerCanvas__DoPanGesture
// Address: 18005aaf8   Size: 73 bytes
// Mangled: ?DoPanGesture@PhotoMediaHandlerCanvas@@AEAAXAEBUtagGESTUREINFO@@@Z
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas__DoPanGesture(struct tagGESTUREINFO const &
   __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas__DoPanGesture(PhotoMediaHandlerCanvas *self,tagGESTUREINFO *param_1)

{
  tagPOINT local_res8 [4];
  
  if (((param_1->hwndTarget == (HWND)self->field_0x8) && (*(char *)&self->field_0x990 != '\0')) &&
     (self->field_0xa60 != 0)) {
    MapGesturePointToWindow(self,(tagGESTUREINFO *)local_res8);
    TrackMousePan(self,local_res8);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__EnsureEngineView
// Address: 18005abec   Size: 495 bytes
// Mangled: ?EnsureEngineView@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas__EnsureEngineView(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas__EnsureEngineView(PhotoMediaHandlerCanvas *self)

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
  
  puVar1 = &self->field_0xa60;
  if (*puVar1 == 0) {
    local_res10 = (PhotoEngine *)0x0;
    pIVar3 = PhotoEngine__GetEngine((PhotoEngine *)self);
    iVar2 = (**(code **)(*(longlong *)pIVar3 + 0x50))(pIVar3,self->field_0x8,0,&local_res10);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    SmartEngineSuspend__SmartEngineSuspend(local_res8);
    this_00 = local_res10;
    iVar2 = (**(code **)(*(longlong *)local_res10 + 0xb0))(local_res10,1);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    local_28[0] = (undefined8 *)0x0;
    pIVar3 = PhotoEngine__GetEngine(this_00);
    iVar2 = (**(code **)(*(longlong *)pIVar3 + 0x18))
                      (pIVar3,&_GUID_d1d84c36_e8b1_4895_837e_4262651841e6,local_28);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    local_res18 = (IColorFillEffect *)0x0;
    if (local_28[0] != (undefined8 *)0x0) {
      (**(code **)*local_28[0])
                (local_28[0],&_GUID_d1d84c36_e8b1_4895_837e_4262651841e6,&local_res18);
    }
    pPVar4 = self;
    SetBackgroundColor(self,local_res18);
    local_res20 = 0;
    pIVar3 = PhotoEngine__GetEngine((PhotoEngine *)pPVar4);
    iVar2 = (**(code **)(*(longlong *)pIVar3 + 0x20))(pIVar3,local_res18,&local_res20);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    iVar2 = (**(code **)(*(longlong *)local_res10 + 0x30))(local_res10,local_res20);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    if ((PhotoEngine *)*puVar1 != local_res10) {
      ATL__AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)local_res10);
    }
    pPVar4 = (PhotoMediaHandlerCanvas *)&self->field_0xa68;
    if (*(IColorFillEffect **)pPVar4 != local_res18) {
      ATL__AtlComPtrAssign((IUnknown **)pPVar4,(IUnknown *)local_res18);
    }
    UpdateViewRenderingState(pPVar4,(IDisplayView *)local_res10,(IPhotoDocument *)self->field_0xa78)
    ;
    UpdateDocumentGraph(self);
    RecalculateBestFitZoom(self);
    if (*(char *)((longlong)&self->field_0x9c8 + 4) == '\0') {
      SetOffsetAndZoomScale(self,(tagPOINT *)0x0,(float *)&self->field_0x9b0);
    }
    UpdateBackgroundColorProfile(self);
    UpdateOverlay(self);
    UpdateErrorMessage(self);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res20);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res18);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_28);
    SmartEngineSuspend__dtor_SmartEngineSuspend(local_res8);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res10);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__EnsureOverlay
// Address: 18005ae00   Size: 474 bytes
// Mangled: ?EnsureOverlay@PhotoMediaHandlerCanvas@@AEAAXW4WaitStatus@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas__EnsureOverlay(enum WaitStatus) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas__EnsureOverlay(PhotoMediaHandlerCanvas *self,WaitStatus param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  ULONG UVar4;
  SLibInfo *pSVar5;
  Image *this_00;
  IEngine *pIVar6;
  Ptr__Gdiplus_Bitmap *this_01;
  PhotoMediaHandlerCanvas *this_02;
  PhotoEngine *this_03;
  IImageLayer *local_res18;
  Image *local_res20;
  
  if ((2 < param_1) || (param_1 == 0)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  this_01 = (Ptr__Gdiplus_Bitmap *)&self->field_0xa18;
  pSVar5 = ATL__CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__operator_index((CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo
                         *)this_01,(longlong)(int)param_1);
  if (*(longlong *)pSVar5 == 0) {
    if (self->field_0xa60 == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    this_02 = self;
    this_00 = (Image *)CreateOverlayBitmap(self,param_1);
    local_res18 = (IImageLayer *)0x0;
    local_res20 = this_00;
    CreateImageLayerFromBitmap(this_02,(Bitmap *)this_00,&local_res18);
    uVar2 = Gdiplus__Image__GetWidth(this_00);
    *(uint *)(pSVar5 + 8) = uVar2;
    uVar2 = Gdiplus__Image__GetHeight(this_00);
    *(uint *)(pSVar5 + 0xc) = uVar2;
    if (*(IImageLayer **)pSVar5 != local_res18) {
      ATL__AtlComPtrAssign((IUnknown **)pSVar5,(IUnknown *)local_res18);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res18);
    this_01 = (Ptr__Gdiplus_Bitmap *)&local_res20;
    Base__Ptr__Gdiplus_Bitmap__Release(this_01);
  }
  puVar1 = &self->field_0xa38;
  if ((*puVar1 == 0) || (self->field_0xa40 == 0)) {
    if (self->field_0xa60 == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    local_res20 = (Image *)0x0;
    pIVar6 = PhotoEngine__GetEngine((PhotoEngine *)this_01);
    iVar3 = (**(code **)(*(longlong *)pIVar6 + 0x18))
                      (pIVar6,&_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03,&local_res20);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    ATL__CComQIPtr__ITransformEffect_struct_s_GUID_const_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03__CComQIPtr__ITransformEffect_struct_s_GUID_const_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03
              ((CComQIPtr__ITransformEffect_struct_s_GUID_const_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03
                *)&local_res18,(IUnknown *)local_res20);
    if (local_res18 == (IImageLayer *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffe);
    }
    if ((IImageLayer *)*puVar1 != local_res18) {
      ATL__AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)local_res18);
    }
    this_03 = (PhotoEngine *)*puVar1;
    UVar4 = (*(*(IUnknownVtbl **)this_03)[6].Release)((IUnknown *)this_03);
    if ((int)UVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(UVar4);
    }
    if (self->field_0xa40 != 0) {
      this_03 = (PhotoEngine *)&self->field_0xa40;
      ATL__AtlComPtrAssign((IUnknown **)this_03,(IUnknown *)0x0);
    }
    pIVar6 = PhotoEngine__GetEngine(this_03);
    iVar3 = (**(code **)(*(longlong *)pIVar6 + 0x20))(pIVar6,local_res18,&self->field_0xa40);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res18);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res20);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__GetGenericErrorForDocument
// Address: 18005b0ec   Size: 198 bytes
// Mangled: ?GetGenericErrorForDocument@PhotoMediaHandlerCanvas@@AEBAIPEAVIDocument@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: unsigned int __cdecl PhotoMediaHandlerCanvas__GetGenericErrorForDocument(class IDocument
   * __ptr64)const __ptr64 */

uint __thiscall
PhotoMediaHandlerCanvas__GetGenericErrorForDocument
          (PhotoMediaHandlerCanvas *self,IDocument *param_1)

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
      Base__Throw(iVar2);
    }
    local_res10 = (BSTR)0x0;
    iVar2 = (**(code **)(*local_res18[0] + 0x40))(local_res18[0],&local_res10);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    bVar1 = SupportedFileTypes__IsKnownFileType
                      ((SupportedFileTypes *)&self->field_0x120,(ushort *)local_res10);
    if (!bVar1) {
      SysFreeString(local_res10);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)local_res18);
      return 0x1fac;
    }
    SysFreeString(local_res10);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res18);
  }
  return 0x1f73;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__GetIsZoomSupported
// Address: 18005b1d0   Size: 42 bytes
// Mangled: ?GetIsZoomSupported@PhotoMediaHandlerCanvas@@UEAAJPEAE@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__GetIsZoomSupported(unsigned char * __ptr64)
   __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__GetIsZoomSupported(PhotoMediaHandlerCanvas *self,uchar *param_1)

{
  if (*(char *)((longlong)&self->field_0x940 + 4) == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (uchar *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = self->field_0x9e0 != 0;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__GetIsZoomedToBestFit
// Address: 18005b210   Size: 41 bytes
// Mangled: ?GetIsZoomedToBestFit@PhotoMediaHandlerCanvas@@UEAAJPEAE@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__GetIsZoomedToBestFit(unsigned char *
   __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__GetIsZoomedToBestFit(PhotoMediaHandlerCanvas *self,uchar *param_1)

{
  if (*(char *)((longlong)&self->field_0x940 + 4) == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (uchar *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = self->pad_0x920[0x14] != '\0';
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__GetMaxZoomLevel
// Address: 18005b250   Size: 35 bytes
// Mangled: ?GetMaxZoomLevel@PhotoMediaHandlerCanvas@@UEAAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__GetMaxZoomLevel(float * __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__GetMaxZoomLevel(PhotoMediaHandlerCanvas *self,float *param_1)

{
  if (*(char *)((longlong)&self->field_0x940 + 4) == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (float *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = 2000.0;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__GetMinZoomLevel
// Address: 18005b280   Size: 49 bytes
// Mangled: ?GetMinZoomLevel@PhotoMediaHandlerCanvas@@UEAAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__GetMinZoomLevel(float * __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__GetMinZoomLevel(PhotoMediaHandlerCanvas *self,float *param_1)

{
  if (*(char *)((longlong)&self->field_0x940 + 4) == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (float *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(float *)&self->field_0x940 * 100.0;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__GetOverlayString
// Address: 18005b2bc   Size: 151 bytes
// Mangled: ?GetOverlayString@PhotoMediaHandlerCanvas@@AEAAXW4WaitStatus@@PEAVString@Base@@@Z
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas__GetOverlayString(enum WaitStatus,class
   Base__String * __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas__GetOverlayString
          (PhotoMediaHandlerCanvas *self,WaitStatus param_1,String *param_2)

{
  CSimpleStringT__unsigned_short_0 *pCVar1;
  PhotoMediaHandlerCanvas *local_res8 [4];
  
  local_res8[0] = self;
  if (param_2 == (String *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (2 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  if (param_1 == 1) {
    pCVar1 = (CSimpleStringT__unsigned_short_0 *)
             Base__ResourceString__ResourceString((ResourceString *)local_res8,0x1fa5);
    ATL__CSimpleStringT__unsigned_short_0__operator_assign
              ((CSimpleStringT__unsigned_short_0 *)param_2,pCVar1);
  }
  else {
    if (param_1 != 2) {
      ATL__CSimpleStringT__unsigned_short_0__SetString
                ((CSimpleStringT__unsigned_short_0 *)param_2,(ushort *)L"");
      return;
    }
    pCVar1 = (CSimpleStringT__unsigned_short_0 *)
             Base__ResourceString__ResourceString((ResourceString *)local_res8,0x1faa);
    ATL__CSimpleStringT__unsigned_short_0__operator_assign
              ((CSimpleStringT__unsigned_short_0 *)param_2,pCVar1);
  }
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_res8);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__GetPreferredSize
// Address: 18005b370   Size: 39 bytes
// Mangled: ?GetPreferredSize@PhotoMediaHandlerCanvas@@UEAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__GetPreferredSize(struct tagSIZE * __ptr64)
   __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__GetPreferredSize(PhotoMediaHandlerCanvas *self,tagSIZE *param_1)

{
  if (self->pad_0x948[4] == '\0') {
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
// PhotoMediaHandlerCanvas__GetZoomInZoomScale
// Address: 18005b428   Size: 60 bytes
// Mangled: ?GetZoomInZoomScale@PhotoMediaHandlerCanvas@@AEBAMH_N@Z
// ==========================================================================
/* private: float __cdecl PhotoMediaHandlerCanvas__GetZoomInZoomScale(int,bool)const __ptr64 */

float __thiscall
PhotoMediaHandlerCanvas__GetZoomInZoomScale(PhotoMediaHandlerCanvas *self,int param_1,bool param_2)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)&self->field_0x9b0;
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
// PhotoMediaHandlerCanvas__GetZoomLevel
// Address: 18005b470   Size: 49 bytes
// Mangled: ?GetZoomLevel@PhotoMediaHandlerCanvas@@UEAAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__GetZoomLevel(float * __ptr64) __ptr64 */

long __thiscall PhotoMediaHandlerCanvas__GetZoomLevel(PhotoMediaHandlerCanvas *self,float *param_1)

{
  if (*(char *)((longlong)&self->field_0x940 + 4) == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (float *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(float *)&self->field_0x918 * 100.0;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__GetZoomOutZoomScale
// Address: 18005b4ac   Size: 60 bytes
// Mangled: ?GetZoomOutZoomScale@PhotoMediaHandlerCanvas@@AEBAMH_N@Z
// ==========================================================================
/* private: float __cdecl PhotoMediaHandlerCanvas__GetZoomOutZoomScale(int,bool)const __ptr64 */

float __thiscall
PhotoMediaHandlerCanvas__GetZoomOutZoomScale(PhotoMediaHandlerCanvas *self,int param_1,bool param_2)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)&self->field_0x9b0;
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
  fVar2 = *(float *)&self->field_0x9d8;
  if (*(float *)&self->field_0x9d8 <= fVar3) {
    fVar2 = fVar3;
  }
  return fVar2;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__GetZoomScale
// Address: 18005b4f0   Size: 20 bytes
// Mangled: ?GetZoomScale@PhotoMediaHandlerCanvas@@UEAAJPEAW4ZoomScale@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__GetZoomScale(enum ZoomScale * __ptr64)
   __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__GetZoomScale(PhotoMediaHandlerCanvas *self,ZoomScale *param_1)

{
  if (param_1 == (ZoomScale *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = 1;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__HandleRotateGesture
// Address: 18005b5ec   Size: 411 bytes
// Mangled: ?HandleRotateGesture@PhotoMediaHandlerCanvas@@AEAAXAEBUtagGESTUREINFO@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas__HandleRotateGesture(struct tagGESTUREINFO const &
   __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas__HandleRotateGesture(PhotoMediaHandlerCanvas *self,tagGESTUREINFO *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  char local_res8 [8];
  longlong *local_res18 [2];
  
  if ((IUnknown *)self->field_0xa70 == (IUnknown *)0x0) {
    return;
  }
  ATL__CComQIPtr__IRotateable_struct_s_GUID_const_GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203__CComQIPtr__IRotateable_struct_s_GUID_const_GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203
            ((CComQIPtr__IRotateable_struct_s_GUID_const_GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203
              *)local_res18,(IUnknown *)self->field_0xa70);
  local_res8[0] = '\0';
  if (((local_res18[0] == (longlong *)0x0) ||
      (iVar3 = (**(code **)(*local_res18[0] + 0x18))(local_res18[0],local_res8), iVar3 != 0)) ||
     (local_res8[0] == '\0')) goto LAB_18005b772;
  iVar3 = -(int)(((((double)(uint)param_1->ullArguments / 65535.0) * 4.0 * 3.14159265 - 6.2831853) *
                 -180.0) / 3.14159265) - *(int *)&self->field_0x9c8;
  iVar5 = iVar3 - *(int *)((longlong)&self->field_0x9c0 + 4);
  *(int *)((longlong)&self->field_0x9c0 + 4) = iVar3;
  if (iVar5 == 0) goto LAB_18005b772;
  iVar6 = (iVar3 >> 0x1f & 0xfffffffeU) + 1;
  iVar3 = iVar3 * iVar6;
  bVar2 = false;
  bVar1 = (byte)((uint)iVar5 >> 0x18);
  cVar4 = -((char)bVar1 >> 7);
  if (*(char *)((longlong)&self->field_0x9b8 + 4) == cVar4) {
    if ((iVar3 <= *(int *)&self->field_0x9b8) || (iVar3 - *(int *)&self->field_0x9b8 < 0x1e))
    goto LAB_18005b772;
  }
  else {
    iVar5 = *(int *)&self->field_0x9c0;
    if (iVar5 == 0) {
      *(int *)&self->field_0x9c0 = iVar3;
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
    Base__Throw(iVar3);
  }
  *(byte *)((longlong)&self->field_0x9b8 + 4) = bVar1 >> 7;
  *(int *)&self->field_0x9b8 = *(int *)&self->field_0x9b8 + 0x5a;
  if (bVar2) {
    *(undefined4 *)&self->field_0x9b8 = 0x5a;
    *(int *)&self->field_0x9c8 = *(int *)&self->field_0x9c8 + iVar6 * *(int *)&self->field_0x9c0;
  }
  *(undefined4 *)&self->field_0x9c0 = 0;
LAB_18005b772:
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res18);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__HandleZoomGesture
// Address: 18005b794   Size: 257 bytes
// Mangled: ?HandleZoomGesture@PhotoMediaHandlerCanvas@@AEAAXAEBUtagGESTUREINFO@@@Z
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas__HandleZoomGesture(struct tagGESTUREINFO const &
   __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas__HandleZoomGesture(PhotoMediaHandlerCanvas *self,tagGESTUREINFO *param_1)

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
  iVar3 = (int)((float)((iVar1 - *(int *)((longlong)&self->field_0x9b0 + 4)) * iVar2) / 96.0);
  iVar4 = -iVar3;
  if (-1 < iVar3) {
    iVar4 = iVar3;
  }
  if ((int)((float)(iVar2 * 3) / 96.0) <= iVar4) {
    if (iVar3 < 0) {
      fVar5 = PhotoMediaHandlerCanvas__GetZoomOutZoomScale(self,iVar4,true);
    }
    else {
      fVar5 = PhotoMediaHandlerCanvas__GetZoomInZoomScale(self,iVar4,true);
    }
    MapGesturePointToWindow(self,(tagGESTUREINFO *)&local_res8);
    PhotoMediaHandlerCanvas__SetZoomScaleAtPoint(self,fVar5,&local_res8,false);
    *(int *)((longlong)&self->field_0x9b0 + 4) = iVar1;
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__Initialize
// Address: 18005b8a0   Size: 83 bytes
// Mangled: ?Initialize@PhotoMediaHandlerCanvas@@UEAAJPEAVIMediaHandler@@PEAUIMediaHandlerFrame@@PEAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__Initialize(class IMediaHandler *
   __ptr64,struct IMediaHandlerFrame * __ptr64,struct IModularWindow * __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__Initialize
          (PhotoMediaHandlerCanvas *self,IMediaHandler *param_1,IMediaHandlerFrame *param_2,
          IModularWindow *param_3)

{
  long lVar1;
  
  if (((param_1 == (IMediaHandler *)0x0) || (param_2 == (IMediaHandlerFrame *)0x0)) ||
     (param_3 == (IModularWindow *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    self->field_0x9b8 = param_1;
    self->field_0x9c0 = param_2;
    self->field_0x9c8 = param_3;
    lVar1 = SupportedFileTypes__Initialize((SupportedFileTypes *)&self->field_0x90);
    if (-1 < lVar1) {
      self->pad_0x948[4] = 1;
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__InstallOverlay
// Address: 18005b8fc   Size: 439 bytes
// Mangled: ?InstallOverlay@PhotoMediaHandlerCanvas@@AEAAXW4WaitStatus@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas__InstallOverlay(enum WaitStatus) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas__InstallOverlay(PhotoMediaHandlerCanvas *self,WaitStatus param_1)

{
  int iVar1;
  SLibInfo *pSVar2;
  CAtlStringMgr *pCVar3;
  PhotoMediaHandlerCanvas *this_00;
  String local_res8 [8];
  undefined8 local_res18;
  undefined8 local_res20;
  
  EnsureOverlay(self,param_1);
  if ((self->field_0xa40 != 0) && (self->field_0xa38 != 0)) {
    pSVar2 = ATL__CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__operator_index((CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo
                           *)&self->field_0xa18,(longlong)(int)param_1);
    if (*(longlong *)pSVar2 != 0) {
      local_res20 = 0;
      iVar1 = (**(code **)(*(longlong *)self->field_0xa60 + 0x18))
                        ((longlong *)self->field_0xa60,&local_res20);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar1);
      }
      if (self->field_0xa40 == 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fff0001);
      }
      iVar1 = (**(code **)(**(longlong **)pSVar2 + 0x20))(*(void **)(pSVar2), (void *)self->field_0xa40);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar1);
      }
      iVar1 = (**(code **)(*(longlong *)self->field_0xa40 + 0x28))
                        ((longlong *)self->field_0xa40,0,local_res20);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar1);
      }
      local_res18 = 0;
      iVar1 = (**(code **)(**(longlong **)pSVar2 + 0x28))(*(longlong **)pSVar2,&local_res18);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar1);
      }
      iVar1 = (**(code **)(*(longlong *)self->field_0xa60 + 0x20))
                        ((longlong *)self->field_0xa60,local_res18);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar1);
      }
      *(undefined4 *)&self->field_0xa10 = *(undefined4 *)(pSVar2 + 8);
      *(undefined4 *)((longlong)&self->field_0xa10 + 4) = *(undefined4 *)(pSVar2 + 0xc);
      if ((IUnknown *)self->field_0xa08 != *(IUnknown **)pSVar2) {
        ATL__AtlComPtrAssign((IUnknown **)&self->field_0xa08,*(IUnknown **)pSVar2);
      }
      pCVar3 = Base__String__GetBaseStringManager();
      this_00 = (PhotoMediaHandlerCanvas *)local_res8;
      ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                ((CSimpleStringT__unsigned_short_0 *)this_00,(IAtlStringMgr *)pCVar3);
      GetOverlayString(self,param_1,local_res8);
      SetWindowTextW((HWND)self->field_0x8,*(LPCWSTR *)local_res8);
      Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_res8);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res18);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res20);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7fff0001);
}

// ==========================================================================
// PhotoMediaHandlerCanvas__MapGesturePointToWindow
// Address: 18005bae4   Size: 77 bytes
// Mangled: ?MapGesturePointToWindow@PhotoMediaHandlerCanvas@@AEAA?AUtagPOINT@@AEBUtagGESTUREINFO@@@Z
// ==========================================================================
/* private: struct tagPOINT __cdecl PhotoMediaHandlerCanvas__MapGesturePointToWindow(struct
   tagGESTUREINFO const & __ptr64) __ptr64 */

tagPOINT __thiscall
PhotoMediaHandlerCanvas__MapGesturePointToWindow
          (PhotoMediaHandlerCanvas *self,tagGESTUREINFO *param_1)

{
  code *pcVar1;
  int iVar2;
  tagPOINT tVar3;
  longlong in_R8;
  
  param_1->cbSize = (int)*(short *)(in_R8 + 0x18);
  param_1->dwFlags = (int)*(short *)(in_R8 + 0x1a);
  iVar2 = MapWindowPoints(GhidraCast<HWND>(0x0),(HWND)self->field_0x8,(LPPOINT)param_1,1);
  if (iVar2 == 0) {
    Base__ThrowLastError();
    pcVar1 = (code *)swi(3);
    tVar3 = GhidraCast<tagPOINT>((*pcVar1)());
    return tVar3;
  }
  return GhidraCast<tagPOINT>(param_1);
}

// ==========================================================================
// PhotoMediaHandlerCanvas__OnCreate
// Address: 18005bc04   Size: 19 bytes
// Mangled: ?OnCreate@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoMediaHandlerCanvas__OnCreate(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas__OnCreate
          (PhotoMediaHandlerCanvas *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  UpdateErrorMessage(self);
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__OnDocumentNotify
// Address: 18005bc30   Size: 558 bytes
// Mangled: ?OnDocumentNotify@PhotoMediaHandlerCanvas@@UEAAJPEAVIDocument@@W4DocumentNotify@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__OnDocumentNotify(class IDocument *
   __ptr64,enum DocumentNotify) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__OnDocumentNotify
          (PhotoMediaHandlerCanvas *self,IDocument *param_1,DocumentNotify param_2)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  long lVar4;
  WaitStatus WVar5;
  undefined8 *puVar6;
  long local_res8 [2];
  long local_res20 [2];
  
  if (self->pad_0x920[0x1c] == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  if (param_2 != 0) {
    if (param_2 == 1) {
      SmartEngineSuspend__SmartEngineSuspend((SmartEngineSuspend *)local_res8);
      puVar6 = &self[-1].field_0x9e0;
      UpdateDocumentGraph((PhotoMediaHandlerCanvas *)puVar6);
      UpdateErrorMessage((PhotoMediaHandlerCanvas *)puVar6);
      local_res20[0] = 0;
      iVar3 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,local_res20);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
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
        Base__Throw(iVar3);
      }
      lVar4 = local_res8[0];
      bVar1 = IsPending(local_res8[0]);
      WVar5 = 0;
      if (lVar4 == -0x7ffffff6) {
        WVar5 = 2;
      }
      SetWaitStatus((PhotoMediaHandlerCanvas *)&self[-1].field_0x9e0,WVar5,(uint)bVar1 * 2);
      return 0;
    }
    if (param_2 != 5) {
      if (param_2 == 6) {
        BVar2 = IsWindow((HWND)self[-1].field_0x9e8);
        if (BVar2 == 0) {
          return 0;
        }
        InvalidateRect((HWND)self[-1].field_0x9e8,(RECT *)0x0,1);
        return 0;
      }
      if ((param_2 != 7) && (param_2 != 8)) {
        return 0;
      }
      SmartEngineSuspend__SmartEngineSuspend((SmartEngineSuspend *)local_res8);
      BVar2 = IsWindow((HWND)self[-1].field_0x9e8);
      if (BVar2 != 0) {
        if (self->pad_0x920[0xc] == '\0') {
          iVar3 = (**(code **)(self[-1].field_0xa78 + 0x68))(&self[-1].field_0xa78);
          if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
            Base__Throw(iVar3);
          }
        }
        else {
          RecalculateBestFitZoom((PhotoMediaHandlerCanvas *)&self[-1].field_0x9e0);
          ConstrainCurrentViewIfNeeded((PhotoMediaHandlerCanvas *)&self[-1].field_0x9e0);
        }
      }
      goto LAB_18005be55;
    }
  }
  SmartEngineSuspend__SmartEngineSuspend((SmartEngineSuspend *)local_res8);
  BVar2 = IsWindow((HWND)self[-1].field_0x9e8);
  puVar6 = &self[-1].field_0x9e0;
  if (BVar2 != 0) {
    RecalculateBestFitZoom((PhotoMediaHandlerCanvas *)puVar6);
    ConstrainCurrentViewIfNeeded((PhotoMediaHandlerCanvas *)puVar6);
  }
  if (param_2 == 5) {
    UpdateBackgroundColorProfile((PhotoMediaHandlerCanvas *)puVar6);
  }
  UpdateErrorMessage((PhotoMediaHandlerCanvas *)puVar6);
LAB_18005be55:
  SmartEngineSuspend__dtor_SmartEngineSuspend((SmartEngineSuspend *)local_res8);
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__OnGesture
// Address: 18005be80   Size: 438 bytes
// Mangled: ?OnGesture@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoMediaHandlerCanvas__OnGesture(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas__OnGesture
          (PhotoMediaHandlerCanvas *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  BOOL BVar1;
  LRESULT LVar2;
  tagGESTUREINFO local_68;
  
  *param_4 = 0;
  local_68.dwID = 0;
  GhidraSub((void *)&(local_68), 12, 4) = 0;
  local_68.hwndTarget = (HWND)0x0;
  local_68.ptsLocation.x = 0;
  local_68.ptsLocation.y = 0;
  local_68.dwInstanceID = 0;
  local_68.dwSequenceID = 0;
  GhidraSub((void *)&(local_68), 36, 4) = 0;
  local_68.ullArguments = 0;
  local_68.cbExtraArgs = 0;
  GhidraSub((void *)&(local_68), 52, 4) = 0;
  local_68.cbSize = 0x38;
  local_68.dwFlags = 0;
  BVar1 = GetGestureInfo((HGESTUREINFO)param_3,&local_68);
  if (BVar1 != 0) {
    if (local_68.dwID == 3) {
      *param_4 = 1;
      if ((GhidraSub((void *)&(local_68), 0, 8) & 0x400000000) == 0) {
        if ((GhidraSub((void *)&(local_68), 0, 8) & 0x100000000) != 0) {
          *(undefined4 *)((longlong)&self->field_0x9b0 + 4) = (undefined4)local_68.ullArguments;
        }
        HandleZoomGesture(self,&local_68);
      }
      else {
        PhotoMediaHandlerCanvas__SetZoomScaleAtPoint(self,*(float *)&self->field_0x9b0,
                            (tagPOINT *)((longlong)&self->field_0x9a0 + 4),true);
        *(undefined4 *)((longlong)&self->field_0x9b0 + 4) = 0;
      }
    }
    else if (local_68.dwID == 4) {
      *param_4 = 1;
      if ((GhidraSub((void *)&(local_68), 0, 8) & 0x100000000) == 0) {
        if ((GhidraSub((void *)&(local_68), 0, 8) & 0x400000000) == 0) {
          PhotoMediaHandlerCanvas__DoPanGesture(self,&local_68);
        }
        else {
          TryChangeImage(self,&local_68);
          *(undefined2 *)&self->field_0x990 = 0;
        }
      }
      else {
        PhotoMediaHandlerCanvas__BeginPanGesture(self,&local_68);
      }
    }
    else if (local_68.dwID == 5) {
      *param_4 = 1;
      if ((GhidraSub((void *)&(local_68), 0, 8) & 0x100000000) != 0) {
        self->field_0x9c0 = 0;
        *(undefined1 *)((longlong)&self->field_0x9b8 + 4) = 0;
        *(undefined4 *)&self->field_0x9b8 = 0;
        *(undefined4 *)&self->field_0x9c8 = 0;
        goto LAB_18005bfe2;
      }
      HandleRotateGesture(self,&local_68);
      if ((GhidraSub((void *)&(local_68), 0, 8) & 0x400000000) != 0) {
        *(undefined4 *)&self->field_0x9c0 = 0;
        *(undefined1 *)((longlong)&self->field_0x9b8 + 4) = 0;
        *(undefined4 *)&self->field_0x9b8 = 0;
        *(undefined4 *)&self->field_0x9c8 = 0;
      }
    }
  }
  if (*param_4 == 0) {
    LVar2 = CallWindowProcW((WNDPROC)self->field_0x40,(HWND)self->field_0x8,param_1,param_2,param_3)
    ;
    return LVar2;
  }
LAB_18005bfe2:
  CloseGestureInfoHandle((HGESTUREINFO)param_3);
  return 1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__OnGestureNotify
// Address: 18005c040   Size: 183 bytes
// Mangled: ?OnGestureNotify@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoMediaHandlerCanvas__OnGestureNotify(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas__OnGestureNotify
          (PhotoMediaHandlerCanvas *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  LRESULT LVar1;
  undefined1 auStackY_78[32];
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
    LVar1 = CallWindowProcW((WNDPROC)self->field_0x40,(HWND)self->field_0x8,param_1,param_2,0);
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
    SetGestureConfig((HWND)self->field_0x8,0,3,&local_48,0xc);
    *param_4 = 1;
  }
  return LVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__OnLButtonUp
// Address: 18005c100   Size: 117 bytes
// Mangled: ?OnLButtonUp@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoMediaHandlerCanvas__OnLButtonUp(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas__OnLButtonUp
          (PhotoMediaHandlerCanvas *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  HWND pHVar1;
  tagPOINT local_res18 [2];
  
  local_res18[0] = GhidraCast<tagPOINT>(param_2);
  pHVar1 = GetCapture();
  if (((HWND)self->field_0x8 == pHVar1) && (*(char *)&self->field_0x990 != '\0')) {
    ReleaseCapture();
    if (self->field_0xa60 != 0) {
      local_res18[0].y = (int)(short)((ulonglong)param_3 >> 0x10);
      local_res18[0].x = (int)(short)param_3;
      TrackMousePan(self,local_res18);
    }
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__OnMultiPageCurrentPageChanged
// Address: 18005c180   Size: 114 bytes
// Mangled: ?OnMultiPageCurrentPageChanged@PhotoMediaHandlerCanvas@@UEAAJPEAVIMultiPage@@K@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__OnMultiPageCurrentPageChanged(class
   IMultiPage * __ptr64,unsigned long) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__OnMultiPageCurrentPageChanged
          (PhotoMediaHandlerCanvas *self,IMultiPage *param_1,ulong param_2)

{
  undefined8 *this_00;
  SmartEngineSuspend local_res8 [32];
  
  if ((IDisplayView *)self->field_0x9b0 != (IDisplayView *)0x0) {
    UpdateViewRenderingState
              (self,(IDisplayView *)self->field_0x9b0,(IPhotoDocument *)self->field_0x9c8);
    SmartEngineSuspend__SmartEngineSuspend(local_res8);
    this_00 = &self[-1].field_0x9d0;
    UpdateDocumentGraph((PhotoMediaHandlerCanvas *)this_00);
    RecalculateBestFitZoom((PhotoMediaHandlerCanvas *)this_00);
    ConstrainCurrentViewIfNeeded((PhotoMediaHandlerCanvas *)this_00);
    SmartEngineSuspend__dtor_SmartEngineSuspend(local_res8);
  }
  UpdateErrorMessage((PhotoMediaHandlerCanvas *)&self[-1].field_0x9d0);
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__OnPixelFormatChanged
// Address: 18005c200   Size: 43 bytes
// Mangled: ?OnPixelFormatChanged@PhotoMediaHandlerCanvas@@UEAAJPEAVIPhotoDocument@@W4RenderFormat@IView@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__OnPixelFormatChanged(class IPhotoDocument *
   __ptr64,enum IView__RenderFormat) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__OnPixelFormatChanged
          (PhotoMediaHandlerCanvas *self,IPhotoDocument *param_1,RenderFormat param_2)

{
  if (((IDisplayView *)self->field_0x9b8 != (IDisplayView *)0x0) &&
     ((IPhotoDocument *)self->field_0x9d0 == param_1)) {
    UpdateViewRenderingState(self,(IDisplayView *)self->field_0x9b8,param_1);
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__OnWindowPosChanged
// Address: 18005c238   Size: 122 bytes
// Mangled: ?OnWindowPosChanged@PhotoMediaHandlerCanvas@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoMediaHandlerCanvas__OnWindowPosChanged(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoMediaHandlerCanvas__OnWindowPosChanged
          (PhotoMediaHandlerCanvas *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  LRESULT LVar1;
  
  LVar1 = CallWindowProcW((WNDPROC)self->field_0x40,(HWND)self->field_0x8,param_1,param_2,param_3);
  if ((param_3 != 0) && ((*(byte *)(param_3 + 0x20) & 0x40) != 0)) {
    InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
    UpdateWindow((HWND)self->field_0x8);
  }
  return LVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__RemoveListener
// Address: 18005c2c0   Size: 123 bytes
// Mangled: ?RemoveListener@PhotoMediaHandlerCanvas@@UEAAJPEAVIMediaHandlerCanvasEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__RemoveListener(class
   IMediaHandlerCanvasEventSink * __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__RemoveListener
          (PhotoMediaHandlerCanvas *self,IMediaHandlerCanvasEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  __POSITION *in_R8;
  
  this_00 = &self->field_0x28;
  if (param_1 == (IMediaHandlerCanvasEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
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
  if (p_Var1 == (__POSITION *)self->field_0x30) {
    self->field_0x30 = *(undefined8 *)(p_Var1 + 8);
  }
  else {
    *(undefined8 *)(*(longlong *)p_Var1 + 8) = *(undefined8 *)(p_Var1 + 8);
  }
  ATL__CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0__FreeNode((CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0
              *)this_00,(CNode *)p_Var1);
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__RemoveListener
// Address: 18005c360   Size: 123 bytes
// Mangled: ?RemoveListener@PhotoMediaHandlerCanvas@@UEAAJPEAVIZoomableEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__RemoveListener(class IZoomableEventSink *
   __ptr64) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__RemoveListener(PhotoMediaHandlerCanvas *self,IZoomableEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  __POSITION *in_R8;
  
  this_00 = &self->field_0x50;
  if (param_1 == (IZoomableEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  p_Var1 = ATL__CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0__Find((CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0
                   *)this_00,param_1,in_R8);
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
  if (p_Var1 == (__POSITION *)self->field_0x58) {
    self->field_0x58 = *(undefined8 *)(p_Var1 + 8);
  }
  else {
    *(undefined8 *)(*(longlong *)p_Var1 + 8) = *(undefined8 *)(p_Var1 + 8);
  }
  ATL__CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0__FreeNode((CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0
              *)this_00,(CNode *)p_Var1);
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__SetFocus
// Address: 18005c4b0   Size: 46 bytes
// Mangled: ?SetFocus@PhotoMediaHandlerCanvas@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__SetFocus(void) __ptr64 */

long __thiscall PhotoMediaHandlerCanvas__SetFocus(PhotoMediaHandlerCanvas *self)

{
  long lVar1;
  
  if (self->pad_0x948[4] == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ::SetFocus((HWND)self[-1].field_0x9f8);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__SetIconForeColor
// Address: 18005c4e8   Size: 242 bytes
// Mangled: ?SetIconForeColor@PhotoMediaHandlerCanvas@@AEAAXPEAVBitmap@Gdiplus@@K@Z
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas__SetIconForeColor(class Gdiplus__Bitmap *
   __ptr64,unsigned long) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas__SetIconForeColor
          (PhotoMediaHandlerCanvas *self,Bitmap *param_1,ulong param_2)

{
  Status SVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  GdiException local_58;
  SmartLockBits local_40;
  
  GhidraSub((void *)&(local_40.field_0x28), 0, 1) = 0;
  GhidraSub((void *)&(local_40.field_0x8), 0, 4) = 0;
  GhidraSub((void *)&(local_40.field_0x8), 4, 4) = 0;
  GhidraSub((void *)&(local_40.field_0x10), 0, 4) = 0;
  GhidraSub((void *)&(local_40.field_0x10), 4, 4) = 0;
  local_40.field_0x18 = 0;
  local_40.field_0x20 = 0;
  GhidraArrFill((void *)&(local_40.pad_0x0), (undefined8)param_1, 8);
  SVar1 = GdipUtil__SmartLockBits__LockWholeBitmap(&local_40,3,0x26200a);
  if (SVar1 != 0) {
    Base__GdiException__GdiException(&local_58,SVar1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_58,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  uVar2 = 0;
  if (GhidraSub((void *)&(local_40.field_0x8), 4, 4) != 0) {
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
    } while (uVar2 < GhidraSub((void *)&(local_40.field_0x8), 4, 4));
  }
  GdipUtil__SmartLockBits__Unlock(&local_40);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__SetIsBestFitZoom
// Address: 18005c5e4   Size: 48 bytes
// Mangled: ?SetIsBestFitZoom@PhotoMediaHandlerCanvas@@AEAAX_N@Z
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas__SetIsBestFitZoom(bool) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas__SetIsBestFitZoom(PhotoMediaHandlerCanvas *self,bool param_1)

{
  if ((bool)*(char *)((longlong)&self->field_0x9c8 + 4) != param_1) {
    *(bool *)((longlong)&self->field_0x9c8 + 4) = param_1;
    MiscUtil__EventSinkHelper__IZoomableEventSink__NotifySinks__long_cdecl_IZoomableEventSink_IZoomable_ptr64_unsigned_char_ptr64_noexcept_PhotoMediaHandlerCanvas_ptr64_bool
              ((EventSinkHelper__IZoomableEventSink *)&self->field_0xe8,
               IZoomableEventSink___vcall__56__flat______,self,param_1);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__SetWaitStatus
// Address: 18005c650   Size: 91 bytes
// Mangled: ?SetWaitStatus@PhotoMediaHandlerCanvas@@AEAAXW4WaitStatus@@0@Z
// ==========================================================================
/* private: void __cdecl PhotoMediaHandlerCanvas__SetWaitStatus(enum WaitStatus,enum WaitStatus)
   __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas__SetWaitStatus
          (PhotoMediaHandlerCanvas *self,WaitStatus param_1,WaitStatus param_2)

{
  if ((2 < param_1) || (2 < param_2)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  if (*(WaitStatus *)&self->field_0x9f0 != param_1) {
    *(WaitStatus *)&self->field_0x9f0 = param_1;
    UpdateOverlay(self);
  }
  if (*(WaitStatus *)((longlong)&self->field_0x9f0 + 4) != param_2) {
    *(WaitStatus *)((longlong)&self->field_0x9f0 + 4) = param_2;
    PhotoMediaHandlerCanvas__UpdateCursor(self);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__SetZoomLevel
// Address: 18005c6c0   Size: 322 bytes
// Mangled: ?SetZoomLevel@PhotoMediaHandlerCanvas@@UEAAJM_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__SetZoomLevel(float,bool) __ptr64 */

long __thiscall
PhotoMediaHandlerCanvas__SetZoomLevel(PhotoMediaHandlerCanvas *self,float param_1,bool param_2)

{
  BOOL BVar1;
  undefined1 auStack_68[32];
  tagPOINT local_48 [3];
  tagRECT local_30;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_68;
  if (*(char *)((longlong)&self->field_0x940 + 4) == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  if (self->field_0x9c8 != 0) {
    local_30.left = 0;
    local_30.top = 0;
    local_30.right = 0;
    local_30.bottom = 0;
    BVar1 = GetClientRect((HWND)self[-1].field_0x9f0,&local_30);
    if (BVar1 == 0) {
      Base__ThrowLastError();
    }
    local_48[0].x = (local_30.right - local_30.left) / 2 + local_30.left;
    local_48[0].y = (local_30.bottom - local_30.top) / 2 + local_30.top;
    if ((param_1 == 100.0) && (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0)) {
      WPP__PrivateTraceEvent
                ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,0x1f,
                 *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\x01');
    }
    PhotoMediaHandlerCanvas__SetZoomScaleAtPoint((PhotoMediaHandlerCanvas *)&self[-1].field_0x9e8,param_1 / 100.0f,local_48,
                        true);
    if ((param_1 == 100.0) && (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0)) {
      WPP__PrivateTraceEvent
                ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,0x1f,
                 *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\x02');
    }
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__SetZoomScaleAtPoint
// Address: 18005c814   Size: 669 bytes
// Mangled: ?SetZoomScaleAtPoint@PhotoMediaHandlerCanvas@@AEAAXMPEAUtagPOINT@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoMediaHandlerCanvas__SetZoomScaleAtPoint(float,struct tagPOINT *
   __ptr64,bool) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas__SetZoomScaleAtPoint
          (PhotoMediaHandlerCanvas *self,float param_1,tagPOINT *param_2,bool param_3)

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
  undefined1 auStack_98[32];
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
    Base__Throw(-0x7fffbffd);
  }
  if (self->field_0xa60 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  if (*(float *)&self->field_0x9b0 == 0.0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  plVar1 = (longlong *)self->field_0xa78;
  if (plVar1 != (longlong *)0x0) {
    if (*(float *)&self->field_0x9d8 < param_1) {
      local_70.x = 0;
      local_70.y = 0;
      local_68 = 0;
      iVar6 = (**(code **)(*plVar1 + 0xa0))(plVar1,&local_68);
      if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar6);
      }
      local_58.left = 0;
      local_58.top = 0;
      local_58.right = 0;
      local_58.bottom = 0;
      BVar3 = GetClientRect((HWND)self->field_0x8,&local_58);
      if (BVar3 == 0) {
        Base__ThrowLastError();
        pcVar2 = (code *)swi(3);
        (((code *)pcVar2))();
        return;
      }
      iVar8 = local_58.right - local_58.left;
      iVar6 = local_58.bottom - local_58.top;
      iVar9 = (int)((float)(int)local_68 * local_78[0]);
      iVar7 = (int)((float)(int)GhidraSub((void *)&(local_68), 4, 4) * local_78[0]);
      if ((iVar8 <= iVar9) || (!param_3)) {
        iVar5 = param_2->x;
        uVar4 = GetWindowLongW((HWND)self->field_0x8,-0x14);
        if ((uVar4 >> 0x16 & 1) != 0) {
          iVar5 = local_58.right - iVar5;
        }
        local_70.x = *(int *)((longlong)&self->field_0x9a0 + 4);
        local_70.x = (int)(((float)(local_70.x + iVar5) *
                           (local_78[0] - *(float *)&self->field_0x9b0)) /
                           *(float *)&self->field_0x9b0 + 0.5) + local_70.x;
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
        local_70.y = (int)(((float)(param_2->y + *(int *)&self->field_0x9a8) *
                           (local_78[0] - *(float *)&self->field_0x9b0)) /
                           *(float *)&self->field_0x9b0 + 0.5) + *(int *)&self->field_0x9a8;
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
      SetIsBestFitZoom(self,false);
      SetOffsetAndZoomScale(self,&local_70,local_78);
    }
    else {
      iVar6 = (**(code **)(self->field_0x98 + 0x68))(&self->field_0x98);
      if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar6);
      }
    }
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__TrackKeyboardPan
// Address: 18005cad8   Size: 169 bytes
// Mangled: ?TrackKeyboardPan@PhotoMediaHandlerCanvas@@AEAAXHH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas__TrackKeyboardPan(int,int) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas__TrackKeyboardPan(PhotoMediaHandlerCanvas *self,int param_1,int param_2)

{
  longlong *plVar1;
  int iVar2;
  tagPOINT local_res8;
  
  plVar1 = (longlong *)self->field_0xa60;
  if (plVar1 == (longlong *)0x0) {
    Base__Throw(-0x7fffbffb);
    return;
  }
  if ((param_1 == 0) && (param_2 == 0)) {
    Base__Throw(-0x7ff8ffa9);
    return;
  }
  if (self->field_0xa78 != 0) {
    local_res8.x = 0;
    local_res8.y = 0;
    iVar2 = (**(code **)(*plVar1 + 0x78))(plVar1,&local_res8,(float *)0x0);
    if (iVar2 < 0) {
      Base__Throw(iVar2);
      return;
    }
    local_res8.y = local_res8.y + param_2;
    local_res8.x = local_res8.x + param_1;
    ConstrainOffset(self,&local_res8);
    SetOffsetAndZoomScale(self,&local_res8,(float *)0x0);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__TryChangeImage
// Address: 18005cb9c   Size: 172 bytes
// Mangled: ?TryChangeImage@PhotoMediaHandlerCanvas@@AEAAXAEBUtagGESTUREINFO@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas__TryChangeImage(struct tagGESTUREINFO const &
   __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas__TryChangeImage(PhotoMediaHandlerCanvas *self,tagGESTUREINFO *param_1)

{
  int iVar1;
  UINT local_res8 [8];
  
  if (((param_1->hwndTarget == (HWND)self->field_0x8) &&
      (*(char *)((longlong)&self->field_0x990 + 1) != '\0')) &&
     (*(undefined1 *)((longlong)&self->field_0x990 + 1) = 0, self->field_0xa60 != 0)) {
    MapGesturePointToWindow(self,(tagGESTUREINFO *)local_res8);
    iVar1 = local_res8[0] - *(int *)((longlong)&self->field_0x990 + 4);
    if (iVar1 < 0x1e) {
      if (iVar1 < -0x1d) {
        iVar1 = (**(code **)(*(longlong *)self->field_0xa58 + 0x60))
                          ((longlong *)self->field_0xa58,4,(tagVARIANT *)0x0);
        if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar1);
        }
      }
    }
    else {
      iVar1 = (**(code **)(*(longlong *)self->field_0xa58 + 0x60))
                        ((longlong *)self->field_0xa58,5,(tagVARIANT *)0x0);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar1);
      }
    }
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__UpdateBackgroundColorProfile
// Address: 18005cc5c   Size: 104 bytes
// Mangled: ?UpdateBackgroundColorProfile@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoMediaHandlerCanvas__UpdateBackgroundColorProfile(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas__UpdateBackgroundColorProfile(PhotoMediaHandlerCanvas *self)

{
  longlong *plVar1;
  struct { DWORD dwType; DWORD pad; void *pProfileData; DWORD cbDataSize; DWORD pad2; } prof = {};
  
  plVar1 = (longlong *)self->field_0xa78;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0xb8))(plVar1,&prof);
  }
  plVar1 = (longlong *)self->field_0xa68;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x90))(plVar1,&prof);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__UpdateOverlayTransform
// Address: 18005cccc   Size: 632 bytes
// Mangled: ?UpdateOverlayTransform@PhotoMediaHandlerCanvas@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoMediaHandlerCanvas__UpdateOverlayTransform(void) __ptr64 */

void __thiscall PhotoMediaHandlerCanvas__UpdateOverlayTransform(PhotoMediaHandlerCanvas *self)

{
  float fVar1;
  code *pcVar2;
  int iVar3;
  BOOL BVar4;
  float fVar5;
  undefined1 auStack_a8[32];
  undefined4 local_88 [2];
  longlong *local_80;
  tagRECT local_78;
  float mat [16];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_a8;
  if (self->field_0xa08 != 0) {
    memset(mat,0,sizeof(mat));
    fVar5 = 1.0f;
    mat[15] = 1.0f;
    mat[10] = 1.0f;
    mat[5] = 1.0f;
    mat[0] = 1.0f;
    if (*(float *)&self->field_0x9b0 <= 1.0f) {
      iVar3 = (**(code **)(*(longlong *)self->field_0xa38 + 0x90))((longlong *)self->field_0xa38,0);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
    }
    else {
      local_88[0] = 0x3f800000;
      (**(code **)(*(longlong *)self->field_0xa60 + 0x80))((longlong *)self->field_0xa60,0,local_88)
      ;
      mat[0] = *(float *)&self->field_0x9b0;
      mat[5] = mat[0];
      iVar3 = (**(code **)(*(longlong *)self->field_0xa38 + 0x90))
                        ((longlong *)self->field_0xa38,0xff);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
    }
    iVar3 = (**(code **)(*(longlong *)self->field_0xa38 + 0x80))((void *)(self->field_0xa38),mat);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    memset(mat,0,sizeof(mat));
    mat[15] = 1.0f;
    mat[10] = 1.0f;
    mat[5] = 1.0f;
    mat[0] = 1.0f;
    fVar1 = *(float *)&self->field_0x9b0;
    if ((fVar1 != 0.0f) && (fVar1 < 1.0f)) {
      fVar5 = 1.0f / fVar1;
    }
    local_78.left = 0;
    local_78.top = 0;
    local_78.right = 0;
    local_78.bottom = 0;
    BVar4 = GetClientRect((HWND)self->field_0x8,&local_78);
    if (BVar4 == 0) {
      Base__ThrowLastError();
      pcVar2 = (code *)swi(3);
      (((code *)pcVar2))();
      return;
    }
    mat[12] = (float)(((local_78.right - *(int *)&self->field_0xa10) - local_78.left) / 2 +
                      *(int *)((longlong)&self->field_0x9a0 + 4)) * fVar5;
    iVar3 = (local_78.bottom - local_78.top) * 2;
    mat[13] = (float)(int)(((((local_78.bottom - local_78.top & 0x7fffffffU) >> 0x1e) +
                             iVar3 / 3 + (iVar3 >> 0x1f)) -
                            *(int *)((longlong)&self->field_0xa10 + 4) / 2) +
                           *(int *)&self->field_0x9a8) * fVar5;
    local_80 = (longlong *)0x0;
    mat[0] = fVar5;
    mat[5] = fVar5;
    iVar3 = (**(code **)(*(longlong *)self->field_0xa08 + 0x60))
                      ((longlong *)self->field_0xa08,&local_80);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    iVar3 = (**(code **)(*local_80 + 0x80))(local_80,mat);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_80);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__UpdateViewRenderingState
// Address: 18005cf6c   Size: 188 bytes
// Mangled: ?UpdateViewRenderingState@PhotoMediaHandlerCanvas@@AEAAXPEAUIDisplayView@@PEAVIPhotoDocument@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoMediaHandlerCanvas__UpdateViewRenderingState(struct IDisplayView *
   __ptr64,class IPhotoDocument * __ptr64) __ptr64 */

void __thiscall
PhotoMediaHandlerCanvas__UpdateViewRenderingState
          (PhotoMediaHandlerCanvas *self,IDisplayView *param_1,IPhotoDocument *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_48[32];
  int local_28 [2];
  int renderPrefs [4];
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  local_28[0] = 0;
  uVar2 = 1;
  if (param_2 != (IPhotoDocument *)0x0) {
    iVar1 = (**(code **)(*(longlong *)param_2 + 0xa8))(param_2,local_28);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    if (local_28[0] == 3) {
      local_28[0] = 0;
    }
    if (local_28[0] - 1U < 2) {
      uVar2 = 2;
      renderPrefs[3] = 2;
      goto LAB_18005cfe1;
    }
  }
  renderPrefs[3] = 0;
LAB_18005cfe1:
  renderPrefs[2] = 2;
  renderPrefs[0] = local_28[0];
  renderPrefs[1] = (int)uVar2;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x60))(param_1,renderPrefs);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__ZoomIn
// Address: 18005d040   Size: 184 bytes
// Mangled: ?ZoomIn@PhotoMediaHandlerCanvas@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__ZoomIn(void) __ptr64 */

long __thiscall PhotoMediaHandlerCanvas__ZoomIn(PhotoMediaHandlerCanvas *self)

{
  BOOL BVar1;
  PhotoMediaHandlerCanvas *this_00;
  bool bVar2;
  float fVar3;
  undefined1 auStack_58[32];
  tagPOINT local_38 [3];
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_58;
  if (self->field_0x9c8 != 0) {
    local_20.left = 0;
    local_20.top = 0;
    local_20.right = 0;
    local_20.bottom = 0;
    BVar1 = GetClientRect((HWND)self[-1].field_0x9f0,&local_20);
    if (BVar1 == 0) {
      Base__ThrowLastError();
    }
    local_38[0].x = (local_20.right - local_20.left) / 2 + local_20.left;
    local_38[0].y = (local_20.bottom - local_20.top) / 2 + local_20.top;
    this_00 = (PhotoMediaHandlerCanvas *)&self[-1].field_0x9e8;
    bVar2 = true;
    fVar3 = PhotoMediaHandlerCanvas__GetZoomInZoomScale(this_00,1,false);
    PhotoMediaHandlerCanvas__SetZoomScaleAtPoint(this_00,fVar3,local_38,bVar2);
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__ZoomOut
// Address: 18005d110   Size: 184 bytes
// Mangled: ?ZoomOut@PhotoMediaHandlerCanvas@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__ZoomOut(void) __ptr64 */

long __thiscall PhotoMediaHandlerCanvas__ZoomOut(PhotoMediaHandlerCanvas *self)

{
  BOOL BVar1;
  PhotoMediaHandlerCanvas *this_00;
  bool bVar2;
  float fVar3;
  undefined1 auStack_58[32];
  tagPOINT local_38 [3];
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_58;
  if (self->field_0x9c8 != 0) {
    local_20.left = 0;
    local_20.top = 0;
    local_20.right = 0;
    local_20.bottom = 0;
    BVar1 = GetClientRect((HWND)self[-1].field_0x9f0,&local_20);
    if (BVar1 == 0) {
      Base__ThrowLastError();
    }
    local_38[0].x = (local_20.right - local_20.left) / 2 + local_20.left;
    local_38[0].y = (local_20.bottom - local_20.top) / 2 + local_20.top;
    this_00 = (PhotoMediaHandlerCanvas *)&self[-1].field_0x9e8;
    bVar2 = true;
    fVar3 = PhotoMediaHandlerCanvas__GetZoomOutZoomScale(this_00,1,false);
    PhotoMediaHandlerCanvas__SetZoomScaleAtPoint(this_00,fVar3,local_38,bVar2);
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas__ZoomToBestFit
// Address: 18005d1e0   Size: 148 bytes
// Mangled: ?ZoomToBestFit@PhotoMediaHandlerCanvas@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoMediaHandlerCanvas__ZoomToBestFit(void) __ptr64 */

long __thiscall PhotoMediaHandlerCanvas__ZoomToBestFit(PhotoMediaHandlerCanvas *self)

{
  if (*(char *)((longlong)&self->field_0x940 + 4) == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  if (self->pad_0x920[0x14] == '\0') {
    if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
      WPP__PrivateTraceEvent
                ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,0x1e,
                 *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\x01');
    }
    SetIsBestFitZoom((PhotoMediaHandlerCanvas *)&self[-1].field_0x9e8,true);
    RecalculateBestFitZoom((PhotoMediaHandlerCanvas *)&self[-1].field_0x9e8);
    if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
      WPP__PrivateTraceEvent
                ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,0x1e,
                 *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\x02');
    }
  }
  return 0;
}

