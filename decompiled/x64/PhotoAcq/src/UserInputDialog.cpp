// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UserInputDialog
#include "../types.h"

// ==========================================================================
// UserInputDialog::`vector_deleting_destructor'`adjustor{64}'
// Address: 180061480   Size: 9 bytes
// Mangled: ??_EUserInputDialog@@WEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl UserInputDialog::`vector deleting
   destructor'`adjustor{64}' (unsigned int) __ptr64 */

void * __thiscall
UserInputDialog::_vector_deleting_destructor__adjustor_64__(UserInputDialog *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((UserInputDialog *)(this[-1].pad_0x50 + 8),param_1);
  return pvVar1;
}

// ==========================================================================
// UserInputDialog::`vector_deleting_destructor'
// Address: 180061490   Size: 73 bytes
// Mangled: ??_EUserInputDialog@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UserInputDialog::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall UserInputDialog::_vector_deleting_destructor_(UserInputDialog *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  this->field_0x40 = &_vftable__for__ATL__CDialogImpl<UserInputDialog,ATL::CWindow>__;
  PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::
  ~PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>
            ((PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x98);
  }
  return this;
}

// ==========================================================================
// UserInputDialog::HandleStringTypeValidators
// Address: 1800616dc   Size: 237 bytes
// Mangled: ?HandleStringTypeValidators@UserInputDialog@@AEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl UserInputDialog::HandleStringTypeValidators(void) __ptr64 */

long __thiscall UserInputDialog::HandleStringTypeValidators(UserInputDialog *this)

{
  HRESULT HVar1;
  undefined8 *puVar2;
  LRESULT LVar3;
  undefined1 auStack_88 [32];
  IShellFolder *local_68 [2];
  undefined4 local_58 [12];
  longlong local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_88;
  HVar1 = 0;
  if (*(int *)(this->field_0x80 + 0x60) == 1) {
    memset(local_58,0,0x40);
    local_58[0] = 0x40;
    puVar2 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)local_68);
    LVar3 = SendMessageW((HWND)*puVar2,0x164,0,(LPARAM)local_58);
    if ((LVar3 == 0) || (local_28 == 0)) {
      HVar1 = -0x7fff0001;
    }
    else {
      local_68[0] = (IShellFolder *)0x0;
      HVar1 = SHGetDesktopFolder(local_68);
      if (-1 < HVar1) {
        HVar1 = SHLimitInputEdit(local_28,local_68[0]);
      }
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)local_68);
    }
  }
  return HVar1;
}

// ==========================================================================
// UserInputDialog::OnInitDialog
// Address: 18006180c   Size: 320 bytes
// Mangled: ?OnInitDialog@UserInputDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl UserInputDialog::OnInitDialog(unsigned int,unsigned __int64,__int64,int
   & __ptr64) __ptr64 */

__int64 __thiscall
UserInputDialog::OnInitDialog
          (UserInputDialog *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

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
  PopulateDialog(this);
  return 1;
}

// ==========================================================================
// UserInputDialog::OnOK
// Address: 180061954   Size: 276 bytes
// Mangled: ?OnOK@UserInputDialog@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UserInputDialog::OnOK(unsigned short,unsigned short,struct HWND__ *
   __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
UserInputDialog::OnOK
          (UserInputDialog *this,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  CAtlStringMgr *pCVar1;
  CWindow *this_00;
  HWND__ *local_res20;
  undefined1 local_48 [40];
  undefined8 local_20;
  ushort *puStack_18;
  undefined8 local_10;
  
  local_res20 = param_3;
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res20,(IAtlStringMgr *)pCVar1);
  this_00 = (CWindow *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)local_48);
  ATL::CWindow::GetWindowTextW(this_00,(CSimpleStringT<unsigned_short,0> *)&local_res20);
  if (*(int *)(this->field_0x80 + 0x60) == 1) {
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
  UserInputInfoBase::SetData((UserInputInfoBase *)this->field_0x80,(tagPROPVARIANT *)&local_20);
  ATL::CSimpleStringT<unsigned_short,0>::UnlockBuffer
            ((CSimpleStringT<unsigned_short,0> *)&local_res20);
  EndDialog((HWND)this->field_0x48,1);
  ATL::CStringData::Release((CStringData *)(local_res20 + -6));
  return 0;
}

// ==========================================================================
// UserInputDialog::PopulateDialog
// Address: 180061a84   Size: 392 bytes
// Mangled: ?PopulateDialog@UserInputDialog@@AEAAJXZ
// ==========================================================================
/* private: long __cdecl UserInputDialog::PopulateDialog(void) __ptr64 */

long __thiscall UserInputDialog::PopulateDialog(UserInputDialog *this)

