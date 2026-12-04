// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DeviceSelectionDialog
#include "../types.h"

// ==========================================================================
// DeviceSelectionDialog::ProcessWindowMessage
// Address: 1002eca0   Size: 651 bytes
// Mangled: ?ProcessWindowMessage@DeviceSelectionDialog@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual int __thiscall DeviceSelectionDialog::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
DeviceSelectionDialog::ProcessWindowMessage
          (DeviceSelectionDialog *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  DeviceSelectionDialog *this_00;
  code *pcVar1;
  short sVar2;
  long lVar3;
  PhotoDeviceBase *pPVar4;
  HWND pHVar5;
  HRESULT HVar6;
  int iVar7;
  uint in_stack_ffffffc8;
  uint in_stack_ffffffcc;
  wchar_t *pwVar8;
  HWND__ *in_stack_ffffffd0;
  wchar_t *pwVar9;
  WPARAM wParam;
  int *in_stack_ffffffd4;
  wchar_t *pwVar10;
  uint in_stack_ffffffd8;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x1002ecac;
  if (param_6 != 0) {
    return 0;
  }
  this_00 = (DeviceSelectionDialog *)((int)&this[-1].field_0x78 + 4);
  if (param_2 == 0x110) {
    lVar3 = OnInitDialog(this_00,in_stack_ffffffc8,in_stack_ffffffcc,(long)in_stack_ffffffd0,
                         in_stack_ffffffd4);
  }
  else if (param_2 == 2) {
    lVar3 = OnDestroy(this_00,in_stack_ffffffc8,in_stack_ffffffcc,(long)in_stack_ffffffd0,(int *)0x2
                     );
  }
  else if (param_2 == 0x219) {
    lVar3 = OnDeviceChange(this_00,(uint)this,param_3,param_4,(int *)this);
  }
  else if (param_2 == 0x52d) {
    lVar3 = OnSHChangeNotify(this_00,(uint)this,param_3,param_4,(int *)this);
  }
  else {
    if (param_2 != 0x4c9) {
      if (param_2 == 0x111) {
        local_14[0] = (ItemData *)(param_3 & 0xffff);
        sVar2 = (short)param_3;
        if (sVar2 == 2) {
          MyEndDialog(this_00,2);
          *param_5 = 0;
          return 1;
        }
        if (sVar2 == 1) {
          lVar3 = OnOK(this_00,(ushort)in_stack_ffffffc8,(ushort)in_stack_ffffffcc,in_stack_ffffffd0
                       ,(int *)0x2);
          goto LAB_1002ecd0;
        }
        if (sVar2 != 0x3e5) {
          if (sVar2 == 999) {
            pwVar10 = L"-InstallWiaDevice";
            pwVar9 = L":PhotoBasePath:\\ImagingDevices.exe";
            pwVar8 = L":PhotoBasePath:";
            pHVar5 = GetParent((HWND)param_4);
            CreateProcessUtil::LaunchProgramElevated
                      (pHVar5,(ushort *)pwVar8,(ushort *)pwVar9,(ushort *)pwVar10);
          }
          else {
            if (sVar2 != 0x454) {
              if (sVar2 == 0x3e6) {
                local_14[0] = (ItemData *)0x0;
                local_8 = 1;
                HVar6 = CoCreateInstance((IID *)&_CLSID_ScanProfileUI,(LPUNKNOWN)0x0,1,
                                         (IID *)&__GUID_b67cddb7_2b20_473e_8d6c_3f1bd202e78d,
                                         local_14);
                if (-1 < HVar6) {
                  pcVar1 = *(code **)(*(int *)local_14[0] + 0x1c);
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors(local_14[0],*(uint *)&this->field_0x4);
                  (*pcVar1)();
                }
                ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                          ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
                *param_5 = 0;
                return 1;
              }
              goto LAB_1002ef05;
            }
            PopulateDeviceList(this_00);
            UpdateControlState(this_00);
          }
          *param_5 = 0;
          return 1;
        }
        UIBase::SetAndRestoreCursor::SetAndRestoreCursor
                  ((SetAndRestoreCursor *)local_14,(HINSTANCE__ *)param_4,(ushort *)param_4);
        local_8 = 0;
        pPVar4 = GetCurrentlySelectedItem(this_00);
        if (pPVar4 != (PhotoDeviceBase *)0x0) {
          pcVar1 = pPVar4->vftable->ShowProperties;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(*(ItemData **)&this->field_0x4,in_stack_ffffffd8);
          (*pcVar1)();
        }
        if (local_14[0] != (ItemData *)0x0) {
          SetCursor((HCURSOR)local_14[0]);
        }
      }
      else {
        if ((param_2 != 0x4e) || (*(int *)(param_4 + 4) != 0x436)) {
LAB_1002ef05:
          iVar7 = PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>::ProcessWindowMessage
                            ((PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog> *)this,
                             param_1,param_2,param_3,param_4,param_5,0);
          return (uint)(iVar7 != 0);
        }
        if (*(int *)(param_4 + 8) == -0x67) {
          if (*(RefCountBase **)(param_4 + 0x28) != (RefCountBase *)0x0) {
            Base::RefCountBase::BaseRelease(*(RefCountBase **)(param_4 + 0x28));
          }
        }
        else if (*(int *)(param_4 + 8) == -0x65) {
          if (((*(byte *)(param_4 + 0x1c) & 8) != 0) &&
             (((*(uint *)(param_4 + 0x18) ^ *(uint *)(param_4 + 0x14)) & 2) != 0)) {
            UpdateControlState((DeviceSelectionDialog *)((int)&this[-1].field_0x78 + 4));
          }
        }
        else {
          if (*(int *)(param_4 + 8) != -3) goto LAB_1002ef05;
          if ((*(uint *)&this->field_0x30 & 0x10000) == 0) {
            wParam = 1;
          }
          else {
            wParam = 0x3e5;
          }
          SendMessageW(*(HWND *)&this->field_0x4,0x111,wParam,0);
        }
      }
      *param_5 = 0;
      return 1;
    }
    lVar3 = OnDeviceEvent(this_00,(uint)this,(uint)this,param_4,(int *)this);
  }
LAB_1002ecd0:
  *param_5 = lVar3;
  return 1;
}

// ==========================================================================
// DeviceSelectionDialog::DeviceSelectionDialog
// Address: 1002ef31   Size: 227 bytes
// Mangled: ??0DeviceSelectionDialog@@QAE@PBG0K@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall DeviceSelectionDialog::DeviceSelectionDialog(unsigned short const *,unsigned
   short const *,unsigned long) */

DeviceSelectionDialog * __thiscall
DeviceSelectionDialog::DeviceSelectionDialog
          (DeviceSelectionDialog *this,ushort *param_1,ushort *param_2,ulong param_3)

