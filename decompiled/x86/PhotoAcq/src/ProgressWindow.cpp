// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ProgressWindow
#include "../types.h"

// ==========================================================================
// ProgressWindow::ProcessWindowMessage
// Address: 1005a730   Size: 510 bytes
// Mangled: ?ProcessWindowMessage@ProgressWindow@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall ProgressWindow::ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
ProgressWindow::ProcessWindowMessage
          (ProgressWindow *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5
          ,ulong param_6)

{
  ProgressWindow *this_00;
  uint uVar1;
  HWND pHVar2;
  BOOL BVar3;
  UINT UVar4;
  long lVar5;
  HWND__ *unaff_EDI;
  uint in_stack_ffffffe4;
  int iVar6;
  uint in_stack_ffffffe8;
  long in_stack_ffffffec;
  int *in_stack_fffffff0;
  
  if (param_6 != 0) {
    return 0;
  }
  this_00 = (ProgressWindow *)((int)&this[-1].field_0x28 + 4);
  if (param_2 == 0x110) {
    uVar1 = OnInitDialog(this_00,in_stack_ffffffe4,in_stack_ffffffe8,in_stack_ffffffec,
                         in_stack_fffffff0);
    goto LAB_1005a758;
  }
  if (param_2 == 2) {
    GetDlgItem(*(HWND *)(this->pad_0x0 + 4),0x3e9);
    BitmapOrIconControlWrapper::DeleteCurrentImage(unaff_EDI);
LAB_1005a77f:
    *param_5 = 0;
    return 1;
  }
  if (param_2 == 0x501) {
    uVar1 = OnSetIcon(this_00,(uint)this_00,param_3,param_4,(int *)this_00);
    goto LAB_1005a758;
  }
  if (param_2 == 0x502) {
    uVar1 = OnSetThumbnail(this_00,(uint)this_00,(uint)this_00,param_4,(int *)this_00);
    goto LAB_1005a758;
  }
  if (param_2 == 0x503) {
    uVar1 = OnSetPercentComplete(this_00,(uint)this_00,(uint)this_00,param_4,(int *)this_00);
    goto LAB_1005a758;
  }
  if (param_2 == 0x504) {
    iVar6 = 0x432;
LAB_1005a7d8:
    iVar6 = SendDlgItemMessageW(*(HWND *)(this->pad_0x0 + 4),iVar6,0xc,0,param_4);
  }
  else {
    if (param_2 == 0x505) {
      iVar6 = 0x3ea;
      goto LAB_1005a7d8;
    }
    if (param_2 == 0x506) {
      HideAndDisableChildWindow(this_00,(uint)this_00,param_4 == 0);
      *param_5 = 1;
      return 1;
    }
    if (param_2 != 0x507) {
      if (param_2 == 0x508) {
        SendDlgItemMessageW(*(HWND *)(this->pad_0x0 + 4),0x42e,0xf1,(uint)(param_4 != 0),0);
        *param_5 = 1;
        return 1;
      }
      if (param_2 == 0x509) {
        uVar1 = OnSetCheckboxTooltipText(this_00,(uint)this_00,(uint)this_00,param_4,(int *)this_00)
        ;
        goto LAB_1005a758;
      }
      if (param_2 != 0x50a) {
        if ((param_2 != 0x111) || ((short)param_3 != 0x430)) {
          iVar6 = PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>::ProcessWindowMessage
                            ((PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog> *)this,
                             param_1,param_2,param_3,param_4,param_5,0);
          return (uint)(iVar6 != 0);
        }
        pHVar2 = GetParent(*(HWND *)(this->pad_0x0 + 4));
        SendMessageW(pHVar2,0x111,2,0);
        goto LAB_1005a77f;
      }
      if (param_4 != 0) {
        pHVar2 = GetDlgItem(*(HWND *)(this->pad_0x0 + 4),0x42e);
        BVar3 = IsWindowVisible(pHVar2);
        if (BVar3 != 0) {
          UVar4 = IsDlgButtonChecked(*(HWND *)(this->pad_0x0 + 4),0x42e);
          lVar5 = 1;
          *(uint *)param_4 = (uint)(UVar4 == 1);
          goto LAB_1005a8cf;
        }
      }
      lVar5 = 0;
LAB_1005a8cf:
      *param_5 = lVar5;
      return 1;
    }
    iVar6 = SetDlgItemTextW(*(HWND *)(this->pad_0x0 + 4),0x42e,(LPCWSTR)param_4);
  }
  uVar1 = (uint)(iVar6 != 0);
LAB_1005a758:
  *param_5 = uVar1;
  return 1;
}

