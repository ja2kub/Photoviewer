// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquirePluginsDialog
#include "../types.h"

// ==========================================================================
// PhotoAcquirePluginsDialog::ProcessWindowMessage
// Address: 10058f00   Size: 297 bytes
// Mangled: ?ProcessWindowMessage@PhotoAcquirePluginsDialog@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoAcquirePluginsDialog::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoAcquirePluginsDialog::ProcessWindowMessage
          (PhotoAcquirePluginsDialog *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  PhotoAcquirePluginsDialog *this_00;
  short sVar1;
  long lVar2;
  uint in_stack_ffffffd8;
  uint in_stack_ffffffdc;
  HWND__ *in_stack_ffffffe0;
  int *in_stack_ffffffe4;
  int iVar3;
  
  if (param_6 != 0) {
    return 0;
  }
  this_00 = (PhotoAcquirePluginsDialog *)(this[-1].pad_0x0 + 0xc);
  if (param_2 == 0x110) {
    lVar2 = OnInitDialog(this_00,in_stack_ffffffd8,in_stack_ffffffdc,(long)in_stack_ffffffe0,
                         in_stack_ffffffe4);
LAB_10058f2e:
    *param_5 = lVar2;
  }
  else {
    if (param_2 == 0x111) {
      sVar1 = (short)param_3;
      if (sVar1 == 0x440) {
        lVar2 = OnSettings(this_00,(ushort)in_stack_ffffffd8,(ushort)in_stack_ffffffdc,
                           in_stack_ffffffe0,in_stack_ffffffe4);
        goto LAB_10058f2e;
      }
      if (sVar1 == 2) {
        EndDialog(*(HWND *)(this->pad_0x0 + 4),2);
      }
      else {
        if (sVar1 == 1) {
          lVar2 = OnOK(this_00,(ushort)in_stack_ffffffd8,(ushort)in_stack_ffffffdc,in_stack_ffffffe0
                       ,(int *)0x2);
          goto LAB_10058f2e;
        }
        if (sVar1 == 0x442) {
          iVar3 = -1;
        }
        else {
          if (sVar1 != 0x443) goto LAB_10059001;
          iVar3 = 1;
        }
        MoveSelectedItem(this_00,iVar3);
      }
    }
    else {
      if ((param_2 != 0x4e) || (*(int *)(param_4 + 4) != 0x43f)) {
LAB_10059001:
        iVar3 = PhotoAcquireFakeTaskDialog<UserInputDialog>::ProcessWindowMessage
                          ((PhotoAcquireFakeTaskDialog<UserInputDialog> *)this,param_1,param_2,
                           param_3,param_4,param_5,0);
        return (uint)(iVar3 != 0);
      }
      if (*(int *)(param_4 + 8) == -0x67) {
        operator_delete(*(void **)(param_4 + 0x28),0x10);
      }
      else {
        if (*(int *)(param_4 + 8) != -0x65) goto LAB_10059001;
        if (((*(byte *)(param_4 + 0x1c) & 8) != 0) &&
           (((*(uint *)(param_4 + 0x18) ^ *(uint *)(param_4 + 0x14)) & 2) != 0)) {
          UpdateControlState((PhotoAcquirePluginsDialog *)(this[-1].pad_0x0 + 0xc));
        }
      }
    }
    *param_5 = 0;
  }
  return 1;
}

// ==========================================================================
// PhotoAcquirePluginsDialog::`vector_deleting_destructor'
// Address: 10059030   Size: 36 bytes
// Mangled: ??_EPhotoAcquirePluginsDialog@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoAcquirePluginsDialog::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
PhotoAcquirePluginsDialog::_vector_deleting_destructor_
          (PhotoAcquirePluginsDialog *this,uint param_1)

{
  ~PhotoAcquirePluginsDialog(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x44);
  }
  return this;
}

