// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ProgressDialog
#include "../types.h"

// ==========================================================================
// ProgressDialog::ProcessWindowMessage
// Address: 10059950   Size: 800 bytes
// Mangled: ?ProcessWindowMessage@ProgressDialog@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall ProgressDialog::ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
ProgressDialog::ProcessWindowMessage
          (ProgressDialog *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5
          ,ulong param_6)

{
  ProgressDialog *pPVar1;
  ItemData *pIVar2;
  code *pcVar3;
  long lVar4;
  HWND pHVar5;
  int iVar6;
  LRESULT LVar7;
  long extraout_ECX;
  IUnknown *unaff_ESI;
  LPVOID *ppv;
  IUnknown **unaff_EDI;
  uint uVar8;
  uint in_stack_ffffffd0;
  uint in_stack_ffffffd4;
  HWND__ *in_stack_ffffffd8;
  int *piVar9;
  int local_8;
  
  if (param_6 != 0) {
    return 0;
  }
  pPVar1 = (ProgressDialog *)((int)&this[-1].field_0x48 + 4);
  piVar9 = (int *)0x2;
  if (param_2 == 0x110) {
    piVar9 = (int *)0x2;
    local_8 = 1;
    in_stack_ffffffd4 = 2;
    in_stack_ffffffd0 = 2;
    in_stack_ffffffd8 = (HWND__ *)param_4;
    lVar4 = OnMyInitDialog(pPVar1,2,2,param_4,(int *)0x2);
    *param_5 = lVar4;
    if (local_8 != 0) {
      return 1;
    }
  }
  else {
    if (param_2 == 2) {
      lVar4 = OnDestroy(pPVar1,in_stack_ffffffd0,in_stack_ffffffd4,(long)in_stack_ffffffd8,
                        (int *)0x2);
      goto LAB_100599b5;
    }
    if (param_2 == 0x600) {
      EndDialog(*(HWND *)(this->pad_0x0 + 4),0);
      goto LAB_100599db;
    }
    if (param_2 == 0x601) {
      lVar4 = OnProgressGetUserInput(pPVar1,0x601,param_3,param_4,(int *)0x601);
LAB_100599b5:
      *param_5 = lVar4;
      return 1;
    }
    if (param_2 == 0x602) {
      lVar4 = OnProgressEndUserInput
                        (pPVar1,in_stack_ffffffd0,in_stack_ffffffd4,(long)in_stack_ffffffd8,
                         (int *)0x2);
      goto LAB_100599b5;
    }
    if (param_2 == 0x603) {
      if (param_4 != 0) {
        *(uint *)param_4 = (uint)*(byte *)((int)&this->field_0x28 + 4);
      }
      *param_5 = (uint)(param_4 != 0);
      return 1;
    }
    if (param_2 == 0x604) {
      lVar4 = OnProgressSetDialogTitle(pPVar1,0x601,0x601,param_4,(int *)0x601);
      goto LAB_100599b5;
    }
    if (param_2 == 0x605) {
      *(long *)&this->field_0x38 = param_4;
LAB_10059a65:
      *param_5 = 1;
      return 1;
    }
    if (param_2 == 0x606) {
      ppv = (LPVOID *)((int)&this->field_0x38 + 4);
      uVar8 = 0;
      if (*ppv != (LPVOID)0x0) {
        ATL::AtlComPtrAssign(unaff_EDI,unaff_ESI);
      }
      if (param_4 != 0) {
        uVar8 = CoGetInterfaceAndReleaseStream
                          ((LPSTREAM)param_4,(IID *)&__GUID_00f242d0_b206_4e7d_b4c1_4755bcbb9c9f,ppv
                          );
      }
      *param_5 = ~uVar8 >> 0x1f;
      return 1;
    }
    if (param_2 == 0x607) {
      pHVar5 = GetDlgItem(*(HWND *)(this->pad_0x0 + 4),0x457);
      SetWindowTextW(pHVar5,(LPCWSTR)param_4);
      goto LAB_10059a65;
    }
    if (param_2 == 0x608) {
      pHVar5 = GetDlgItem(*(HWND *)(this->pad_0x0 + 4),0x457);
      ShowWindow(pHVar5,-(uint)(param_4 != 0) & 5);
      pHVar5 = GetDlgItem(*(HWND *)(this->pad_0x0 + 4),0x457);
      EnableWindow(pHVar5,(uint)(param_4 != 0));
      goto LAB_10059a65;
    }
  }
  if (param_2 == 0x801) {
    pIVar2 = *(ItemData **)((int)&this->field_0x38 + 4);
    if (pIVar2 != (ItemData *)0x0) {
      pcVar3 = *(code **)(*(int *)pIVar2 + 0xc);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar2,*(uint *)(this->pad_0x0 + 4));
      iVar6 = (*pcVar3)();
      if (iVar6 == -0x7fffbffc) {
        SendMessageToActivePane(pPVar1,0x704,0,extraout_ECX);
        *(undefined1 *)((int)&this->field_0x28 + 4) = 1;
      }
    }
LAB_10059b62:
    *param_5 = 0;
    return 1;
  }
  if (param_2 == *(uint *)((int)&this->field_0x40 + 4)) {
    *(undefined1 *)&this->field_0x40 = 1;
LAB_100599db:
    *param_5 = 1;
    return 1;
  }
  if (param_2 == 0x10) {
    local_8 = 1;
    lVar4 = OnClose((ProgressDialog *)((int)&this[-1].field_0x48 + 4),in_stack_ffffffd0,
                    in_stack_ffffffd4,(long)in_stack_ffffffd8,&local_8);
    *param_5 = lVar4;
    if (local_8 != 0) {
      return 1;
    }
  }
  else if (param_2 == 0x4e) {
    if ((*(int *)(param_4 + 4) == 0x457) &&
       ((*(int *)(param_4 + 8) == -2 || (*(int *)(param_4 + 8) == -4)))) {
      PostMessageW(*(HWND *)(this->pad_0x0 + 4),0x801,0,0);
      goto LAB_10059b62;
    }
  }
  else {
    if (param_2 - 0x501 < 10) {
      LVar7 = SendMessageW(*(HWND *)(*(int *)&this->field_0x20 + 0x28),param_2,param_3,param_4);
LAB_10059c0e:
      *param_5 = LVar7;
      return 1;
    }
    if (param_2 == 0x111) {
      if ((short)param_3 == 2) {
        LVar7 = OnCancel((ProgressDialog *)((int)&this[-1].field_0x48 + 4),(ushort)in_stack_ffffffd0
                         ,(ushort)in_stack_ffffffd4,in_stack_ffffffd8,piVar9);
        goto LAB_10059c0e;
      }
      if ((short)param_3 == 0x430) {
        pPVar1 = (ProgressDialog *)((int)&this[-1].field_0x48 + 4);
        SendMessageToActivePane(pPVar1,0x111,0x430,(long)pPVar1);
        *param_5 = 0;
        return 1;
      }
    }
  }
  iVar6 = PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>::ProcessWindowMessage
                    ((PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog> *)this,param_1,
                     param_2,param_3,param_4,param_5,0);
  return (uint)(iVar6 != 0);
}

