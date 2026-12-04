// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerProgressWindow
#include "../types.h"

// ==========================================================================
// PhotoPickerProgressWindow::ProcessWindowMessage
// Address: 10050870   Size: 294 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerProgressWindow@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoPickerProgressWindow::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerProgressWindow::ProcessWindowMessage
          (PhotoPickerProgressWindow *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  PhotoPickerProgressWindow *this_00;
  long lVar1;
  BOOL BVar2;
  HWND hWnd;
  int iVar3;
  HWND__ *unaff_EDI;
  uint in_stack_ffffffe0;
  uint in_stack_ffffffe4;
  UINT Msg;
  long in_stack_ffffffe8;
  WPARAM wParam;
  int *in_stack_ffffffec;
  
  if (param_6 != 0) {
    return 0;
  }
  this_00 = (PhotoPickerProgressWindow *)((int)&this[-1].field_0x1f8 + 4);
  if (param_2 == 1) {
    lVar1 = OnCreate(this_00,in_stack_ffffffe0,in_stack_ffffffe4,in_stack_ffffffe8,in_stack_ffffffec
                    );
  }
  else {
    if (param_2 != 5) {
      if (param_2 == 2) {
        GetDlgItem(*(HWND *)(this->pad_0x0 + 4),0x3e9);
        BitmapOrIconControlWrapper::DeleteCurrentImage(unaff_EDI);
      }
      else {
        if (param_2 != 7) {
          if (param_2 != 0x111) {
LAB_10050971:
            iVar3 = PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
                    ::ProcessWindowMessage
                              ((PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
                                *)this,param_1,param_2,param_3,param_4,param_5,0);
            return (uint)(iVar3 != 0);
          }
          if ((short)param_3 == 0x430) {
            hWnd = GetParent(*(HWND *)(this->pad_0x0 + 4));
            wParam = 2;
            Msg = 0x111;
          }
          else {
            if (((short)param_3 != 0x42e) || ((short)(param_3 >> 0x10) != 0)) goto LAB_10050971;
            hWnd = GetParent(*(HWND *)(this->pad_0x0 + 4));
            wParam = 0;
            Msg = 0x903;
          }
          SendMessageW(hWnd,Msg,wParam,0);
          *param_5 = 0;
          return 1;
        }
        BVar2 = IsWindowVisible(*(HWND *)&this->field_0x1f8);
        if ((BVar2 != 0) && (BVar2 = IsWindowEnabled(*(HWND *)&this->field_0x1f8), BVar2 != 0)) {
          SetFocus(*(HWND *)&this->field_0x1f8);
        }
      }
      *param_5 = 0;
      return 1;
    }
    lVar1 = OnSize(this_00,in_stack_ffffffe0,in_stack_ffffffe4,in_stack_ffffffe8,in_stack_ffffffec);
  }
  *param_5 = lVar1;
  return 1;
}

// ==========================================================================
// PhotoPickerProgressWindow::PhotoPickerProgressWindow
// Address: 100509ed   Size: 206 bytes
// Mangled: ??0PhotoPickerProgressWindow@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoPickerProgressWindow::PhotoPickerProgressWindow(void) */

PhotoPickerProgressWindow * __thiscall
PhotoPickerProgressWindow::PhotoPickerProgressWindow(PhotoPickerProgressWindow *this)

{
  code *pcVar1;
  FontStyle extraout_ECX;
  FontStyle extraout_ECX_00;
  FontStyle extraout_ECX_01;
  
  PhotoAcquireFakeTaskDialogMessageMap::PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)this);
  pcVar1 = DefWindowProcW_exref;
  *(undefined4 *)&this->field_0x90 = 0xffffffff;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(code **)((int)&this->field_0x40 + 4) = pcVar1;
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)(this->pad_0x0 + 0x24) =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>__
  ;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
  *(undefined4 *)&this->field_0x80 = 0;
  *(undefined2 *)((int)&this->field_0x80 + 4) = 0;
  *(undefined1 *)&this->field_0x88 = 1;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined4 *)(this->pad_0x60 + 0xc) = 0;
  *(undefined4 *)&this->field_0x70 = 0;
  *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
  *(code **)&this->field_0x78 = pcVar1;
  *(undefined ***)&this->field_0x58 = &PhotoPickerItemThumbView::_vftable_;
  *(undefined4 *)((int)&this->field_0x88 + 4) = 0;
  *(undefined1 *)((int)&this->field_0x90 + 4) = 0;
  *(undefined4 *)&this->field_0x98 = 0;
  *(undefined4 *)((int)&this->field_0x98 + 4) = 0;
  UIBase::ThumbnailAdornmentPainter::ThumbnailAdornmentPainter
            ((ThumbnailAdornmentPainter *)&this->field_0xa0,0x60);
  UIControls::StaticTextEx::StaticTextEx((StaticTextEx *)&this->field_0xd0,extraout_ECX);
  UIControls::StaticTextEx::StaticTextEx((StaticTextEx *)(this->pad_0x120 + 0x1c),extraout_ECX_00);
  UIControls::StaticTextEx::StaticTextEx((StaticTextEx *)&this->field_0x1a8,extraout_ECX_01);
  *(undefined4 *)(this->pad_0x200 + 0x14) = 0;
  *(undefined4 *)&this->field_0x218 = 0;
  *(undefined4 *)((int)&this->field_0x218 + 4) = 0;
  this->pad_0x0[4] = 0;
  return this;
}