// ==========================================================================
// PhotoAcquirePluginsDialog::~PhotoAcquirePluginsDialog
// Address: 1005905a   Size: 18 bytes
// Mangled: ??1PhotoAcquirePluginsDialog@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoAcquirePluginsDialog::~PhotoAcquirePluginsDialog(void) */

void __thiscall
PhotoAcquirePluginsDialog::~PhotoAcquirePluginsDialog(PhotoAcquirePluginsDialog *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)(this->pad_0x0 + 0x24) =
       &_vftable__for__ATL__CDialogImpl<PhotoAcquirePluginsDialog,ATL::CWindow>__;
  PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog>::
  ~PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog>
            ((PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog> *)this);
  return;
}

// ==========================================================================
// PhotoAcquirePluginsDialog::InsertNewItem
// Address: 10059072   Size: 343 bytes
// Mangled: ?InsertNewItem@PhotoAcquirePluginsDialog@@AAEJABU_GUID@@H_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: long __thiscall PhotoAcquirePluginsDialog::InsertNewItem(struct _GUID const &,int,bool)
    */

long __thiscall
PhotoAcquirePluginsDialog::InsertNewItem
          (PhotoAcquirePluginsDialog *this,_GUID *param_1,int param_2,bool param_3)

{
  PhotoAcquirePluginsDialog *pPVar1;
  bool bVar2;
  HWND pHVar3;
  long lVar4;
  ulong *puVar5;
  undefined1 local_b8 [12];
  int local_ac;
  undefined4 local_a8;
  undefined4 local_7c;
  int local_78;
  undefined4 local_70;
  int local_68;
  ulong *local_5c;
  ulong *local_34;
  int local_30;
  PhotoAcquirePluginsDialog *local_2c;
  ulong local_28;
  ulong uStack_24;
  ulong uStack_20;
  ulong uStack_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xa8;
  local_8._0_1_ = 0x81;
  local_8._1_3_ = 0x100590;
  local_2c = this;
  pHVar3 = GetDlgItem(*(HWND *)&this->field_0x28,0x43f);
  if (pHVar3 != (HWND)0x0) {
    local_8 = 0;
    local_28 = param_1->Data1;
    uStack_24._0_2_ = param_1->Data2;
    uStack_24._2_2_ = param_1->Data3;
    uStack_20 = *(ulong *)param_1->Data4;
    uStack_1c = *(ulong *)(param_1->Data4 + 4);
    Base::String::String((String *)&local_30);
    local_8._0_1_ = 1;
    lVar4 = TransferPlugin::GetFriendlyName((TransferPlugin *)&local_28,(String *)&local_30);
    if (-1 < lVar4) {
      puVar5 = BasePrivate::New(0x10,true);
      if (puVar5 == (ulong *)0x0) {
        puVar5 = (ulong *)0x0;
      }
      else {
        *puVar5 = local_28;
        puVar5[1] = uStack_24;
        puVar5[2] = uStack_20;
        puVar5[3] = uStack_1c;
      }
      local_8._0_1_ = 2;
      local_34 = puVar5;
      if (puVar5 == (ulong *)0x0) {
        lVar4 = -0x7ff8fff2;
LAB_100590fd:
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar4);
      }
      memset(&local_7c,0,0x3c);
      pPVar1 = local_2c;
      local_78 = param_2;
      local_70 = 0;
      if (param_3) {
        local_70 = 3;
      }
      local_7c = 0xd;
      local_68 = local_30;
      local_5c = puVar5;
      pHVar3 = GetDlgItem(*(HWND *)&local_2c->field_0x28,0x43f);
      local_2c = (PhotoAcquirePluginsDialog *)SendMessageW(pHVar3,0x104d,0,(LPARAM)&local_7c);
      if ((int)local_2c < 0) {
        lVar4 = -0x7fff0001;
        goto LAB_100590fd;
      }
      local_a8 = 0xf000;
      bVar2 = TransferPlugin::IsEnabled((TransferPlugin *)&local_28);
      local_ac = (bVar2 + 1) * 0x1000;
      pHVar3 = GetDlgItem(*(HWND *)&pPVar1->field_0x28,0x43f);
      SendMessageW(pHVar3,0x102b,(WPARAM)local_2c,(LPARAM)local_b8);
    }
    ATL::CStringData::Release((CStringData *)(local_30 + -0x10));
  }
  lVar4 = __EH_epilog3_catch_GS();
  return lVar4;
}