// ==========================================================================
// ProgressDialog::ProgressDialog
// Address: 10059c76   Size: 86 bytes
// Mangled: ??0ProgressDialog@@QAE@XZ
// ==========================================================================
/* public: __thiscall ProgressDialog::ProgressDialog(void) */

ProgressDialog * __thiscall ProgressDialog::ProgressDialog(ProgressDialog *this)

{
  UINT UVar1;
  
  PhotoAcquireFakeTaskDialogMessageMap::PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)this);
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined ***)((int)&this->field_0x20 + 4) =
       &_vftable__for__ATL__CDialogImpl<ProgressDialog,ATL::CWindow>__;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined1 *)&this->field_0x50 = 0;
  Base::String::String((String *)((int)&this->field_0x50 + 4));
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined1 *)((int)&this->field_0x60 + 4) = 0;
  UVar1 = RegisterWindowMessageW(L"6be60881-d752-4be2-afec-3fd1d146ba7a");
  *(UINT *)&this->field_0x68 = UVar1;
  return this;
}

// ==========================================================================
// ProgressDialog::`scalar_deleting_destructor'
// Address: 10059ce0   Size: 36 bytes
// Mangled: ??_GProgressDialog@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ProgressDialog::`scalar deleting destructor'(unsigned int) */