// ==========================================================================
// PhotoPickerProgressWindow::`scalar_deleting_destructor'
// Address: 10050ad0   Size: 39 bytes
// Mangled: ??_GPhotoPickerProgressWindow@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerProgressWindow::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
PhotoPickerProgressWindow::_scalar_deleting_destructor_
          (PhotoPickerProgressWindow *this,uint param_1)

{
  ~PhotoPickerProgressWindow(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x220);
  }
  return this;
}

// ==========================================================================
// PhotoPickerProgressWindow::~PhotoPickerProgressWindow
// Address: 10050afd   Size: 86 bytes
// Mangled: ??1PhotoPickerProgressWindow@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoPickerProgressWindow::~PhotoPickerProgressWindow(void) */

void __thiscall
PhotoPickerProgressWindow::~PhotoPickerProgressWindow(PhotoPickerProgressWindow *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)(this->pad_0x0 + 0x24) =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>__
  ;
  UIControls::StaticTextEx::~StaticTextEx((StaticTextEx *)&this->field_0x1a8);
  UIControls::StaticTextEx::~StaticTextEx((StaticTextEx *)(this->pad_0x120 + 0x1c));
  UIControls::StaticTextEx::~StaticTextEx((StaticTextEx *)&this->field_0xd0);
  PhotoPickerItemThumbView::~PhotoPickerItemThumbView((PhotoPickerItemThumbView *)&this->field_0x58)
  ;
  if (*(int *)((int)&this->field_0x50 + 4) != 0) {
    DeleteObject(*(HGDIOBJ *)((int)&this->field_0x50 + 4));
    *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
  }
  PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
  ::
  ~PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
            ((PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
              *)this);
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::SetProgressCaption
// Address: 10050b59   Size: 158 bytes
// Mangled: ?SetProgressCaption@PhotoPickerProgressWindow@@QAEXPBG@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerProgressWindow::SetProgressCaption(unsigned short const *) */

void __thiscall
PhotoPickerProgressWindow::SetProgressCaption(PhotoPickerProgressWindow *this,ushort *param_1)

