// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ProgressWindow
#include "../types.h"

// ==========================================================================
// ProgressWindow::`vector_deleting_destructor'`adjustor{64}'
// Address: 180056090   Size: 9 bytes
// Mangled: ??_EProgressWindow@@WEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ProgressWindow::`vector deleting
   destructor'`adjustor{64}' (unsigned int) __ptr64 */

void * __thiscall
ProgressWindow::_vector_deleting_destructor__adjustor_64__(ProgressWindow *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((ProgressWindow *)this[-1].pad_0x50,param_1);
  return pvVar1;
}

// ==========================================================================
// ProgressWindow::`vector_deleting_destructor'
// Address: 1800560a0   Size: 73 bytes
// Mangled: ??_EProgressWindow@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ProgressWindow::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall ProgressWindow::_vector_deleting_destructor_(ProgressWindow *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  this->field_0x40 = &_vftable__for__ATL__CDialogImpl<ProgressWindow,ATL::CWindow>__;
  PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::
  ~PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>
            ((PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x90);
  }
  return this;
}

// ==========================================================================
// ProgressWindow::CreateAndAddCheckboxTooltip
// Address: 1800561d0   Size: 207 bytes
// Mangled: ?CreateAndAddCheckboxTooltip@ProgressWindow@@AEAAXPEAUHWND__@@PEBG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ProgressWindow::CreateAndAddCheckboxTooltip(struct HWND__ *
   __ptr64,unsigned short const * __ptr64) __ptr64 */

void __thiscall
ProgressWindow::CreateAndAddCheckboxTooltip(ProgressWindow *this,HWND__ *param_1,ushort *param_2)

{
  undefined1 auStack_a8 [32];
  undefined4 local_88;
  undefined4 local_84;
  HWND__ *local_80;
  LONG_PTR local_78;
  LONG local_70;
  LONG LStack_6c;
  LONG LStack_68;
  LONG LStack_64;
  undefined8 local_60;
  ushort *local_58;
  undefined8 local_50;
  undefined8 local_48;
  tagRECT local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_a8;
  local_38.left = 0;
  local_38.top = 0;
  local_38.right = 0;
  local_38.bottom = 0;
  GetClientRect(param_1,&local_38);
  local_50 = 0;
  local_48 = 0;
  local_60 = 0x180000000;
  local_88 = 0x48;
  local_84 = 0x10;
  local_80 = param_1;
  local_78 = GetWindowLongPtrW(param_1,-0xc);
  local_70 = local_38.left;
  LStack_6c = local_38.top;
  LStack_68 = local_38.right;
  LStack_64 = local_38.bottom;
  local_58 = param_2;
  SendMessageW((HWND)this->field_0x88,0x432,0,(LPARAM)&local_88);
  return;
}

// ==========================================================================
// ProgressWindow::HideAndDisableChildWindow
// Address: 1800562cc   Size: 90 bytes
// Mangled: ?HideAndDisableChildWindow@ProgressWindow@@AEAAXI_N@Z
// ==========================================================================
/* private: void __cdecl ProgressWindow::HideAndDisableChildWindow(unsigned int,bool) __ptr64 */