void * __thiscall ProgressDialog::_scalar_deleting_destructor_(ProgressDialog *this,uint param_1)

{
  ~ProgressDialog(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x6c);
  }
  return this;
}

// ==========================================================================
// ProgressDialog::~ProgressDialog
// Address: 10059d0a   Size: 107 bytes
// Mangled: ??1ProgressDialog@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ProgressDialog::~ProgressDialog(void) */

void __thiscall ProgressDialog::~ProgressDialog(ProgressDialog *this)

{
  undefined4 *puVar1;
  code *pcVar2;
  uint unaff_EDI;
  
  puVar1 = *(undefined4 **)((int)&this->field_0x40 + 4);
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)((int)&this->field_0x20 + 4) =
       &_vftable__for__ATL__CDialogImpl<ProgressDialog,ATL::CWindow>__;
  if (puVar1 != (undefined4 *)0x0) {
    pcVar2 = *(code **)*puVar1;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)0x1,unaff_EDI);
    (*pcVar2)();
    *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  }
  if (*(undefined4 **)&this->field_0x48 != (undefined4 *)0x0) {
    pcVar2 = *(code **)**(undefined4 **)&this->field_0x48;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)0x1,unaff_EDI);
    (*pcVar2)();
    *(undefined4 *)&this->field_0x48 = 0;
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&this->field_0x60);
  ATL::CStringData::Release((CStringData *)(*(int *)((int)&this->field_0x50 + 4) + -0x10));
  PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>::
  ~PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>
            ((PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog> *)this);
  return;
}

// ==========================================================================
// ProgressDialog::AdjustChildWindowSize
// Address: 10059d7b   Size: 101 bytes
// Mangled: ?AdjustChildWindowSize@ProgressDialog@@AAEXPAUHWND__@@@Z
// ==========================================================================
/* private: void __thiscall ProgressDialog::AdjustChildWindowSize(struct HWND__ *) */

void __thiscall ProgressDialog::AdjustChildWindowSize(ProgressDialog *this,HWND__ *param_1)