{
  CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_> *this_00;
  
  PhotoAcquireFakeTaskDialogMessageMap::PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)this);
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined ***)&this->field_0x24 =
       &PhotoAcquireFakeTaskDialog<ProgressWindow>::
        _vftable__for__ATL__CDialogImpl<ProgressWindow,ATL::CWindow>__;
  *(undefined ***)((int)&this->field_0x40 + 4) = &IDeviceEnumCallback::_vftable_;
  this->vftable =
       (DeviceSelectionDialog_vtbl *)&_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)&this->field_0x24 =
       &_vftable__for__ATL__CDialogImpl<DeviceSelectionDialog,ATL::CWindow>__;
  *(undefined ***)((int)&this->field_0x40 + 4) = &_vftable_;
  *(uint *)&this->field_0x48 = (-(uint)((param_3 & 0x10000) != 0) & 0xffffffb4) + 0x42f;
  Base::String::String((String *)((int)&this->field_0x48 + 4),param_1);
  Base::String::String((String *)&this->field_0x50,param_2);
  *(ulong *)((int)&this->field_0x50 + 4) = param_3;
  Base::String::String((String *)&this->field_0x58);
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  this_00 = (CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
             *)((int)&this->field_0x60 + 4);
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)((int)&this->field_0x78 + 4) = 0xffffffff;
  *(undefined4 *)this_00->pad_0x0 = 0;
  *(undefined4 *)&this->field_0x68 = 0;
  *(undefined4 *)((int)&this->field_0x68 + 4) = 0x11;
  *(undefined4 *)&this->field_0x80 = 0;
  *(undefined4 *)((int)&this->field_0x80 + 4) = 0;
  *(undefined4 *)&this->field_0x88 = 10;
  *(undefined4 *)((int)&this->field_0x88 + 4) = 0;
  *(undefined4 *)&this->field_0x90 = 0;
  *(undefined4 *)&this->field_0x70 = 0x3f400000;
  *(undefined4 *)((int)&this->field_0x70 + 4) = 0x3e800000;
  *(undefined4 *)&this->field_0x78 = 0x40100000;
  ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
  UpdateRehashThresholds(this_00);
  *(undefined4 *)((int)&this->field_0x90 + 4) = 0;
  *(undefined4 *)&this->field_0x98 = 0;
  return this;
}

// ==========================================================================
// DeviceSelectionDialog::`vector_deleting_destructor'
// Address: 1002f020   Size: 39 bytes
// Mangled: ??_EDeviceSelectionDialog@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall DeviceSelectionDialog::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
DeviceSelectionDialog::_vector_deleting_destructor_(DeviceSelectionDialog *this,uint param_1)

{
  ~DeviceSelectionDialog(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x9c);
  }
  return this;
}

// ==========================================================================
// DeviceSelectionDialog::~DeviceSelectionDialog
// Address: 1002f04d   Size: 85 bytes
// Mangled: ??1DeviceSelectionDialog@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall DeviceSelectionDialog::~DeviceSelectionDialog(void) */

void __thiscall DeviceSelectionDialog::~DeviceSelectionDialog(DeviceSelectionDialog *this)

{
  this->vftable =
       (DeviceSelectionDialog_vtbl *)&_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)&this->field_0x24 =
       &_vftable__for__ATL__CDialogImpl<DeviceSelectionDialog,ATL::CWindow>__;
  *(undefined ***)((int)&this->field_0x40 + 4) = &_vftable_;
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&this->field_0x98);
  AcquisitionHelpers::AutoRegisterDeviceNotification::~AutoRegisterDeviceNotification
            ((AutoRegisterDeviceNotification *)&this->field_0x60);
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x58 + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x50 + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)((int)&this->field_0x48 + 4) + -0x10));
  PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>::
  ~PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>
            ((PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog> *)this);
  return;
}

// ==========================================================================
// DeviceSelectionDialog::AddDevice
// Address: 1002f0b0   Size: 147 bytes
// Mangled: ?AddDevice@DeviceSelectionDialog@@UAGXPAVPhotoDeviceBase@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* public: virtual void __stdcall DeviceSelectionDialog::AddDevice(class PhotoDeviceBase *) */

void DeviceSelectionDialog::AddDevice(PhotoDeviceBase *param_1)

{
  code *pcVar1;
  HWND hWnd;
  int iVar2;
  int *in_stack_00000008;
  uint in_stack_ffffff88;
  ItemData *local_28;
  ItemData *local_24;
  ItemData *local_20;
  int local_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x58;
  local_8 = 0x1002f0bc;
  hWnd = GetDlgItem(*(HWND *)((int)&param_1[-2].field_0x10 + 4),0x436);
  local_20 = (ItemData *)SendMessageW(hWnd,0x1002,0,0);
  if (local_20 != (ItemData *)0x0) {
    iVar2 = _IsolationAwareImageList_GetIconSize_12(local_20,(uint)&local_28,&local_24);
    if (((iVar2 != 0) && (local_28 == local_24)) && (local_28 != (ItemData *)0x0)) {
      local_1c = 0;
      local_8 = 1;
      pcVar1 = *(code **)(*in_stack_00000008 + 0x10);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_28,in_stack_ffffff88);
      iVar2 = (*pcVar1)();
      local_8 = 0;
      local_1c = 0;
      if (iVar2 != 0) {
        local_1c = iVar2;
      }
      FUN_1002f154();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7fffbffb);
}

// ==========================================================================
// DeviceSelectionDialog::RegisterFileSystemDeviceForNotification
// Address: 1002f2b0   Size: 42 bytes
// Mangled: ?RegisterFileSystemDeviceForNotification@DeviceSelectionDialog@@UAGXPBG@Z
// ==========================================================================
/* public: virtual void __stdcall
   DeviceSelectionDialog::RegisterFileSystemDeviceForNotification(unsigned short const *) */

void DeviceSelectionDialog::RegisterFileSystemDeviceForNotification
               (DeviceSelectionDialog *this,ushort *param_2)

{
  undefined4 uVar1;
  String aSStack_14 [4];
  
  uVar1 = *(undefined4 *)((int)&this[-1].field_0x80 + 4);
  Base::String::String(aSStack_14,param_2);
  AcquisitionHelpers::AutoRegisterDeviceNotification::RegisterVolume
            ((AutoRegisterDeviceNotification *)&this->field_0x1c,uVar1);
  return;
}

// ==========================================================================
// DeviceSelectionDialog::AddGroupHeaders
// Address: 1002f2e0   Size: 181 bytes
// Mangled: ?AddGroupHeaders@DeviceSelectionDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall DeviceSelectionDialog::AddGroupHeaders(void) */

