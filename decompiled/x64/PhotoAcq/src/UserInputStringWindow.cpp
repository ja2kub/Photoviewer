// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UserInputStringWindow
#include "../types.h"

// ==========================================================================
// UserInputStringWindow::CreateAndAddTooltip
// Address: 1800614e0   Size: 266 bytes
// Mangled: ?CreateAndAddTooltip@UserInputStringWindow@@QEAAXPEBG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl UserInputStringWindow::CreateAndAddTooltip(unsigned short const * __ptr64)
   __ptr64 */

void __thiscall
UserInputStringWindow::CreateAndAddTooltip(UserInputStringWindow *this,ushort *param_1)

{
  undefined8 *puVar1;
  undefined1 auStack_e8 [32];
  undefined1 local_c8 [16];
  undefined4 local_b8;
  undefined4 local_b4;
  HWND local_b0;
  undefined8 local_a8;
  LONG local_a0;
  LONG LStack_9c;
  LONG LStack_98;
  LONG LStack_94;
  undefined8 local_90;
  ushort *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_68 [12];
  HWND local_38;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_e8;
  memset(local_68,0,0x40);
  local_68[0] = 0x40;
  puVar1 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)local_c8);
  SendMessageW((HWND)*puVar1,0x164,0,(LPARAM)local_68);
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  GetClientRect(local_38,&local_28);
  local_80 = 0;
  local_78 = 0;
  local_b0 = local_38;
  local_90 = 0x180000000;
  local_b8 = 0x48;
  local_b4 = 0x10;
  local_a8 = 1;
  local_a0 = local_28.left;
  LStack_9c = local_28.top;
  LStack_98 = local_28.right;
  LStack_94 = local_28.bottom;
  local_88 = param_1;
  SendMessageW((HWND)this->field_0x90,0x432,0,(LPARAM)&local_b8);
  return;
}

// ==========================================================================
// UserInputStringWindow::RemoveTooltip
// Address: 180061eb0   Size: 212 bytes
// Mangled: ?RemoveTooltip@UserInputStringWindow@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl UserInputStringWindow::RemoveTooltip(void) __ptr64 */

void __thiscall UserInputStringWindow::RemoveTooltip(UserInputStringWindow *this)

{
  undefined8 *puVar1;
  undefined1 auStack_d8 [32];
  undefined1 local_b8 [16];
  undefined4 local_a8 [2];
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 local_58 [12];
  undefined8 local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_d8;
  memset(local_58,0,0x40);
  local_58[0] = 0x40;
  puVar1 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)local_b8);
  SendMessageW((HWND)*puVar1,0x164,0,(LPARAM)local_58);
  memset(local_a8,0,0x48);
  local_a0 = local_28;
  local_a8[0] = 0x48;
  local_98 = 1;
  SendMessageW((HWND)this->field_0x90,0x433,0,(LPARAM)local_a8);
  return;
}

// ==========================================================================
// UserInputStringWindow::`vector_deleting_destructor'`adjustor{64}'
// Address: 180062b10   Size: 9 bytes
// Mangled: ??_EUserInputStringWindow@@WEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl UserInputStringWindow::`vector deleting
   destructor'`adjustor{64}' (unsigned int) __ptr64 */

void * __thiscall
UserInputStringWindow::_vector_deleting_destructor__adjustor_64__
          (UserInputStringWindow *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((UserInputStringWindow *)(this[-1].pad_0x50 + 8),param_1);
  return pvVar1;
}

// ==========================================================================
// UserInputStringWindow::`vector_deleting_destructor'
// Address: 180062b20   Size: 73 bytes
// Mangled: ??_EUserInputStringWindow@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UserInputStringWindow::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
UserInputStringWindow::_vector_deleting_destructor_(UserInputStringWindow *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  this->field_0x40 = &_vftable__for__ATL__CDialogImpl<UserInputStringWindow,ATL::CWindow>__;
  PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::
  ~PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>
            ((PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x98);
  }
  return this;
}