{
  tagRECT local_28;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_18.left = 0;
  local_18.top = 0;
  local_18.right = 0;
  local_18.bottom = 0x1c;
  MapDialogRect(*(HWND *)&this->field_0x28,&local_18);
  GetClientRect(*(HWND *)&this->field_0x28,&local_28);
  MoveWindow(param_1,0,0,local_28.right,local_28.bottom - local_18.bottom,1);
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// ProgressDialog::OnMyInitDialog
// Address: 10059de6   Size: 361 bytes
// Mangled: ?OnMyInitDialog@ProgressDialog@@QAEJIIJAAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* public: long __thiscall ProgressDialog::OnMyInitDialog(unsigned int,unsigned int,long,int &) */

long __thiscall
ProgressDialog::OnMyInitDialog
          (ProgressDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  undefined8 *this_00;
  HANDLE hEvent;
  HWND pHVar1;
  uint uVar2;
  long lVar3;
  BOOL BVar4;
  int extraout_ECX;
  uint in_stack_ffffff90;
  uint in_stack_ffffff94;
  long in_stack_ffffff98;
  int *in_stack_ffffff9c;
  HWND__ *in_stack_ffffffa0;
  ProgressWindow **in_stack_ffffffa4;
  HWND__ *in_stack_ffffffa8;
  UserInputStringWindow **in_stack_ffffffac;
  uchar in_stack_ffffffb4;
  undefined1 local_38 [8];
  int local_30;
  int local_2c;
  tagRECT local_28 [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x40;
  local_8 = 0x10059df2;
  PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::OnInitDialog
            ((PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> *)this,in_stack_ffffff90,
             in_stack_ffffff94,in_stack_ffffff98,in_stack_ffffff9c);
  this_00 = &this->field_0x28;
  if (param_3 != 0) {
    hEvent = *(HANDLE *)(param_3 + 0xc);
    *(HANDLE *)&this->field_0x58 = hEvent;
    SetEvent(hEvent);
    pHVar1 = GetParent(*(HWND *)this_00);
    if (pHVar1 == (HWND)0x0) {
      BVar4 = GetWindowRect(*(HWND *)this_00,local_28);
      if ((BVar4 != 0) && (BVar4 = SystemParametersInfoW(0x30,0,local_38,0), BVar4 != 0)) {
        SetWindowPos(*(HWND *)this_00,(HWND)0x0,
                     local_30 + -10 + (local_28[0].left - local_28[0].right),
                     local_2c + -10 + (local_28[0].top - local_28[0].bottom),0,0,5);
      }
    }
    else {
      uVar2 = GetWindowLongW(*(HWND *)this_00,-0x10);
      SetWindowLongW(*(HWND *)this_00,-0x10,uVar2 & 0xfffdffff);
      ATL::CWindow::CenterWindow((CWindow *)this_00,pHVar1);
    }
    lVar3 = ProgressWindow_Create(in_stack_ffffffa0,in_stack_ffffffa4);
    if ((-1 < lVar3) &&
       (lVar3 = UserInputStringWindow_Create(in_stack_ffffffa8,in_stack_ffffffac), -1 < lVar3)) {
      **(undefined4 **)(param_3 + 0x10) = *(undefined4 *)this_00;
      SetEvent(*(HANDLE *)(param_3 + 8));
      AdjustChildWindowSize(this,*(HWND__ **)(*(int *)((int)&this->field_0x40 + 4) + 0x28));
      AdjustChildWindowSize(this,*(HWND__ **)(*(int *)&this->field_0x48 + 0x28));
      ShowWindow(*(HWND *)(*(int *)((int)&this->field_0x40 + 4) + 0x28),5);
      EnableWindow(*(HWND *)(*(int *)&this->field_0x48 + 0x28),0);
      ShowWindow(*(HWND *)(*(int *)&this->field_0x48 + 0x28),0);
      local_8 = 0;
      ATL::CWindow::GetDlgItemTextW
                ((CWindow *)this_00,extraout_ECX,
                 (CSimpleStringT<unsigned_short,0> *)((int)&this->field_0x50 + 4));
      lVar3 = FUN_10059f6a(in_stack_ffffffb4);
      return lVar3;
    }
  }
  EndDialog(*(HWND *)this_00,-1);
  lVar3 = __EH_epilog3_catch_GS();
  return lVar3;
}

// ==========================================================================
// ProgressDialog::OnDestroy
// Address: 10059fb5   Size: 112 bytes
// Mangled: ?OnDestroy@ProgressDialog@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall ProgressDialog::OnDestroy(unsigned int,unsigned int,long,int &) */

long __thiscall
ProgressDialog::OnDestroy(ProgressDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  HICON pHVar1;
  uchar unaff_SI;
  uint unaff_EDI;
  
  pHVar1 = (HICON)SendMessageW(*(HWND *)&this->field_0x28,0x80,0,0);
  if (pHVar1 != (HICON)0x0) {
    DestroyIcon(pHVar1);
  }
  pHVar1 = (HICON)SendMessageW(*(HWND *)&this->field_0x28,0x80,1,0);
  if (pHVar1 != (HICON)0x0) {
    DestroyIcon(pHVar1);
  }
  if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
      *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
    WPP::PrivateTraceEvent
              (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
               (ulonglong)unaff_EDI << 0x20,unaff_SI);
  }
  return 0;
}

// ==========================================================================
// ProgressDialog::SendMessageToActivePane
// Address: 1005a02b   Size: 77 bytes
// Mangled: ?SendMessageToActivePane@ProgressDialog@@AAEJIIJ@Z
// ==========================================================================
/* private: long __thiscall ProgressDialog::SendMessageToActivePane(unsigned int,unsigned int,long)
    */

long __thiscall
ProgressDialog::SendMessageToActivePane(ProgressDialog *this,uint param_1,uint param_2,long param_3)

{
  BOOL BVar1;
  int iVar2;
  LRESULT LVar3;
  
  BVar1 = IsWindowVisible(*(HWND *)(*(int *)((int)&this->field_0x40 + 4) + 0x28));
  if (BVar1 == 0) {
    BVar1 = IsWindowVisible(*(HWND *)(*(int *)&this->field_0x48 + 0x28));
    if (BVar1 == 0) {
      return 0;
    }
    iVar2 = *(int *)&this->field_0x48;
  }
  else {
    iVar2 = *(int *)((int)&this->field_0x40 + 4);
  }
  LVar3 = SendMessageW(*(HWND *)(iVar2 + 0x28),param_1,param_2,0);
  return LVar3;
}

// ==========================================================================
// ProgressDialog::OnCancel
// Address: 1005a07e   Size: 137 bytes
// Mangled: ?OnCancel@ProgressDialog@@QAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall ProgressDialog::OnCancel(unsigned short,unsigned short,struct HWND__
   *,int &) */