void __thiscall
ProgressWindow::HideAndDisableChildWindow(ProgressWindow *this,uint param_1,bool param_2)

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
// ProgressWindow::OnInitDialog
// Address: 180056330   Size: 432 bytes
// Mangled: ?OnInitDialog@ProgressWindow@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl ProgressWindow::OnInitDialog(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
ProgressWindow::OnInitDialog
          (ProgressWindow *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  undefined8 *this_00;
  undefined8 uVar1;
  BOOL BVar2;
  undefined8 *puVar3;
  HWND__ *pHVar4;
  CWindow *this_01;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  longlong lParam;
  undefined1 auStackY_88 [32];
  int *in_stack_ffffffffffffff98;
  undefined1 local_38 [8];
  tagRECT local_30;
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStackY_88;
  PhotoAcquireFakeTaskDialog<UserInputStringWindow>::OnInitDialog
            ((PhotoAcquireFakeTaskDialog<UserInputStringWindow> *)this,param_1,param_2,param_3,
             in_stack_ffffffffffffff98);
  this_00 = &this->field_0x48;
  SetDlgItemTextW((HWND)*this_00,0x432,L"");
  SetDlgItemTextW((HWND)*this_00,0x3ea,L"");
  SetDlgItemTextW((HWND)*this_00,0x42e,L"");
  uVar7 = 1000;
  SendDlgItemMessageW((HWND)*this_00,1000,0x401,0,0x640000);
  HideAndDisableChildWindow(this,uVar7,true);
  local_30.left = 0;
  local_30.top = 0;
  local_30.right = 0;
  local_30.bottom = 0;
  puVar3 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)this_00,(int)local_38);
  GetClientRect((HWND)*puVar3,&local_30);
  uVar1 = *this_00;
  uVar7 = 0;
  *(LONG *)&this->field_0x80 = local_30.right;
  *(LONG *)((longlong)&this->field_0x80 + 4) = local_30.bottom;
  pHVar4 = ATL::CWindow::Create((CWindow *)&this->field_0x88,L"tooltips_class32",uVar1);
  if (pHVar4 != (HWND__ *)0x0) {
    local_20.left = 0;
    local_20.top = 0;
    local_20.right = 0;
    local_20.bottom = 0;
    puVar3 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)this_00,(int)local_38);
    BVar2 = GetClientRect((HWND)*puVar3,&local_20);
    if (BVar2 != 0) {
      lParam = (longlong)local_20.right;
      SendMessageW((HWND)this->field_0x88,0x418,0,lParam);
      uVar7 = (uint)lParam;
    }
  }
  uVar6 = 0x3e9;
  uVar5 = (ulong)local_38;
  this_01 = (CWindow *)ATL::CWindow::GetDlgItem((CWindow *)this_00,uVar5);
  ATL::CWindow::ModifyStyleEx(this_01,uVar5,uVar6,uVar7);
  return 1;
}

// ==========================================================================
// ProgressWindow::OnSetIcon
// Address: 1800564e8   Size: 235 bytes
// Mangled: ?OnSetIcon@ProgressWindow@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* public: __int64 __cdecl ProgressWindow::OnSetIcon(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
ProgressWindow::OnSetIcon
          (ProgressWindow *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  HICON__ *lParam;
  undefined8 *puVar1;
  HICON hIcon;
  WPARAM wParam;
  undefined1 local_res20 [8];
  
  lParam = (HICON__ *)0x0;
  if ((param_3 != 0) && (lParam = CopyImage((HANDLE)param_3,1,0,0,0), lParam == (HICON__ *)0x0)) {
    return 0;
  }
  if (param_2 == 2) {
    puVar1 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)local_res20);
    BitmapOrIconControlWrapper::SetIcon((HWND__ *)*puVar1,lParam);
  }
  else {
    if (param_2 == 0) {
      puVar1 = (undefined8 *)ATL::CWindow::GetParent((CWindow *)&this->field_0x48);
      wParam = 0;
    }
    else {
      if (param_2 != 1) {
        return 1;
      }
      puVar1 = (undefined8 *)ATL::CWindow::GetParent((CWindow *)&this->field_0x48);
      wParam = 1;
    }
    hIcon = (HICON)SendMessageW((HWND)*puVar1,0x80,wParam,(LPARAM)lParam);
    if (hIcon != (HICON)0x0) {
      DestroyIcon(hIcon);
    }
  }
  return 1;
}

