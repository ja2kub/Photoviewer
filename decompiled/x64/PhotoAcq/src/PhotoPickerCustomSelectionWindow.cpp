// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerCustomSelectionWindow
#include "../types.h"

// ==========================================================================
// PhotoPickerCustomSelectionWindow::PhotoPickerCustomSelectionWindow
// Address: 18004b0c8   Size: 491 bytes
// Mangled: ??0PhotoPickerCustomSelectionWindow@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoPickerCustomSelectionWindow::PhotoPickerCustomSelectionWindow(void) __ptr64
    */

PhotoPickerCustomSelectionWindow * __thiscall
PhotoPickerCustomSelectionWindow::PhotoPickerCustomSelectionWindow
          (PhotoPickerCustomSelectionWindow *this)

{
  code *pcVar1;
  uint in_EDX;
  uint in_stack_fffffffffffffff0;
  
  PhotoAcquireFakeTaskDialogMessageMap::PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)this);
  pcVar1 = DefWindowProcW_exref;
  this->field_0x48 = 0;
  this->field_0x68 = 0;
  this->field_0x80 = pcVar1;
  this->field_0x70 = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  this->vftable =
       (PhotoPickerCustomSelectionWindow_vtbl *)
       &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  this->field_0x40 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>__
  ;
  this->field_0x88 = &_vftable_;
  this->field_0x90 = 0;
  this->field_0x98 = 0;
  this->field_0xa0 = &PhotoPickerListView::_vftable_;
  ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
  CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
            ((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
              *)&this->field_0xa8,in_EDX,0.75,0.25,2.25,in_stack_fffffffffffffff0);
  this->field_0xf0 = 0;
  PicList::ListView::ListView((ListView *)&this->field_0xf8);
  this->field_0x1430 = 0;
  *(undefined1 *)&this->field_0x1438 = 0;
  this->field_0x1440 = 0;
  this->field_0x1448 = 0;
  this->field_0x1450 = 0;
  this->field_0x1458 = 0;
  this->field_0x1460 = 0;
  UIControls::ButtonEx::ButtonEx((ButtonEx *)&this->field_0x1468);
  UIControls::ButtonEx::ButtonEx((ButtonEx *)&this->field_0x1688);
  pcVar1 = DefWindowProcW_exref;
  this->field_0x18a8 = 0;
  this->field_0x18b0 = 0;
  this->field_0x18c0 = 0;
  this->field_0x18e0 = 0;
  this->field_0x18f8 = pcVar1;
  this->field_0x18b8 = &PhotoPickerTrackBar::_vftable_;
  pcVar1 = DefWindowProcW_exref;
  this->field_0x18e8 = 0;
  *(undefined4 *)&this->field_0x18f0 = 0;
  this->field_0x1908 = 0;
  this->field_0x1928 = 0;
  this->field_0x1940 = pcVar1;
  this->field_0x1930 = 0;
  *(undefined4 *)&this->field_0x1938 = 0;
  this->field_0x1900 = &PhotoPickerNoEraseBkgndControlSubclass::_vftable_;
  this->field_0x1950 = 0;
  this->field_0x1970 = 0;
  this->field_0x1988 = pcVar1;
  this->field_0x1978 = 0;
  *(undefined4 *)&this->field_0x1980 = 0;
  this->field_0x1948 = &PhotoPickerNoEraseBkgndControlSubclass::_vftable_;
  *(undefined4 *)((longlong)&this->field_0x1990 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x1998 = 0xffffffff;
  *(undefined4 *)&this->field_0x1990 = 0;
  *(undefined4 *)((longlong)&this->field_0x1998 + 4) = 0;
  this->field_0x19a0 = 0;
  this->field_0x19a8 = 0;
  this->field_0x19b0 = 0;
  this->field_0x19b8 = 0;
  *(undefined2 *)&this->field_0x19c0 = 0;
  *(undefined1 *)&this->field_0x8 = 0;
  return this;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::~PhotoPickerCustomSelectionWindow
// Address: 18004b2d8   Size: 180 bytes
// Mangled: ??1PhotoPickerCustomSelectionWindow@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoPickerCustomSelectionWindow::~PhotoPickerCustomSelectionWindow(void)
   __ptr64 */

void __thiscall
PhotoPickerCustomSelectionWindow::~PhotoPickerCustomSelectionWindow
          (PhotoPickerCustomSelectionWindow *this)

{
  this->vftable =
       (PhotoPickerCustomSelectionWindow_vtbl *)
       &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  this->field_0x40 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>__
  ;
  this->field_0x88 = &_vftable_;
  BasePrivate::Delete((void *)this->field_0x19a0);
  PhotoPickerNoEraseBkgndControlSubclass::~PhotoPickerNoEraseBkgndControlSubclass
            ((PhotoPickerNoEraseBkgndControlSubclass *)&this->field_0x1948);
  PhotoPickerNoEraseBkgndControlSubclass::~PhotoPickerNoEraseBkgndControlSubclass
            ((PhotoPickerNoEraseBkgndControlSubclass *)&this->field_0x1900);
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x18e0);
  UIControls::ButtonEx::~ButtonEx((ButtonEx *)&this->field_0x1688);
  UIControls::ButtonEx::~ButtonEx((ButtonEx *)&this->field_0x1468);
  PhotoPickerListView::~PhotoPickerListView((PhotoPickerListView *)&this->field_0xa0);
  if ((HGDIOBJ)this->field_0x90 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)this->field_0x90);
    this->field_0x90 = 0;
  }
  PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
  ::
  ~PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
            ((PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
              *)this);
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::`vector_deleting_destructor'`adjustor{64}'
// Address: 18004b3a0   Size: 9 bytes
// Mangled: ??_EPhotoPickerCustomSelectionWindow@@WEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoPickerCustomSelectionWindow::`vector deleting
   destructor'`adjustor{64}' (unsigned int) __ptr64 */

