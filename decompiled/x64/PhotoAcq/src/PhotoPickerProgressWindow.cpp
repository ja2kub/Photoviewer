// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerProgressWindow
#include "../types.h"

// ==========================================================================
// PhotoPickerProgressWindow::PhotoPickerProgressWindow
// Address: 180049b14   Size: 177 bytes
// Mangled: ??0PhotoPickerProgressWindow@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoPickerProgressWindow::PhotoPickerProgressWindow(void) __ptr64 */

PhotoPickerProgressWindow * __thiscall
PhotoPickerProgressWindow::PhotoPickerProgressWindow(PhotoPickerProgressWindow *this)

{
  code *pcVar1;
  FontStyle in_EDX;
  
  PhotoAcquireFakeTaskDialogMessageMap::PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)this);
  pcVar1 = DefWindowProcW_exref;
  this->field_0x48 = 0;
  this->field_0x68 = 0;
  this->field_0x80 = pcVar1;
  this->field_0x70 = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  this->field_0x40 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>__
  ;
  this->field_0x88 = 0;
  *(undefined4 *)&this->field_0x90 = 0;
  this->field_0x98 = 0;
  PhotoPickerItemThumbView::PhotoPickerItemThumbView((PhotoPickerItemThumbView *)&this->field_0xa0);
  UIControls::StaticTextEx::StaticTextEx((StaticTextEx *)&this->field_0x160,in_EDX);
  UIControls::StaticTextEx::StaticTextEx((StaticTextEx *)&this->field_0x228,in_EDX);
  UIControls::StaticTextEx::StaticTextEx((StaticTextEx *)&this->field_0x2f0,in_EDX);
  this->field_0x3b8 = 0;
  this->field_0x3c0 = 0;
  this->field_0x3c8 = 0;
  *(undefined1 *)&this->field_0x8 = 0;
  return this;
}

// ==========================================================================
// PhotoPickerProgressWindow::~PhotoPickerProgressWindow
// Address: 180049c2c   Size: 123 bytes
// Mangled: ??1PhotoPickerProgressWindow@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoPickerProgressWindow::~PhotoPickerProgressWindow(void) __ptr64 */

void __thiscall
PhotoPickerProgressWindow::~PhotoPickerProgressWindow(PhotoPickerProgressWindow *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  this->field_0x40 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>__
  ;
  UIControls::StaticTextEx::~StaticTextEx((StaticTextEx *)&this->field_0x2f0);
  UIControls::StaticTextEx::~StaticTextEx((StaticTextEx *)&this->field_0x228);
  UIControls::StaticTextEx::~StaticTextEx((StaticTextEx *)&this->field_0x160);
  PhotoPickerItemThumbView::~PhotoPickerItemThumbView((PhotoPickerItemThumbView *)&this->field_0xa0)
  ;
  if ((HGDIOBJ)this->field_0x98 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)this->field_0x98);
    this->field_0x98 = 0;
  }
  PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
  ::
  ~PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
            ((PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
              *)this);
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::`vector_deleting_destructor'`adjustor{64}'
// Address: 180049cc0   Size: 9 bytes
// Mangled: ??_EPhotoPickerProgressWindow@@WEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoPickerProgressWindow::`vector deleting
   destructor'`adjustor{64}' (unsigned int) __ptr64 */

