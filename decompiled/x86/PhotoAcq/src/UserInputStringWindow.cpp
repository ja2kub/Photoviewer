// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UserInputStringWindow
#include "../types.h"

// ==========================================================================
// UserInputStringWindow::CreateAndAddTooltip
// Address: 10064064   Size: 187 bytes
// Mangled: ?CreateAndAddTooltip@UserInputStringWindow@@QAEXPBG@Z
// ==========================================================================
/* public: void __thiscall UserInputStringWindow::CreateAndAddTooltip(unsigned short const *) */

void __thiscall
UserInputStringWindow::CreateAndAddTooltip(UserInputStringWindow *this,ushort *param_1)

{
  HWND hWnd;
  undefined4 local_80 [11];
  HWND local_54;
  undefined4 local_4c;
  undefined4 local_48;
  HWND local_44;
  undefined4 local_40;
  LONG local_3c;
  LONG LStack_38;
  LONG LStack_34;
  LONG LStack_30;
  undefined4 local_2c;
  ushort *local_28;
  undefined8 local_24;
  tagRECT local_1c;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  memset(local_80,0,0x34);
  local_80[0] = 0x34;
  hWnd = GetDlgItem(*(HWND *)&this->field_0x28,0x433);
  SendMessageW(hWnd,0x164,0,(LPARAM)local_80);
  GetClientRect(local_54,&local_1c);
  local_28 = param_1;
  local_44 = local_54;
  local_24 = 0;
  local_4c = 0x30;
  local_48 = 0x10;
  local_2c = 0x10000000;
  local_40 = 1;
  local_3c = local_1c.left;
  LStack_38 = local_1c.top;
  LStack_34 = local_1c.right;
  LStack_30 = local_1c.bottom;
  SendMessageW(*(HWND *)&this->field_0x50,0x432,0,(LPARAM)&local_4c);
  __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return;
}

// ==========================================================================
// UserInputStringWindow::ProcessWindowMessage
// Address: 10064c00   Size: 288 bytes
// Mangled: ?ProcessWindowMessage@UserInputStringWindow@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall UserInputStringWindow::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
UserInputStringWindow::ProcessWindowMessage
          (UserInputStringWindow *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  UserInputStringWindow *this_00;
  long lVar1;
  HWND pHVar2;
  int iVar3;
  HWND__ *unaff_EDI;
  uint in_stack_ffffffe0;
  uint in_stack_ffffffe4;
  HWND__ *in_stack_ffffffe8;
  int *in_stack_ffffffec;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x110) {
    lVar1 = OnInitDialog((UserInputStringWindow *)(this[-1].pad_0x30 + 4),in_stack_ffffffe0,
                         in_stack_ffffffe4,(long)in_stack_ffffffe8,in_stack_ffffffec);
LAB_10064c2b:
    *param_5 = lVar1;
  }
  else {
    if (param_2 == 2) {
      GetDlgItem(*(HWND *)(this->pad_0x0 + 4),0x3e9);
      BitmapOrIconControlWrapper::DeleteCurrentImage(unaff_EDI);
      *param_5 = 0;
      return 1;
    }
    if (param_2 == 0x18) {
      if (param_3 != 0) {
        pHVar2 = GetDlgItem(*(HWND *)(this->pad_0x0 + 4),0x433);
        SetFocus(pHVar2);
      }
    }
    else {
      if (param_2 != 0x704) {
        this_00 = (UserInputStringWindow *)(this[-1].pad_0x30 + 4);
        if (param_2 == 0x601) {
          lVar1 = OnProgressGetUserInput(this_00,(uint)this_00,(uint)this_00,param_4,(int *)this_00)
          ;
        }
        else {
          if ((param_2 != 0x111) || ((short)param_3 != 0x430)) {
            iVar3 = PhotoAcquireFakeTaskDialog<UserInputDialog>::ProcessWindowMessage
                              ((PhotoAcquireFakeTaskDialog<UserInputDialog> *)this,param_1,param_2,
                               param_3,param_4,param_5,0);
            return (uint)(iVar3 != 0);
          }
          lVar1 = OnProgressButton(this_00,(ushort)in_stack_ffffffe0,(ushort)in_stack_ffffffe4,
                                   in_stack_ffffffe8,in_stack_ffffffec);
        }
        goto LAB_10064c2b;
      }
      iVar3 = *(int *)&this->field_0x20;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x1c) = 0x80004004;
        SetEvent(*(HANDLE *)(iVar3 + 0x18));
        *(undefined4 *)&this->field_0x20 = 0;
        pHVar2 = GetParent(*(HWND *)(this->pad_0x0 + 4));
        SendMessageW(pHVar2,0x602,0,0);
      }
    }
    *param_5 = 0;
  }
  return 1;
}