// ==========================================================================
// UserInputStringWindow::OnInitDialog
// Address: 180062c50   Size: 304 bytes
// Mangled: ?OnInitDialog@UserInputStringWindow@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UserInputStringWindow::OnInitDialog(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UserInputStringWindow::OnInitDialog
          (UserInputStringWindow *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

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
  local_30.left = 0;
  local_30.top = 0;
  local_30.right = 0;
  local_30.bottom = 0;
  puVar3 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)this_00,(int)local_38);
  GetClientRect((HWND)*puVar3,&local_30);
  uVar1 = *this_00;
  uVar7 = 0;
  *(LONG *)&this->field_0x88 = local_30.right;
  *(LONG *)((longlong)&this->field_0x88 + 4) = local_30.bottom;
  pHVar4 = ATL::CWindow::Create((CWindow *)&this->field_0x90,L"tooltips_class32",uVar1);
  if (pHVar4 != (HWND__ *)0x0) {
    local_20.left = 0;
    local_20.top = 0;
    local_20.right = 0;
    local_20.bottom = 0;
    puVar3 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)this_00,(int)local_38);
    BVar2 = GetClientRect((HWND)*puVar3,&local_20);
    if (BVar2 != 0) {
      lParam = (longlong)local_20.right;
      SendMessageW((HWND)this->field_0x90,0x418,0,lParam);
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
// UserInputStringWindow::OnProgressButton
// Address: 180062d88   Size: 318 bytes
// Mangled: ?OnProgressButton@UserInputStringWindow@@QEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* public: __int64 __cdecl UserInputStringWindow::OnProgressButton(unsigned short,unsigned
   short,struct HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
UserInputStringWindow::OnProgressButton
          (UserInputStringWindow *this,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  longlong lVar1;
  long lVar2;
  CAtlStringMgr *pCVar3;
  CWindow *this_00;
  undefined8 *puVar4;
  HWND__ *local_res20;
  undefined1 local_48 [40];
  undefined8 local_20;
  ushort *puStack_18;
  undefined8 local_10;
  
  local_res20 = param_3;
  pCVar3 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res20,(IAtlStringMgr *)pCVar3);
  this_00 = (CWindow *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)local_48);
  ATL::CWindow::GetWindowTextW(this_00,(CSimpleStringT<unsigned_short,0> *)&local_res20);
  puVar4 = &this->field_0x80;
  if (*(int *)(*puVar4 + 0x60) == 1) {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    Trim((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *
         )&local_res20);
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    TrimRight((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)&local_res20,0x2e);
  }
  puStack_18 = (ushort *)0x0;
  local_10 = 0;
  local_20 = 0x1f;
  puStack_18 = ATL::CSimpleStringT<unsigned_short,0>::LockBuffer
                         ((CSimpleStringT<unsigned_short,0> *)&local_res20);
  lVar2 = UserInputInfoBase::SetData((UserInputInfoBase *)*puVar4,(tagPROPVARIANT *)&local_20);
  ATL::CSimpleStringT<unsigned_short,0>::UnlockBuffer
            ((CSimpleStringT<unsigned_short,0> *)&local_res20);
  lVar1 = *puVar4;
  *(long *)(lVar1 + 0x20) = lVar2;
  SetEvent(*(HANDLE *)(lVar1 + 0x18));
  puVar4 = (undefined8 *)ATL::CWindow::GetParent((CWindow *)&this->field_0x48);
  SendMessageW((HWND)*puVar4,0x602,0,0);
  ATL::CStringData::Release((CStringData *)(local_res20 + -6));
  return 0;
}

