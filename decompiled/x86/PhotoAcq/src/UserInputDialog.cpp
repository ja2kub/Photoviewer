// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UserInputDialog
#include "../types.h"

// ==========================================================================
// UserInputDialog::ProcessWindowMessage
// Address: 10063aa0   Size: 209 bytes
// Mangled: ?ProcessWindowMessage@UserInputDialog@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall UserInputDialog::ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
UserInputDialog::ProcessWindowMessage
          (UserInputDialog *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  long lVar1;
  int iVar2;
  HWND__ *unaff_EDI;
  uint in_stack_ffffffd8;
  uint in_stack_ffffffdc;
  HWND__ *in_stack_ffffffe0;
  int *in_stack_ffffffe4;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x110) {
    lVar1 = OnInitDialog((UserInputDialog *)(this[-1].pad_0x30 + 4),in_stack_ffffffd8,
                         in_stack_ffffffdc,(long)in_stack_ffffffe0,in_stack_ffffffe4);
    *param_5 = lVar1;
  }
  else {
    if (param_2 != 2) {
      if (param_2 != 0x111) {
LAB_10063b4c:
        iVar2 = PhotoAcquireFakeTaskDialog<UserInputDialog>::ProcessWindowMessage
                          ((PhotoAcquireFakeTaskDialog<UserInputDialog> *)this,param_1,param_2,
                           param_3,param_4,param_5,0);
        return (uint)(iVar2 != 0);
      }
      if ((short)param_3 == 1) {
        lVar1 = OnOK((UserInputDialog *)(this[-1].pad_0x30 + 4),(ushort)in_stack_ffffffd8,
                     (ushort)in_stack_ffffffdc,in_stack_ffffffe0,(int *)0x2);
        *param_5 = lVar1;
      }
      else {
        if ((short)param_3 != 2) goto LAB_10063b4c;
        EndDialog(*(HWND *)(this->pad_0x0 + 4),2);
        *param_5 = 0;
      }
      return 1;
    }
    GetDlgItem(*(HWND *)(this->pad_0x0 + 4),0x3e9);
    BitmapOrIconControlWrapper::DeleteCurrentImage(unaff_EDI);
    *param_5 = 0;
  }
  return 1;
}

// ==========================================================================
// UserInputDialog::`scalar_deleting_destructor'
// Address: 10063b80   Size: 36 bytes
// Mangled: ??_GUserInputDialog@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UserInputDialog::`scalar deleting destructor'(unsigned int) */

void * __thiscall UserInputDialog::_scalar_deleting_destructor_(UserInputDialog *this,uint param_1)

{
  ~UserInputDialog(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x54);
  }
  return this;
}

// ==========================================================================
// UserInputDialog::~UserInputDialog
// Address: 10063baa   Size: 18 bytes
// Mangled: ??1UserInputDialog@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall UserInputDialog::~UserInputDialog(void) */

void __thiscall UserInputDialog::~UserInputDialog(UserInputDialog *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)(this->pad_0x10 + 0x14) =
       &_vftable__for__ATL__CDialogImpl<UserInputDialog,ATL::CWindow>__;
  PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog>::
  ~PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog>
            ((PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog> *)this);
  return;
}

// ==========================================================================
// UserInputDialog::OnInitDialog
// Address: 10063bc2   Size: 211 bytes
// Mangled: ?OnInitDialog@UserInputDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UserInputDialog::OnInitDialog(unsigned int,unsigned int,long,int &) */

long __thiscall
UserInputDialog::OnInitDialog
          (UserInputDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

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
  uVar6 = 0x10063c6d;
  local_2c = GetDlgItem(pHVar2,0x3e9);
  ATL::CWindow::ModifyStyleEx((CWindow *)&local_2c,uVar6,(ulong)pHVar2,uVar7);
  PopulateDialog(this);
  lVar5 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar5;
}

// ==========================================================================
// UserInputDialog::PopulateDialog
// Address: 10063c9b   Size: 379 bytes
// Mangled: ?PopulateDialog@UserInputDialog@@AAEJXZ
// ==========================================================================
/* private: long __thiscall UserInputDialog::PopulateDialog(void) */

long __thiscall UserInputDialog::PopulateDialog(UserInputDialog *this)