// ==========================================================================
// ProgressWindow::`scalar_deleting_destructor'
// Address: 1005a9f0   Size: 36 bytes
// Mangled: ??_GProgressWindow@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ProgressWindow::`scalar deleting destructor'(unsigned int) */

void * __thiscall ProgressWindow::_scalar_deleting_destructor_(ProgressWindow *this,uint param_1)

{
  ~ProgressWindow(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x50);
  }
  return this;
}

// ==========================================================================
// ProgressWindow::~ProgressWindow
// Address: 1005aa1a   Size: 18 bytes
// Mangled: ??1ProgressWindow@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ProgressWindow::~ProgressWindow(void) */

void __thiscall ProgressWindow::~ProgressWindow(ProgressWindow *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)(this->pad_0x10 + 0x14) =
       &_vftable__for__ATL__CDialogImpl<ProgressWindow,ATL::CWindow>__;
  PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>::
  ~PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>
            ((PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog> *)this);
  return;
}

// ==========================================================================
// ProgressWindow::HideAndDisableChildWindow
// Address: 1005aa32   Size: 56 bytes
// Mangled: ?HideAndDisableChildWindow@ProgressWindow@@AAEXI_N@Z
// ==========================================================================
/* private: void __thiscall ProgressWindow::HideAndDisableChildWindow(unsigned int,bool) */

void __thiscall
ProgressWindow::HideAndDisableChildWindow(ProgressWindow *this,uint param_1,bool param_2)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(*(HWND *)&this->field_0x28,0x42e);
  if (hWnd != (HWND)0x0) {
    ShowWindow(hWnd,param_2 ^ 1);
    EnableWindow(hWnd,param_2 ^ 1);
  }
  return;
}

// ==========================================================================
// ProgressWindow::OnInitDialog
// Address: 1005aa70   Size: 290 bytes
// Mangled: ?OnInitDialog@ProgressWindow@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall ProgressWindow::OnInitDialog(unsigned int,unsigned int,long,int &) */

long __thiscall
ProgressWindow::OnInitDialog
          (ProgressWindow *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  undefined4 uVar1;
  HWND pHVar2;
  HWND__ *pHVar3;
  BOOL BVar4;
  long lVar5;
  uint extraout_ECX;
  uint in_stack_ffffffb8;
  uint in_stack_ffffffbc;
  ulong uVar6;
  long in_stack_ffffffc0;
  int *in_stack_ffffffc4;
  uint uVar7;
  HWND local_2c;
  tagRECT local_28;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::OnInitDialog
            ((PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> *)this,in_stack_ffffffb8,
             in_stack_ffffffbc,in_stack_ffffffc0,in_stack_ffffffc4);
  SetDlgItemTextW(*(HWND *)&this->field_0x28,0x432,L"");
  SetDlgItemTextW(*(HWND *)&this->field_0x28,0x3ea,L"");
  SetDlgItemTextW(*(HWND *)&this->field_0x28,0x42e,L"");
  SendDlgItemMessageW(*(HWND *)&this->field_0x28,1000,0x401,0,0x640000);
  HideAndDisableChildWindow(this,extraout_ECX,true);
  pHVar2 = GetDlgItem(*(HWND *)&this->field_0x28,0x3e9);
  GetClientRect(pHVar2,&local_18);
  uVar1 = *(undefined4 *)&this->field_0x28;
  *(LONG *)(this->pad_0x30 + 0x14) = local_18.right;
  *(LONG *)&this->field_0x48 = local_18.bottom;
  pHVar3 = ATL::CWindow::Create
                     ((CWindow *)((int)&this->field_0x48 + 4),L"tooltips_class32",uVar1,0,uVar1,
                      0x80000003,8,0,uVar1);
  if (pHVar3 != (HWND__ *)0x0) {
    pHVar2 = GetDlgItem(*(HWND *)&this->field_0x28,0x42e);
    BVar4 = GetClientRect(pHVar2,&local_28);
    if (BVar4 != 0) {
      SendMessageW(*(HWND *)((int)&this->field_0x48 + 4),0x418,0,local_28.right);
    }
  }
  uVar7 = 0x3e9;
  pHVar2 = *(HWND *)&this->field_0x28;
  uVar6 = 0x1005ab70;
  local_2c = GetDlgItem(pHVar2,0x3e9);
  ATL::CWindow::ModifyStyleEx((CWindow *)&local_2c,uVar6,(ulong)pHVar2,uVar7);
  lVar5 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar5;
}