void __thiscall DeviceSelectionDialog::AddGroupHeaders(DeviceSelectionDialog *this)

{
  uint uVar1;
  int iVar2;
  HWND hWnd;
  LRESULT LVar3;
  uint uVar4;
  undefined4 local_74;
  undefined4 local_70;
  int local_6c;
  undefined4 local_5c;
  undefined4 local_54;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 100;
  local_8 = 0x1002f2ec;
  uVar4 = 0;
  do {
    uVar1 = *(uint *)((int)&DAT_1000a738 + uVar4);
    Base::String::String((String *)local_14);
    local_8 = 0;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)local_14,uVar1);
    local_8 = 1;
    memset(&local_74,0,0x60);
    iVar2 = local_14[0];
    local_5c = *(undefined4 *)((int)&DAT_1000a73c + uVar4);
    local_54 = 0;
    local_74 = 0x60;
    local_70 = 0x15;
    local_6c = local_14[0];
    hWnd = GetDlgItem(*(HWND *)&this->field_0x28,0x436);
    LVar3 = SendMessageW(hWnd,0x1091,0xffffffff,(LPARAM)&local_74);
    if (LVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffb);
    }
    local_8 = 0xffffffff;
    ATL::CStringData::Release((CStringData *)(iVar2 + -0x10));
    uVar4 = uVar4 + 8;
  } while (uVar4 < 0x18);
  return;
}

// ==========================================================================
// DeviceSelectionDialog::MyEndDialog
// Address: 1002f39c   Size: 44 bytes
// Mangled: ?MyEndDialog@DeviceSelectionDialog@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall DeviceSelectionDialog::MyEndDialog(int) */

void __thiscall DeviceSelectionDialog::MyEndDialog(DeviceSelectionDialog *this,int param_1)

{
  if (*(int *)&this->field_0x60 != 0) {
    UnregisterDeviceNotification(*(HDEVNOTIFY *)&this->field_0x60);
    *(undefined4 *)&this->field_0x60 = 0;
  }
  EndDialog(*(HWND *)&this->field_0x28,param_1);
  return;
}

// ==========================================================================
// DeviceSelectionDialog::PopulateDeviceList
// Address: 1002f3ce   Size: 243 bytes
// Mangled: ?PopulateDeviceList@DeviceSelectionDialog@@AAEJXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: long __thiscall DeviceSelectionDialog::PopulateDeviceList(void) */

long __thiscall DeviceSelectionDialog::PopulateDeviceList(DeviceSelectionDialog *this)

{
  undefined4 *puVar1;
  HDEVNOTIFY pvVar2;
  HWND pHVar3;
  long lVar4;
  LRESULT LVar5;
  _GUID *extraout_ECX;
  IDeviceEnumCallback *pIVar6;
  uint *puVar7;
  IDeviceEnumCallback *in_stack_ffffff5c;
  IUnknown **in_stack_ffffff60;
  ulong in_stack_ffffff68;
  PrivateAutoPerfTrace local_94;
  DeviceSelectionDialog *local_70;
  undefined4 local_6c;
  HCURSOR local_68;
  DeviceSelectionDialog *local_64;
  undefined4 *local_60;
  DeviceSelectionDialog *local_5c;
  uint *local_58;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x84;
  local_8 = 0x1002f3dd;
  local_70 = this;
  local_64 = this;
  local_5c = this;
  UIBase::SetAndRestoreCursor::SetAndRestoreCursor
            ((SetAndRestoreCursor *)&local_68,(HINSTANCE__ *)this,(ushort *)this);
  local_8 = 0;
  local_6c = 0;
  WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
            (&local_94,*(__uint64 *)(_WPP_GLOBAL_Control + 0x38),extraout_ECX,0xf);
  local_8._0_1_ = 2;
  local_60 = (undefined4 *)&this->field_0x28;
  local_38 = 0x20;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_34 = 5;
  pvVar2 = RegisterDeviceNotificationW((HANDLE)*local_60,&local_38,4);
  *(HDEVNOTIFY *)&this->field_0x60 = pvVar2;
  pHVar3 = GetDlgItem((HWND)*local_60,0x436);
  SendMessageW(pHVar3,0x1009,0,0);
  puVar7 = (uint *)((int)&this->field_0x50 + 4);
  local_58 = puVar7;
  if ((*(byte *)puVar7 & 1) != 0) {
    local_8 = CONCAT31(local_8._1_3_,3);
    PhotoDeviceWpd::Enumerate(in_stack_ffffff5c,(ulong)in_stack_ffffff60);
    local_8._0_1_ = 2;
    local_8._1_3_ = 0;
  }
  if ((*puVar7 & 0xc) != 0) {
    local_8 = CONCAT31(local_8._1_3_,5);
    pIVar6 = (IDeviceEnumCallback *)0x0;
    if (*(int *)&local_64->field_0x98 == 0) {
      pIVar6 = (IDeviceEnumCallback *)&local_64->field_0x98;
    }
    PhotoDeviceWiaSti::Enumerate(pIVar6,(ulong)in_stack_ffffff5c,in_stack_ffffff60);
    lVar4 = FUN_1002f4e6(in_stack_ffffff68);
    return lVar4;
  }
  if ((*(byte *)puVar7 & 0x20) != 0) {
    local_8 = CONCAT31(local_8._1_3_,7);
    PhotoDeviceFileSystem::Enumerate(in_stack_ffffff5c,(ulong)in_stack_ffffff60);
    local_8._0_1_ = 2;
    local_8._1_3_ = 0;
  }
  if ((*(byte *)puVar7 & 0x40) != 0) {
    local_8._0_1_ = 9;
    PhotoDeviceDigitalVideo::Enumerate(in_stack_ffffff5c);
  }
  puVar1 = local_60;
  pHVar3 = GetDlgItem((HWND)*local_60,0x436);
  LVar5 = SendMessageW(pHVar3,0x1004,0,0);
  if (0 < LVar5) {
    uStack_44 = 3;
    uStack_48 = 3;
    pHVar3 = GetDlgItem((HWND)*puVar1,0x436);
    SendMessageW(pHVar3,0x102b,0,(LPARAM)auStack_54);
  }
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_94);
  pHVar3 = GetDlgItem((HWND)*local_60,0x436);
  SendMessageW(pHVar3,0x1030,0,0x10030000);
  if (local_68 != (HCURSOR)0x0) {
    SetCursor(local_68);
  }
  lVar4 = __EH_epilog3_catch_GS();
  return lVar4;
}

// ==========================================================================
// DeviceSelectionDialog::FindControlPanelEnumProc
// Address: 1002f5f0   Size: 145 bytes
// Mangled: ?FindControlPanelEnumProc@DeviceSelectionDialog@@CGHPAUHWND__@@J@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static int __stdcall DeviceSelectionDialog::FindControlPanelEnumProc(struct HWND__
   *,long) */