void * __thiscall
PhotoPickerCustomSelectionWindow::_vector_deleting_destructor__adjustor_64__
          (PhotoPickerCustomSelectionWindow *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((PhotoPickerCustomSelectionWindow *)&this[-1].field_0x1988,param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::`vector_deleting_destructor'
// Address: 18004b3b0   Size: 52 bytes
// Mangled: ??_EPhotoPickerCustomSelectionWindow@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerCustomSelectionWindow::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoPickerCustomSelectionWindow::_vector_deleting_destructor_
          (PhotoPickerCustomSelectionWindow *this,uint param_1)

{
  ~PhotoPickerCustomSelectionWindow(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x19c8);
  }
  return this;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::LayoutChildren
// Address: 18004b470   Size: 1427 bytes
// Mangled: ?LayoutChildren@PhotoPickerCustomSelectionWindow@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerCustomSelectionWindow::LayoutChildren(void) __ptr64 */

void __thiscall
PhotoPickerCustomSelectionWindow::LayoutChildren(PhotoPickerCustomSelectionWindow *this)

{
  code *pcVar1;
  LONG LVar2;
  LONG LVar3;
  LONG LVar4;
  LONG LVar5;
  BOOL BVar6;
  int iVar7;
  int iVar8;
  PhotoPickerCustomSelectionWindow *this_00;
  int iVar9;
  int in_R8D;
  int iVar10;
  bool bVar11;
  bool bVar12;
  char cVar13;
  bool bVar14;
  undefined1 auStackY_118 [32];
  bool local_d8;
  bool local_d7;
  tagSIZE local_d0;
  PhotoPickerCustomSelectionWindow_vtbl *local_c8 [2];
  int local_b8;
  longlong local_a8;
  tagSIZE local_a0;
  tagSIZE local_98;
  longlong local_90;
  Graphics local_88;
  GdiException local_78;
  tagRECT local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_118;
  local_58.left = 0;
  local_58.top = 0;
  local_58.right = 0;
  local_58.bottom = 0;
  BVar6 = GetClientRect((HWND)this->field_0x48,&local_58);
  iVar10 = 0;
  if (BVar6 == 0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  BVar6 = IsRectEmpty(&local_58);
  if (BVar6 != 0) {
    return;
  }
  local_58.right = local_58.right - *(int *)((longlong)&this->field_0x19a8 + 4);
  local_58.left = local_58.left + *(int *)&this->field_0x19a8;
  ATL::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
  ::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
            ((CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
              *)&local_a8,(IUnknown *)this->field_0x98);
  ATL::
  CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
  ::
  CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
            ((CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
              *)&local_90,(IUnknown *)this->field_0x98);
  Gdiplus::Graphics::Graphics(&local_88,(HWND__ *)this->field_0x48,in_R8D);
  iVar7 = (int)local_88.field_0x8;
  local_88.field_0x8._0_4_ = 0;
  if (iVar7 != 0) {
    Base::GdiException::GdiException(&local_78,iVar7);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_78,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  bVar12 = false;
  local_d8 = false;
  local_d7 = false;
  local_c8[0] = BeginDeferWindowPos(7);
  LVar4 = local_58.top;
  LVar3 = local_58.left;
  if (local_a8 != 0) {
    LVar5 = local_58.right;
    local_d0.cx = local_58.right - local_58.left;
    local_d0.cy = 0;
    UIBase::GetStaticTextIdealSize((CStaticT<ATL::CWindow> *)&this->field_0x1458,false,&local_d0);
    LVar2 = local_d0.cy;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)local_c8,(HWND__ *)this->field_0x1458,(HWND__ *)0x0,LVar3,LVar4,
               LVar5 - LVar3,local_d0.cy,0x14);
    local_58.top = local_58.top + *(int *)((longlong)&this->field_0x19b0 + 4) + LVar2;
  }
  LVar2 = local_58.top;
  LVar4 = local_58.left;
  LVar5 = local_58.right;
  local_d0.cx = local_58.right - local_58.left;
  local_d0.cy = 0;
  UIBase::GetSysLinkIdealSize((CLinkCtrlT<ATL::CWindow> *)&this->field_0x1460,&local_d0);
  LVar3 = local_d0.cy;
  UIBase::DeferWindowPos::DeferWndPos
            ((DeferWindowPos *)local_c8,(HWND__ *)this->field_0x1460,(HWND__ *)0x0,LVar4,LVar2,
             LVar5 - LVar4,local_d0.cy,0x14);
  local_58.top = local_58.top + *(int *)((longlong)&this->field_0x19b0 + 4) + LVar3;
  local_d0.cx = local_58.right - local_58.left;
  local_d0.cy = 0;
  UIBase::GetButtonIdealSize((CButtonT<ATL::CWindow> *)&this->field_0x18a8,false,&local_d0);
  UIBase::DeferWindowPos::DeferWndPos
            ((DeferWindowPos *)local_c8,(HWND__ *)this->field_0x18a8,(HWND__ *)0x0,local_58.left,
             local_58.top,local_d0.cx,local_d0.cy,0x14);
  LVar3 = local_58.left;
  local_58.top = local_58.top + *(int *)&this->field_0x19b8 + local_d0.cy;
  cVar13 = false;
  bVar11 = false;
  bVar14 = false;
  if (local_a8 == 0) goto LAB_18004b8f9;
  LVar2 = local_58.right;
  LVar5 = local_58.bottom;
  local_78.pad_0x0._4_4_ = local_58.top;
  local_78.pad_0x0._0_4_ = local_58.left;
  local_78.pad_0x0._8_4_ = local_58.right;
  local_78.pad_0x0._12_4_ = local_58.bottom;
  local_a0.cx = 0;
  local_a0.cy = 0;
  UIControls::ButtonEx::Measure((ButtonEx *)&this->field_0x1688,&local_88,&local_a0);
  local_98.cx = 0;
  local_98.cy = 0;
  UIControls::ButtonEx::Measure((ButtonEx *)&this->field_0x1468,&local_88,&local_98);
  LVar4 = local_a0.cy;
  iVar10 = 0;
  if (-1 < (longlong)local_a0) {
    iVar10 = local_a0.cy;
  }
  local_b8 = LVar3;
  if (local_90 == 0) {
    iVar7 = local_78.pad_0x0._8_4_;
LAB_18004b865:
    iVar8 = local_a0.cx;
    iVar9 = local_98.cx;
    if (local_98.cx < iVar8) {
      iVar9 = iVar8;
    }
    if (iVar9 <= iVar7 - local_b8) {
      UIBase::DeferWindowPos::DeferWndPos
                ((DeferWindowPos *)local_c8,(HWND__ *)this->field_0x1690,(HWND__ *)0x0,local_b8,
                 LVar5 - LVar4,iVar8,LVar4,0x14);
      UIBase::DeferWindowPos::DeferWndPos
                ((DeferWindowPos *)local_c8,(HWND__ *)this->field_0x1470,(HWND__ *)0x0,local_b8,
                 LVar5 - LVar4,local_98.cx,LVar4,0x14);
      cVar13 = *(char *)&this->field_0x19c0;
      bVar11 = local_d8;
      bVar14 = *(char *)&this->field_0x19c0 == '\0';
      goto LAB_18004b8f9;
    }
  }
  else {
    if (LVar2 - LVar3 < 0x69) {
      cVar13 = false;
      bVar14 = false;
      bVar11 = false;
      goto LAB_18004b8f9;
    }
    iVar9 = LVar2 + -0x69;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)local_c8,(HWND__ *)this->field_0x18c0,(HWND__ *)0x0,iVar9,
               (((LVar5 - iVar10) - local_a0.cy) + LVar5) / 2,0x69,local_a0.cy,0x14);
    bVar12 = true;
    SendMessageW((HWND)this->field_0x18c0,0x41b,(longlong)(LVar4 + -4),0);
    local_78.pad_0x0._0_8_ = 0;
    UIBase::GetStaticTextIdealSize
              ((CStaticT<ATL::CWindow> *)&this->field_0x18b0,true,(tagSIZE *)&local_78);
    iVar7 = local_78.pad_0x0._0_4_;
    if (iVar7 <= iVar9 - local_b8) {
      UIBase::DeferWindowPos::DeferWndPos
                ((DeferWindowPos *)local_c8,(HWND__ *)this->field_0x18b0,(HWND__ *)0x0,iVar9 - iVar7
                 ,(LVar5 + ((LVar5 - iVar10) - local_78.pad_0x0._4_4_)) / 2,iVar7,
                 local_78.pad_0x0._4_4_,0x14);
      local_d8 = true;
      iVar7 = iVar9 - iVar7;
      goto LAB_18004b865;
    }
    local_d8 = local_d7;
  }
  cVar13 = local_d7;
  bVar11 = local_d8;
  bVar14 = local_d7;
LAB_18004b8f9:
  iVar10 = local_58.bottom - (*(int *)((longlong)&this->field_0x19b8 + 4) + iVar10);
  local_58.bottom = iVar10;
  UIBase::DeferWindowPos::DeferWndPos
            ((DeferWindowPos *)local_c8,(HWND__ *)this->field_0x100,(HWND__ *)0x0,local_58.left,
             local_58.top,local_58.right - local_58.left,iVar10 - local_58.top,0x14);
  this_00 = (PhotoPickerCustomSelectionWindow *)local_c8;
  UIBase::DeferWindowPos::End((DeferWindowPos *)this_00);
  if (local_a8 != 0) {
    if (local_90 != 0) {
      ShowAndEnableControl(this_00,(HWND__ *)this->field_0x18b0,bVar11);
      ShowAndEnableControl(this_00,(HWND__ *)this->field_0x18c0,bVar12);
    }
    ShowAndEnableControl(this_00,(HWND__ *)this->field_0x1690,bVar14);
    ShowAndEnableControl(this_00,(HWND__ *)this->field_0x1470,(bool)cVar13);
  }
  InvalidateRect((HWND)this->field_0x48,(RECT *)0x0,1);
  GdipDeleteGraphics(local_88.pad_0x0);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_90);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_a8);
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnContextMenu
// Address: 18004ba0c   Size: 56 bytes
// Mangled: ?OnContextMenu@PhotoPickerCustomSelectionWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerCustomSelectionWindow::OnContextMenu(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerCustomSelectionWindow::OnContextMenu
          (PhotoPickerCustomSelectionWindow *this,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  tagPOINT local_res18 [2];
  
  local_res18[0].y = (int)(short)((ulonglong)param_3 >> 0x10);
  local_res18[0].x = (int)(short)param_3;
  PhotoPickerListView::ShowContextMenu((PhotoPickerListView *)&this->field_0xa0,local_res18);
  return 0;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnCreate
// Address: 18004ba4c   Size: 2038 bytes
// Mangled: ?OnCreate@PhotoPickerCustomSelectionWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoPickerCustomSelectionWindow::OnCreate(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerCustomSelectionWindow::OnCreate
          (PhotoPickerCustomSelectionWindow *this,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  LPCWSTR pWVar3;
  BOOL BVar4;
  int iVar5;
  HFONT pHVar6;
  HWND__ *pHVar7;
  CAtlStringMgr *pCVar8;
  CSimpleStringT<unsigned_short,0> *pCVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  bool bVar12;
  undefined1 auStackY_138 [32];
  uint uVar13;
  uint in_stack_fffffffffffffef0;
  EImagePlacement in_stack_ffffffffffffff00;
  EHoverStyle in_stack_ffffffffffffff08;
  LPCWSTR local_d8;
  BSTR local_d0;
  undefined4 local_c8 [2];
  undefined2 local_c0;
  undefined2 uStack_be;
  undefined4 uStack_bc;
  longlong local_b8;
  longlong local_b0;
  CClientDC local_a8 [2];
  LOGFONTW local_88;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_138;
  PhotoAcquireFakeTaskDialogMessageMap::RefreshColors((PhotoAcquireFakeTaskDialogMessageMap *)this);
  ATL::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
  ::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
            ((CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
              *)&local_b8,(IUnknown *)this->field_0x98);
  memset(&local_88,0,0x5c);
  BVar4 = SystemParametersInfoW(0x1f,0x5c,&local_88,0);
  if (BVar4 == 0) {
    Base::ThrowLastError();
  }
  puVar11 = &this->field_0x90;
  pHVar6 = CreateFontIndirectW(&local_88);
  GdiUtil::AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::Attach
            ((AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)puVar11,pHVar6);
  if (*puVar11 == 0) {
    Base::ThrowLastError();
  }
  WTL::CClientDC::CClientDC(local_a8,(HWND__ *)this->field_0x48);
  if (local_a8[0].pad_0x0 == (undefined1  [8])0x0) {
    Base::ThrowLastError();
  }
  iVar5 = GetDeviceCaps((HDC)local_a8[0].pad_0x0,0x58);
  iVar5 = MulDiv(0xe,iVar5,0x60);
  *(int *)((longlong)&this->field_0x19a8 + 4) = iVar5;
  iVar5 = GetDeviceCaps((HDC)local_a8[0].pad_0x0,0x58);
  iVar5 = MulDiv(5,iVar5,0x60);
  *(int *)&this->field_0x19b0 = iVar5;
  iVar5 = GetDeviceCaps((HDC)local_a8[0].pad_0x0,0x5a);
  iVar5 = MulDiv(0xf,iVar5,0x60);
  *(int *)((longlong)&this->field_0x19b0 + 4) = iVar5;
  iVar5 = GetDeviceCaps((HDC)local_a8[0].pad_0x0,0x5a);
  iVar5 = MulDiv(6,iVar5,0x60);
  *(int *)&this->field_0x19b8 = iVar5;
  iVar5 = GetDeviceCaps((HDC)local_a8[0].pad_0x0,0x5a);
  iVar5 = MulDiv(1,iVar5,0x60);
  *(int *)((longlong)&this->field_0x19b8 + 4) = iVar5;
  if (local_b8 != 0) {
    pHVar7 = WTL::CStaticT<ATL::CWindow>::Create
                       ((CStaticT<ATL::CWindow> *)&this->field_0x1458,this->field_0x48,0);
    if (pHVar7 == (HWND__ *)0x0) {
      Base::ThrowLastError();
    }
    SendMessageW((HWND)this->field_0x1458,0x30,*puVar11,1);
  }
  puVar1 = &this->field_0x1460;
  pHVar7 = WTL::CLinkCtrlT<ATL::CWindow>::Create
                     ((CLinkCtrlT<ATL::CWindow> *)puVar1,this->field_0x48,0);
  if (pHVar7 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  iVar5 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::SubclassWindow
                    ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)
                     &this->field_0x1948,(HWND__ *)*puVar1);
  if (iVar5 == 0) {
    Base::ThrowLastError();
  }
  SendMessageW((HWND)*puVar1,0x30,*puVar11,1);
  local_d0 = (BSTR)0x0;
  pCVar8 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_d8,(IAtlStringMgr *)pCVar8);
  iVar5 = (**(code **)(*(longlong *)this->field_0x98 + 0x28))
                    ((longlong *)this->field_0x98,&local_d0);
  if (iVar5 < 0) {
    pCVar9 = (CSimpleStringT<unsigned_short,0> *)
             Base::ResourceString::ResourceString((ResourceString *)&local_c0,0x4a2);
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)&local_d8,pCVar9);
    ATL::CStringData::Release
              ((CStringData *)(CONCAT44(uStack_bc,CONCAT22(uStack_be,local_c0)) + -0x18));
  }
  else {
    Base::String::operator=((String *)&local_d8,(ushort *)local_d0);
  }
  pWVar3 = local_d8;
  BVar4 = SetWindowTextW((HWND)*puVar1,local_d8);
  if (BVar4 == 0) {
    Base::ThrowLastError();
  }
  ATL::CStringData::Release((CStringData *)(pWVar3 + -0xc));
  SysFreeString(local_d0);
  puVar1 = &this->field_0x18a8;
  uVar13 = 0x54010003;
  pHVar7 = WTL::CButtonT<ATL::CWindow>::Create((CButtonT<ATL::CWindow> *)puVar1,this->field_0x48,0);
  if (pHVar7 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  SendMessageW((HWND)*puVar1,0x30,*puVar11,1);
  puVar10 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)&local_d8,0x5a1);
  BVar4 = SetWindowTextW((HWND)*puVar1,(LPCWSTR)*puVar10);
  ATL::CStringData::Release((CStringData *)(local_d8 + -0xc));
  if (BVar4 == 0) {
    Base::ThrowLastError();
  }
  puVar1 = &this->field_0xa0;
  PhotoPickerListView::Create((PhotoPickerListView *)puVar1,(HWND__ *)this->field_0x48);
  PhotoPickerListView::RefreshData((PhotoPickerListView *)puVar1);
  PhotoPickerListView::RefreshSelectionState((PhotoPickerListView *)puVar1);
  PhotoPickerListView::GetSelectionSet((PhotoPickerListView *)puVar1,(IntSet *)&this->field_0x1990);
  Base::AdviseImpl<PicList::IListViewNotify>::HrAdvise
            ((AdviseImpl<PicList::IListViewNotify> *)&this->field_0x1c8,
             (IListViewNotify *)&this->field_0x88);
  SetWindowLongW((HWND)this->field_0x100,-0xc,0x496);
  if (local_b8 != 0) {
    UpdateSubHeaderText(this);
    UIControls::ButtonEx::CreateButton
              ((ButtonEx *)&this->field_0x1468,(HWND__ *)this->field_0x48,0,0x46f,uVar13,
               in_stack_fffffffffffffef0,0x473,in_stack_ffffffffffffff00,in_stack_ffffffffffffff08,
               *(int *)&this->field_0x19b0,0x59f);
    UIControls::ButtonEx::CreateButton
              ((ButtonEx *)&this->field_0x1688,(HWND__ *)this->field_0x48,0,0x470,uVar13,
               in_stack_fffffffffffffef0,0x474,in_stack_ffffffffffffff00,in_stack_ffffffffffffff08,
               *(int *)&this->field_0x19b0,0x5a0);
    ATL::
    CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
    ::
    CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
              ((CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
                *)&local_d8,(IUnknown *)this->field_0x98);
    if (local_d8 != (LPCWSTR)0x0) {
      puVar10 = &this->field_0x18b0;
      pHVar7 = WTL::CStaticT<ATL::CWindow>::Create
                         ((CStaticT<ATL::CWindow> *)puVar10,this->field_0x48,0);
      if (pHVar7 == (HWND__ *)0x0) {
        Base::ThrowLastError();
      }
      SendMessageW((HWND)*puVar10,0x30,*puVar11,1);
      puVar11 = (undefined8 *)
                Base::ResourceString::ResourceString((ResourceString *)&local_b0,0x4bc);
      BVar4 = SetWindowTextW((HWND)*puVar10,(LPCWSTR)*puVar11);
      ATL::CStringData::Release((CStringData *)(local_b0 + -0x18));
      if (BVar4 == 0) {
        Base::ThrowLastError();
      }
      uVar2 = this->field_0x48;
      if (DAT_1800cd790 == (wchar_t *)0x0) {
        DAT_1800cd790 = L"msctls_trackbar32";
      }
      ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>();
      pHVar7 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::Create
                         ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)
                          &this->field_0x18b8,uVar2,0,0);
      if (pHVar7 == (HWND__ *)0x0) {
        Base::ThrowLastError();
      }
      iVar5 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::SubclassWindow
                        ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)
                         &this->field_0x1900,(HWND__ *)this->field_0x18c0);
      if (iVar5 == 0) {
        Base::ThrowLastError();
      }
      local_c0 = 0;
      uStack_be = 0;
      local_c8[0] = 0;
      iVar5 = (**(code **)(*(longlong *)local_d8 + 0x18))(local_d8,&local_c0,local_c8);
      if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar5);
      }
      SendMessageW((HWND)this->field_0x18c0,0x406,1,
                   (ulonglong)CONCAT22((undefined2)local_c8[0],local_c0));
      local_d0 = (BSTR)((ulonglong)local_d0 & 0xffffffff00000000);
      iVar5 = (**(code **)(*(longlong *)local_d8 + 0x20))(local_d8,&local_d0);
      if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar5);
      }
      SendMessageW((HWND)this->field_0x18c0,0x405,1,(longlong)(int)local_d0);
      SendMessageW((HWND)this->field_0x18c0,0x417,0,1);
      SendMessageW((HWND)this->field_0x18c0,0x415,0,5);
      puVar11 = (undefined8 *)
                Base::ResourceString::ResourceString((ResourceString *)&local_b0,0x4b0);
      pHVar7 = UIBase::CreateTooltip((HWND__ *)this->field_0x18c0,2,0x11,0,(ushort *)*puVar11);
      this->field_0x1448 = pHVar7;
      ATL::CStringData::Release((CStringData *)(local_b0 + -0x18));
      pHVar7 = UIBase::CreateTooltip
                         ((HWND__ *)this->field_0x18c0,1,0x23,0,(ushort *)0xffffffffffffffff);
      this->field_0x1450 = pHVar7;
    }
    bVar12 = *(int *)(this->field_0x1a0 + 0x90) != 1;
    if (bVar12) {
      PhotoPickerListView::ExpandCollapseAll((PhotoPickerListView *)puVar1,false);
    }
    else {
      PhotoPickerListView::ExpandCollapseAll((PhotoPickerListView *)puVar1,true);
    }
    *(bool *)&this->field_0x19c0 = !bVar12;
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_d8);
  }
  WTL::CClientDC::~CClientDC(local_a8);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_b8);
  return 0;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnExpandCollapse
// Address: 18004c260   Size: 392 bytes
// Mangled: ?OnExpandCollapse@PhotoPickerCustomSelectionWindow@@UEAAX_N@Z
// ==========================================================================
/* public: virtual void __cdecl PhotoPickerCustomSelectionWindow::OnExpandCollapse(bool) __ptr64 */

void __thiscall
PhotoPickerCustomSelectionWindow::OnExpandCollapse
          (PhotoPickerCustomSelectionWindow *this,bool param_1)

{
  char cVar1;
  HWND pHVar2;
  bool bVar3;
  uint uVar4;
  HWND pHVar5;
  ShowFocusSetter *this_00;
  PhotoPickerCustomSelectionWindow *this_01;
  uint uVar6;
  undefined1 uVar7;
  
  if (*(char *)((longlong)&this->field_0x1938 + 1) == '\0') {
    uVar7 = 1;
    if (!param_1) {
      for (uVar6 = 0; uVar6 < *(uint *)(this->field_0x118 + 0x90); uVar6 = uVar6 + 1) {
        bVar3 = PicList::ListView::IsGroupExpanded((ListView *)&this->field_0x70,uVar6);
        if (bVar3) goto LAB_18004c2b8;
      }
      uVar7 = 0;
    }
LAB_18004c2b8:
    *(undefined1 *)&this->field_0x1938 = uVar7;
    uVar6 = GetWindowLongW((HWND)this->field_0x1608,-0x10);
    uVar6 = uVar6 & 0x10000000;
    uVar4 = GetWindowLongW((HWND)this->field_0x13e8,-0x10);
    if ((uVar6 != 0) || ((uVar4 & 0x10000000) != 0)) {
      pHVar5 = GetFocus();
      pHVar2 = *(HWND *)(this->pad_0x1d0 + (-(ulonglong)(uVar6 != 0) & 0x220) + 0x1218);
      this_00 = (ShowFocusSetter *)(this->pad_0x1410 + (-(ulonglong)(uVar6 != 0) & 0x220) + 0x18);
      bVar3 = UIBase::ShowFocusSetter::GetShowFocus(this_00);
      cVar1 = *(char *)&this->field_0x1938;
      this_01 = (PhotoPickerCustomSelectionWindow *)CONCAT71((int7)((ulonglong)this_00 >> 8),cVar1);
      if ((uVar6 != 0) == (bool)cVar1) {
        ShowAndEnableControl(this_01,(HWND__ *)this->field_0x1608,cVar1 == '\0');
      }
      if (((uVar4 & 0x10000000) != 0) != *(bool *)&this->field_0x1938) {
        ShowAndEnableControl(this_01,(HWND__ *)this->field_0x13e8,*(bool *)&this->field_0x1938);
      }
      if (pHVar5 == pHVar2) {
        if (bVar3) {
          SetFocus(*(HWND *)(this->pad_0x1478 +
                            (-(ulonglong)(*(char *)&this->field_0x1938 != '\0') & 0xfffffffffffffde0
                            ) + 400));
        }
        else {
          UIBase::ShowFocusSetter::SetFocusNoShow
                    ((ShowFocusSetter *)
                     (this->pad_0x1610 +
                     (-(ulonglong)(*(char *)&this->field_0x1938 != '\0') & 0xfffffffffffffde0) +
                     0x38));
        }
      }
    }
  }
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnHScroll
// Address: 18004c3f0   Size: 448 bytes
// Mangled: ?OnHScroll@PhotoPickerCustomSelectionWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PhotoPickerCustomSelectionWindow::OnHScroll(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerCustomSelectionWindow::OnHScroll
          (PhotoPickerCustomSelectionWindow *this,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  undefined8 *this_00;
  ushort uVar1;
  int *piVar2;
  int iVar3;
  ulonglong uVar4;
  FreezeRedraw local_res8 [8];
  SaveValue<bool> local_48 [2];
  IntSet local_28;
  
  piVar2 = param_4;
  *param_4 = 0;
  if (param_3 == this->field_0x18c0) {
    ATL::
    CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
    ::
    CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
              ((CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
                *)&param_4,(IUnknown *)this->field_0x98);
    if (param_4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffe);
    }
    *piVar2 = 1;
    uVar1 = (ushort)param_2;
    if ((ushort)(uVar1 - 4) < 2) {
      uVar4 = param_2 >> 0x10 & 0xffff;
    }
    else {
      if (((8 < uVar1) || ((0x10bU >> ((uint)param_2 & 0x1f) & 1) == 0)) && (uVar1 != 2)) {
        ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                  ((CComPtrBase<IDestinationStreamFactory> *)&param_4);
        return 0;
      }
      uVar4 = SendMessageW((HWND)this->field_0x18c0,0x400,0,0);
    }
    iVar3 = (**(code **)(*(longlong *)param_4 + 0x30))(param_4,uVar4);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    local_48[0].pad_0x0 = (undefined1  [8])((longlong)&this->field_0x19c0 + 1);
    local_48[0].field_0x8._0_1_ = *(undefined1 *)local_48[0].pad_0x0;
    *(undefined1 *)local_48[0].pad_0x0 = 1;
    UIBase::FreezeRedraw::FreezeRedraw(local_res8,(HWND__ *)this->field_0x100);
    local_28.pad_0x0 = (undefined1  [8])0xffffffff00000000;
    local_28.field_0x8 = 0xffffffff;
    local_28.field_0x10 = (void *)0x0;
    this_00 = &this->field_0xa0;
    PhotoPickerListView::GetSelectionSet((PhotoPickerListView *)this_00,&local_28);
    PhotoPickerListView::RefreshData((PhotoPickerListView *)this_00);
    PhotoPickerListView::SetSelectionSet((PhotoPickerListView *)this_00,&local_28);
    if (*(char *)&this->field_0x19c0 == '\0') {
      PhotoPickerListView::ExpandCollapseAll((PhotoPickerListView *)this_00,false);
    }
    UpdateSubHeaderText(this);
    UpdateTrackingTooltip(this);
    BasePrivate::Delete(local_28.field_0x10);
    UIBase::FreezeRedraw::Thaw(local_res8,true);
    Base::SaveValue<bool>::~SaveValue<bool>(local_48);
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&param_4);
  }
  return 0;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnSelectionChanged
// Address: 18004c5d0   Size: 259 bytes
// Mangled: ?OnSelectionChanged@PhotoPickerCustomSelectionWindow@@UEAAXK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl PhotoPickerCustomSelectionWindow::OnSelectionChanged(unsigned long)
   __ptr64 */

void __thiscall
PhotoPickerCustomSelectionWindow::OnSelectionChanged
          (PhotoPickerCustomSelectionWindow *this,ulong param_1)

{
  undefined8 *this_00;
  int iVar1;
  int iVar2;
  IntSet local_48;
  IntSet local_30;
  
  local_48.pad_0x0 = (undefined1  [8])0xffffffff00000000;
  local_48.field_0x8 = 0xffffffff;
  local_48.field_0x10 = (void *)0x0;
  UpdateControlsForSelectionChange
            ((PhotoPickerCustomSelectionWindow *)&this[-1].field_0x1940,&local_48);
  this_00 = &this->field_0x1908;
  iVar1 = DataStructs::IntSet::MemberCount((IntSet *)this_00);
  iVar2 = DataStructs::IntSet::MemberCount(&local_48);
  if (iVar2 != iVar1) {
    DataStructs::IntSet::IntSet(&local_30,&local_48);
    DataStructs::IntSet::Subtract(&local_30,(IntSet *)this_00);
    iVar1 = DataStructs::IntSet::MemberCount(&local_30);
    for (; (-1 < (int)local_30.pad_0x0._4_4_ && ((int)local_30.pad_0x0._4_4_ < iVar1));
        local_30.pad_0x0._4_4_ =
             DataStructs::IntSet::GetNextMember(&local_30,local_30.pad_0x0._4_4_)) {
      (**(code **)(*(longlong *)this->field_0x10 + 0xf8))
                ((longlong *)this->field_0x10,local_30.pad_0x0._4_4_);
    }
    DataStructs::IntSet::operator=((IntSet *)this_00,&local_48);
    BasePrivate::Delete(local_30.field_0x10);
  }
  UpdateSubHeaderText((PhotoPickerCustomSelectionWindow *)&this[-1].field_0x1940);
                    /* WARNING: Could not recover jumptable at 0x00018004c6cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BasePrivate::Delete(local_48.field_0x10);
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnShowWindow
// Address: 18004c6e0   Size: 26 bytes
// Mangled: ?OnShowWindow@PhotoPickerCustomSelectionWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerCustomSelectionWindow::OnShowWindow(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerCustomSelectionWindow::OnShowWindow
          (PhotoPickerCustomSelectionWindow *this,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  if (param_2 != 0) {
    UpdateControlsForSelectionChange(this,(IntSet *)0x0);
  }
  return 0;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnSize
// Address: 18004c704   Size: 19 bytes
// Mangled: ?OnSize@PhotoPickerCustomSelectionWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerCustomSelectionWindow::OnSize(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerCustomSelectionWindow::OnSize
          (PhotoPickerCustomSelectionWindow *this,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  LayoutChildren(this);
  return 0;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnTTNGetDispInfo
// Address: 18004c720   Size: 248 bytes
// Mangled: ?OnTTNGetDispInfo@PhotoPickerCustomSelectionWindow@@AEAA_JHPEAUtagNMHDR@@AEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PhotoPickerCustomSelectionWindow::OnTTNGetDispInfo(int,struct tagNMHDR *
   __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerCustomSelectionWindow::OnTTNGetDispInfo
          (PhotoPickerCustomSelectionWindow *this,int param_1,tagNMHDR *param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  ulonglong uVar4;
  longlong *local_res8;
  BSTR local_res20;
  
  if (*(longlong *)param_2 == this->field_0x1450) {
    local_res20 = (BSTR)param_3;
    ATL::
    CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
    ::
    CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
              ((CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
                *)&local_res8,(IUnknown *)this->field_0x98);
    if (local_res8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffe);
    }
    local_res20 = (BSTR)0x0;
    pcVar1 = *(code **)(*local_res8 + 0x28);
    uVar4 = SendMessageW((HWND)this->field_0x18c0,0x400,0,0);
    iVar2 = (*pcVar1)(local_res8,uVar4 & 0xffffffff,&local_res20);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    lVar3 = StringCchCopyW((ushort *)(param_2 + 0x20),0x50,(ushort *)local_res20);
    if (((lVar3 + 0x80000000U & 0x80000000) == 0) && (lVar3 != -0x7ff8ff86)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar3);
    }
    SysFreeString(local_res20);
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
  }
  return 0;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnThemeChanged
// Address: 18004c830   Size: 34 bytes
// Mangled: ?OnThemeChanged@PhotoPickerCustomSelectionWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerCustomSelectionWindow::OnThemeChanged(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerCustomSelectionWindow::OnThemeChanged
          (PhotoPickerCustomSelectionWindow *this,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  PhotoPickerListView::RefreshViews((PhotoPickerListView *)&this->field_0xa0);
  *param_4 = 0;
  return 0;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::ProcessWindowMessage
// Address: 18004c860   Size: 829 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerCustomSelectionWindow@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoPickerCustomSelectionWindow::ProcessWindowMessage(struct HWND__
   * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoPickerCustomSelectionWindow::ProcessWindowMessage
          (PhotoPickerCustomSelectionWindow *this,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  undefined8 *this_00;
  short sVar1;
  int iVar2;
  __int64 _Var3;
  HWND pHVar4;
  LRESULT LVar5;
  bool bVar6;
  HWND__ *pHVar7;
  uint uVar8;
  undefined4 in_register_00000084;
  __uint64 _Var9;
  int *piVar10;
  int *in_stack_ffffffffffffff98;
  int local_48 [4];
  
  _Var9 = CONCAT44(in_register_00000084,param_2);
  local_48[0] = 1;
  if (param_6 != 0) {
    return 0;
  }
  this_00 = &this[-1].field_0x1988;
  if (param_2 != 1) {
    if (param_2 == 2) {
      *param_5 = 0;
      return 1;
    }
    uVar8 = (uint)param_1;
    pHVar7 = param_1;
    piVar10 = (int *)param_3;
    if (param_2 == 5) {
      local_48[0] = 1;
      _Var3 = OnSize((PhotoPickerCustomSelectionWindow *)this_00,uVar8,_Var9,param_3,
                     in_stack_ffffffffffffff98);
      goto LAB_18004c905;
    }
    if (param_2 == 0x18) {
      local_48[0] = 1;
      _Var9 = param_3;
      _Var3 = OnShowWindow((PhotoPickerCustomSelectionWindow *)this_00,uVar8,param_3,param_3,
                           in_stack_ffffffffffffff98);
      goto LAB_18004c905;
    }
    if (param_2 == 7) {
      local_48[0] = 1;
      SetFocus((HWND)this->field_0xc0);
      *param_5 = 0;
      goto LAB_18004c92a;
    }
    if (param_2 != 0x7b) goto LAB_18004c93d;
    local_48[0] = 1;
    _Var3 = OnContextMenu((PhotoPickerCustomSelectionWindow *)this_00,uVar8,_Var9,param_4,
                          in_stack_ffffffffffffff98);
    goto LAB_18004c972;
  }
  pHVar7 = (HWND__ *)0x1;
  _Var9 = param_3;
  piVar10 = (int *)param_4;
  _Var3 = OnCreate((PhotoPickerCustomSelectionWindow *)this_00,1,param_3,param_4,local_48);
LAB_18004c905:
  *param_5 = _Var3;
LAB_18004c92a:
  if (local_48[0] == 0) {
LAB_18004c93d:
    uVar8 = (uint)pHVar7;
    if (param_2 == 0x31a) {
      local_48[0] = 1;
      _Var3 = OnThemeChanged((PhotoPickerCustomSelectionWindow *)this_00,uVar8,_Var9,
                             (__int64)piVar10,local_48);
LAB_18004c972:
      *param_5 = _Var3;
LAB_18004cb02:
      if (local_48[0] != 0) goto LAB_18004cb7c;
    }
    else {
      if (param_2 == 0x114) {
        local_48[0] = 1;
        _Var3 = OnHScroll((PhotoPickerCustomSelectionWindow *)this_00,uVar8,param_3,param_4,local_48
                         );
        goto LAB_18004c972;
      }
      if (param_2 != 0x4e) {
        if (param_2 != 0x111) goto LAB_18004cb07;
        sVar1 = (short)param_3;
        if (sVar1 == 0x473) {
          bVar6 = false;
        }
        else {
          if (sVar1 != 0x474) {
            if ((sVar1 == 0x4b2) && ((short)(param_3 >> 0x10) == 0)) {
              local_48[0] = 1;
              LVar5 = SendMessageW((HWND)this->field_0x1868,0xf0,0,0);
              PicList::ListView::HrSelectAll((ListView *)&this->field_0xb8,(uint)((int)LVar5 == 1));
              goto LAB_18004caff;
            }
            goto LAB_18004cb07;
          }
          bVar6 = true;
        }
        local_48[0] = 1;
        PhotoPickerListView::ExpandCollapseAll((PhotoPickerListView *)&this->field_0x60,bVar6);
LAB_18004caff:
        *param_5 = 0;
        goto LAB_18004cb02;
      }
      if (*(int *)(param_4 + 0x10) == -0x212) {
        local_48[0] = 1;
        _Var3 = OnTTNGetDispInfo((PhotoPickerCustomSelectionWindow *)this_00,uVar8,
                                 (tagNMHDR *)param_4,piVar10);
        *param_5 = _Var3;
        if (local_48[0] != 0) goto LAB_18004cb7c;
      }
      if (*(int *)(param_4 + 0x10) == -0x209) {
        local_48[0] = 1;
        if ((*(longlong *)param_4 == this->field_0x1408) &&
           (pHVar4 = GetFocus(), (HWND)this->field_0x1880 == pHVar4)) {
          TrackTooltip((PhotoPickerCustomSelectionWindow *)&this[-1].field_0x1988,false);
        }
        *param_5 = 0;
        if (local_48[0] != 0) goto LAB_18004cb7c;
      }
      if (*(int *)(param_4 + 0x10) == -0x20a) {
        local_48[0] = 1;
        if ((*(longlong *)param_4 == this->field_0x1408) &&
           (pHVar4 = GetFocus(), (HWND)this->field_0x1880 == pHVar4)) {
          TrackTooltip((PhotoPickerCustomSelectionWindow *)&this[-1].field_0x1988,true);
        }
        *param_5 = 0;
        if (local_48[0] != 0) goto LAB_18004cb7c;
      }
      if (*(longlong *)(param_4 + 8) == 0x4af) {
        if (*(int *)(param_4 + 0x10) == -7) {
          local_48[0] = 1;
          TrackTooltip((PhotoPickerCustomSelectionWindow *)&this[-1].field_0x1988,true);
          *param_5 = 0;
          if (local_48[0] != 0) goto LAB_18004cb7c;
        }
        if ((*(longlong *)(param_4 + 8) == 0x4af) && (*(int *)(param_4 + 0x10) == -8)) {
          local_48[0] = 1;
          TrackTooltip((PhotoPickerCustomSelectionWindow *)&this[-1].field_0x1988,false);
          goto LAB_18004caff;
        }
      }
    }
LAB_18004cb07:
    iVar2 = PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
            ::ProcessWindowMessage
                      ((PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
                        *)this,param_1,param_2,param_3,param_4,param_5,0);
    uVar8 = (uint)(iVar2 != 0);
  }
  else {
LAB_18004cb7c:
    uVar8 = 1;
  }
  return uVar8;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::ShowAndEnableControl
// Address: 18004cca0   Size: 122 bytes
// Mangled: ?ShowAndEnableControl@PhotoPickerCustomSelectionWindow@@AEAAXPEAUHWND__@@_N@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerCustomSelectionWindow::ShowAndEnableControl(struct HWND__ *
   __ptr64,bool) __ptr64 */

void __thiscall
PhotoPickerCustomSelectionWindow::ShowAndEnableControl
          (PhotoPickerCustomSelectionWindow *this,HWND__ *param_1,bool param_2)

{
  byte bVar1;
  LONG LVar2;
  
  LVar2 = GetWindowLongW(param_1,-0x10);
  bVar1 = (byte)((uint)LVar2 >> 0x18);
  if ((bool)(~(bVar1 >> 3) & 1) != param_2) {
    EnableWindow(param_1,(uint)param_2);
  }
  if ((bool)(bVar1 >> 4 & 1) != param_2) {
    ShowWindow(param_1,-(uint)param_2 & 5);
  }
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::TrackTooltip
// Address: 18004cd24   Size: 71 bytes
// Mangled: ?TrackTooltip@PhotoPickerCustomSelectionWindow@@AEAAX_N@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerCustomSelectionWindow::TrackTooltip(bool) __ptr64 */

void __thiscall
PhotoPickerCustomSelectionWindow::TrackTooltip(PhotoPickerCustomSelectionWindow *this,bool param_1)

{
  if (this->field_0x1450 != 0) {
    if (param_1) {
      UpdateTrackingTooltip(this);
    }
    UIBase::TrackActivate
              ((HWND__ *)this->field_0x18c0,(HWND__ *)this->field_0x1450,
               (__uint64)this->field_0x18c0,param_1);
  }
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::UpdateControlsForSelectionChange
// Address: 18004cd74   Size: 234 bytes
// Mangled: ?UpdateControlsForSelectionChange@PhotoPickerCustomSelectionWindow@@AEAAXPEAVIntSet@DataStructs@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerCustomSelectionWindow::UpdateControlsForSelectionChange(class
   DataStructs::IntSet * __ptr64) __ptr64 */

void __thiscall
PhotoPickerCustomSelectionWindow::UpdateControlsForSelectionChange
          (PhotoPickerCustomSelectionWindow *this,IntSet *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int local_res8 [4];
  IntSet local_28;
  
  local_28.pad_0x0 = (undefined1  [8])0xffffffff00000000;
  local_28.field_0x8 = 0xffffffff;
  local_28.field_0x10 = (void *)0x0;
  PhotoPickerListView::GetSelectionSet((PhotoPickerListView *)&this->field_0xa0,&local_28);
  local_res8[0] = 0;
  (**(code **)(*(longlong *)this->field_0x98 + 200))((longlong *)this->field_0x98,local_res8);
  iVar1 = DataStructs::IntSet::MemberCount(&local_28);
  SendMessageW((HWND)this->field_0x18a8,0xf1,(ulonglong)(iVar1 == local_res8[0]),0);
  puVar2 = (undefined8 *)ATL::CWindow::GetParent((CWindow *)&this->field_0x48);
  SendMessageW((HWND)*puVar2,0x904,0,(ulonglong)((int)local_28.field_0x8 != -1));
  if (param_1 != (IntSet *)0x0) {
    DataStructs::IntSet::operator=(param_1,&local_28);
  }
  BasePrivate::Delete(local_28.field_0x10);
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::UpdateSubHeaderText
// Address: 18004ce68   Size: 452 bytes
// Mangled: ?UpdateSubHeaderText@PhotoPickerCustomSelectionWindow@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerCustomSelectionWindow::UpdateSubHeaderText(void) __ptr64 */

void __thiscall
PhotoPickerCustomSelectionWindow::UpdateSubHeaderText(PhotoPickerCustomSelectionWindow *this)

{
  uint uVar1;
  uint uVar2;
  BOOL BVar3;
  ulong uVar4;
  CAtlStringMgr *pCVar5;
  CSimpleStringT<unsigned_short,0> *pCVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  longlong local_res8;
  longlong local_res10;
  LPCWSTR local_res18 [2];
  
  BVar3 = IsWindow((HWND)this->field_0x1458);
  if (BVar3 != 0) {
    uVar8 = 0;
    uVar7 = 0;
    uVar1 = *(uint *)(this->field_0x1a0 + 0x90);
    uVar9 = 0;
    if (uVar1 != 0) {
      do {
        uVar4 = PicList::ListView::NumSelectedItemsInGroup((ListView *)&this->field_0xf8,uVar9);
        uVar8 = uVar8 + uVar4;
        uVar2 = uVar7 + 1;
        if (uVar4 == 0) {
          uVar2 = uVar7;
        }
        uVar7 = uVar2;
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar1);
    }
    pCVar5 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)&local_res10,(IAtlStringMgr *)pCVar5);
    if (uVar8 == 1) {
      pCVar6 = (CSimpleStringT<unsigned_short,0> *)
               Base::ResourceString::ResourceString((ResourceString *)&local_res8,0x4b7);
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)&local_res10,pCVar6);
    }
    else {
      pCVar6 = (CSimpleStringT<unsigned_short,0> *)
               Base::ResourceStringFormat::ResourceStringFormat
                         ((ResourceStringFormat *)&local_res8,0x4b8,(ulonglong)uVar8);
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)&local_res10,pCVar6);
    }
    ATL::CStringData::Release((CStringData *)(local_res8 + -0x18));
    pCVar5 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)&local_res8,(IAtlStringMgr *)pCVar5);
    if (uVar7 == 1) {
      pCVar6 = (CSimpleStringT<unsigned_short,0> *)
               Base::ResourceString::ResourceString((ResourceString *)local_res18,0x4b9);
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)&local_res8,pCVar6);
    }
    else {
      pCVar6 = (CSimpleStringT<unsigned_short,0> *)
               Base::ResourceStringFormat::ResourceStringFormat
                         ((ResourceStringFormat *)local_res18,0x4ba,(ulonglong)uVar7);
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)&local_res8,pCVar6);
    }
    ATL::CStringData::Release((CStringData *)(local_res18[0] + -0xc));
    pCVar5 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)local_res18,(IAtlStringMgr *)pCVar5);
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    FormatMessageW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                    *)local_res18,0x4bb,local_res10,local_res8);
    BVar3 = SetWindowTextW((HWND)this->field_0x1458,local_res18[0]);
    if (BVar3 == 0) {
      Base::ThrowLastError();
    }
    ATL::CStringData::Release((CStringData *)(local_res18[0] + -0xc));
    ATL::CStringData::Release((CStringData *)(local_res8 + -0x18));
    ATL::CStringData::Release((CStringData *)(local_res10 + -0x18));
  }
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::UpdateTrackingTooltip
// Address: 18004d034   Size: 266 bytes
// Mangled: ?UpdateTrackingTooltip@PhotoPickerCustomSelectionWindow@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerCustomSelectionWindow::UpdateTrackingTooltip(void) __ptr64 */

void __thiscall
PhotoPickerCustomSelectionWindow::UpdateTrackingTooltip(PhotoPickerCustomSelectionWindow *this)

{
  HWND hWnd;
  BOOL BVar1;
  int iVar2;
  HWND pHVar3;
  undefined1 auStack_58 [32];
  tagPOINT local_38;
  undefined8 uStack_30;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  if (this->field_0x1450 != 0) {
    hWnd = (HWND)this->field_0x18c0;
    pHVar3 = GetFocus();
    if (hWnd == pHVar3) {
      local_28.left = 0;
      local_28.top = 0;
      local_28.right = 0;
      local_28.bottom = 0;
      BVar1 = GetWindowRect(hWnd,&local_28);
      if (BVar1 != 0) {
        local_38.x = 0;
        local_38.y = 0;
        uStack_30 = 0;
        SendMessageW((HWND)this->field_0x18c0,0x419,0,(LPARAM)&local_38);
        iVar2 = MapWindowPoints((HWND)this->field_0x18c0,(HWND)0x0,&local_38,2);
        if (iVar2 != 0) {
          SendMessageW((HWND)this->field_0x1450,0x412,0,
                       (longlong)
                       (int)((local_28.top + -1) * 0x10000 |
                            ((int)uStack_30 + local_38.x) / 2 & 0xffffU));
        }
      }
    }
  }
  return;
}