// ==========================================================================
// PhotoAcquirePluginsDialog::OnInitDialog
// Address: 100591e9   Size: 228 bytes
// Mangled: ?OnInitDialog@PhotoAcquirePluginsDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: long __thiscall PhotoAcquirePluginsDialog::OnInitDialog(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoAcquirePluginsDialog::OnInitDialog
          (PhotoAcquirePluginsDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  HWND hWnd;
  long lVar1;
  _GUID *p_Var2;
  CWindow *this_00;
  uint in_stack_ffffff5c;
  uint in_stack_ffffff60;
  long in_stack_ffffff64;
  int *in_stack_ffffff68;
  undefined4 local_78 [2];
  LONG local_70;
  wchar_t *local_6c;
  CWindow *local_4c;
  PhotoAcquirePluginsDialog *local_48;
  CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> local_44;
  int local_34;
  HWND local_30;
  tagRECT local_2c [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x74;
  local_8 = 0x100591f5;
  local_48 = this;
  PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::OnInitDialog
            ((PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> *)this,in_stack_ffffff5c,
             in_stack_ffffff60,in_stack_ffffff64,in_stack_ffffff68);
  this_00 = (CWindow *)&this->field_0x28;
  local_4c = this_00;
  local_30 = GetDlgItem(*(HWND *)this_00,0x43f);
  if (local_30 != (HWND)0x0) {
    SendMessageW(local_30,0x1036,0,0x404);
    GetClientRect(local_30,local_2c);
    memset(local_78,0,0x2c);
    local_78[0] = 6;
    local_70 = local_2c[0].right;
    local_6c = L"";
    hWnd = GetDlgItem(*(HWND *)this_00,0x43f);
    SendMessageW(hWnd,0x1061,0,(LPARAM)local_78);
    local_44.pad_0x0._0_4_ = 0;
    local_44.pad_0x0._4_4_ = 0;
    local_44.field_0x8._0_4_ = 0;
    local_44.field_0x8._4_4_ = 0;
    local_8 = 0;
    lVar1 = TransferPluginList::Enumerate((TransferPluginList *)&local_44);
    if (-1 < lVar1) {
      local_34 = local_44.pad_0x0._4_4_;
      local_30 = (HWND)0x0;
      if (local_44.pad_0x0._4_4_ != 0) {
        local_8 = CONCAT31(local_8._1_3_,1);
        p_Var2 = (_GUID *)ATL::
                          CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
                          ::operator[](&local_44,0);
        InsertNewItem(this,p_Var2,0,true);
        lVar1 = FUN_100592e4();
        return lVar1;
      }
      this_00 = local_4c;
    }
    if (local_44.pad_0x0._0_4_ != 0) {
      o_free(local_44.pad_0x0._0_4_);
    }
  }
  UpdateControlState(this);
  ATL::CWindow::CenterWindow(this_00,(HWND__ *)0x0);
  lVar1 = __EH_epilog3_catch_GS();
  return lVar1;
}

// ==========================================================================
// PhotoAcquirePluginsDialog::OnSettings
// Address: 10059323   Size: 336 bytes
// Mangled: ?OnSettings@PhotoAcquirePluginsDialog@@AAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: long __thiscall PhotoAcquirePluginsDialog::OnSettings(unsigned short,unsigned
   short,struct HWND__ *,int &) */