{
  int iVar1;
  BSTR bstrString;
  long lVar2;
  UINT UVar3;
  undefined8 *puVar4;
  LPCWSTR local_res8;
  LPCWSTR local_res10;
  BSTR local_res18;
  
  UserInputStringWindow::RemoveTooltip((UserInputStringWindow *)this);
  local_res10 = (LPCWSTR)0x0;
  lVar2 = AcquisitionHelpers::SysAllocString
                    (*(ushort **)(this->field_0x80 + 0x48),(ushort **)&local_res10);
  if (-1 < lVar2) {
    puVar4 = &this->field_0x48;
    SetDlgItemTextW((HWND)*puVar4,0x432,local_res10);
    local_res8 = (LPCWSTR)0x0;
    lVar2 = AcquisitionHelpers::SysAllocString
                      (*(ushort **)(this->field_0x80 + 0x58),(ushort **)&local_res8);
    if (-1 < lVar2) {
      SetDlgItemTextW((HWND)*puVar4,0x433,local_res8);
      lVar2 = PopulateImage(this);
      if (-1 < lVar2) {
        lVar2 = PopulateMruEntries(this);
        if (-1 < lVar2) {
          lVar2 = HandleStringTypeValidators(this);
          if (-1 < lVar2) {
            iVar1 = *(int *)(this->field_0x80 + 0x70);
            puVar4 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)puVar4,(int)&local_res18);
            SendMessageW((HWND)*puVar4,0x141,(longlong)iVar1,0);
            local_res18 = (BSTR)0x0;
            lVar2 = AcquisitionHelpers::SysAllocString
                              (*(ushort **)(this->field_0x80 + 0x68),(ushort **)&local_res18);
            bstrString = local_res18;
            if (-1 < lVar2) {
              UVar3 = SysStringLen(local_res18);
              if (UVar3 != 0) {
                UserInputStringWindow::CreateAndAddTooltip
                          ((UserInputStringWindow *)this,(ushort *)bstrString);
              }
            }
            SysFreeString(bstrString);
          }
        }
      }
    }
    SysFreeString(local_res8);
  }
  SysFreeString(local_res10);
  return lVar2;
}

// ==========================================================================
// UserInputDialog::PopulateImage
// Address: 180061c14   Size: 216 bytes
// Mangled: ?PopulateImage@UserInputDialog@@AEAAJXZ
// ==========================================================================
/* private: long __cdecl UserInputDialog::PopulateImage(void) __ptr64 */

long __thiscall UserInputDialog::PopulateImage(UserInputDialog *this)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  HBITMAP__ **ppHVar5;
  UserInputDialog *local_res8;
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
    local_res8 = (UserInputDialog *)0x0;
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
// UserInputDialog::PopulateMruEntries
// Address: 180061cfc   Size: 153 bytes
// Mangled: ?PopulateMruEntries@UserInputDialog@@AEAAJXZ
// ==========================================================================
/* private: long __cdecl UserInputDialog::PopulateMruEntries(void) __ptr64 */

long __thiscall UserInputDialog::PopulateMruEntries(UserInputDialog *this)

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
// UserInputDialog::ProcessWindowMessage
// Address: 180061da0   Size: 264 bytes
// Mangled: ?ProcessWindowMessage@UserInputDialog@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl UserInputDialog::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UserInputDialog::ProcessWindowMessage
          (UserInputDialog *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  __int64 _Var2;
  undefined8 *puVar3;
  undefined4 in_register_00000084;
  int *in_stack_ffffffffffffffc8;
  undefined1 local_18 [16];
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x110) {
    _Var2 = OnInitDialog((UserInputDialog *)(this[-1].pad_0x50 + 8),(uint)param_1,
                         CONCAT44(in_register_00000084,param_2),param_3,in_stack_ffffffffffffffc8);
    *param_5 = _Var2;
  }
  else {
    if (param_2 != 2) {
      if (param_2 != 0x111) {
LAB_180061e6b:
        iVar1 = PhotoAcquireFakeTaskDialog<UserInputDialog>::ProcessWindowMessage
                          ((PhotoAcquireFakeTaskDialog<UserInputDialog> *)this,param_1,param_2,
                           param_3,param_4,param_5,0);
        return (uint)(iVar1 != 0);
      }
      if ((short)param_3 == 1) {
        _Var2 = OnOK((UserInputDialog *)(this[-1].pad_0x50 + 8),(ushort)param_1,0x111,
                     (HWND__ *)param_3,in_stack_ffffffffffffffc8);
        *param_5 = _Var2;
      }
      else {
        if ((short)param_3 != 2) goto LAB_180061e6b;
        EndDialog((HWND)this->field_0x8,2);
        *param_5 = 0;
      }
      return 1;
    }
    puVar3 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x8,(int)local_18);
    BitmapOrIconControlWrapper::DeleteCurrentImage((HWND__ *)*puVar3);
    *param_5 = 0;
  }
  return 1;
}