// ==========================================================================
// UserInputStringWindow::OnProgressGetUserInput
// Address: 180062ee4   Size: 413 bytes
// Mangled: ?OnProgressGetUserInput@UserInputStringWindow@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* public: __int64 __cdecl UserInputStringWindow::OnProgressGetUserInput(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UserInputStringWindow::OnProgressGetUserInput
          (UserInputStringWindow *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  int iVar1;
  BSTR bstrString;
  uint uVar2;
  UINT UVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  LPCWSTR local_res8 [2];
  LPCWSTR local_res18;
  BSTR local_res20;
  
  local_res18 = (LPCWSTR)param_2;
  RemoveTooltip(this);
  this->field_0x80 = param_3;
  uVar5 = 0;
  if (param_3 != 0) {
    local_res8[0] = (LPCWSTR)0x0;
    uVar2 = AcquisitionHelpers::SysAllocString(*(ushort **)(param_3 + 0x48),(ushort **)local_res8);
    if (-1 < (int)uVar2) {
      puVar4 = &this->field_0x48;
      SetDlgItemTextW((HWND)*puVar4,0x432,local_res8[0]);
      local_res18 = (LPCWSTR)0x0;
      uVar2 = AcquisitionHelpers::SysAllocString
                        (*(ushort **)(this->field_0x80 + 0x58),(ushort **)&local_res18);
      if (-1 < (int)uVar2) {
        SetDlgItemTextW((HWND)*puVar4,0x433,local_res18);
        uVar2 = PopulateImage(this);
        if (-1 < (int)uVar2) {
          uVar2 = PopulateMruEntries(this);
          if (-1 < (int)uVar2) {
            uVar2 = UserInputDialog::HandleStringTypeValidators((UserInputDialog *)this);
            if (-1 < (int)uVar2) {
              iVar1 = *(int *)(this->field_0x80 + 0x70);
              puVar4 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)puVar4,(int)&local_res20);
              SendMessageW((HWND)*puVar4,0x141,(longlong)iVar1,0);
              local_res20 = (BSTR)0x0;
              uVar2 = AcquisitionHelpers::SysAllocString
                                (*(ushort **)(this->field_0x80 + 0x68),(ushort **)&local_res20);
              bstrString = local_res20;
              if (-1 < (int)uVar2) {
                UVar3 = SysStringLen(local_res20);
                if (UVar3 != 0) {
                  CreateAndAddTooltip(this,(ushort *)bstrString);
                }
              }
              SysFreeString(bstrString);
            }
          }
        }
      }
      SysFreeString(local_res18);
    }
    SysFreeString(local_res8[0]);
    uVar5 = (ulonglong)(~uVar2 >> 0x1f);
  }
  return uVar5;
}

// ==========================================================================
// UserInputStringWindow::PopulateImage
// Address: 180063088   Size: 216 bytes
// Mangled: ?PopulateImage@UserInputStringWindow@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl UserInputStringWindow::PopulateImage(void) __ptr64 */

long __thiscall UserInputStringWindow::PopulateImage(UserInputStringWindow *this)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  HBITMAP__ **ppHVar5;
  UserInputStringWindow *local_res8;
  undefined1 local_res10 [8];
  HBITMAP__ *local_res18;
  HBITMAP__ *local_res20;
  
  local_res20 = (HBITMAP__ *)0x0;
  ppHVar5 = &local_res20;
  local_res8 = this;
  lVar1 = UserInputStringInfo::GetImage
                    ((UserInputStringInfo *)this->field_0x80,ppHVar5,(HICON__ **)0x0);
  uVar4 = SUB81(ppHVar5,0);
  if (lVar1 < 0) {
    local_res8 = (UserInputStringWindow *)0x0;
    lVar1 = UserInputStringInfo::GetImage
                      ((UserInputStringInfo *)this->field_0x80,(HBITMAP__ **)0x0,
                       (HICON__ **)&local_res8);
    if (-1 < lVar1) {
      puVar3 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)local_res10)
      ;
      BitmapOrIconControlWrapper::SetIcon((HWND__ *)*puVar3,(HICON__ *)local_res8);
    }
  }
  else {
    local_res18 = (HBITMAP__ *)0x0;
    uVar2 = PhotoAcquireFakeTaskDialogMessageMap::GetBackgroundColor
                      ((PhotoAcquireFakeTaskDialogMessageMap *)this);
    ScaleImageAndAddDropShadow
              (local_res20,(bool)uVar4,(tagSIZE *)&this->field_0x88,uVar2,&local_res18);
    if (local_res18 != (HBITMAP__ *)0x0) {
      puVar3 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)&local_res8)
      ;
      BitmapOrIconControlWrapper::SetBitmap((HWND__ *)*puVar3,local_res18);
    }
  }
  GdiUtil::AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)&local_res20);
  return 0;
}