{
  WPARAM wParam;
  HWND pHVar1;
  long lVar2;
  UINT UVar3;
  ushort **unaff_ESI;
  ushort *unaff_EDI;
  undefined4 local_6c [11];
  undefined4 local_40;
  undefined4 local_38 [2];
  undefined4 local_30;
  undefined4 local_2c;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_38 + 0xd);
  memset(local_6c,0,0x34);
  local_6c[0] = 0x34;
  pHVar1 = GetDlgItem(*(HWND *)&this->field_0x28,0x433);
  SendMessageW(pHVar1,0x164,0,(LPARAM)local_6c);
  memset(local_38,0,0x30);
  local_30 = local_40;
  local_38[0] = 0x30;
  local_2c = 1;
  SendMessageW(*(HWND *)&this->field_0x50,0x433,0,(LPARAM)local_38);
  lVar2 = AcquisitionHelpers::SysAllocString(unaff_EDI,unaff_ESI);
  if (-1 < lVar2) {
    SetDlgItemTextW(*(HWND *)&this->field_0x28,0x432,(LPCWSTR)0x0);
    lVar2 = AcquisitionHelpers::SysAllocString(unaff_EDI,unaff_ESI);
    if (-1 < lVar2) {
      SetDlgItemTextW(*(HWND *)&this->field_0x28,0x433,(LPCWSTR)0x0);
      lVar2 = PopulateImage(this);
      if (-1 < lVar2) {
        lVar2 = PopulateMruEntries(this);
        if (-1 < lVar2) {
          lVar2 = HandleStringTypeValidators(this);
          if (-1 < lVar2) {
            wParam = *(WPARAM *)(*(int *)(this->pad_0x30 + 0x14) + 0x48);
            pHVar1 = GetDlgItem(*(HWND *)&this->field_0x28,0x433);
            SendMessageW(pHVar1,0x141,wParam,0);
            lVar2 = AcquisitionHelpers::SysAllocString(unaff_EDI,unaff_ESI);
            if (-1 < lVar2) {
              UVar3 = SysStringLen((BSTR)0x0);
              if (UVar3 != 0) {
                UserInputStringWindow::CreateAndAddTooltip
                          ((UserInputStringWindow *)this,(ushort *)0x0);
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
  lVar2 = __security_check_cookie(local_8 ^ (uint)(local_38 + 0xd));
  return lVar2;
}

// ==========================================================================
// UserInputDialog::PopulateImage
// Address: 10063e1c   Size: 161 bytes
// Mangled: ?PopulateImage@UserInputDialog@@AAEJXZ
// ==========================================================================
/* private: long __thiscall UserInputDialog::PopulateImage(void) */

long __thiscall UserInputDialog::PopulateImage(UserInputDialog *this)

{
  undefined1 uVar1;
  HWND__ *pHVar2;
  long lVar3;
  DWORD DVar4;
  HBITMAP__ *unaff_EDI;
  undefined1 auStackY_d0 [128];
  tagSIZE local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10093678;
  local_10 = ExceptionList;
  pHVar2 = (HWND__ *)(___security_cookie ^ (uint)(auStackY_d0 + 0xcc));
  local_14 = auStackY_d0 + 0x8c;
  ExceptionList = &local_10;
  local_1c.cy = 0;
  local_8 = 0;
  lVar3 = UserInputStringInfo::GetImage
                    (*(UserInputStringInfo **)(this->pad_0x30 + 0x14),(HBITMAP__ **)&local_1c.cy,
                     (HICON__ **)0x0);
  local_1c.cx = 0;
  if (-1 < lVar3) {
    local_8 = CONCAT31(local_8._1_3_,1);
    if (this->pad_0x0[5] == '\0') {
      DVar4 = GetSysColor(0xf);
      uVar1 = (undefined1)DVar4;
    }
    else {
      uVar1 = (undefined1)*(undefined4 *)&this->field_0x8;
    }
    ScaleImageAndAddDropShadow
              ((HBITMAP__ *)&this->field_0x48,(bool)uVar1,&local_1c,(ulong)pHVar2,
               (HBITMAP__ **)unaff_EDI);
    lVar3 = FUN_10063eaf(unaff_EDI);
    return lVar3;
  }
  lVar3 = UserInputStringInfo::GetImage
                    (*(UserInputStringInfo **)(this->pad_0x30 + 0x14),(HBITMAP__ **)0x0,
                     (HICON__ **)&local_1c);
  if (-1 < lVar3) {
    GetDlgItem(*(HWND *)&this->field_0x28,0x3e9);
    BitmapOrIconControlWrapper::SetIcon(pHVar2,(HICON__ *)unaff_EDI);
  }
  if ((HGDIOBJ)local_1c.cy != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)local_1c.cy);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// UserInputDialog::PopulateMruEntries
// Address: 10063f1f   Size: 147 bytes
// Mangled: ?PopulateMruEntries@UserInputDialog@@AAEJXZ
// ==========================================================================
/* private: long __thiscall UserInputDialog::PopulateMruEntries(void) */

long __thiscall UserInputDialog::PopulateMruEntries(UserInputDialog *this)

{
  uint uVar1;
  HWND hWnd;
  uint uVar2;
  long lVar3;
  BSTR local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbcf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  lVar3 = 0;
  uVar2 = 0;
  uVar1 = *(uint *)(*(int *)(this->pad_0x30 + 0x14) + 0x54);
  if (uVar1 != 0) {
    do {
      if (lVar3 < 0) {
        ExceptionList = local_10;
        return lVar3;
      }
      local_14 = (BSTR)0x0;
      lVar3 = UserInputStringInfo::GetMruEntryAt
                        (*(UserInputStringInfo **)(this->pad_0x30 + 0x14),uVar2,(ushort **)&local_14
                        );
      hWnd = GetDlgItem(*(HWND *)&this->field_0x28,0x433);
      SendMessageW(hWnd,0x143,0,(LPARAM)local_14);
      SysFreeString(local_14);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// UserInputDialog::HandleStringTypeValidators
// Address: 10063fbf   Size: 159 bytes
// Mangled: ?HandleStringTypeValidators@UserInputDialog@@AAEJXZ
// ==========================================================================
/* private: long __thiscall UserInputDialog::HandleStringTypeValidators(void) */

long __thiscall UserInputDialog::HandleStringTypeValidators(UserInputDialog *this)

{
  HWND hWnd;
  LRESULT LVar1;
  HRESULT HVar2;
  long lVar3;
  IShellFolder *local_40;
  undefined4 local_3c [11];
  int local_10;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_3c + 0xe);
  if (*(int *)(*(int *)(this->pad_0x30 + 0x14) + 0x40) == 1) {
    memset(local_3c,0,0x34);
    local_3c[0] = 0x34;
    hWnd = GetDlgItem(*(HWND *)&this->field_0x28,0x433);
    LVar1 = SendMessageW(hWnd,0x164,0,(LPARAM)local_3c);
    if ((LVar1 != 0) && (local_10 != 0)) {
      local_40 = (IShellFolder *)0x0;
      HVar2 = SHGetDesktopFolder(&local_40);
      if (-1 < HVar2) {
        SHLimitInputEdit(local_10,local_40);
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_40);
    }
  }
  lVar3 = __security_check_cookie(local_8 ^ (uint)(local_3c + 0xe));
  return lVar3;
}

// ==========================================================================
// UserInputDialog::OnOK
// Address: 10064125   Size: 102 bytes
// Mangled: ?OnOK@UserInputDialog@@AAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* private: long __thiscall UserInputDialog::OnOK(unsigned short,unsigned short,struct HWND__ *,int
   &) */

long __thiscall
UserInputDialog::OnOK
          (UserInputDialog *this,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  long lVar1;
  uint uStack_5c;
  HWND local_1c;
  String local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_100936a8;
  local_10 = ExceptionList;
  uStack_5c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_5c;
  ExceptionList = &local_10;
  Base::String::String(local_18);
  local_8 = 1;
  local_1c = GetDlgItem(*(HWND *)&this->field_0x28,0x433);
  ATL::CWindow::GetWindowTextW((CWindow *)&local_1c,(CSimpleStringT<unsigned_short,0> *)local_18);
  lVar1 = FUN_1006419d();
  return lVar1;
}

// ==========================================================================
// UserInputDialog::`vector_deleting_destructor'`adjustor{36}'
// Address: 100643d0   Size: 8 bytes
// Mangled: ??_EUserInputDialog@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall UserInputDialog::`vector deleting
   destructor'`adjustor{36}' (unsigned int) */

void * __thiscall
UserInputDialog::_vector_deleting_destructor__adjustor_36__(UserInputDialog *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((UserInputDialog *)(this[-1].pad_0x30 + 4),param_1);
  return pvVar1;
}