// ==========================================================================
// UserInputStringWindow::`scalar_deleting_destructor'
// Address: 10064d30   Size: 36 bytes
// Mangled: ??_GUserInputStringWindow@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UserInputStringWindow::`scalar deleting destructor'(unsigned
   int) */

void * __thiscall
UserInputStringWindow::_scalar_deleting_destructor_(UserInputStringWindow *this,uint param_1)

{
  ~UserInputStringWindow(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x54);
  }
  return this;
}

// ==========================================================================
// UserInputStringWindow::~UserInputStringWindow
// Address: 10064d5a   Size: 18 bytes
// Mangled: ??1UserInputStringWindow@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall UserInputStringWindow::~UserInputStringWindow(void) */

void __thiscall UserInputStringWindow::~UserInputStringWindow(UserInputStringWindow *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)((int)&this->field_0x20 + 4) =
       &_vftable__for__ATL__CDialogImpl<UserInputStringWindow,ATL::CWindow>__;
  PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog>::
  ~PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog>
            ((PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog> *)this);
  return;
}

// ==========================================================================
// UserInputStringWindow::OnInitDialog
// Address: 10064d72   Size: 204 bytes
// Mangled: ?OnInitDialog@UserInputStringWindow@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UserInputStringWindow::OnInitDialog(unsigned int,unsigned int,long,int &)
    */

long __thiscall
UserInputStringWindow::OnInitDialog
          (UserInputStringWindow *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  undefined4 uVar1;
  HWND pHVar2;
  HWND__ *pHVar3;
  BOOL BVar4;
  long lVar5;
  uint in_stack_ffffffbc;
  uint in_stack_ffffffc0;
  ulong uVar6;
  long in_stack_ffffffc4;
  int *in_stack_ffffffc8;
  uint uVar7;
  HWND local_2c;
  tagRECT local_28;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::OnInitDialog
            ((PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> *)this,in_stack_ffffffbc,
             in_stack_ffffffc0,in_stack_ffffffc4,in_stack_ffffffc8);
  pHVar2 = GetDlgItem(*(HWND *)&this->field_0x28,0x3e9);
  GetClientRect(pHVar2,&local_18);
  uVar1 = *(undefined4 *)&this->field_0x28;
  *(LONG *)&this->field_0x48 = local_18.right;
  *(LONG *)((int)&this->field_0x48 + 4) = local_18.bottom;
  pHVar3 = ATL::CWindow::Create
                     ((CWindow *)&this->field_0x50,L"tooltips_class32",uVar1,0,uVar1,0x80000003,8,0,
                      uVar1);
  if (pHVar3 != (HWND__ *)0x0) {
    pHVar2 = GetDlgItem(*(HWND *)&this->field_0x28,0x433);
    BVar4 = GetClientRect(pHVar2,&local_28);
    if (BVar4 != 0) {
      SendMessageW(*(HWND *)&this->field_0x50,0x418,0,local_28.right);
    }
  }
  uVar7 = 0x3e9;
  pHVar2 = *(HWND *)&this->field_0x28;
  uVar6 = 0x10064e1d;
  local_2c = GetDlgItem(pHVar2,0x3e9);
  ATL::CWindow::ModifyStyleEx((CWindow *)&local_2c,uVar6,(ulong)pHVar2,uVar7);
  lVar5 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar5;
}