// ==========================================================================
// ProgressWindow::OnSetPercentComplete
// Address: 1800565dc   Size: 267 bytes
// Mangled: ?OnSetPercentComplete@ProgressWindow@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* public: __int64 __cdecl ProgressWindow::OnSetPercentComplete(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
ProgressWindow::OnSetPercentComplete
          (ProgressWindow *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  HWND hWnd;
  undefined8 *puVar1;
  ulonglong uVar2;
  __int64 _Var3;
  __uint64 local_res18 [2];
  
  local_res18[0] = param_2;
  puVar1 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)local_res18);
  _Var3 = 0;
  hWnd = (HWND)*puVar1;
  if (hWnd != (HWND)0x0) {
    uVar2 = GetWindowLongPtrW(hWnd,-0x10);
    if ((uint)param_3 == 0xffffffff) {
      _Var3 = 1;
      if ((uVar2 & 8) == 0) {
        SetWindowLongPtrW(hWnd,-0x10,uVar2 | 8);
        SendMessageW(hWnd,0x40a,1,100);
      }
    }
    else if ((uint)param_3 < 0x65) {
      if ((uVar2 & 8) != 0) {
        SetWindowLongPtrW(hWnd,-0x10,uVar2 & 0xfffffffffffffff7);
        SendMessageW(hWnd,0x401,0,0x640000);
      }
      SendMessageW(hWnd,0x402,param_3,0);
      _Var3 = 1;
    }
  }
  return _Var3;
}

// ==========================================================================
// ProgressWindow::OnSetThumbnail
// Address: 1800566f0   Size: 131 bytes
// Mangled: ?OnSetThumbnail@ProgressWindow@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* public: __int64 __cdecl ProgressWindow::OnSetThumbnail(unsigned int,unsigned __int64,__int64,int
   & __ptr64) __ptr64 */

__int64 __thiscall
ProgressWindow::OnSetThumbnail
          (ProgressWindow *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  HBITMAP__ *pHVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  HBITMAP__ *local_res18 [2];
  
  uVar4 = (undefined1)param_1;
  local_res18[0] = (HBITMAP__ *)0x0;
  if (param_3 != 0) {
    uVar2 = PhotoAcquireFakeTaskDialogMessageMap::GetBackgroundColor
                      ((PhotoAcquireFakeTaskDialogMessageMap *)this);
    ScaleImageAndAddDropShadow
              ((HBITMAP__ *)param_3,(bool)uVar4,(tagSIZE *)&this->field_0x80,uVar2,local_res18);
  }
  pHVar1 = local_res18[0];
  puVar3 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)local_res18);
  BitmapOrIconControlWrapper::SetBitmap((HWND__ *)*puVar3,pHVar1);
  return 1;
}