int DeviceSelectionDialog::FindControlPanelEnumProc(HWND__ *param_1,long param_2)

{
  int iVar1;
  HWND hWnd;
  BOOL BVar2;
  int iVar3;
  HWND__ *local_1c;
  int local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  local_8 = 0;
  iVar3 = 1;
  if (param_2 != 0) {
    Base::String::String((String *)local_18);
    local_8._0_1_ = 1;
    local_1c = param_1;
    iVar1 = ATL::CWindow::GetWindowTextW
                      ((CWindow *)&local_1c,(CSimpleStringT<unsigned_short,0> *)local_18);
    if (iVar1 != 0) {
      local_8._0_1_ = 2;
      iVar1 = ATL::
              CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              ::Compare((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                         *)local_18,(ushort *)param_2);
      if (iVar1 == 0) {
        hWnd = GetPropW(param_1,L"AD8DA490-28A3-4dfd-96BA-37453388BAEF");
        if ((hWnd != (HWND)0x0) && (hWnd == param_1)) {
          BVar2 = IsWindow(hWnd);
          if (BVar2 != 0) {
            SetForegroundWindow(hWnd);
            iVar3 = 0;
          }
        }
      }
    }
    ATL::CStringData::Release((CStringData *)(local_18[0] + -0x10));
  }
  return iVar3;
}

// ==========================================================================
// DeviceSelectionDialog::ActivateExistingInstance
// Address: 1002f699   Size: 94 bytes
// Mangled: ?ActivateExistingInstance@DeviceSelectionDialog@@AAE_NPBG@Z
// ==========================================================================
/* private: bool __thiscall DeviceSelectionDialog::ActivateExistingInstance(unsigned short const *)
    */

bool __thiscall
DeviceSelectionDialog::ActivateExistingInstance(DeviceSelectionDialog *this,ushort *param_1)

{
  HANDLE pvVar1;
  DWORD DVar2;
  BOOL BVar3;
  
  pvVar1 = CreateMutexW((LPSECURITY_ATTRIBUTES)0x0,1,L"AD8DA490-28A3-4dfd-96BA-37453388BAEF");
  *(HANDLE *)((int)&this->field_0x90 + 4) = pvVar1;
  if (((pvVar1 == (HANDLE)0x0) || (DVar2 = GetLastError(), DVar2 != 0xb7)) ||
     (BVar3 = EnumWindows(FindControlPanelEnumProc,(LPARAM)param_1), BVar3 != 0)) {
    SetPropW(*(HWND *)&this->field_0x28,L"AD8DA490-28A3-4dfd-96BA-37453388BAEF",
             *(HANDLE *)&this->field_0x28);
    return false;
  }
  return true;
}

// ==========================================================================
// DeviceSelectionDialog::OnInitDialog
// Address: 1002f6fd   Size: 523 bytes
// Mangled: ?OnInitDialog@DeviceSelectionDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall DeviceSelectionDialog::OnInitDialog(unsigned int,unsigned int,long,int
   &) */

long __thiscall
DeviceSelectionDialog::OnInitDialog
          (DeviceSelectionDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  undefined8 *puVar1;
  LPCWSTR lpString;
  bool bVar2;
  int iVar3;
  int iVar4;
  HANDLE pvVar5;
  HWND pHVar6;
  uint uVar7;
  uint uVar8;
  ItemData *pIVar9;
  uint in_stack_ffffffb8;
  uint in_stack_ffffffbc;
  long in_stack_ffffffc0;
  int *in_stack_ffffffc4;
  ushort *local_18 [4];
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x1002f709;
  PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::OnInitDialog
            ((PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> *)this,in_stack_ffffffb8,
             in_stack_ffffffbc,in_stack_ffffffc0,in_stack_ffffffc4);
  local_8 = 0;
  puVar1 = &this->field_0x28;
  lpString = *(LPCWSTR *)((int)&this->field_0x48 + 4);
  if (*(int *)(lpString + -6) != 0) {
    SetWindowTextW(*(HWND *)puVar1,lpString);
  }
  if ((*(uint *)((int)&this->field_0x50 + 4) & 0x10000) != 0) {
    Base::String::String((String *)local_18);
    local_8 = CONCAT31(local_8._1_3_,1);
    iVar3 = ATL::CWindow::GetWindowTextW
                      ((CWindow *)puVar1,(CSimpleStringT<unsigned_short,0> *)local_18);
    if ((iVar3 != 0) && (bVar2 = ActivateExistingInstance(this,local_18[0]), bVar2)) {
      EndDialog(*(HWND *)puVar1,2);
      ATL::CStringData::Release((CStringData *)(local_18[0] + -8));
      return 0;
    }
    local_8 = local_8 & 0xffffff00;
    ATL::CStringData::Release((CStringData *)(local_18[0] + -8));
    if ((*(uint *)((int)&this->field_0x50 + 4) & 0x10000) != 0) {
      iVar3 = GetSystemMetrics(0xc);
      iVar4 = GetSystemMetrics(0xb);
      pvVar5 = LoadImageW((HINSTANCE)&IMAGE_DOS_HEADER_10000000,(LPCWSTR)0x3,1,iVar4,iVar3,0);
      SendMessageW(*(HWND *)puVar1,0x80,1,(LPARAM)pvVar5);
      iVar3 = GetSystemMetrics(0x32);
      iVar4 = GetSystemMetrics(0x31);
      pvVar5 = LoadImageW((HINSTANCE)&IMAGE_DOS_HEADER_10000000,(LPCWSTR)0x3,1,iVar4,iVar3,0);
      SendMessageW(*(HWND *)puVar1,0x80,0,(LPARAM)pvVar5);
    }
  }
  pHVar6 = GetDlgItem(*(HWND *)puVar1,0x436);
  uVar7 = GetWindowLongW(pHVar6,-0x14);
  uVar8 = GetSystemMetrics(0xc);
  pIVar9 = (ItemData *)GetSystemMetrics(0xb);
  iVar3 = _IsolationAwareImageList_Create_20(pIVar9,uVar8,(uVar7 & 0x400000 | 0x4200) >> 9);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  puVar1 = &this->field_0x28;
  pHVar6 = GetDlgItem(*(HWND *)puVar1,0x436);
  pIVar9 = (ItemData *)SendMessageW(pHVar6,0x1003,0,iVar3);
  if (pIVar9 != (ItemData *)0x0) {
    _IsolationAwareImageList_Destroy_4(pIVar9);
  }
  AddGroupHeaders(this);
  pHVar6 = GetDlgItem(*(HWND *)puVar1,0x436);
  SendMessageW(pHVar6,0x109d,1,0);
  PopulateDeviceList(this);
  pHVar6 = GetDlgItem(*(HWND *)puVar1,1);
  if ((pHVar6 != (HWND)0x0) && (*(int *)(*(LPCWSTR *)&this->field_0x50 + -6) != 0)) {
    SetWindowTextW(pHVar6,*(LPCWSTR *)&this->field_0x50);
  }
  pHVar6 = GetDlgItem(*(HWND *)puVar1,999);
  if (pHVar6 != (HWND)0x0) {
    pHVar6 = GetDlgItem(*(HWND *)puVar1,999);
    SendMessageW(pHVar6,0x160c,0,1);
  }
  UpdateControlState(this);
  return 1;
}