// ==========================================================================
// ProgressWindow::OnSetThumbnail
// Address: 1005ab98   Size: 106 bytes
// Mangled: ?OnSetThumbnail@ProgressWindow@@QAEJIIJAAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall ProgressWindow::OnSetThumbnail(unsigned int,unsigned int,long,int &) */

long __thiscall
ProgressWindow::OnSetThumbnail
          (ProgressWindow *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  undefined1 uVar1;
  DWORD DVar2;
  HWND__ *in_stack_ffffffc8;
  HBITMAP__ *in_stack_ffffffcc;
  tagSIZE local_1c [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x1005aba4;
  local_1c[0].cx = 0;
  if (param_3 != 0) {
    local_8 = 0;
    if (this->pad_0x0[5] == '\0') {
      DVar2 = GetSysColor(0xf);
      uVar1 = (undefined1)DVar2;
    }
    else {
      uVar1 = (undefined1)*(undefined4 *)&this->field_0x8;
    }
    ScaleImageAndAddDropShadow
              ((HBITMAP__ *)(this->pad_0x30 + 0x14),(bool)uVar1,local_1c,(ulong)in_stack_ffffffc8,
               (HBITMAP__ **)in_stack_ffffffcc);
  }
  GetDlgItem(*(HWND *)&this->field_0x28,0x3e9);
  BitmapOrIconControlWrapper::SetBitmap(in_stack_ffffffc8,in_stack_ffffffcc);
  return 1;
}

// ==========================================================================
// ProgressWindow::OnSetIcon
// Address: 1005ac25   Size: 144 bytes
// Mangled: ?OnSetIcon@ProgressWindow@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall ProgressWindow::OnSetIcon(unsigned int,unsigned int,long,int &) */

long __thiscall
ProgressWindow::OnSetIcon(ProgressWindow *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  HWND hWnd;
  HICON hIcon;
  HICON__ *unaff_ESI;
  HANDLE lParam;
  HWND__ *unaff_EDI;
  WPARAM wParam;
  
  lParam = (HANDLE)0x0;
  if ((param_3 != 0) && (lParam = CopyImage((HANDLE)param_3,1,0,0,0), lParam == (HANDLE)0x0)) {
    return 0;
  }
  if (param_2 == 2) {
    GetDlgItem(*(HWND *)&this->field_0x28,0x3e9);
    BitmapOrIconControlWrapper::SetIcon(unaff_EDI,unaff_ESI);
  }
  else {
    if (param_2 == 0) {
      hWnd = GetParent(*(HWND *)&this->field_0x28);
      wParam = 0;
    }
    else {
      if (param_2 != 1) {
        return 1;
      }
      hWnd = GetParent(*(HWND *)&this->field_0x28);
      wParam = 1;
    }
    hIcon = (HICON)SendMessageW(hWnd,0x80,wParam,(LPARAM)lParam);
    if (hIcon != (HICON)0x0) {
      DestroyIcon(hIcon);
    }
  }
  return 1;
}

// ==========================================================================
// ProgressWindow::OnSetPercentComplete
// Address: 1005acbb   Size: 157 bytes
// Mangled: ?OnSetPercentComplete@ProgressWindow@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall ProgressWindow::OnSetPercentComplete(unsigned int,unsigned int,long,int
   &) */