// ==========================================================================
// ProgressWindow::ProcessWindowMessage
// Address: 180056780   Size: 774 bytes
// Mangled: ?ProcessWindowMessage@ProgressWindow@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl ProgressWindow::ProcessWindowMessage(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
ProgressWindow::ProcessWindowMessage
          (ProgressWindow *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  undefined1 *this_00;
  BOOL BVar1;
  UINT UVar2;
  int iVar3;
  __int64 _Var4;
  undefined8 *puVar5;
  LRESULT LVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined4 in_register_00000084;
  __uint64 _Var9;
  bool bVar10;
  int *in_stack_ffffffffffffffc8;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  
  _Var9 = CONCAT44(in_register_00000084,param_2);
  uVar8 = 0;
  if (param_6 != 0) {
    return 0;
  }
  this_00 = this[-1].pad_0x50;
  uVar7 = (uint)param_1;
  if (param_2 == 0x110) {
    _Var4 = OnInitDialog((ProgressWindow *)this_00,uVar7,_Var9,param_3,in_stack_ffffffffffffffc8);
    goto LAB_1800567b9;
  }
  if (param_2 == 2) {
    puVar5 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x8,(int)local_18);
    BitmapOrIconControlWrapper::DeleteCurrentImage((HWND__ *)*puVar5);
LAB_1800567f0:
    *param_5 = uVar8;
  }
  else {
    if (param_2 == 0x501) {
      _Var4 = OnSetIcon((ProgressWindow *)this_00,uVar7,param_3,param_4,in_stack_ffffffffffffffc8);
    }
    else if (param_2 == 0x502) {
      _Var4 = OnSetThumbnail((ProgressWindow *)this_00,uVar7,_Var9,param_4,in_stack_ffffffffffffffc8
                            );
    }
    else {
      if (param_2 != 0x503) {
        if (param_2 == 0x504) {
          iVar3 = 0x432;
LAB_180056862:
          LVar6 = SendDlgItemMessageW((HWND)this->field_0x8,iVar3,0xc,0,param_4);
          bVar10 = LVar6 == 0;
        }
        else {
          if (param_2 == 0x505) {
            iVar3 = 0x3ea;
            goto LAB_180056862;
          }
          if (param_2 == 0x506) {
            HideAndDisableChildWindow((ProgressWindow *)this_00,uVar7,param_4 == 0);
            goto LAB_1800568be;
          }
          if (param_2 != 0x507) {
            if (param_2 == 0x508) {
              SendDlgItemMessageW((HWND)this->field_0x8,0x42e,0xf1,(ulonglong)(param_4 != 0),0);
LAB_1800568be:
              *param_5 = 1;
              return 1;
            }
            if (param_2 == 0x509) {
              puVar5 = (undefined8 *)
                       ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x8,(int)local_18);
              RemoveCheckboxTooltip((ProgressWindow *)this_00,(HWND__ *)*puVar5);
              if (param_4 != 0) {
                puVar5 = (undefined8 *)
                         ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x8,(int)local_10);
                CreateAndAddCheckboxTooltip
                          ((ProgressWindow *)this_00,(HWND__ *)*puVar5,(ushort *)param_4);
              }
              goto LAB_1800568be;
            }
            if (param_2 == 0x50a) {
              if (param_4 != 0) {
                puVar5 = (undefined8 *)
                         ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x8,(int)local_10);
                BVar1 = IsWindowVisible((HWND)*puVar5);
                if (BVar1 != 0) {
                  UVar2 = IsDlgButtonChecked((HWND)this->field_0x8,0x42e);
                  *(uint *)param_4 = (uint)(UVar2 == 1);
                  uVar8 = 1;
                }
              }
            }
            else {
              if ((param_2 != 0x111) || ((short)param_3 != 0x430)) {
                iVar3 = PhotoAcquireFakeTaskDialog<UserInputDialog>::ProcessWindowMessage
                                  ((PhotoAcquireFakeTaskDialog<UserInputDialog> *)this,param_1,
                                   param_2,param_3,param_4,param_5,0);
                return (uint)(iVar3 != 0);
              }
              puVar5 = (undefined8 *)ATL::CWindow::GetParent((CWindow *)&this->field_0x8);
              SendMessageW((HWND)*puVar5,0x111,2,0);
            }
            goto LAB_1800567f0;
          }
          BVar1 = SetDlgItemTextW((HWND)this->field_0x8,0x42e,(LPCWSTR)param_4);
          bVar10 = BVar1 == 0;
        }
        uVar8 = (ulonglong)!bVar10;
        goto LAB_1800567f0;
      }
      _Var4 = OnSetPercentComplete
                        ((ProgressWindow *)this_00,uVar7,_Var9,param_4,in_stack_ffffffffffffffc8);
    }
LAB_1800567b9:
    *param_5 = _Var4;
  }
  return 1;
}

// ==========================================================================
// ProgressWindow::RemoveCheckboxTooltip
// Address: 180056b78   Size: 150 bytes
// Mangled: ?RemoveCheckboxTooltip@ProgressWindow@@AEAAXPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ProgressWindow::RemoveCheckboxTooltip(struct HWND__ * __ptr64) __ptr64 */

void __thiscall ProgressWindow::RemoveCheckboxTooltip(ProgressWindow *this,HWND__ *param_1)

{
  undefined1 auStack_88 [32];
  undefined4 local_68 [2];
  HWND__ *local_60;
  LONG_PTR local_58;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_88;
  memset(local_68,0,0x48);
  local_68[0] = 0x48;
  local_60 = param_1;
  local_58 = GetWindowLongPtrW(param_1,-0xc);
  SendMessageW((HWND)this->field_0x88,0x433,0,(LPARAM)local_68);
  return;
}