// ==========================================================================
// DeviceSelectionDialog::OnDestroy
// Address: 1002f927   Size: 155 bytes
// Mangled: ?OnDestroy@DeviceSelectionDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall DeviceSelectionDialog::OnDestroy(unsigned int,unsigned int,long,int &)
    */

long __thiscall
DeviceSelectionDialog::OnDestroy
          (DeviceSelectionDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  HWND hWnd;
  ItemData *pIVar1;
  HICON pHVar2;
  HANDLE pvVar3;
  
  hWnd = GetDlgItem(*(HWND *)&this->field_0x28,0x436);
  pIVar1 = (ItemData *)SendMessageW(hWnd,0x1003,0,0);
  if (pIVar1 != (ItemData *)0x0) {
    _IsolationAwareImageList_Destroy_4(pIVar1);
  }
  pHVar2 = (HICON)SendMessageW(*(HWND *)&this->field_0x28,0x7f,1,0);
  if (pHVar2 != (HICON)0x0) {
    DestroyIcon(pHVar2);
  }
  pHVar2 = (HICON)SendMessageW(*(HWND *)&this->field_0x28,0x7f,0,0);
  if (pHVar2 != (HICON)0x0) {
    DestroyIcon(pHVar2);
  }
  pvVar3 = *(HANDLE *)((int)&this->field_0x90 + 4);
  if (pvVar3 != (HANDLE)0x0) {
    CloseHandle(pvVar3);
    *(undefined4 *)((int)&this->field_0x90 + 4) = 0;
  }
  pvVar3 = GetPropW(*(HWND *)&this->field_0x28,L"AD8DA490-28A3-4dfd-96BA-37453388BAEF");
  if (pvVar3 != (HANDLE)0x0) {
    RemovePropW(*(HWND *)&this->field_0x28,L"AD8DA490-28A3-4dfd-96BA-37453388BAEF");
  }
  return 0;
}

// ==========================================================================
// DeviceSelectionDialog::OnDeviceChange
// Address: 1002f9c8   Size: 518 bytes
// Mangled: ?OnDeviceChange@DeviceSelectionDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall DeviceSelectionDialog::OnDeviceChange(unsigned int,unsigned int,long,int
   &) */