long __thiscall
PhotoAcquirePluginsDialog::OnSettings
          (PhotoAcquirePluginsDialog *this,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  code *pcVar1;
  HWND hWnd;
  LRESULT LVar2;
  HRESULT HVar3;
  int iVar4;
  long lVar5;
  _GUID *p_Var6;
  HWND__ *pHVar7;
  HWND__ *pHVar8;
  ushort *in_stack_ffffffac;
  uint in_stack_ffffffb0;
  ItemData *local_38;
  HWND__ *local_34;
  HWND__ *local_30;
  IID local_2c [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x34;
  local_38 = (ItemData *)0x0;
  local_8 = 1;
  p_Var6 = (_GUID *)0x0;
  hWnd = GetDlgItem(*(HWND *)&this->field_0x28,0x43f);
  LVar2 = SendMessageW(hWnd,0x100c,0xffffffff,2);
  if (-1 < LVar2) {
    p_Var6 = GetItemAt(this,LVar2);
  }
  local_2c[0].Data1 = p_Var6->Data1;
  local_2c[0].Data2 = p_Var6->Data2;
  local_2c[0].Data3 = p_Var6->Data3;
  local_2c[0].Data4._0_4_ = *(undefined4 *)p_Var6->Data4;
  local_2c[0].Data4._4_4_ = *(undefined4 *)(p_Var6->Data4 + 4);
  HVar3 = CoCreateInstance(local_2c,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_00f2dceb_ecb8_4f77_8e47_e7a987c83dd0,&local_38);
  if (HVar3 < 0) {
    Base::String::String((String *)&local_34);
    local_8._0_1_ = 8;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_34,0x80);
    Base::String::String((String *)&local_30);
    local_8 = CONCAT31(local_8._1_3_,10);
LAB_10059434:
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_30,0x7f);
    pHVar7 = local_30;
    pHVar8 = local_34;
  }
  else {
    pcVar1 = *(code **)(*(int *)local_38 + 0x18);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_38,*(uint *)&this->field_0x28);
    iVar4 = (*pcVar1)();
    if (iVar4 != -0x7fffbfff) {
      if (-1 < iVar4) goto LAB_10059461;
      Base::String::String((String *)&local_34);
      local_8._0_1_ = 5;
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)&local_34,0x80);
      Base::String::String((String *)&local_30);
      local_8 = CONCAT31(local_8._1_3_,7);
      goto LAB_10059434;
    }
    Base::String::String((String *)&local_30);
    local_8._0_1_ = 2;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_30,0x80);
    Base::String::String((String *)&local_34);
    local_8 = CONCAT31(local_8._1_3_,4);
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_34,0x7e);
    pHVar7 = local_34;
    pHVar8 = local_30;
  }
  AcquisitionHelpers::CenteredMessageBox(pHVar8,(ushort *)0x40,in_stack_ffffffac,in_stack_ffffffb0);
  ATL::CStringData::Release((CStringData *)(pHVar7 + -4));
  ATL::CStringData::Release((CStringData *)(pHVar8 + -4));
LAB_10059461:
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_38);
  lVar5 = __EH_epilog3_catch_GS();
  return lVar5;
}

// ==========================================================================
// PhotoAcquirePluginsDialog::MoveSelectedItem
// Address: 10059488   Size: 221 bytes
// Mangled: ?MoveSelectedItem@PhotoAcquirePluginsDialog@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall PhotoAcquirePluginsDialog::MoveSelectedItem(int) */

void __thiscall
PhotoAcquirePluginsDialog::MoveSelectedItem(PhotoAcquirePluginsDialog *this,int param_1)

