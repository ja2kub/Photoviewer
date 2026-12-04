// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireMessageBoxDialog
#include "../types.h"

// ==========================================================================
// PhotoAcquireMessageBoxDialog::ProcessWindowMessage
// Address: 10038ac0   Size: 155 bytes
// Mangled: ?ProcessWindowMessage@PhotoAcquireMessageBoxDialog@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoAcquireMessageBoxDialog::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoAcquireMessageBoxDialog::ProcessWindowMessage
          (PhotoAcquireMessageBoxDialog *this,HWND__ *param_1,uint param_2,uint param_3,long param_4
          ,long *param_5,ulong param_6)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint in_stack_ffffffe4;
  uint in_stack_ffffffe8;
  HWND__ *in_stack_ffffffec;
  int *in_stack_fffffff0;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x110) {
    lVar1 = OnInitDialog((PhotoAcquireMessageBoxDialog *)((int)&this[-1].field_0x28 + 4),
                         in_stack_ffffffe4,in_stack_ffffffe8,(long)in_stack_ffffffec,
                         in_stack_fffffff0);
    *param_5 = lVar1;
LAB_10038aea:
    uVar2 = 1;
  }
  else {
    if (param_2 == 0x111) {
      if ((short)param_3 == 2) {
        EndDialog(*(HWND *)(this->pad_0x0 + 4),6);
        *param_5 = 0;
        goto LAB_10038aea;
      }
      if ((short)param_3 == 1) {
        lVar1 = OnOK((PhotoAcquireMessageBoxDialog *)((int)&this[-1].field_0x28 + 4),
                     (ushort)in_stack_ffffffe4,(ushort)in_stack_ffffffe8,in_stack_ffffffec,
                     (int *)0x2);
        *param_5 = lVar1;
        return 1;
      }
    }
    iVar3 = PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>::ProcessWindowMessage
                      ((PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog> *)this,param_1,
                       param_2,param_3,param_4,param_5,0);
    uVar2 = (uint)(iVar3 != 0);
  }
  return uVar2;
}

// ==========================================================================
// PhotoAcquireMessageBoxDialog::`scalar_deleting_destructor'
// Address: 10038b70   Size: 36 bytes
// Mangled: ??_GPhotoAcquireMessageBoxDialog@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoAcquireMessageBoxDialog::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
PhotoAcquireMessageBoxDialog::_scalar_deleting_destructor_
          (PhotoAcquireMessageBoxDialog *this,uint param_1)

{
  ~PhotoAcquireMessageBoxDialog(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x50);
  }
  return this;
}

// ==========================================================================
// PhotoAcquireMessageBoxDialog::~PhotoAcquireMessageBoxDialog
// Address: 10038b9a   Size: 67 bytes
// Mangled: ??1PhotoAcquireMessageBoxDialog@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoAcquireMessageBoxDialog::~PhotoAcquireMessageBoxDialog(void) */

void __thiscall
PhotoAcquireMessageBoxDialog::~PhotoAcquireMessageBoxDialog(PhotoAcquireMessageBoxDialog *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)(this->pad_0x0 + 0x24) =
       &_vftable__for__ATL__CDialogImpl<PhotoAcquireMessageBoxDialog,ATL::CWindow>__;
  if (*(int *)((int)&this->field_0x48 + 4) != 0) {
    DestroyIcon(*(HICON *)((int)&this->field_0x48 + 4));
    *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  }
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x48 + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)(this->pad_0x30 + 0x14) + -0x10));
  PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>::
  ~PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>
            ((PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog> *)this);
  return;
}