long __thiscall
DeviceSelectionDialog::OnDeviceChange
          (DeviceSelectionDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  undefined4 uVar1;
  String *pSVar2;
  BOOL BVar3;
  HWND hWnd;
  int iVar4;
  CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
  *this_00;
  CNode *pCVar5;
  long lVar6;
  DeviceSelectionDialog *this_01;
  int iVar7;
  uint uVar8;
  ushort uVar9;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_retaddr;
  ushort *puVar10;
  ulong uVar11;
  
  uVar11 = 8;
  puVar10 = (ushort *)0x50;
  __EH_prolog3_catch_GS_align(this,0x50,8,unaff_retaddr);
  *(DeviceSelectionDialog **)(unaff_EBP + -0x40) = this_01;
  iVar7 = *(int *)(unaff_EBX + 0xc);
  iVar4 = *(int *)(unaff_EBX + 0x10);
  *(DeviceSelectionDialog **)(unaff_EBP + -0x44) = this_01;
  *(DeviceSelectionDialog **)(unaff_EBP + -0x48) = this_01;
  *(int *)(unaff_EBP + -0x38) = iVar4;
  if (((iVar7 == 0x8000) || (iVar7 == 0x8004)) && (iVar4 != 0)) {
    if (*(int *)(iVar4 + 4) == 5) {
      iVar7 = 0;
      do {
        if (*(int *)(iVar4 + 0xc + iVar7 * 4) != (&_GUID_DEVCLASS_IMAGE)[iVar7]) goto LAB_1002fa2a;
        iVar7 = iVar7 + 1;
      } while (iVar7 != 4);
      if ((*(byte *)((int)&this_01->field_0x50 + 4) & 0xc) == 0) {
LAB_1002fa2a:
        iVar7 = 0;
        do {
          if (*(int *)(iVar4 + 0xc + iVar7 * 4) != (&_AM_KSCATEGORY_CAPTURE)[iVar7])
          goto LAB_1002fa46;
          iVar7 = iVar7 + 1;
        } while (iVar7 != 4);
        if ((*(byte *)((int)&this_01->field_0x50 + 4) & 0x40) == 0) {
LAB_1002fa46:
          iVar7 = 0;
          do {
            if (*(int *)(iVar4 + 0xc + iVar7 * 4) !=
                *(int *)(WDF_DEVINTERFACE_USER_MODE_DRIVER.Data4 + iVar7 * 4 + -8))
            goto LAB_1002fccf;
            iVar7 = iVar7 + 1;
          } while (iVar7 != 4);
          if ((*(byte *)((int)&this_01->field_0x50 + 4) & 1) == 0) goto LAB_1002fccf;
        }
      }
      *(undefined4 *)(unaff_EBP + -4) = 0;
      pSVar2 = BasePrivate::New(0x1c,true);
      *(String **)(unaff_EBP + -0x34) = pSVar2;
      if (pSVar2 == (String *)0x0) {
        pSVar2 = (String *)0x0;
        *(undefined4 *)(unaff_EBP + -0x34) = 0;
      }
      else {
        Base::String::String(pSVar2);
        pSVar2 = *(String **)(unaff_EBP + -0x34);
        *(undefined4 *)(pSVar2 + 4) = 0;
        *(undefined4 *)(pSVar2 + 8) = 0;
        *(undefined4 *)(pSVar2 + 0xc) = 0;
        *(undefined4 *)(pSVar2 + 0x10) = 0;
        *(undefined4 *)(pSVar2 + 0x14) = 0;
        *(undefined4 *)(pSVar2 + 0x18) = 0;
        iVar4 = *(int *)(unaff_EBP + -0x38);
      }
      *(String **)(unaff_EBP + -0x3c) = pSVar2;
      *(undefined1 *)(unaff_EBP + -4) = 1;
      if (pSVar2 == (String *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7ff8fff2);
      }
      Base::String::operator=(pSVar2,(ushort *)(iVar4 + 0x1c));
      uVar1 = *(undefined4 *)(unaff_EBX + 0xc);
      *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(iVar4 + 0xc);
      *(undefined4 *)(unaff_EBP + -0x2c) = *(undefined4 *)(iVar4 + 0x10);
      *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(iVar4 + 0x14);
      *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(iVar4 + 0x18);
      iVar7 = *(int *)(unaff_EBP + -0x34);
      *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(unaff_EBP + -0x24);
      iVar7 = *(int *)(unaff_EBP + -0x34);
      *(undefined4 *)(iVar7 + 0x18) = uVar1;
      BVar3 = PostMessageW(*(HWND *)(*(int *)(unaff_EBP + -0x40) + 0x28),0x4c9,0,iVar7);
      if (BVar3 != 0) {
        iVar7 = 0;
      }
      *(int *)(unaff_EBP + -0x3c) = iVar7;
      Base::Ptr<AcquisitionHelpers::DeviceEventParameters>::
      ~Ptr<AcquisitionHelpers::DeviceEventParameters>
                ((Ptr<AcquisitionHelpers::DeviceEventParameters> *)(unaff_EBP + -0x3c));
    }
    else if (((*(byte *)((int)&this_01->field_0x50 + 4) & 0x20) != 0) && (*(int *)(iVar4 + 4) == 2))
    {
      *(undefined4 *)(unaff_EBP + -0x34) = *(undefined4 *)(iVar4 + 0xc);
      do {
        uVar9 = 0;
        while( true ) {
          *(uint *)(unaff_EBP + -0x38) = (uint)uVar9;
          if ((*(uint *)(unaff_EBP + -0x34) & 1 << ((byte)uVar9 & 0x1f)) != 0) break;
          uVar9 = uVar9 + 1;
          if (0x19 < uVar9) goto LAB_1002fccf;
        }
        uVar8 = *(uint *)(unaff_EBP + -0x34) & ~(1 << (*(uint *)(unaff_EBP + -0x38) & 0x1f));
        *(undefined4 *)(unaff_EBP + -0x28) = 0x3a0063;
        *(ushort *)(unaff_EBP + -0x28) = uVar9 + 0x41;
        *(uint *)(unaff_EBP + -0x34) = uVar8;
        *(uint *)(unaff_EBP + -0x3c) = uVar8;
        *(undefined4 *)(unaff_EBP + -0x24) = 0x5c;
        iVar7 = FindItemByPnpId(this_01,(ushort *)(unaff_EBP + -0x28));
        *(int *)(unaff_EBP + -0x38) = iVar7;
        if (-1 < iVar7) {
          hWnd = GetDlgItem(*(HWND *)&this_01->field_0x28,0x436);
          SendMessageW(hWnd,0x1008,*(WPARAM *)(unaff_EBP + -0x38),0);
        }
        if (*(int *)(unaff_EBX + 0xc) == 0x8000) {
          *(undefined4 *)(unaff_EBP + -4) = 3;
          PhotoDeviceFileSystem::AddNewDeviceToEnumeration
                    ((IDeviceEnumCallback *)0x0,puVar10,uVar11);
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          lVar6 = FUN_1002fbfb(uVar11);
          return lVar6;
        }
        if (*(int *)(unaff_EBX + 0xc) == 0x8004) {
          *(undefined4 *)(unaff_EBP + -0x38) = 0;
          *(undefined4 *)(unaff_EBP + -4) = 5;
          pSVar2 = BasePrivate::New(4,true);
          *(String **)(unaff_EBP + -0x50) = pSVar2;
          *(undefined1 *)(unaff_EBP + -4) = 6;
          if (pSVar2 == (String *)0x0) {
            iVar7 = 0;
          }
          else {
            iVar7 = Base::String::String(pSVar2,(ushort *)(unaff_EBP + -0x28));
          }
          *(undefined1 *)(unaff_EBP + -4) = 5;
          iVar4 = 0;
          if (iVar7 != 0) {
            iVar4 = iVar7;
          }
          *(int *)(unaff_EBP + -0x38) = iVar4;
          Base::String::String((String *)(unaff_EBP + -0x40),(ushort *)(unaff_EBP + -0x28));
          *(undefined4 *)(unaff_EBP + -0x3c) = 0;
          this_00 = (CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
                     *)(*(int *)(unaff_EBP + -0x48) + 100);
          *(CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
            **)(unaff_EBP + -0x4c) = this_00;
          pCVar5 = ATL::
                   CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
                   ::GetNode(this_00,*(ushort **)(unaff_EBP + -0x40),(uint *)(unaff_EBP + -0x58),
                             (uint *)(unaff_EBP + -0x54),(CNode **)(unaff_EBP + -0x3c));
          if (pCVar5 != (CNode *)0x0) {
            ATL::
            CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
            ::RemoveNode(*(CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
                           **)(unaff_EBP + -0x4c),pCVar5,*(CNode **)(unaff_EBP + -0x3c));
          }
          ATL::CStringData::Release((CStringData *)(*(int *)(unaff_EBP + -0x40) + -0x10));
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          Base::Ptr<AutoplayThreadData>::~Ptr<AutoplayThreadData>
                    ((Ptr<AutoplayThreadData> *)(unaff_EBP + -0x38));
        }
        UpdateControlState(this_01);
      } while( true );
    }
  }
LAB_1002fccf:
  lVar6 = __EH_epilog3_GS_align(*(uint *)(unaff_EBP + -0x1c));
  return lVar6;
}

// ==========================================================================
// DeviceSelectionDialog::OnDeviceEvent
// Address: 1002fce3   Size: 337 bytes
// Mangled: ?OnDeviceEvent@DeviceSelectionDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall DeviceSelectionDialog::OnDeviceEvent(unsigned int,unsigned int,long,int
   &) */