long __thiscall
ProgressWindow::OnSetPercentComplete
          (ProgressWindow *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  HWND hWnd;
  uint uVar1;
  long lVar2;
  
  hWnd = GetDlgItem(*(HWND *)&this->field_0x28,1000);
  lVar2 = 0;
  if (hWnd != (HWND)0x0) {
    uVar1 = GetWindowLongW(hWnd,-0x10);
    if (param_3 == -1) {
      lVar2 = 1;
      if ((uVar1 >> 3 & 1) == 0) {
        SetWindowLongW(hWnd,-0x10,uVar1 | 8);
        SendMessageW(hWnd,0x40a,1,100);
      }
    }
    else if ((uint)param_3 < 0x65) {
      if ((uVar1 >> 3 & 1) != 0) {
        SetWindowLongW(hWnd,-0x10,uVar1 & 0xfffffff7);
        SendMessageW(hWnd,0x401,0,0x640000);
      }
      SendMessageW(hWnd,0x402,param_3,0);
      lVar2 = 1;
    }
  }
  return lVar2;
}

// ==========================================================================
// ProgressWindow::OnSetCheckboxTooltipText
// Address: 1005ad5e   Size: 159 bytes
// Mangled: ?OnSetCheckboxTooltipText@ProgressWindow@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall ProgressWindow::OnSetCheckboxTooltipText(unsigned int,unsigned
   int,long,int &) */

long __thiscall
ProgressWindow::OnSetCheckboxTooltipText
          (ProgressWindow *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  HWND pHVar1;
  long lVar2;
  undefined4 local_3c [2];
  HWND local_34;
  LONG local_30;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)local_3c;
  pHVar1 = GetDlgItem(*(HWND *)&this->field_0x28,0x42e);
  memset(local_3c,0,0x30);
  local_3c[0] = 0x30;
  local_34 = pHVar1;
  local_30 = GetWindowLongW(pHVar1,-0xc);
  SendMessageW(*(HWND *)((int)&this->field_0x48 + 4),0x433,0,(LPARAM)local_3c);
  if (param_3 != 0) {
    pHVar1 = GetDlgItem(*(HWND *)&this->field_0x28,0x42e);
    CreateAndAddCheckboxTooltip(this,pHVar1,(ushort *)param_3);
  }
  lVar2 = __security_check_cookie(local_c ^ (uint)local_3c);
  return lVar2;
}

// ==========================================================================
// ProgressWindow::CreateAndAddCheckboxTooltip
// Address: 1005ae03   Size: 134 bytes
// Mangled: ?CreateAndAddCheckboxTooltip@ProgressWindow@@AAEXPAUHWND__@@PBG@Z
// ==========================================================================
/* private: void __thiscall ProgressWindow::CreateAndAddCheckboxTooltip(struct HWND__ *,unsigned
   short const *) */

void __thiscall
ProgressWindow::CreateAndAddCheckboxTooltip(ProgressWindow *this,HWND__ *param_1,ushort *param_2)

{
  undefined4 local_48;
  undefined4 local_44;
  HWND__ *local_40;
  LONG local_3c;
  LONG local_38;
  LONG LStack_34;
  LONG LStack_30;
  LONG LStack_2c;
  undefined4 local_28;
  ushort *local_24;
  undefined8 local_20;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  GetClientRect(param_1,&local_18);
  local_48 = 0x30;
  local_20 = 0;
  local_44 = 0x10;
  local_40 = param_1;
  local_28 = 0x10000000;
  local_3c = GetWindowLongW(param_1,-0xc);
  local_24 = param_2;
  local_38 = local_18.left;
  LStack_34 = local_18.top;
  LStack_30 = local_18.right;
  LStack_2c = local_18.bottom;
  SendMessageW(*(HWND *)((int)&this->field_0x48 + 4),0x432,0,(LPARAM)&local_48);
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// ProgressWindow::`vector_deleting_destructor'`adjustor{36}'
// Address: 1005af80   Size: 8 bytes
// Mangled: ??_EProgressWindow@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ProgressWindow::`vector deleting
   destructor'`adjustor{36}' (unsigned int) */

void * __thiscall
ProgressWindow::_vector_deleting_destructor__adjustor_36__(ProgressWindow *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((ProgressWindow *)((int)&this[-1].field_0x28 + 4),param_1);
  return pvVar1;
}