{
  bool bVar1;
  uint uStack_34;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100918e9;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  Base::String::String((String *)&local_18);
  bVar1 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  ATL::CWindow::GetWindowTextW
            ((CWindow *)((int)&this->field_0xd0 + 4),(CSimpleStringT<unsigned_short,0> *)&local_18);
  SetWindowTextW(*(HWND *)((int)&this->field_0xd0 + 4),(LPCWSTR)param_1);
  if ((param_1 == (ushort *)0x0) || (*param_1 == 0)) {
    bVar1 = false;
  }
  if (0 < *(int *)(local_18 + -0xc) != bVar1) {
    LayoutChildren(this);
  }
  ATL::CStringData::Release((CStringData *)(local_18 + -0x10));
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::SetProgressDescription
// Address: 10050c0c   Size: 202 bytes
// Mangled: ?SetProgressDescription@PhotoPickerProgressWindow@@QAEXPBG@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerProgressWindow::SetProgressDescription(unsigned short const *)
    */

void __thiscall
PhotoPickerProgressWindow::SetProgressDescription(PhotoPickerProgressWindow *this,ushort *param_1)

{
  bool bVar1;
  uint uStack_38;
  int local_1c;
  LPCWSTR local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091921;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  Base::String::String((String *)&local_1c);
  bVar1 = true;
  local_8._0_1_ = 1;
  ATL::CWindow::GetWindowTextW
            ((CWindow *)&this->field_0x140,(CSimpleStringT<unsigned_short,0> *)&local_1c);
  Base::String::String((String *)&local_18,param_1);
  local_8 = CONCAT31(local_8._1_3_,2);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  Replace((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *)&local_18,(ushort *)L"&&",(ushort *)L"&");
  SetWindowTextW(*(HWND *)&this->field_0x140,local_18);
  if ((param_1 == (ushort *)0x0) || (*param_1 == 0)) {
    bVar1 = false;
  }
  if (0 < *(int *)(local_1c + -0xc) != bVar1) {
    LayoutChildren(this);
  }
  ATL::CStringData::Release((CStringData *)(local_18 + -8));
  ATL::CStringData::Release((CStringData *)(local_1c + -0x10));
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::SetProgressLookingIn
// Address: 10050ceb   Size: 202 bytes
// Mangled: ?SetProgressLookingIn@PhotoPickerProgressWindow@@QAEXHPBG@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerProgressWindow::SetProgressLookingIn(int,unsigned short const
   *) */

void __thiscall
PhotoPickerProgressWindow::SetProgressLookingIn
          (PhotoPickerProgressWindow *this,int param_1,ushort *param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined1 auStackY_c0 [128];
  int local_1c;
  LPCWSTR local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091961;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (uint)(auStackY_c0 + 0xbc));
  local_14 = auStackY_c0 + 0x88;
  ExceptionList = &local_10;
  local_8 = 0;
  Base::String::String((String *)&local_18);
  local_8._0_1_ = 1;
  if (param_1 != 0) {
    Base::String::String((String *)&local_1c);
    local_8._0_1_ = 2;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_1c,0x51b);
    local_8._0_1_ = 3;
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)&local_18,
               (CSimpleStringT<unsigned_short,0> *)&local_1c);
    local_8._0_1_ = 1;
    ATL::CStringData::Release((CStringData *)(local_1c + -0x10));
    ATL::CSimpleStringT<unsigned_short,0>::Append
              ((CSimpleStringT<unsigned_short,0> *)&local_18,(ushort *)L" ",1);
    iVar2 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(puVar1);
    ATL::CSimpleStringT<unsigned_short,0>::Append
              ((CSimpleStringT<unsigned_short,0> *)&local_18,param_2,iVar2);
  }
  SetWindowTextW(*(HWND *)((int)&this->field_0x1a8 + 4),local_18);
  ATL::CStringData::Release((CStringData *)(local_18 + -8));
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::SetPercentComplete
// Address: 10050dca   Size: 87 bytes
// Mangled: ?SetPercentComplete@PhotoPickerProgressWindow@@QAEXH@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerProgressWindow::SetPercentComplete(int) */

void __thiscall
PhotoPickerProgressWindow::SetPercentComplete(PhotoPickerProgressWindow *this,int param_1)