// ==========================================================================
// UserInputStringWindow::PopulateImage
// Address: 10064e44   Size: 128 bytes
// Mangled: ?PopulateImage@UserInputStringWindow@@QAEJXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall UserInputStringWindow::PopulateImage(void) */

long __thiscall UserInputStringWindow::PopulateImage(UserInputStringWindow *this)

{
  undefined1 uVar1;
  long lVar2;
  DWORD DVar3;
  HWND__ *in_stack_ffffffbc;
  HBITMAP__ *in_stack_ffffffc0;
  tagSIZE local_1c [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x24;
  local_1c[0].cy = 0;
  local_8 = 0;
  lVar2 = UserInputStringInfo::GetImage
                    (*(UserInputStringInfo **)(this->pad_0x30 + 0x14),(HBITMAP__ **)&local_1c[0].cy,
                     (HICON__ **)0x0);
  local_1c[0].cx = 0;
  if (-1 < lVar2) {
    local_8 = CONCAT31(local_8._1_3_,1);
    if (this->pad_0x0[5] == '\0') {
      DVar3 = GetSysColor(0xf);
      uVar1 = (undefined1)DVar3;
    }
    else {
      uVar1 = (undefined1)*(undefined4 *)&this->field_0x8;
    }
    ScaleImageAndAddDropShadow
              ((HBITMAP__ *)&this->field_0x48,(bool)uVar1,local_1c,(ulong)in_stack_ffffffbc,
               (HBITMAP__ **)in_stack_ffffffc0);
    lVar2 = FUN_10064eb6(in_stack_ffffffc0);
    return lVar2;
  }
  lVar2 = UserInputStringInfo::GetImage
                    (*(UserInputStringInfo **)(this->pad_0x30 + 0x14),(HBITMAP__ **)0x0,
                     (HICON__ **)local_1c);
  if (-1 < lVar2) {
    GetDlgItem(*(HWND *)&this->field_0x28,0x3e9);
    BitmapOrIconControlWrapper::SetIcon(in_stack_ffffffbc,(HICON__ *)in_stack_ffffffc0);
  }
  if ((HGDIOBJ)local_1c[0].cy != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)local_1c[0].cy);
  }
  return 0;
}

// ==========================================================================
// UserInputStringWindow::PopulateMruEntries
// Address: 10064f1c   Size: 116 bytes
// Mangled: ?PopulateMruEntries@UserInputStringWindow@@QAEJXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall UserInputStringWindow::PopulateMruEntries(void) */

long __thiscall UserInputStringWindow::PopulateMruEntries(UserInputStringWindow *this)