// ==========================================================================
// PhotoAcquireMessageBoxDialog::OnInitDialog
// Address: 10038be3   Size: 671 bytes
// Mangled: ?OnInitDialog@PhotoAcquireMessageBoxDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoAcquireMessageBoxDialog::OnInitDialog(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoAcquireMessageBoxDialog::OnInitDialog
          (PhotoAcquireMessageBoxDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  undefined8 *this_00;
  HDC hdc;
  HICON pHVar1;
  HICON hIcon;
  HWND pHVar2;
  uint uVar3;
  BOOL BVar4;
  HGDIOBJ pvVar5;
  int iVar6;
  long lVar7;
  uint in_stack_ffffff90;
  uint in_stack_ffffff94;
  long in_stack_ffffff98;
  int *in_stack_ffffff9c;
  undefined1 auStack_54 [4];
  PhotoAcquireMessageBoxDialog *local_50;
  HGDIOBJ local_4c;
  HWND local_48;
  HDC local_44;
  HWND local_40;
  tagRECT local_3c;
  tagRECT local_2c;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_54;
  local_50 = this;
  PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::OnInitDialog
            ((PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> *)this,in_stack_ffffff90,
             in_stack_ffffff94,in_stack_ffffff98,in_stack_ffffff9c);
  MessageBeep(0x40);
  pHVar1 = LoadImageW((HINSTANCE)&IMAGE_DOS_HEADER_10000000,(LPCWSTR)0x6,1,0x30,0x30,0);
  hIcon = *(HICON *)((int)&this->field_0x48 + 4);
  if (pHVar1 != hIcon) {
    if (hIcon != (HICON)0x0) {
      DestroyIcon(hIcon);
    }
    *(HICON *)((int)&this->field_0x48 + 4) = pHVar1;
    hIcon = pHVar1;
  }
  if (hIcon != (HICON)0x0) {
    pHVar2 = GetDlgItem(*(HWND *)&this->field_0x28,0x43b);
    if (pHVar2 != (HWND)0x0) {
      uVar3 = GetWindowLongW(pHVar2,-0x10);
      SetWindowLongW(pHVar2,-0x10,uVar3 & 0xfffffff3 | 3);
      SendMessageW(pHVar2,0x170,*(WPARAM *)((int)&this->field_0x48 + 4),0);
    }
  }
  this_00 = &this->field_0x28;
  pHVar2 = GetDlgItem(*(HWND *)this_00,0x43c);
  local_40 = pHVar2;
  if (pHVar2 != (HWND)0x0) {
    local_48 = pHVar2;
    local_44 = GetDC(pHVar2);
    if (local_44 != (HDC)0x0) {
      local_4c = (HGDIOBJ)SendMessageW(pHVar2,0x31,0,0);
      if (local_4c != (HGDIOBJ)0x0) {
        BVar4 = GetClientRect(pHVar2,&local_2c);
        hdc = local_44;
        if (BVar4 != 0) {
          local_1c.left = local_2c.left;
          local_1c.top = local_2c.top;
          local_1c.right = local_2c.right;
          local_1c.bottom = local_2c.bottom;
          pvVar5 = SelectObject(local_44,local_4c);
          iVar6 = DrawTextW(hdc,*(LPCWSTR *)(local_50->pad_0x30 + 0x14),
                            *(int *)(*(LPCWSTR *)(local_50->pad_0x30 + 0x14) + -6),&local_1c,0xc50);
          SelectObject(local_44,pvVar5);
          pvVar5 = (HGDIOBJ)((local_2c.top - local_2c.bottom) + iVar6);
          local_4c = pvVar5;
          if (0 < (int)pvVar5) {
            BVar4 = GetWindowRect(*(HWND *)this_00,&local_3c);
            if (BVar4 != 0) {
              SetWindowPos(*(HWND *)this_00,(HWND)0x0,0,0,local_3c.right - local_3c.left,
                           (local_3c.bottom - local_3c.top) + (int)pvVar5,0x16);
            }
            pHVar2 = local_40;
            BVar4 = GetWindowRect(local_40,&local_3c);
            if (BVar4 != 0) {
              iVar6 = MapWindowPoints((HWND)0x0,*(HWND *)this_00,(LPPOINT)&local_3c,2);
              if (iVar6 != 0) {
                SetWindowPos(pHVar2,(HWND)0x0,0,0,local_3c.right - local_3c.left,
                             (local_3c.bottom - local_3c.top) + (int)pvVar5,0x16);
              }
            }
            uVar3 = 0;
            do {
              pHVar2 = GetDlgItem(*(HWND *)this_00,*(int *)((int)&DAT_1000b344 + uVar3));
              if (pHVar2 != (HWND)0x0) {
                BVar4 = GetWindowRect(pHVar2,&local_3c);
                if (BVar4 != 0) {
                  iVar6 = MapWindowPoints((HWND)0x0,*(HWND *)this_00,(LPPOINT)&local_3c,2);
                  if (iVar6 != 0) {
                    SetWindowPos(pHVar2,(HWND)0x0,local_3c.left,local_3c.top + (int)local_4c,0,0,
                                 0x15);
                  }
                }
              }
              uVar3 = uVar3 + 4;
            } while (uVar3 < 0x18);
          }
          this = local_50;
        }
      }
    }
    GdiUtil::AutoWindowDC::~AutoWindowDC((AutoWindowDC *)&local_48);
  }
  SetWindowTextW(*(HWND *)this_00,*(LPCWSTR *)&this->field_0x48);
  SetDlgItemTextW(*(HWND *)this_00,0x43c,*(LPCWSTR *)(this->pad_0x30 + 0x14));
  ATL::CWindow::CenterWindow((CWindow *)this_00,(HWND__ *)0x0);
  pHVar2 = GetDlgItem(*(HWND *)this_00,0x438);
  SendMessageW(pHVar2,0xf1,1,0);
  lVar7 = __security_check_cookie(local_c ^ (uint)auStack_54);
  return lVar7;
}

// ==========================================================================
// PhotoAcquireMessageBoxDialog::OnOK
// Address: 10038e88   Size: 94 bytes
// Mangled: ?OnOK@PhotoAcquireMessageBoxDialog@@AAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* private: long __thiscall PhotoAcquireMessageBoxDialog::OnOK(unsigned short,unsigned short,struct
   HWND__ *,int &) */

long __thiscall
PhotoAcquireMessageBoxDialog::OnOK
          (PhotoAcquireMessageBoxDialog *this,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  UINT UVar1;
  HWND hDlg;
  INT_PTR nResult;
  
  UVar1 = IsDlgButtonChecked(*(HWND *)&this->field_0x28,0x438);
  hDlg = *(HWND *)&this->field_0x28;
  if (UVar1 == 1) {
    nResult = 5;
  }
  else {
    UVar1 = IsDlgButtonChecked(hDlg,0x439);
    hDlg = *(HWND *)&this->field_0x28;
    if (UVar1 == 1) {
      nResult = 3;
    }
    else {
      UVar1 = IsDlgButtonChecked(hDlg,0x43a);
      if (UVar1 == 1) {
        nResult = 4;
      }
      else {
        nResult = 6;
      }
      hDlg = *(HWND *)&this->field_0x28;
    }
  }
  EndDialog(hDlg,nResult);
  return 0;
}

// ==========================================================================
// PhotoAcquireMessageBoxDialog::`vector_deleting_destructor'`adjustor{36}'
// Address: 10038fe0   Size: 8 bytes
// Mangled: ??_EPhotoAcquireMessageBoxDialog@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoAcquireMessageBoxDialog::`vector deleting
   destructor'`adjustor{36}' (unsigned int) */

void * __thiscall
PhotoAcquireMessageBoxDialog::_vector_deleting_destructor__adjustor_36__
          (PhotoAcquireMessageBoxDialog *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((PhotoAcquireMessageBoxDialog *)((int)&this[-1].field_0x28 + 4),param_1);
  return pvVar1;
}