{
  CWindow *this_00;
  uint uVar1;
  uint extraout_ECX;
  
  if ((uint)param_1 < 0x65) {
    this_00 = (CWindow *)(this->pad_0x200 + 0x14);
    uVar1 = GetWindowLongW(*(HWND *)this_00,-0x10);
    if ((uVar1 & 8) != 0) {
      ATL::CWindow::ModifyStyle(this_00,8,0,extraout_ECX);
      SendMessageW(*(HWND *)this_00,0x401,0,0x640000);
    }
    SendMessageW(*(HWND *)this_00,0x402,param_1,0);
  }
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::ShowThumbnailArea
// Address: 10050e27   Size: 54 bytes
// Mangled: ?ShowThumbnailArea@PhotoPickerProgressWindow@@QAEX_N@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerProgressWindow::ShowThumbnailArea(bool) */

void __thiscall
PhotoPickerProgressWindow::ShowThumbnailArea(PhotoPickerProgressWindow *this,bool param_1)

{
  bool bVar1;
  HWND__ *unaff_ESI;
  
  bVar1 = PhotoPickerHelpers::IsWindowVisibleBitSet(unaff_ESI);
  if (param_1 != bVar1) {
    HideAndDisableChildWindow(this,0x3e9,!param_1);
    LayoutChildren(this);
  }
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::ShowDeleteCheckbox
// Address: 10050e63   Size: 62 bytes
// Mangled: ?ShowDeleteCheckbox@PhotoPickerProgressWindow@@QAEX_N@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerProgressWindow::ShowDeleteCheckbox(bool) */

void __thiscall
PhotoPickerProgressWindow::ShowDeleteCheckbox(PhotoPickerProgressWindow *this,bool param_1)

{
  bool bVar1;
  HWND__ *unaff_ESI;
  
  bVar1 = PhotoPickerHelpers::IsWindowVisibleBitSet(unaff_ESI);
  if (!bVar1) {
    HideAndDisableChildWindow(this,0x42e,false);
    InstallDeleteCheckboxTooltip(this);
    LayoutChildren(this);
  }
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::LayoutChildren
// Address: 10050ea7   Size: 667 bytes
// Mangled: ?LayoutChildren@PhotoPickerProgressWindow@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerProgressWindow::LayoutChildren(void) */

void __thiscall PhotoPickerProgressWindow::LayoutChildren(PhotoPickerProgressWindow *this)

{
  bool bVar1;
  HWND__ *pHVar2;
  BOOL BVar3;
  int iVar4;
  tagSIZE *unaff_EDI;
  Exception aEStack_6c [2];
  Exception aEStack_6a [10];
  int local_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int local_50;
  int local_4c;
  tagSIZE local_48;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  HDWP local_2c;
  tagRECT local_28;
  HWND__ *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091984;
  local_10 = ExceptionList;
  pHVar2 = (HWND__ *)(___security_cookie ^ (uint)(aEStack_6a + 0x66));
  local_14 = aEStack_6c + -0x10;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = pHVar2;
  BVar3 = GetClientRect(*(HWND *)&this->field_0x28,&local_28);
  if (BVar3 == 0) {
    Base::ThrowLastError();
    Base::Exception::~Exception(aEStack_6c);
    return;
  }
  BVar3 = IsRectEmpty(&local_28);
  if (BVar3 == 0) {
    iVar4 = *(int *)((int)&this->field_0x48 + 4);
    local_28.left = local_28.left + iVar4;
    local_28.right = local_28.right - iVar4;
    local_2c = BeginDeferWindowPos(5);
    bVar1 = PhotoPickerHelpers::IsWindowVisibleBitSet(pHVar2);
    if (bVar1) {
      PhotoPickerItemThumbView::GetIdealSize
                ((PhotoPickerItemThumbView *)&this->field_0x58,&local_48);
      local_60 = local_28.left;
      iStack_5c = local_28.top;
      iStack_58 = local_28.right;
      iStack_54 = local_28.bottom;
      iVar4 = local_48.cx + local_28.left;
      UIBase::DeferWindowPos::DeferWndPos
                ((DeferWindowPos *)&local_2c,*(HWND__ **)((int)&this->field_0x58 + 4),(HWND__ *)0x0,
                 local_28.left,local_28.top,iVar4 - local_28.left,local_28.bottom - local_28.top,
                 0x14);
      local_28.left = local_28.left + (*(int *)&this->field_0x48 - local_60) + iVar4;
    }
    local_38 = GetSystemMetrics(0x14);
    local_50 = local_28.right - local_28.left;
    local_4c = 0;
    UIBase::GetButtonIdealSize((CButtonT<ATL::CWindow> *)&local_50,SUB41(pHVar2,0),unaff_EDI);
    iVar4 = GetStaticHeight(this,(StaticTextEx *)&this->field_0xd0,false);
    local_34 = iVar4;
    local_3c = GetStaticHeight(this,(StaticTextEx *)(this->pad_0x120 + 0x1c),false);
    local_48.cy = GetStaticHeight(this,(StaticTextEx *)&this->field_0x1a8,false);
    local_40 = local_4c;
    iVar4 = local_38 + (*(int *)&this->field_0x50 + iVar4) * 2 + local_3c;
    local_30 = iVar4;
    bVar1 = PhotoPickerHelpers::IsWindowVisibleBitSet(pHVar2);
    if (bVar1) {
      iVar4 = iVar4 + *(int *)&this->field_0x50 + local_40;
      local_30 = iVar4;
    }
    iVar4 = ((local_28.bottom - iVar4) + local_28.top) / 2;
    local_28.bottom = local_30 + iVar4;
    local_28.top = iVar4;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_2c,*(HWND__ **)((int)&this->field_0xd0 + 4),(HWND__ *)0x0,
               local_28.left,iVar4,local_28.right - local_28.left,local_34,0x14);
    local_28.top = local_34 + *(int *)&this->field_0x50 + iVar4;
    iVar4 = local_38 + local_28.top;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_2c,*(HWND__ **)(this->pad_0x200 + 0x14),(HWND__ *)0x0,
               local_28.left,local_28.top,local_28.right - local_28.left,iVar4 - local_28.top,0x14);
    local_28.top = *(int *)&this->field_0x50 + iVar4;
    iVar4 = local_3c + local_28.top;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_2c,*(HWND__ **)&this->field_0x140,(HWND__ *)0x0,
               local_28.left,local_28.top,local_28.right - local_28.left,iVar4 - local_28.top,0x14);
    local_28.top = *(int *)&this->field_0x50 + iVar4;
    iVar4 = local_48.cy + local_28.top;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_2c,*(HWND__ **)((int)&this->field_0x1a8 + 4),(HWND__ *)0x0,
               local_28.left,local_28.top,local_28.right - local_28.left,iVar4 - local_28.top,0x14);
    local_28.top = *(int *)&this->field_0x50 + iVar4;
    bVar1 = PhotoPickerHelpers::IsWindowVisibleBitSet(pHVar2);
    if (bVar1) {
      iVar4 = local_40 + local_28.top;
      UIBase::DeferWindowPos::DeferWndPos
                ((DeferWindowPos *)&local_2c,*(HWND__ **)((int)&this->field_0x218 + 4),(HWND__ *)0x0
                 ,local_28.left,local_28.top,local_28.right - local_28.left,iVar4 - local_28.top,
                 0x14);
      local_28.top = *(int *)&this->field_0x50 + iVar4;
    }
    if (local_2c != (HDWP)0x0) {
      EndDeferWindowPos(local_2c);
    }
  }
  ExceptionList = local_10;
  __security_check_cookie((uint)local_18 ^ (uint)(aEStack_6a + 0x66));
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::HideAndDisableChildWindow
// Address: 1005115c   Size: 54 bytes
// Mangled: ?HideAndDisableChildWindow@PhotoPickerProgressWindow@@AAEXI_N@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerProgressWindow::HideAndDisableChildWindow(unsigned int,bool)
    */