{
  HWND pHVar1;
  _GUID *p_Var2;
  uint uVar3;
  WPARAM WVar4;
  undefined1 local_58 [12];
  undefined4 local_4c;
  undefined4 local_48;
  _GUID local_1c;
  WPARAM local_c;
  
  pHVar1 = GetDlgItem(*(HWND *)&this->field_0x28,0x43f);
  local_c = SendMessageW(pHVar1,0x100c,0xffffffff,2);
  if (-1 < (int)local_c) {
    p_Var2 = GetItemAt(this,local_c);
    local_1c.Data1 = p_Var2->Data1;
    local_1c.Data2 = p_Var2->Data2;
    local_1c.Data3 = p_Var2->Data3;
    local_1c.Data4._0_4_ = *(undefined4 *)p_Var2->Data4;
    local_1c.Data4._4_4_ = *(undefined4 *)(p_Var2->Data4 + 4);
    pHVar1 = GetDlgItem(*(HWND *)&this->field_0x28,0x43f);
    WVar4 = local_c;
    uVar3 = SendMessageW(pHVar1,0x102c,local_c,0xf000);
    pHVar1 = GetDlgItem(*(HWND *)&this->field_0x28,0x43f);
    SendMessageW(pHVar1,0x1008,WVar4,0);
    WVar4 = WVar4 + param_1;
    InsertNewItem(this,&local_1c,WVar4,true);
    local_48 = 0xf000;
    local_4c = 0x1000;
    if (uVar3 >> 0xc != 1) {
      local_4c = 0x2000;
    }
    pHVar1 = GetDlgItem(*(HWND *)&this->field_0x28,0x43f);
    SendMessageW(pHVar1,0x102b,WVar4,(LPARAM)local_58);
  }
  return;
}

// ==========================================================================
// PhotoAcquirePluginsDialog::OnOK
// Address: 1005956b   Size: 263 bytes
// Mangled: ?OnOK@PhotoAcquirePluginsDialog@@AAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* private: long __thiscall PhotoAcquirePluginsDialog::OnOK(unsigned short,unsigned short,struct
   HWND__ *,int &) */

long __thiscall
PhotoAcquirePluginsDialog::OnOK
          (PhotoAcquirePluginsDialog *this,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  HKEY hKey;
  _GUID *p_Var1;
  uint uVar2;
  long lVar3;
  WPARAM wParam;
  HKEY local_34;
  undefined4 local_30;
  undefined4 local_2c;
  LRESULT local_28;
  WPARAM local_24;
  HWND local_20;
  PhotoAcquirePluginsDialog *local_1c;
  ulong local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_1c = this;
  local_20 = GetDlgItem(*(HWND *)&this->field_0x28,0x43f);
  if (local_20 != (HWND)0x0) {
    local_28 = SendMessageW(local_20,0x1004,0,0);
    wParam = 0;
    if (0 < local_28) {
      do {
        p_Var1 = GetItemAt(this,wParam);
        local_18 = p_Var1->Data1;
        uStack_14._0_2_ = p_Var1->Data2;
        uStack_14._2_2_ = p_Var1->Data3;
        uStack_10 = *(undefined4 *)p_Var1->Data4;
        uStack_c = *(undefined4 *)(p_Var1->Data4 + 4);
        uVar2 = SendMessageW(local_20,0x102c,wParam,0xf000);
        TransferPlugin::Enable((TransferPlugin *)&local_18,(uVar2 & 0xfffff000) != 0x1000);
        local_34 = (HKEY)0x0;
        local_30 = 0;
        local_2c = 0;
        lVar3 = TransferPlugin::OpenRegKey
                          ((TransferPlugin *)&local_18,(HKEY__ *)0x80000001,0x20006,
                           (RegKey *)&local_34);
        hKey = local_34;
        if (-1 < lVar3) {
          local_24 = wParam;
          RegSetValueExW(local_34,L"Sort Position",0,4,(BYTE *)&local_24,4);
        }
        if (hKey != (HKEY)0x0) {
          RegCloseKey(hKey);
          local_34 = (HKEY)0x0;
        }
        wParam = wParam + 1;
        this = local_1c;
      } while ((int)wParam < local_28);
    }
  }
  EndDialog(*(HWND *)&this->field_0x28,1);
  lVar3 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar3;
}

// ==========================================================================
// PhotoAcquirePluginsDialog::UpdateControlState
// Address: 10059678   Size: 279 bytes
// Mangled: ?UpdateControlState@PhotoAcquirePluginsDialog@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoAcquirePluginsDialog::UpdateControlState(void) */

void __thiscall PhotoAcquirePluginsDialog::UpdateControlState(PhotoAcquirePluginsDialog *this)