long __thiscall
DeviceSelectionDialog::OnDeviceEvent
          (DeviceSelectionDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  WPARAM wParam;
  long lVar1;
  HWND hWnd;
  int iVar2;
  UINT Msg;
  code *lParam;
  IDeviceEnumCallback *in_stack_ffffffd0;
  ushort **in_stack_ffffffd4;
  long local_20;
  DeviceSelectionDialog *local_1c;
  BSTR local_18;
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_20 = param_3;
  local_8 = 0;
  uStack_7 = 0;
  local_1c = this;
  if (param_3 == 0) goto LAB_1002fe33;
  wParam = FindItemByPnpId(this,*(ushort **)param_3);
  if (*(int *)(param_3 + 0x18) == 0x8000) {
    if (wParam != 0xffffffff) goto LAB_1002fe33;
    iVar2 = 0;
    do {
      if (*(int *)(param_3 + 4 + iVar2 * 4) != (&_GUID_DEVCLASS_IMAGE)[iVar2]) {
        iVar2 = 0;
        goto LAB_1002fd8b;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 4);
    local_18 = (BSTR)0x0;
    local_8 = 1;
    lVar1 = AcquisitionHelpers::GetWiaDeviceIdFromPnpDeviceId
                      ((ushort *)in_stack_ffffffd0,in_stack_ffffffd4);
    if (-1 < lVar1) {
      local_8 = 2;
      PhotoDeviceWiaSti::AddNewDeviceToEnumeration
                (*(IDeviceEnumCallback **)param_3,*(ushort **)((int)&this->field_0x50 + 4),
                 (ushort *)in_stack_ffffffd0,(ulong)in_stack_ffffffd4);
    }
    SysFreeString(local_18);
    goto LAB_1002fdee;
  }
  if ((*(int *)(param_3 + 0x18) != 0x8004) || (wParam == 0xffffffff)) goto LAB_1002fe33;
  hWnd = GetDlgItem(*(HWND *)&this->field_0x28,0x436);
  lParam = (code *)0x0;
  Msg = 0x1008;
  goto LAB_1002fe2c;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_1002fd8b:
    if (*(int *)(param_3 + 4 + iVar2 * 4) != (&_AM_KSCATEGORY_CAPTURE)[iVar2]) {
      iVar2 = 0;
      goto LAB_1002fdbe;
    }
  }
  local_8 = 4;
  PhotoDeviceDigitalVideo::AddNewDeviceToEnumeration(in_stack_ffffffd0,(ushort *)in_stack_ffffffd4);
  goto LAB_1002fdee;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_1002fdbe:
    if (*(int *)(param_3 + 4 + iVar2 * 4) !=
        *(int *)(WDF_DEVINTERFACE_USER_MODE_DRIVER.Data4 + iVar2 * 4 + -8)) goto LAB_1002fdee;
  }
  local_8 = 6;
  PhotoDeviceWpd::AddNewDeviceToEnumeration(in_stack_ffffffd0,(ushort *)in_stack_ffffffd4);
LAB_1002fdee:
  hWnd = GetDlgItem(*(HWND *)&this->field_0x28,0x436);
  lParam = SortItems;
  wParam = 0;
  Msg = 0x1030;
LAB_1002fe2c:
  SendMessageW(hWnd,Msg,wParam,(LPARAM)lParam);
LAB_1002fe33:
  UpdateControlState(this);
  Base::Ptr<AcquisitionHelpers::DeviceEventParameters>::
  ~Ptr<AcquisitionHelpers::DeviceEventParameters>
            ((Ptr<AcquisitionHelpers::DeviceEventParameters> *)&local_20);
  return 0;
}

// ==========================================================================
// DeviceSelectionDialog::OnSHChangeNotify
// Address: 1002fe52   Size: 296 bytes
// Mangled: ?OnSHChangeNotify@DeviceSelectionDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall DeviceSelectionDialog::OnSHChangeNotify(unsigned int,unsigned
   int,long,int &) */

long __thiscall
DeviceSelectionDialog::OnSHChangeNotify
          (DeviceSelectionDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  LONG LVar1;
  ushort *puVar2;
  HANDLE hLock;
  BOOL BVar3;
  WPARAM wParam;
  HWND hWnd;
  long lVar4;
  ulong unaff_EDI;
  undefined1 auStack_236 [14];
  LPITEMIDLIST *local_228;
  LONG local_224;
  WCHAR local_220 [260];
  ushort *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008eb0a;
  local_10 = ExceptionList;
  puVar2 = (ushort *)(___security_cookie ^ (uint)(local_220 + 0x10e));
  local_14 = auStack_236 + -0x12;
  ExceptionList = &local_10;
  local_8 = 0;
  local_228 = (LPITEMIDLIST *)0x0;
  local_224 = 0;
  local_18 = puVar2;
  hLock = SHChangeNotification_Lock((HANDLE)param_2,param_3,&local_228,&local_224);
  local_8._0_1_ = 1;
  if (local_228 != (LPITEMIDLIST *)0x0) {
    BVar3 = SHGetPathFromIDListW(*local_228,local_220);
    LVar1 = local_224;
    if (BVar3 != 0) {
      wParam = FindItemByPnpId(this,(ushort *)local_220);
      if (LVar1 == 0x20) {
        if ((int)wParam < 0) {
          local_8._0_1_ = 2;
          PhotoDeviceFileSystem::AddNewDeviceToEnumeration
                    ((IDeviceEnumCallback *)0x0,puVar2,unaff_EDI);
        }
      }
      else if ((LVar1 == 0x40) && (-1 < (int)wParam)) {
        hWnd = GetDlgItem(*(HWND *)&this->field_0x28,0x436);
        SendMessageW(hWnd,0x1008,wParam,0);
      }
    }
  }
  if (hLock != (HANDLE)0x0) {
    SHChangeNotification_Unlock(hLock);
  }
  ExceptionList = local_10;
  lVar4 = __security_check_cookie((uint)local_18 ^ (uint)(local_220 + 0x10e));
  return lVar4;
}

// ==========================================================================
// DeviceSelectionDialog::OnOK
// Address: 1002ff9c   Size: 66 bytes
// Mangled: ?OnOK@DeviceSelectionDialog@@AAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall DeviceSelectionDialog::OnOK(unsigned short,unsigned short,struct HWND__
   *,int &) */

long __thiscall
DeviceSelectionDialog::OnOK
          (DeviceSelectionDialog *this,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  PhotoDeviceBase *pPVar1;
  
  pPVar1 = GetCurrentlySelectedItem(this);
  if (pPVar1 != (PhotoDeviceBase *)0x0) {
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)&this->field_0x58,
               (CSimpleStringT<unsigned_short,0> *)&pPVar1->field_0x8);
    *(undefined4 *)((int)&this->field_0x58 + 4) = *(undefined4 *)((int)&pPVar1->field_0x8 + 4);
    MyEndDialog(this,1);
  }
  return 0;
}

// ==========================================================================
// DeviceSelectionDialog::SortItems
// Address: 10030000   Size: 122 bytes
// Mangled: ?SortItems@DeviceSelectionDialog@@CGHJJJ@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static int __stdcall DeviceSelectionDialog::SortItems(long,long,long) */

int DeviceSelectionDialog::SortItems(long param_1,long param_2,long param_3)