void __thiscall
PhotoPickerProgressWindow::HideAndDisableChildWindow
          (PhotoPickerProgressWindow *this,uint param_1,bool param_2)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(*(HWND *)&this->field_0x28,param_1);
  if (hWnd != (HWND)0x0) {
    ShowWindow(hWnd,param_2 ^ 1);
    EnableWindow(hWnd,param_2 ^ 1);
  }
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::GetIdealSize
// Address: 10051198   Size: 202 bytes
// Mangled: ?GetIdealSize@PhotoPickerProgressWindow@@AAEXPAUHDC__@@PAUtagSIZE@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerProgressWindow::GetIdealSize(struct HDC__ *,struct tagSIZE *)
    */

void __thiscall
PhotoPickerProgressWindow::GetIdealSize
          (PhotoPickerProgressWindow *this,HDC__ *param_1,tagSIZE *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  tagSIZE *unaff_ESI;
  undefined1 unaff_DI;
  int iVar4;
  int local_18;
  int local_14;
  tagSIZE local_10;
  
  iVar4 = 0x60;
  iVar1 = GetDeviceCaps(param_1,0x58);
  iVar1 = MulDiv(500,iVar1,iVar4);
  param_2->cx = iVar1;
  PhotoPickerItemThumbView::GetIdealSize((PhotoPickerItemThumbView *)&this->field_0x58,&local_10);
  iVar1 = *(int *)((int)&this->field_0x48 + 4);
  iVar4 = param_2->cx;
  iVar3 = *(int *)&this->field_0x48;
  iVar2 = GetSystemMetrics(0x14);
  local_14 = 0;
  local_18 = ((iVar4 + iVar1 * -2) - iVar3) - local_10.cx;
  UIBase::GetButtonIdealSize((CButtonT<ATL::CWindow> *)&local_18,(bool)unaff_DI,unaff_ESI);
  iVar1 = GetStaticHeight(this,(StaticTextEx *)&this->field_0x1a8,true);
  iVar4 = GetStaticHeight(this,(StaticTextEx *)(this->pad_0x120 + 0x1c),true);
  iVar3 = GetStaticHeight(this,(StaticTextEx *)&this->field_0xd0,true);
  local_14 = *(int *)&this->field_0x50 * 3 + iVar2 + iVar3 + iVar1 + iVar4 + local_14;
  if (local_10.cy < local_14) {
    local_10.cy = local_14;
  }
  param_2->cy = local_10.cy;
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::GetStaticHeight
// Address: 10051268   Size: 162 bytes
// Mangled: ?GetStaticHeight@PhotoPickerProgressWindow@@AAEHPAVStaticTextEx@UIControls@@_N@Z
// ==========================================================================
/* private: int __thiscall PhotoPickerProgressWindow::GetStaticHeight(class UIControls::StaticTextEx
   *,bool) */

int __thiscall
PhotoPickerProgressWindow::GetStaticHeight
          (PhotoPickerProgressWindow *this,StaticTextEx *param_1,bool param_2)

{
  int iVar1;
  uint uStack_3c;
  LPCWSTR local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100919be;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_8 = 0;
  Base::String::String((String *)&local_18);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (param_2) {
    ATL::CWindow::GetWindowTextW
              ((CWindow *)((int)&this->field_0x218 + 4),
               (CSimpleStringT<unsigned_short,0> *)&local_18);
    SetWindowTextW(*(HWND *)&param_1->field_0x4,L"Sample");
  }
  UIControls::StaticTextEx::EnsureSizeCalced(param_1);
  iVar1 = *(int *)&param_1->field_0x60;
  if (param_2) {
    SetWindowTextW(*(HWND *)&param_1->field_0x4,local_18);
  }
  ATL::CStringData::Release((CStringData *)(local_18 + -8));
  ExceptionList = local_10;
  return iVar1;
}

// ==========================================================================
// PhotoPickerProgressWindow::SetupStaticTextEx
// Address: 10051324   Size: 96 bytes
// Mangled: ?SetupStaticTextEx@PhotoPickerProgressWindow@@AAEXPAVStaticTextEx@UIControls@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerProgressWindow::SetupStaticTextEx(class
   UIControls::StaticTextEx *) */