{
  HWND pHVar1;
  LRESULT LVar2;
  LRESULT LVar3;
  BOOL BVar4;
  
  pHVar1 = GetDlgItem(*(HWND *)&this->field_0x28,0x43f);
  LVar2 = SendMessageW(pHVar1,0x1004,0,0);
  LVar3 = SendMessageW(pHVar1,0x100c,0xffffffff,2);
  if ((LVar2 == 0) || (LVar3 < 0)) {
    pHVar1 = GetDlgItem(*(HWND *)&this->field_0x28,0x442);
    EnableWindow(pHVar1,0);
    pHVar1 = GetDlgItem(*(HWND *)&this->field_0x28,0x443);
    EnableWindow(pHVar1,0);
    pHVar1 = GetDlgItem(*(HWND *)&this->field_0x28,0x440);
    BVar4 = 0;
    goto LAB_10059784;
  }
  pHVar1 = *(HWND *)&this->field_0x28;
  if (LVar2 == 1) {
    pHVar1 = GetDlgItem(pHVar1,0x442);
    BVar4 = 0;
LAB_100596da:
    EnableWindow(pHVar1,BVar4);
    pHVar1 = GetDlgItem(*(HWND *)&this->field_0x28,0x443);
    BVar4 = 0;
  }
  else {
    if (LVar3 == 0) {
      pHVar1 = GetDlgItem(pHVar1,0x442);
      BVar4 = 0;
    }
    else {
      if (LVar3 == LVar2 + -1) {
        pHVar1 = GetDlgItem(pHVar1,0x442);
        BVar4 = 1;
        goto LAB_100596da;
      }
      pHVar1 = GetDlgItem(pHVar1,0x442);
      BVar4 = 1;
    }
    EnableWindow(pHVar1,BVar4);
    pHVar1 = GetDlgItem(*(HWND *)&this->field_0x28,0x443);
    BVar4 = 1;
  }
  EnableWindow(pHVar1,BVar4);
  pHVar1 = GetDlgItem(*(HWND *)&this->field_0x28,0x440);
  BVar4 = 1;
LAB_10059784:
  EnableWindow(pHVar1,BVar4);
  return;
}

// ==========================================================================
// PhotoAcquirePluginsDialog::GetItemAt
// Address: 10059795   Size: 87 bytes
// Mangled: ?GetItemAt@PhotoAcquirePluginsDialog@@AAEPAU_GUID@@H@Z
// ==========================================================================
/* private: struct _GUID * __thiscall PhotoAcquirePluginsDialog::GetItemAt(int) */

_GUID * __thiscall PhotoAcquirePluginsDialog::GetItemAt(PhotoAcquirePluginsDialog *this,int param_1)

{
  HWND hWnd;
  LRESULT LVar1;
  _GUID *p_Var2;
  undefined4 local_40;
  int local_3c;
  _GUID *local_20;
  
  memset(&local_40,0,0x3c);
  local_40 = 4;
  local_3c = param_1;
  hWnd = GetDlgItem(*(HWND *)&this->field_0x28,0x43f);
  LVar1 = SendMessageW(hWnd,0x104b,0,(LPARAM)&local_40);
  p_Var2 = (_GUID *)0x0;
  if (LVar1 != 0) {
    p_Var2 = local_20;
  }
  return p_Var2;
}

// ==========================================================================
// PhotoAcquirePluginsDialog::`vector_deleting_destructor'`adjustor{36}'
// Address: 10059900   Size: 8 bytes
// Mangled: ??_EPhotoAcquirePluginsDialog@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoAcquirePluginsDialog::`vector deleting
   destructor'`adjustor{36}' (unsigned int) */

void * __thiscall
PhotoAcquirePluginsDialog::_vector_deleting_destructor__adjustor_36__
          (PhotoAcquirePluginsDialog *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((PhotoAcquirePluginsDialog *)(this[-1].pad_0x0 + 0xc),param_1);
  return pvVar1;
}