long __thiscall
ProgressDialog::OnCancel
          (ProgressDialog *this,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  int iVar1;
  long lVar2;
  ushort *in_stack_ffffffbc;
  uchar uVar3;
  uint in_stack_ffffffc0;
  int local_1c;
  HWND__ *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x24;
  local_8 = 0x1005a08a;
  ResetEvent(*(HANDLE *)&this->field_0x58);
  local_8 = 0;
  Base::String::String((String *)local_18);
  local_8._0_1_ = 1;
  ATL::CWindow::GetWindowTextW
            ((CWindow *)&this->field_0x28,(CSimpleStringT<unsigned_short,0> *)local_18);
  Base::String::String((String *)&local_1c);
  local_8 = CONCAT31(local_8._1_3_,2);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)&local_1c,0x75);
  iVar1 = AcquisitionHelpers::CenteredMessageBox
                    (local_18[0],(ushort *)0x34,in_stack_ffffffbc,in_stack_ffffffc0);
  uVar3 = (uchar)in_stack_ffffffc0;
  ATL::CStringData::Release((CStringData *)(local_1c + -0x10));
  ATL::CStringData::Release((CStringData *)(local_18[0] + -4));
  local_8 = 0xffffffff;
  if (iVar1 == 7) {
    SetEvent(*(HANDLE *)&this->field_0x58);
    return 0;
  }
  lVar2 = FUN_1005a11a(uVar3);
  return lVar2;
}

// ==========================================================================
// ProgressDialog::OnProgressSetDialogTitle
// Address: 1005a1b9   Size: 81 bytes
// Mangled: ?OnProgressSetDialogTitle@ProgressDialog@@QAEJIIJAAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall ProgressDialog::OnProgressSetDialogTitle(unsigned int,unsigned
   int,long,int &) */

long __thiscall
ProgressDialog::OnProgressSetDialogTitle
          (ProgressDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  BOOL BVar1;
  uint uVar2;
  int extraout_ECX;
  bool bVar3;
  
  BVar1 = SetWindowTextW(*(HWND *)&this->field_0x28,(LPCWSTR)param_3);
  bVar3 = BVar1 != 0;
  if (BVar1 != 0) {
    uVar2 = ATL::CWindow::GetDlgItemTextW
                      ((CWindow *)&this->field_0x28,extraout_ECX,
                       (CSimpleStringT<unsigned_short,0> *)((int)&this->field_0x50 + 4));
    bVar3 = uVar2 != 0 && bVar3;
  }
  return (uint)bVar3;
}

// ==========================================================================
// ProgressDialog::OnProgressGetUserInput
// Address: 1005a222   Size: 252 bytes
// Mangled: ?OnProgressGetUserInput@ProgressDialog@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall ProgressDialog::OnProgressGetUserInput(unsigned int,unsigned int,long,int
   &) */