void __thiscall
PhotoPickerProgressWindow::SetupStaticTextEx(PhotoPickerProgressWindow *this,StaticTextEx *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  StringAlignment extraout_ECX;
  PhotoPickerProgressWindow *local_8;
  
  local_8 = this;
  UIControls::StaticTextEx::SetAlignment(param_1,(StringAlignment)this);
  UIControls::StaticTextEx::SetLineAlignment(param_1,extraout_ECX);
  iVar2 = GdipGetStringFormatFlags(*(undefined4 *)((int)&param_1->field_0x40 + 4),&local_8);
  puVar1 = &param_1->field_0x48;
  if (iVar2 != 0) {
    *(int *)puVar1 = iVar2;
  }
  iVar2 = GdipSetStringFormatFlags
                    (*(undefined4 *)((int)&param_1->field_0x40 + 4),(uint)local_8 | 0x1000);
  if (iVar2 != 0) {
    *(int *)puVar1 = iVar2;
  }
  iVar2 = GdipSetStringFormatTrimming(*(undefined4 *)((int)&param_1->field_0x40 + 4),3);
  if (iVar2 != 0) {
    *(int *)puVar1 = iVar2;
  }
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::OnCreate
// Address: 1005138a   Size: 975 bytes
// Mangled: ?OnCreate@PhotoPickerProgressWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerProgressWindow::OnCreate(unsigned int,unsigned int,long,int
   &) */