void * __thiscall
PhotoPickerProgressWindow::_vector_deleting_destructor__adjustor_64__
          (PhotoPickerProgressWindow *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((PhotoPickerProgressWindow *)this[-1].pad_0x390,param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoPickerProgressWindow::`scalar_deleting_destructor'
// Address: 180049d10   Size: 52 bytes
// Mangled: ??_GPhotoPickerProgressWindow@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerProgressWindow::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoPickerProgressWindow::_scalar_deleting_destructor_
          (PhotoPickerProgressWindow *this,uint param_1)

{
  ~PhotoPickerProgressWindow(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x3d0);
  }
  return this;
}

// ==========================================================================
// PhotoPickerProgressWindow::GetIdealSize
// Address: 180049dd4   Size: 267 bytes
// Mangled: ?GetIdealSize@PhotoPickerProgressWindow@@AEAAXPEAUHDC__@@PEAUtagSIZE@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerProgressWindow::GetIdealSize(struct HDC__ * __ptr64,struct
   tagSIZE * __ptr64) __ptr64 */

void __thiscall
PhotoPickerProgressWindow::GetIdealSize
          (PhotoPickerProgressWindow *this,HDC__ *param_1,tagSIZE *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  tagSIZE local_res8;
  tagSIZE local_res18 [2];
  
  iVar1 = GetDeviceCaps(param_1,0x58);
  iVar1 = MulDiv(500,iVar1,0x60);
  local_res18[0].cx = 0;
  local_res18[0].cy = 0;
  param_2->cx = iVar1;
  PhotoPickerItemThumbView::GetIdealSize((PhotoPickerItemThumbView *)&this->field_0xa0,local_res18);
  iVar4 = ((param_2->cx + *(int *)((longlong)&this->field_0x88 + 4) * -2) -
          *(int *)&this->field_0x88) - local_res18[0].cx;
  iVar1 = GetSystemMetrics(0x14);
  local_res8.cy = 0;
  local_res8.cx = iVar4;
  UIBase::GetButtonIdealSize((CButtonT<ATL::CWindow> *)&this->field_0x3c8,true,&local_res8);
  iVar4 = GetStaticHeight(this,(StaticTextEx *)&this->field_0x2f0,true);
  iVar2 = GetStaticHeight(this,(StaticTextEx *)&this->field_0x228,true);
  iVar3 = GetStaticHeight(this,(StaticTextEx *)&this->field_0x160,true);
  iVar1 = iVar3 + iVar4 + iVar2 + *(int *)&this->field_0x90 * 3 + iVar1 + local_res8.cy;
  if (local_res18[0].cy < iVar1) {
    local_res18[0].cy = iVar1;
  }
  param_2->cy = local_res18[0].cy;
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::GetStaticHeight
// Address: 180049ee8   Size: 186 bytes
// Mangled: ?GetStaticHeight@PhotoPickerProgressWindow@@AEAAHPEAVStaticTextEx@UIControls@@_N@Z
// ==========================================================================
/* private: int __cdecl PhotoPickerProgressWindow::GetStaticHeight(class UIControls::StaticTextEx *
   __ptr64,bool) __ptr64 */

int __thiscall
PhotoPickerProgressWindow::GetStaticHeight
          (PhotoPickerProgressWindow *this,StaticTextEx *param_1,bool param_2)

{
  undefined8 uVar1;
  CAtlStringMgr *pCVar2;
  LPCWSTR local_res20;
  int iStack_24;
  
  pCVar2 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res20,(IAtlStringMgr *)pCVar2);
  if (param_2) {
    ATL::CWindow::GetWindowTextW
              ((CWindow *)&this->field_0x3c8,(CSimpleStringT<unsigned_short,0> *)&local_res20);
    SetWindowTextW((HWND)param_1->field_0x8,L"Sample");
  }
  UIControls::StaticTextEx::EnsureSizeCalced(param_1);
  uVar1 = param_1->field_0xb0;
  if (param_2) {
    SetWindowTextW((HWND)param_1->field_0x8,local_res20);
  }
  iStack_24 = (int)((ulonglong)uVar1 >> 0x20);
  ATL::CStringData::Release((CStringData *)(local_res20 + -0xc));
  return iStack_24;
}

// ==========================================================================
// PhotoPickerProgressWindow::HideAndDisableChildWindow
// Address: 180049fb0   Size: 87 bytes
// Mangled: ?HideAndDisableChildWindow@PhotoPickerProgressWindow@@AEAAXI_N@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerProgressWindow::HideAndDisableChildWindow(unsigned int,bool)
   __ptr64 */

void __thiscall
PhotoPickerProgressWindow::HideAndDisableChildWindow
          (PhotoPickerProgressWindow *this,uint param_1,bool param_2)

{
  HWND hWnd;
  undefined8 *puVar1;
  undefined1 local_res8 [8];
  
  puVar1 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)local_res8);
  hWnd = (HWND)*puVar1;
  if (hWnd != (HWND)0x0) {
    ShowWindow(hWnd,param_2 ^ 1);
    EnableWindow(hWnd,param_2 ^ 1);
  }
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::InstallDeleteCheckboxTooltip
// Address: 18004a010   Size: 274 bytes
// Mangled: ?InstallDeleteCheckboxTooltip@PhotoPickerProgressWindow@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerProgressWindow::InstallDeleteCheckboxTooltip(void) __ptr64 */

void __thiscall
PhotoPickerProgressWindow::InstallDeleteCheckboxTooltip(PhotoPickerProgressWindow *this)

{
  BOOL BVar1;
  int iVar2;
  undefined1 auStack_b8 [32];
  longlong local_98 [4];
  undefined4 local_78;
  undefined4 local_74;
  HWND local_70;
  longlong local_68;
  LONG local_60;
  LONG LStack_5c;
  LONG LStack_58;
  LONG LStack_54;
  undefined8 local_50;
  longlong local_48;
  undefined8 local_40;
  undefined8 local_38;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_b8;
  Base::ResourceString::ResourceString((ResourceString *)local_98,0x7a);
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  BVar1 = GetClientRect((HWND)this->field_0x3c8,&local_28);
  if (BVar1 == 0) {
    Base::ThrowLastError();
  }
  local_40 = 0;
  local_38 = 0;
  local_78 = 0x48;
  local_74 = 0x10;
  local_70 = (HWND)this->field_0x3c8;
  local_50 = 0x180000000;
  iVar2 = GetDlgCtrlID(local_70);
  local_68 = (longlong)iVar2;
  local_48 = local_98[0];
  local_60 = local_28.left;
  LStack_5c = local_28.top;
  LStack_58 = local_28.right;
  LStack_54 = local_28.bottom;
  SendMessageW((HWND)this->field_0x3c0,0x432,0,(LPARAM)&local_78);
  ATL::CStringData::Release((CStringData *)(local_98[0] + -0x18));
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::LayoutChildren
// Address: 18004a12c   Size: 1067 bytes
// Mangled: ?LayoutChildren@PhotoPickerProgressWindow@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerProgressWindow::LayoutChildren(void) __ptr64 */

void __thiscall PhotoPickerProgressWindow::LayoutChildren(PhotoPickerProgressWindow *this)

{
  undefined8 *puVar1;
  LONG LVar2;
  bool bVar3;
  BOOL BVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStackY_c8 [32];
  HDWP local_88;
  int local_80;
  tagSIZE local_78;
  int local_70;
  tagSIZE local_68 [4];
  tagRECT local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_c8;
  local_48.left = 0;
  local_48.top = 0;
  local_48.right = 0;
  local_48.bottom = 0;
  BVar4 = GetClientRect((HWND)this->field_0x48,&local_48);
  if (BVar4 == 0) {
    Base::ThrowLastError();
  }
  BVar4 = IsRectEmpty(&local_48);
  if (BVar4 == 0) {
    iVar7 = *(int *)((longlong)&this->field_0x88 + 4);
    local_48.left = local_48.left + iVar7;
    local_48.right = local_48.right - iVar7;
    local_88 = BeginDeferWindowPos(5);
    bVar3 = PhotoPickerHelpers::IsWindowVisibleBitSet((HWND__ *)this->field_0xa8);
    if (bVar3) {
      local_78.cx = 0;
      local_78.cy = 0;
      PhotoPickerItemThumbView::GetIdealSize
                ((PhotoPickerItemThumbView *)&this->field_0xa0,&local_78);
      LVar2 = local_48.left;
      iVar7 = local_78.cx + local_48.left;
      UIBase::DeferWindowPos::DeferWndPos
                ((DeferWindowPos *)&local_88,(HWND__ *)this->field_0xa8,(HWND__ *)0x0,local_48.left,
                 local_48.top,iVar7 - local_48.left,local_48.bottom - local_48.top,0x14);
      local_48.left = local_48.left + *(int *)&this->field_0x88 + (iVar7 - LVar2);
    }
    iVar7 = GetSystemMetrics(0x14);
    local_68[0].cx = local_48.right - local_48.left;
    local_68[0].cy = 0;
    puVar1 = &this->field_0x3c8;
    local_70 = iVar7;
    UIBase::GetButtonIdealSize((CButtonT<ATL::CWindow> *)puVar1,false,local_68);
    iVar5 = GetStaticHeight(this,(StaticTextEx *)&this->field_0x160,false);
    local_80 = GetStaticHeight(this,(StaticTextEx *)&this->field_0x228,false);
    iVar6 = GetStaticHeight(this,(StaticTextEx *)&this->field_0x2f0,false);
    LVar2 = local_68[0].cy;
    local_78.cx = iVar6;
    iVar7 = iVar7 + (*(int *)&this->field_0x90 + iVar5) * 2 + local_80;
    bVar3 = PhotoPickerHelpers::IsWindowVisibleBitSet((HWND__ *)*puVar1);
    if (bVar3) {
      iVar7 = iVar7 + *(int *)&this->field_0x90 + LVar2;
    }
    iVar6 = ((local_48.bottom - iVar7) + local_48.top) / 2;
    local_48.top = iVar6;
    local_48.bottom = iVar6 + iVar7;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_88,(HWND__ *)this->field_0x168,(HWND__ *)0x0,local_48.left,
               iVar6,local_48.right - local_48.left,iVar5,0x14);
    iVar5 = iVar6 + iVar5 + *(int *)&this->field_0x90;
    local_48.top = iVar5;
    iVar7 = local_70 + iVar5;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_88,(HWND__ *)this->field_0x3b8,(HWND__ *)0x0,local_48.left,
               iVar5,local_48.right - local_48.left,iVar7 - iVar5,0x14);
    iVar7 = *(int *)&this->field_0x90 + iVar7;
    local_48.top = iVar7;
    iVar5 = local_80 + iVar7;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_88,(HWND__ *)this->field_0x230,(HWND__ *)0x0,local_48.left,
               iVar7,local_48.right - local_48.left,iVar5 - iVar7,0x14);
    iVar5 = *(int *)&this->field_0x90 + iVar5;
    local_48.top = iVar5;
    iVar7 = local_78.cx + iVar5;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_88,(HWND__ *)this->field_0x2f8,(HWND__ *)0x0,local_48.left,
               iVar5,local_48.right - local_48.left,iVar7 - iVar5,0x14);
    local_48.top = *(int *)&this->field_0x90 + iVar7;
    bVar3 = PhotoPickerHelpers::IsWindowVisibleBitSet((HWND__ *)*puVar1);
    if (bVar3) {
      iVar7 = local_48.top + LVar2;
      UIBase::DeferWindowPos::DeferWndPos
                ((DeferWindowPos *)&local_88,(HWND__ *)*puVar1,(HWND__ *)0x0,local_48.left,
                 local_48.top,local_48.right - local_48.left,iVar7 - local_48.top,0x14);
      local_48.top = *(int *)&this->field_0x90 + iVar7;
    }
    UIBase::DeferWindowPos::End((DeferWindowPos *)&local_88);
  }
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::OnCreate
// Address: 18004a5b4   Size: 1296 bytes
// Mangled: ?OnCreate@PhotoPickerProgressWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoPickerProgressWindow::OnCreate(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerProgressWindow::OnCreate
          (PhotoPickerProgressWindow *this,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  undefined8 *this_00;
  undefined8 *puVar1;
  BOOL BVar2;
  int iVar3;
  HFONT pHVar4;
  HWND__ *pHVar5;
  CWindow *this_01;
  undefined8 *puVar6;
  PhotoPickerProgressWindow *pPVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  undefined1 auStackY_118 [32];
  tagSIZE local_c8;
  CClientDC local_c0 [2];
  tagRECT local_a0;
  LOGFONTW local_88;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_118;
  PhotoAcquireFakeTaskDialogMessageMap::RefreshColors((PhotoAcquireFakeTaskDialogMessageMap *)this);
  memset(&local_88,0,0x5c);
  BVar2 = SystemParametersInfoW(0x1f,0x5c,&local_88,0);
  if (BVar2 == 0) {
    Base::ThrowLastError();
  }
  puVar6 = &this->field_0x98;
  pHVar4 = CreateFontIndirectW(&local_88);
  GdiUtil::AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::Attach
            ((AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)puVar6,pHVar4);
  if (*puVar6 == 0) {
    Base::ThrowLastError();
  }
  this_00 = &this->field_0x48;
  WTL::CClientDC::CClientDC(local_c0,(HWND__ *)*this_00);
  if (local_c0[0].pad_0x0 == (undefined1  [8])0x0) {
    Base::ThrowLastError();
  }
  iVar3 = GetDeviceCaps((HDC)local_c0[0].pad_0x0,0x58);
  iVar3 = MulDiv(0xe,iVar3,0x60);
  *(int *)&this->field_0x88 = iVar3;
  iVar3 = GetDeviceCaps((HDC)local_c0[0].pad_0x0,0x5a);
  iVar3 = MulDiv(6,iVar3,0x60);
  *(int *)&this->field_0x90 = iVar3;
  local_c8 = (tagSIZE)*this_00;
  if (DAT_1800cd690 == 0) {
    DAT_1800cd690 = 0;
  }
  ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>();
  uVar10 = 0;
  pHVar5 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::Create
                     ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)
                      &this->field_0xa0,local_c8,0);
  if (pHVar5 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  uVar9 = 0x3e9;
  uVar8 = (ulong)&local_c8;
  this_01 = (CWindow *)ATL::CWindow::GetDlgItem((CWindow *)this_00,uVar8);
  ATL::CWindow::ModifyStyleEx(this_01,uVar8,uVar9,uVar10);
  if (&this->field_0x1e8 != (undefined8 *)0x0) {
    Gdiplus::StringFormat::SetHotkeyPrefix((StringFormat *)&this->field_0x1e8,0);
  }
  pHVar5 = ATL::CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>::
           Create((CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>
                   *)&this->field_0x160,*this_00,0);
  if (pHVar5 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  pPVar7 = (PhotoPickerProgressWindow *)this->field_0x168;
  SendMessageW((HWND)pPVar7,0x30,*puVar6,1);
  SetupStaticTextEx(pPVar7,(StaticTextEx *)&this->field_0x160);
  pHVar5 = ATL::CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>::
           Create((CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>
                   *)&this->field_0x228,*this_00,0);
  if (pHVar5 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  pPVar7 = (PhotoPickerProgressWindow *)this->field_0x230;
  SendMessageW((HWND)pPVar7,0x30,*puVar6,1);
  SetupStaticTextEx(pPVar7,(StaticTextEx *)&this->field_0x228);
  pHVar5 = ATL::CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>::
           Create((CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>
                   *)&this->field_0x2f0,*this_00,0);
  if (pHVar5 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  pPVar7 = (PhotoPickerProgressWindow *)this->field_0x2f8;
  SendMessageW((HWND)pPVar7,0x30,*puVar6,1);
  SetupStaticTextEx(pPVar7,(StaticTextEx *)&this->field_0x2f0);
  puVar1 = &this->field_0x3b8;
  pHVar5 = ATL::CWindow::Create((CWindow *)puVar1,L"msctls_progress32",*this_00,0);
  if (pHVar5 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  SendMessageW((HWND)*puVar1,0x30,*puVar6,1);
  SendMessageW((HWND)*puVar1,0x401,0,0x640000);
  puVar1 = &this->field_0x3c8;
  pHVar5 = WTL::CButtonT<ATL::CWindow>::Create((CButtonT<ATL::CWindow> *)puVar1,*this_00,0);
  if (pHVar5 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  SendMessageW((HWND)*puVar1,0x30,*puVar6,1);
  puVar6 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)&local_c8,0x4f6);
  BVar2 = SetWindowTextW((HWND)*puVar1,(LPCWSTR)*puVar6);
  ATL::CStringData::Release((CStringData *)((longlong)local_c8 + -0x18));
  if (BVar2 == 0) {
    Base::ThrowLastError();
  }
  HideAndDisableChildWindow(this,0x42e,true);
  pHVar5 = ATL::CWindow::Create((CWindow *)&this->field_0x3c0,L"tooltips_class32",*this_00,0);
  if (pHVar5 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  local_a0.left = 0;
  local_a0.top = 0;
  local_a0.right = 0;
  local_a0.bottom = 0;
  BVar2 = GetClientRect((HWND)*puVar1,&local_a0);
  if (BVar2 != 0) {
    SendMessageW((HWND)this->field_0x3c0,0x418,0,(longlong)local_a0.right);
  }
  local_c8.cx = 0;
  local_c8.cy = 0;
  GetIdealSize(this,(HDC__ *)local_c0[0].pad_0x0,&local_c8);
  SetWindowPos((HWND)*this_00,(HWND)0x0,0,0,local_c8.cx,local_c8.cy,0x16);
  WTL::CClientDC::~CClientDC(local_c0);
  return 0;
}

// ==========================================================================
// PhotoPickerProgressWindow::OnSize
// Address: 18004aad0   Size: 19 bytes
// Mangled: ?OnSize@PhotoPickerProgressWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerProgressWindow::OnSize(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerProgressWindow::OnSize
          (PhotoPickerProgressWindow *this,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  LayoutChildren(this);
  return 0;
}

// ==========================================================================
// PhotoPickerProgressWindow::ProcessWindowMessage
// Address: 18004ab60   Size: 385 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerProgressWindow@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoPickerProgressWindow::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoPickerProgressWindow::ProcessWindowMessage
          (PhotoPickerProgressWindow *this,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  BOOL BVar1;
  int iVar2;
  __int64 _Var3;
  undefined8 *puVar4;
  UINT Msg;
  undefined4 in_register_00000084;
  WPARAM wParam;
  int *in_stack_ffffffffffffffc8;
  undefined1 local_18 [16];
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 1) {
    _Var3 = OnCreate((PhotoPickerProgressWindow *)this[-1].pad_0x390,(uint)param_1,
                     CONCAT44(in_register_00000084,param_2),param_3,in_stack_ffffffffffffffc8);
  }
  else {
    if (param_2 != 5) {
      if (param_2 == 2) {
        puVar4 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x8,(int)local_18);
        BitmapOrIconControlWrapper::DeleteCurrentImage((HWND__ *)*puVar4);
      }
      else if (param_2 == 7) {
        BVar1 = IsWindowVisible((HWND)this->field_0x388);
        if ((BVar1 != 0) && (BVar1 = IsWindowEnabled((HWND)this->field_0x388), BVar1 != 0)) {
          SetFocus((HWND)this->field_0x388);
        }
      }
      else {
        if (param_2 != 0x111) {
LAB_18004aca0:
          iVar2 = PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
                  ::ProcessWindowMessage
                            ((PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
                              *)this,param_1,param_2,param_3,param_4,param_5,0);
          return (uint)(iVar2 != 0);
        }
        if ((short)param_3 == 0x430) {
          puVar4 = (undefined8 *)ATL::CWindow::GetParent((CWindow *)&this->field_0x8);
          Msg = 0x111;
          wParam = 2;
        }
        else {
          if (((short)param_3 != 0x42e) || ((short)(param_3 >> 0x10) != 0)) goto LAB_18004aca0;
          puVar4 = (undefined8 *)ATL::CWindow::GetParent((CWindow *)&this->field_0x8);
          Msg = 0x903;
          wParam = 0;
        }
        SendMessageW((HWND)*puVar4,Msg,wParam,0);
      }
      *param_5 = 0;
      return 1;
    }
    _Var3 = OnSize((PhotoPickerProgressWindow *)this[-1].pad_0x390,(uint)param_1,
                   CONCAT44(in_register_00000084,param_2),param_3,in_stack_ffffffffffffffc8);
  }
  *param_5 = _Var3;
  return 1;
}

// ==========================================================================
// PhotoPickerProgressWindow::SetPercentComplete
// Address: 18004ace8   Size: 131 bytes
// Mangled: ?SetPercentComplete@PhotoPickerProgressWindow@@QEAAXH@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerProgressWindow::SetPercentComplete(int) __ptr64 */

void __thiscall
PhotoPickerProgressWindow::SetPercentComplete(PhotoPickerProgressWindow *this,int param_1)

{
  undefined8 *this_00;
  uint uVar1;
  uint in_R9D;
  
  if ((uint)param_1 < 0x65) {
    this_00 = &this->field_0x3b8;
    uVar1 = GetWindowLongW((HWND)*this_00,-0x10);
    if ((uVar1 & 8) != 0) {
      ATL::CWindow::ModifyStyle((CWindow *)this_00,8,0,in_R9D);
      SendMessageW((HWND)*this_00,0x401,0,0x640000);
    }
    SendMessageW((HWND)*this_00,0x402,(longlong)param_1,0);
  }
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::SetProgressCaption
// Address: 18004ad74   Size: 157 bytes
// Mangled: ?SetProgressCaption@PhotoPickerProgressWindow@@QEAAXPEBG@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerProgressWindow::SetProgressCaption(unsigned short const *
   __ptr64) __ptr64 */

void __thiscall
PhotoPickerProgressWindow::SetProgressCaption(PhotoPickerProgressWindow *this,ushort *param_1)

{
  bool bVar1;
  CAtlStringMgr *pCVar2;
  longlong local_res8;
  
  pCVar2 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res8,(IAtlStringMgr *)pCVar2);
  ATL::CWindow::GetWindowTextW
            ((CWindow *)&this->field_0x168,(CSimpleStringT<unsigned_short,0> *)&local_res8);
  SetWindowTextW((HWND)this->field_0x168,(LPCWSTR)param_1);
  bVar1 = false;
  if ((param_1 != (ushort *)0x0) && (*param_1 != 0)) {
    bVar1 = true;
  }
  if (0 < *(int *)(local_res8 + -0x10) != bVar1) {
    LayoutChildren(this);
  }
  ATL::CStringData::Release((CStringData *)(local_res8 + -0x18));
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::SetProgressDescription
// Address: 18004ae18   Size: 212 bytes
// Mangled: ?SetProgressDescription@PhotoPickerProgressWindow@@QEAAXPEBG@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerProgressWindow::SetProgressDescription(unsigned short const *
   __ptr64) __ptr64 */

void __thiscall
PhotoPickerProgressWindow::SetProgressDescription(PhotoPickerProgressWindow *this,ushort *param_1)

{
  bool bVar1;
  CAtlStringMgr *pCVar2;
  LPCWSTR local_res8;
  longlong local_res18;
  
  pCVar2 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res18,(IAtlStringMgr *)pCVar2);
  ATL::CWindow::GetWindowTextW
            ((CWindow *)&this->field_0x230,(CSimpleStringT<unsigned_short,0> *)&local_res18);
  Base::String::String((String *)&local_res8,param_1);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  Replace((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *)&local_res8,(ushort *)L"&&",(ushort *)L"&");
  SetWindowTextW((HWND)this->field_0x230,local_res8);
  bVar1 = false;
  if ((param_1 != (ushort *)0x0) && (*param_1 != 0)) {
    bVar1 = true;
  }
  if (0 < *(int *)(local_res18 + -0x10) != bVar1) {
    LayoutChildren(this);
  }
  ATL::CStringData::Release((CStringData *)(local_res8 + -0xc));
  ATL::CStringData::Release((CStringData *)(local_res18 + -0x18));
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::SetProgressLookingIn
// Address: 18004aef4   Size: 184 bytes
// Mangled: ?SetProgressLookingIn@PhotoPickerProgressWindow@@QEAAXHPEBG@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerProgressWindow::SetProgressLookingIn(int,unsigned short const *
   __ptr64) __ptr64 */

void __thiscall
PhotoPickerProgressWindow::SetProgressLookingIn
          (PhotoPickerProgressWindow *this,int param_1,ushort *param_2)

{
  CAtlStringMgr *pCVar1;
  CSimpleStringT<unsigned_short,0> *pCVar2;
  LPCWSTR local_res20;
  longlong local_28 [4];
  
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res20,(IAtlStringMgr *)pCVar1);
  if (param_1 != 0) {
    pCVar2 = (CSimpleStringT<unsigned_short,0> *)
             Base::ResourceString::ResourceString((ResourceString *)local_28,0x51b);
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)&local_res20,pCVar2);
    ATL::CStringData::Release((CStringData *)(local_28[0] + -0x18));
    ATL::CSimpleStringT<unsigned_short,0>::Append
              ((CSimpleStringT<unsigned_short,0> *)&local_res20,(ushort *)L" ");
    ATL::CSimpleStringT<unsigned_short,0>::Append
              ((CSimpleStringT<unsigned_short,0> *)&local_res20,param_2);
  }
  SetWindowTextW((HWND)this->field_0x2f8,local_res20);
  ATL::CStringData::Release((CStringData *)(local_res20 + -0xc));
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::SetupStaticTextEx
// Address: 18004afb4   Size: 72 bytes
// Mangled: ?SetupStaticTextEx@PhotoPickerProgressWindow@@AEAAXPEAVStaticTextEx@UIControls@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerProgressWindow::SetupStaticTextEx(class UIControls::StaticTextEx
   * __ptr64) __ptr64 */

void __thiscall
PhotoPickerProgressWindow::SetupStaticTextEx(PhotoPickerProgressWindow *this,StaticTextEx *param_1)

{
  uint uVar1;
  StaticTextEx *pSVar2;
  undefined8 *this_00;
  
  pSVar2 = param_1;
  UIControls::StaticTextEx::SetAlignment(param_1,(StringAlignment)param_1);
  UIControls::StaticTextEx::SetLineAlignment(param_1,(StringAlignment)pSVar2);
  this_00 = &param_1->field_0x88;
  uVar1 = Gdiplus::StringFormat::GetFormatFlags((StringFormat *)this_00);
  Gdiplus::StringFormat::SetFormatFlags((StringFormat *)this_00,uVar1 | 0x1000);
  Gdiplus::StringFormat::SetTrimming((StringFormat *)this_00,3);
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::ShowThumbnailArea
// Address: 18004b004   Size: 69 bytes
// Mangled: ?ShowThumbnailArea@PhotoPickerProgressWindow@@QEAAX_N@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerProgressWindow::ShowThumbnailArea(bool) __ptr64 */

void __thiscall
PhotoPickerProgressWindow::ShowThumbnailArea(PhotoPickerProgressWindow *this,bool param_1)

{
  bool bVar1;
  
  bVar1 = PhotoPickerHelpers::IsWindowVisibleBitSet((HWND__ *)this->field_0xa8);
  if (param_1 != bVar1) {
    HideAndDisableChildWindow(this,0x3e9,!param_1);
    LayoutChildren(this);
  }
  return;
}