{
  code *pcVar1;
  int iVar2;
  ItemData *pIVar3;
  uint in_stack_ffffffd8;
  int local_18;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x1003000c;
  iVar2 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    pcVar1 = *(code **)(*(int *)param_1 + 0x14);
    pIVar3 = (ItemData *)&local_18;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,in_stack_ffffffd8);
    (*pcVar1)();
    local_8 = 0;
    pcVar1 = *(code **)(*(int *)param_2 + 0x14);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)local_14,(uint)pIVar3);
    (*pcVar1)();
    iVar2 = o__wcsicmp(local_18,local_14[0]);
    ATL::CStringData::Release((CStringData *)(local_14[0] + -0x10));
    ATL::CStringData::Release((CStringData *)(local_18 + -0x10));
  }
  return iVar2;
}

// ==========================================================================
// DeviceSelectionDialog::UpdateControlState
// Address: 100300be   Size: 152 bytes
// Mangled: ?UpdateControlState@DeviceSelectionDialog@@AAEXXZ
// ==========================================================================
/* private: void __thiscall DeviceSelectionDialog::UpdateControlState(void) */

void __thiscall DeviceSelectionDialog::UpdateControlState(DeviceSelectionDialog *this)

{
  code *pcVar1;
  char cVar2;
  HWND pHVar3;
  LRESULT LVar4;
  PhotoDeviceBase *pPVar5;
  HWND__ *pHVar6;
  uint unaff_ESI;
  LPARAM lParam;
  ItemData *unaff_EDI;
  undefined1 uVar7;
  
  pHVar3 = GetDlgItem(*(HWND *)&this->field_0x28,0x436);
  LVar4 = SendMessageW(pHVar3,0x1032,0,0);
  pPVar5 = GetCurrentlySelectedItem(this);
  if (pPVar5 != (PhotoDeviceBase *)0x0) {
    pcVar1 = pPVar5->vftable->PropertiesRequireElevation;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(unaff_EDI,unaff_ESI);
    cVar2 = (*pcVar1)();
    uVar7 = (undefined1)unaff_ESI;
    if (cVar2 != '\0') {
      lParam = 1;
      goto LAB_10030113;
    }
  }
  uVar7 = (undefined1)unaff_ESI;
  lParam = 0;
LAB_10030113:
  pHVar3 = GetDlgItem(*(HWND *)&this->field_0x28,0x3e5);
  SendMessageW(pHVar3,0x160c,0,lParam);
  pHVar6 = (HWND__ *)CONCAT31((int3)((uint)pPVar5 >> 8),0 < LVar4);
  MyEnableDlgItem(pHVar6,(uint)unaff_EDI,(bool)uVar7);
  MyEnableDlgItem(pHVar6,(uint)unaff_EDI,(bool)uVar7);
  return;
}

// ==========================================================================
// DeviceSelectionDialog::FindItemByPnpId
// Address: 1003015c   Size: 118 bytes
// Mangled: ?FindItemByPnpId@DeviceSelectionDialog@@AAEHPBG@Z
// ==========================================================================
/* private: int __thiscall DeviceSelectionDialog::FindItemByPnpId(unsigned short const *) */

int __thiscall DeviceSelectionDialog::FindItemByPnpId(DeviceSelectionDialog *this,ushort *param_1)

{
  code *pcVar1;
  char cVar2;
  HWND hWnd;
  LRESULT LVar3;
  PhotoDeviceBase *pPVar4;
  uint unaff_EDI;
  int iVar5;
  
  hWnd = GetDlgItem(*(HWND *)&this->field_0x28,0x436);
  iVar5 = 0;
  LVar3 = SendMessageW(hWnd,0x1004,0,0);
  if (0 < LVar3) {
    do {
      pPVar4 = GetItemAt(this,iVar5);
      if (pPVar4 != (PhotoDeviceBase *)0x0) {
        pcVar1 = pPVar4->vftable->MatchesPnpId;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)param_1,unaff_EDI);
        cVar2 = (*pcVar1)();
        if (cVar2 != '\0') {
          return iVar5;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < LVar3);
  }
  return -1;
}

// ==========================================================================
// DeviceSelectionDialog::GetItemAt
// Address: 100301d8   Size: 87 bytes
// Mangled: ?GetItemAt@DeviceSelectionDialog@@AAEPAVPhotoDeviceBase@@H@Z
// ==========================================================================
/* private: class PhotoDeviceBase * __thiscall DeviceSelectionDialog::GetItemAt(int) */

PhotoDeviceBase * __thiscall
DeviceSelectionDialog::GetItemAt(DeviceSelectionDialog *this,int param_1)

{
  HWND hWnd;
  LRESULT LVar1;
  PhotoDeviceBase *pPVar2;
  undefined4 local_40;
  int local_3c;
  PhotoDeviceBase *local_20;
  
  memset(&local_40,0,0x3c);
  local_40 = 4;
  local_3c = param_1;
  hWnd = GetDlgItem(*(HWND *)&this->field_0x28,0x436);
  LVar1 = SendMessageW(hWnd,0x104b,0,(LPARAM)&local_40);
  pPVar2 = (PhotoDeviceBase *)0x0;
  if (LVar1 != 0) {
    pPVar2 = local_20;
  }
  return pPVar2;
}

// ==========================================================================
// DeviceSelectionDialog::GetCurrentlySelectedItem
// Address: 10030235   Size: 57 bytes
// Mangled: ?GetCurrentlySelectedItem@DeviceSelectionDialog@@AAEPAVPhotoDeviceBase@@XZ
// ==========================================================================
/* private: class PhotoDeviceBase * __thiscall DeviceSelectionDialog::GetCurrentlySelectedItem(void)
    */

PhotoDeviceBase * __thiscall
DeviceSelectionDialog::GetCurrentlySelectedItem(DeviceSelectionDialog *this)

{
  HWND hWnd;
  LRESULT LVar1;
  PhotoDeviceBase *pPVar2;
  
  pPVar2 = (PhotoDeviceBase *)0x0;
  hWnd = GetDlgItem(*(HWND *)&this->field_0x28,0x436);
  LVar1 = SendMessageW(hWnd,0x100c,0xffffffff,2);
  if (-1 < LVar1) {
    pPVar2 = GetItemAt(this,LVar1);
  }
  return pPVar2;
}

// ==========================================================================
// DeviceSelectionDialog::`vector_deleting_destructor'`adjustor{36}'
// Address: 10030a90   Size: 8 bytes
// Mangled: ??_EDeviceSelectionDialog@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall DeviceSelectionDialog::`vector deleting
   destructor'`adjustor{36}' (unsigned int) */

void * __thiscall
DeviceSelectionDialog::_vector_deleting_destructor__adjustor_36__
          (DeviceSelectionDialog *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((DeviceSelectionDialog *)((int)&this[-1].field_0x78 + 4),param_1);
  return pvVar1;
}