// ==========================================================================
// UserInputStringWindow::PopulateMruEntries
// Address: 180063170   Size: 154 bytes
// Mangled: ?PopulateMruEntries@UserInputStringWindow@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl UserInputStringWindow::PopulateMruEntries(void) __ptr64 */

long __thiscall UserInputStringWindow::PopulateMruEntries(UserInputStringWindow *this)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  uint uVar4;
  BSTR local_res8;
  undefined1 local_res10 [8];
  
  uVar1 = *(uint *)(this->field_0x80 + 0x80);
  lVar2 = 0;
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      if (lVar2 < 0) {
        return lVar2;
      }
      local_res8 = (BSTR)0x0;
      lVar2 = UserInputStringInfo::GetMruEntryAt
                        ((UserInputStringInfo *)this->field_0x80,uVar4,(ushort **)&local_res8);
      puVar3 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)local_res10)
      ;
      SendMessageW((HWND)*puVar3,0x143,0,(LPARAM)local_res8);
      SysFreeString(local_res8);
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  return lVar2;
}

// ==========================================================================
// UserInputStringWindow::ProcessWindowMessage
// Address: 180063220   Size: 376 bytes
// Mangled: ?ProcessWindowMessage@UserInputStringWindow@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl UserInputStringWindow::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UserInputStringWindow::ProcessWindowMessage
          (UserInputStringWindow *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4
          ,__int64 *param_5,ulong param_6)

{
  longlong lVar1;
  int iVar2;
  __int64 _Var3;
  undefined8 *puVar4;
  undefined4 in_register_00000084;
  int *in_stack_ffffffffffffffc8;
  undefined1 local_18 [16];
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x110) {
    _Var3 = OnInitDialog((UserInputStringWindow *)(this[-1].pad_0x50 + 8),(uint)param_1,
                         CONCAT44(in_register_00000084,param_2),param_3,in_stack_ffffffffffffffc8);
LAB_18006324e:
    *param_5 = _Var3;
  }
  else {
    if (param_2 == 2) {
      puVar4 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x8,(int)local_18);
      BitmapOrIconControlWrapper::DeleteCurrentImage((HWND__ *)*puVar4);
    }
    else if (param_2 == 0x18) {
      if (param_3 != 0) {
        puVar4 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x8,(int)local_18);
        SetFocus((HWND)*puVar4);
      }
    }
    else {
      if (param_2 != 0x704) {
        if (param_2 == 0x601) {
          _Var3 = OnProgressGetUserInput
                            ((UserInputStringWindow *)(this[-1].pad_0x50 + 8),(uint)param_1,
                             CONCAT44(in_register_00000084,param_2),param_4,
                             in_stack_ffffffffffffffc8);
        }
        else {
          if ((param_2 != 0x111) || ((short)param_3 != 0x430)) {
            iVar2 = PhotoAcquireFakeTaskDialog<UserInputDialog>::ProcessWindowMessage
                              ((PhotoAcquireFakeTaskDialog<UserInputDialog> *)this,param_1,param_2,
                               param_3,param_4,param_5,0);
            return (uint)(iVar2 != 0);
          }
          _Var3 = OnProgressButton((UserInputStringWindow *)(this[-1].pad_0x50 + 8),(ushort)param_1,
                                   0x111,(HWND__ *)param_3,in_stack_ffffffffffffffc8);
        }
        goto LAB_18006324e;
      }
      lVar1 = this->field_0x40;
      if (lVar1 != 0) {
        *(undefined4 *)(lVar1 + 0x20) = 0x80004004;
        SetEvent(*(HANDLE *)(lVar1 + 0x18));
        this->field_0x40 = 0;
        puVar4 = (undefined8 *)ATL::CWindow::GetParent((CWindow *)&this->field_0x8);
        SendMessageW((HWND)*puVar4,0x602,0,0);
      }
    }
    *param_5 = 0;
  }
  return 1;
}