long __thiscall
PhotoPickerProgressWindow::OnCreate
          (PhotoPickerProgressWindow *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  WPARAM *pWVar1;
  undefined4 uVar2;
  PhotoPickerProgressWindow *this_00;
  CButtonT<ATL::CWindow> *pCVar3;
  CButtonT<ATL::CWindow> *pCVar4;
  ushort uVar5;
  BOOL BVar6;
  HFONT pHVar7;
  HDC hdc;
  int iVar8;
  HWND__ *pHVar9;
  long lVar10;
  undefined4 extraout_ECX;
  PhotoPickerProgressWindow *this_01;
  PhotoPickerProgressWindow *this_02;
  PhotoPickerProgressWindow *this_03;
  ulong uVar11;
  HWND hDlg;
  uint uVar12;
  uint uStack_b8;
  HDC local_9c;
  HWND local_98;
  tagSIZE local_94;
  PhotoPickerProgressWindow *local_8c;
  CButtonT<ATL::CWindow> *local_88;
  LOGFONTW local_84;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100919fc;
  local_10 = ExceptionList;
  uStack_b8 = ___security_cookie ^ (uint)((&local_84)[1].lfFaceName + 4);
  local_14 = (undefined1 *)&uStack_b8;
  ExceptionList = &local_10;
  local_8 = 0;
  local_8c = this;
  local_18 = uStack_b8;
  PhotoAcquireFakeTaskDialogMessageMap::RefreshColors((PhotoAcquireFakeTaskDialogMessageMap *)this);
  BVar6 = SystemParametersInfoW(0x1f,0x5c,&local_84,0);
  if (BVar6 != 0) goto LAB_100513e8;
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      Base::ThrowLastError();
LAB_100513e8:
                      pHVar7 = CreateFontIndirectW(&local_84);
                      GdiUtil::AutoGDIObject<HBRUSH__*,0,GdiUtil::DeleteObjectReleaser>::Attach
                                ((AutoGDIObject<HBRUSH__*,0,GdiUtil::DeleteObjectReleaser> *)
                                 ((int)&this->field_0x50 + 4),(HBRUSH__ *)pHVar7);
                    } while (*(int *)((int)&this->field_0x50 + 4) == 0);
                    local_98 = *(HWND *)&this->field_0x28;
                    hdc = GetDC(local_98);
                    local_8 = CONCAT31(local_8._1_3_,1);
                    local_9c = hdc;
                  } while (hdc == (HDC)0x0);
                  iVar8 = GetDeviceCaps(hdc,0x58);
                  iVar8 = MulDiv(0xe,iVar8,0x60);
                  *(int *)&this->field_0x48 = iVar8;
                  iVar8 = GetDeviceCaps(hdc,0x5a);
                  iVar8 = MulDiv(6,iVar8,0x60);
                  local_88 = *(CButtonT<ATL::CWindow> **)&this->field_0x28;
                  *(int *)&this->field_0x50 = iVar8;
                  if (DAT_100a4390 == 0) {
                    DAT_100a4390 = 0;
                  }
                  uVar5 = ATL::
                          AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                                    (&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_PhotoPickerItemThumbView::GetWndClassInfo(void)'
                                      ::__l2::wc,&this->field_0x78,local_8c);
                  pHVar9 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_>::
                           Create((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_> *)
                                  &this->field_0x58,local_88,0,0,0x44000a0e,0,0x3e9,uVar5,
                                  extraout_ECX);
                } while (pHVar9 == (HWND__ *)0x0);
                uVar12 = 0x3e9;
                hDlg = *(HWND *)&this->field_0x28;
                uVar11 = 0x100514ad;
                local_88 = (CButtonT<ATL::CWindow> *)GetDlgItem(hDlg,0x3e9);
                ATL::CWindow::ModifyStyleEx((CWindow *)&local_88,uVar11,(ulong)hDlg,uVar12);
                if ((undefined4 *)(this->pad_0xd8 + 0x3c) != (undefined4 *)0x0) {
                  iVar8 = GdipSetStringFormatHotkeyPrefix(*(undefined4 *)(this->pad_0xd8 + 0x3c),0);
                  if (iVar8 != 0) {
                    *(int *)&this->field_0x118 = iVar8;
                  }
                }
                uVar2 = *(undefined4 *)&this->field_0x28;
                pHVar9 = ATL::
                         CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>
                         ::Create((CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>
                                   *)&this->field_0xd0,uVar2,0,uVar2,0x54000000,uVar2,0x432,uVar2);
              } while (pHVar9 == (HWND__ *)0x0);
              pWVar1 = (WPARAM *)((int)&this->field_0x50 + 4);
              SendMessageW(*(HWND *)((int)&this->field_0xd0 + 4),0x30,*pWVar1,1);
              SetupStaticTextEx(this_01,(StaticTextEx *)&this->field_0xd0);
              uVar2 = *(undefined4 *)&this->field_0x28;
              pHVar9 = ATL::
                       CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>
                       ::Create((CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>
                                 *)(this->pad_0x120 + 0x1c),uVar2,0,uVar2,0x54000080,uVar2,0x3ea,
                                uVar2);
            } while (pHVar9 == (HWND__ *)0x0);
            SendMessageW(*(HWND *)&this->field_0x140,0x30,*pWVar1,1);
            SetupStaticTextEx(this_02,(StaticTextEx *)(this->pad_0x120 + 0x1c));
            uVar2 = *(undefined4 *)&this->field_0x28;
            pHVar9 = ATL::
                     CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>
                     ::Create((CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>
                               *)&this->field_0x1a8,uVar2,0,uVar2,0x54000080,uVar2,0x3ea,uVar2);
          } while (pHVar9 == (HWND__ *)0x0);
          SendMessageW(*(HWND *)((int)&this->field_0x1a8 + 4),0x30,*pWVar1,1);
          SetupStaticTextEx(this_03,(StaticTextEx *)&this->field_0x1a8);
          uVar2 = *(undefined4 *)&this->field_0x28;
          pHVar9 = ATL::CWindow::Create
                             ((CWindow *)(this->pad_0x200 + 0x14),L"msctls_progress32",uVar2,0,uVar2
                              ,0x54000000,0,1000,uVar2);
        } while (pHVar9 == (HWND__ *)0x0);
        SendMessageW(*(HWND *)(this->pad_0x200 + 0x14),0x30,*pWVar1,1);
        SendMessageW(*(HWND *)(this->pad_0x200 + 0x14),0x401,0,0x640000);
        uVar2 = *(undefined4 *)&this->field_0x28;
        local_88 = (CButtonT<ATL::CWindow> *)((int)&this->field_0x218 + 4);
        pHVar9 = WTL::CButtonT<ATL::CWindow>::Create
                           (local_88,uVar2,0,uVar2,0x44010003,uVar2,0x42e,uVar2);
        pCVar3 = local_88;
      } while (pHVar9 == (HWND__ *)0x0);
      SendMessageW(*(HWND *)local_88,0x30,*pWVar1,1);
      Base::String::String((String *)&local_88);
      local_8._0_1_ = 2;
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)&local_88,0x4f6);
      pCVar4 = local_88;
      local_8 = CONCAT31(local_8._1_3_,1);
      this = (PhotoPickerProgressWindow *)SetWindowTextW(*(HWND *)pCVar3,(LPCWSTR)local_88);
      ATL::CStringData::Release((CStringData *)(pCVar4 + -0x10));
      this_00 = local_8c;
    } while (this == (PhotoPickerProgressWindow *)0x0);
    HideAndDisableChildWindow(local_8c,0x42e,true);
    uVar2 = *(undefined4 *)&this_00->field_0x28;
    this = (PhotoPickerProgressWindow *)&this_00->field_0x218;
    pHVar9 = ATL::CWindow::Create
                       ((CWindow *)this,L"tooltips_class32",uVar2,0,uVar2,0x80000003,8,0,uVar2);
  } while (pHVar9 == (HWND__ *)0x0);
  BVar6 = GetClientRect(*(HWND *)((int)&this_00->field_0x218 + 4),&local_28);
  if (BVar6 != 0) {
    SendMessageW(*(HWND *)this,0x418,0,local_28.right);
  }
  local_94.cx = 0;
  local_94.cy = 0;
  GetIdealSize(this_00,local_9c,&local_94);
  SetWindowPos(*(HWND *)&this_00->field_0x28,(HWND)0x0,0,0,local_94.cx,local_94.cy,0x16);
  WTL::CClientDC::~CClientDC((CClientDC *)&local_9c);
  lVar10 = FUN_1005176e();
  return lVar10;
}