{
  uint uVar1;
  HWND hWnd;
  uint uVar2;
  long lVar3;
  BSTR local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  lVar3 = 0;
  uVar2 = 0;
  uVar1 = *(uint *)(*(int *)(this->pad_0x30 + 0x14) + 0x54);
  if (uVar1 != 0) {
    do {
      if (lVar3 < 0) {
        return lVar3;
      }
      local_14[0] = (BSTR)0x0;
      local_8 = 0;
      lVar3 = UserInputStringInfo::GetMruEntryAt
                        (*(UserInputStringInfo **)(this->pad_0x30 + 0x14),uVar2,(ushort **)local_14)
      ;
      hWnd = GetDlgItem(*(HWND *)&this->field_0x28,0x433);
      SendMessageW(hWnd,0x143,0,(LPARAM)local_14[0]);
      local_8 = 0xffffffff;
      SysFreeString(local_14[0]);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  return lVar3;
}

// ==========================================================================
// UserInputStringWindow::OnProgressGetUserInput
// Address: 10064f96   Size: 388 bytes
// Mangled: ?OnProgressGetUserInput@UserInputStringWindow@@QAEJIIJAAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: long __thiscall UserInputStringWindow::OnProgressGetUserInput(unsigned int,unsigned
   int,long,int &) */

long __thiscall
UserInputStringWindow::OnProgressGetUserInput
          (UserInputStringWindow *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  WPARAM wParam;
  HWND pHVar1;
  UINT UVar2;
  uint uVar3;
  ushort *in_stack_ffffff6c;
  ushort **in_stack_ffffff70;
  undefined4 local_78 [11];
  undefined4 local_4c;
  undefined4 local_44 [2];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x74;
  local_8 = 0x10064fa2;
  uVar3 = 0;
  memset(local_78,0,0x34);
  local_78[0] = 0x34;
  pHVar1 = GetDlgItem(*(HWND *)&this->field_0x28,0x433);
  SendMessageW(pHVar1,0x164,0,(LPARAM)local_78);
  memset(local_44,0,0x30);
  local_3c = local_4c;
  local_44[0] = 0x30;
  local_38 = 1;
  SendMessageW(*(HWND *)&this->field_0x50,0x433,0,(LPARAM)local_44);
  *(long *)(this->pad_0x30 + 0x14) = param_3;
  if (param_3 != 0) {
    local_8 = 0;
    uVar3 = AcquisitionHelpers::SysAllocString(in_stack_ffffff6c,in_stack_ffffff70);
    if (-1 < (int)uVar3) {
      SetDlgItemTextW(*(HWND *)&this->field_0x28,0x432,(LPCWSTR)0x0);
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = AcquisitionHelpers::SysAllocString(in_stack_ffffff6c,in_stack_ffffff70);
      if (-1 < (int)uVar3) {
        SetDlgItemTextW(*(HWND *)&this->field_0x28,0x433,(LPCWSTR)0x0);
        uVar3 = PopulateImage(this);
        if (-1 < (int)uVar3) {
          uVar3 = PopulateMruEntries(this);
          if (-1 < (int)uVar3) {
            uVar3 = UserInputDialog::HandleStringTypeValidators((UserInputDialog *)this);
            if (-1 < (int)uVar3) {
              wParam = *(WPARAM *)(*(int *)(this->pad_0x30 + 0x14) + 0x48);
              pHVar1 = GetDlgItem(*(HWND *)&this->field_0x28,0x433);
              SendMessageW(pHVar1,0x141,wParam,0);
              uVar3 = AcquisitionHelpers::SysAllocString(in_stack_ffffff6c,in_stack_ffffff70);
              if (-1 < (int)uVar3) {
                UVar2 = SysStringLen((BSTR)0x0);
                if (UVar2 != 0) {
                  CreateAndAddTooltip(this,(ushort *)0x0);
                }
              }
              SysFreeString((BSTR)0x0);
            }
          }
        }
      }
      SysFreeString((BSTR)0x0);
    }
    SysFreeString((BSTR)0x0);
    uVar3 = ~uVar3 >> 0x1f;
  }
  return uVar3;
}

// ==========================================================================
// UserInputStringWindow::OnProgressButton
// Address: 10065120   Size: 69 bytes
// Mangled: ?OnProgressButton@UserInputStringWindow@@QAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* public: long __thiscall UserInputStringWindow::OnProgressButton(unsigned short,unsigned
   short,struct HWND__ *,int &) */

long __thiscall
UserInputStringWindow::OnProgressButton
          (UserInputStringWindow *this,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  long lVar1;
  HWND local_1c;
  String local_18 [16];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_8 = 0x1006512c;
  Base::String::String(local_18);
  local_8 = 1;
  local_1c = GetDlgItem(*(HWND *)&this->field_0x28,0x433);
  ATL::CWindow::GetWindowTextW((CWindow *)&local_1c,(CSimpleStringT<unsigned_short,0> *)local_18);
  lVar1 = FUN_10065177();
  return lVar1;
}

// ==========================================================================
// UserInputStringWindow::`vector_deleting_destructor'`adjustor{36}'
// Address: 10065350   Size: 8 bytes
// Mangled: ??_EUserInputStringWindow@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall UserInputStringWindow::`vector deleting
   destructor'`adjustor{36}' (unsigned int) */

void * __thiscall
UserInputStringWindow::_vector_deleting_destructor__adjustor_36__
          (UserInputStringWindow *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((UserInputStringWindow *)(this[-1].pad_0x30 + 4),param_1);
  return pvVar1;
}