long __thiscall
ProgressDialog::OnProgressGetUserInput
          (ProgressDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  BSTR lpString;
  LRESULT LVar1;
  int iVar2;
  bool bVar3;
  
  if (param_3 == 0) {
    bVar3 = false;
  }
  else {
    iVar2 = 0;
    do {
      if (*(int *)(param_3 + 8 + iVar2 * 4) != (&_IID_IUserInputString)[iVar2]) {
        bVar3 = false;
        goto LAB_1005a301;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 4);
    lpString = SysAllocString(*(OLECHAR **)(param_3 + 0x30));
    if (lpString == (BSTR)0x0) {
      bVar3 = false;
    }
    else {
      LVar1 = SendMessageW(*(HWND *)(*(int *)&this->field_0x48 + 0x28),param_1,param_2,param_3);
      bVar3 = LVar1 != 0;
      if (LVar1 != 0) {
        EnableWindow(*(HWND *)(*(int *)((int)&this->field_0x40 + 4) + 0x28),0);
        ShowWindow(*(HWND *)(*(int *)((int)&this->field_0x40 + 4) + 0x28),0);
        EnableWindow(*(HWND *)(*(int *)&this->field_0x48 + 0x28),1);
        ShowWindow(*(HWND *)(*(int *)&this->field_0x48 + 0x28),5);
        SetDlgItemTextW(*(HWND *)&this->field_0x28,0x430,lpString);
        SetForegroundWindow(*(HWND *)&this->field_0x28);
        *(long *)((int)&this->field_0x48 + 4) = param_3;
      }
    }
    SysFreeString(lpString);
    if (bVar3 == false) {
LAB_1005a301:
      *(undefined4 *)(param_3 + 0x1c) = 0x8000ffff;
      SetEvent(*(HANDLE *)(param_3 + 0x18));
    }
  }
  return (uint)bVar3;
}

// ==========================================================================
// ProgressDialog::OnProgressEndUserInput
// Address: 1005a324   Size: 95 bytes
// Mangled: ?OnProgressEndUserInput@ProgressDialog@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall ProgressDialog::OnProgressEndUserInput(unsigned int,unsigned int,long,int
   &) */

long __thiscall
ProgressDialog::OnProgressEndUserInput
          (ProgressDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  int iVar1;
  
  if (*(int *)((int)&this->field_0x48 + 4) != 0) {
    iVar1 = *(int *)&this->field_0x48;
    *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
    EnableWindow(*(HWND *)(iVar1 + 0x28),0);
    ShowWindow(*(HWND *)(*(int *)&this->field_0x48 + 0x28),0);
    SetDlgItemTextW(*(HWND *)&this->field_0x28,0x430,*(LPCWSTR *)((int)&this->field_0x50 + 4));
    EnableWindow(*(HWND *)(*(int *)((int)&this->field_0x40 + 4) + 0x28),1);
    ShowWindow(*(HWND *)(*(int *)((int)&this->field_0x40 + 4) + 0x28),5);
  }
  return 1;
}

// ==========================================================================
// ProgressDialog::OnClose
// Address: 1005a57b   Size: 152 bytes
// Mangled: ?OnClose@ProgressDialog@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall ProgressDialog::OnClose(unsigned int,unsigned int,long,int &) */

long __thiscall
ProgressDialog::OnClose(ProgressDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  ItemData *pIVar1;
  code *pcVar2;
  HMENU hMenu;
  HWND hWnd;
  long extraout_ECX;
  long lVar3;
  int iVar4;
  uint unaff_EDI;
  
  iVar4 = 1;
  *param_4 = 1;
  if (*(char *)((int)&this->field_0x60 + 4) == '\0') {
    iVar4 = 0;
  }
  else {
    ResetEvent(*(HANDLE *)&this->field_0x58);
    pIVar1 = *(ItemData **)((int)&this->field_0x58 + 4);
    lVar3 = 0;
    if (pIVar1 != (ItemData *)0x0) {
      pcVar2 = *(code **)(*(int *)pIVar1 + 0xc);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar1,unaff_EDI);
      (*pcVar2)();
      lVar3 = extraout_ECX;
    }
    *(undefined1 *)&this->field_0x50 = 1;
    SendMessageToActivePane(this,0x704,0,lVar3);
    hMenu = GetSystemMenu(*(HWND *)&this->field_0x28,0);
    if (hMenu != (HMENU)0x0) {
      EnableMenuItem(hMenu,0xf060,1);
    }
    hWnd = GetDlgItem(*(HWND *)&this->field_0x28,0x430);
    EnableWindow(hWnd,0);
    SetEvent(*(HANDLE *)&this->field_0x58);
  }
  *param_4 = iVar4;
  return 0;
}

// ==========================================================================
// ProgressDialog::`vector_deleting_destructor'`adjustor{36}'
// Address: 1005a620   Size: 8 bytes
// Mangled: ??_EProgressDialog@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ProgressDialog::`vector deleting
   destructor'`adjustor{36}' (unsigned int) */

void * __thiscall
ProgressDialog::_vector_deleting_destructor__adjustor_36__(ProgressDialog *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((ProgressDialog *)((int)&this[-1].field_0x48 + 4),param_1);
  return pvVar1;
}