// ==========================================================================
// PhotoPickerProgressWindow::OnSize
// Address: 10051790   Size: 10 bytes
// Mangled: ?OnSize@PhotoPickerProgressWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerProgressWindow::OnSize(unsigned int,unsigned int,long,int &)
    */

long __thiscall
PhotoPickerProgressWindow::OnSize
          (PhotoPickerProgressWindow *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  LayoutChildren(this);
  return 0;
}

// ==========================================================================
// PhotoPickerProgressWindow::InstallDeleteCheckboxTooltip
// Address: 100517a0   Size: 230 bytes
// Mangled: ?InstallDeleteCheckboxTooltip@PhotoPickerProgressWindow@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerProgressWindow::InstallDeleteCheckboxTooltip(void) */

void __thiscall
PhotoPickerProgressWindow::InstallDeleteCheckboxTooltip(PhotoPickerProgressWindow *this)

{
  BOOL BVar1;
  uint uStack_7c;
  int local_5c [3];
  HWND local_50;
  int local_4c;
  LONG local_48;
  LONG LStack_44;
  LONG LStack_40;
  LONG LStack_3c;
  undefined4 local_38;
  int local_34;
  undefined8 local_30;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  int local_8;
  
  puStack_c = &DAT_10091a41;
  local_10 = ExceptionList;
  uStack_7c = ___security_cookie ^ (uint)(local_5c + 0x16);
  local_14 = (undefined1 *)&uStack_7c;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = uStack_7c;
  Base::String::String((String *)local_5c);
  local_8._0_1_ = 1;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)local_5c,0x7a);
  local_8 = CONCAT31(local_8._1_3_,2);
  BVar1 = GetClientRect(*(HWND *)((int)&this->field_0x218 + 4),&local_28);
  if (BVar1 == 0) {
    Base::ThrowLastError();
  }
  local_50 = *(HWND *)((int)&this->field_0x218 + 4);
  local_30 = 0;
  local_5c[1] = 0x30;
  local_5c[2] = 0x10;
  local_38 = 0x10000000;
  local_4c = GetDlgCtrlID(local_50);
  local_34 = local_5c[0];
  local_48 = local_28.left;
  LStack_44 = local_28.top;
  LStack_40 = local_28.right;
  LStack_3c = local_28.bottom;
  SendMessageW(*(HWND *)&this->field_0x218,0x432,0,(LPARAM)(local_5c + 1));
  ATL::CStringData::Release((CStringData *)(local_5c[0] + -0x10));
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (uint)(local_5c + 0x16));
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow::`vector_deleting_destructor'`adjustor{36}'
// Address: 100519b0   Size: 8 bytes
// Mangled: ??_EPhotoPickerProgressWindow@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoPickerProgressWindow::`vector deleting
   destructor'`adjustor{36}' (unsigned int) */

void * __thiscall
PhotoPickerProgressWindow::_vector_deleting_destructor__adjustor_36__
          (PhotoPickerProgressWindow *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((PhotoPickerProgressWindow *)((int)&this[-1].field_0x1f8 + 4),param_1);
  return pvVar1;
}

