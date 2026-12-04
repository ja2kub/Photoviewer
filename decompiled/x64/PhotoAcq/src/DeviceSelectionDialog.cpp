// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DeviceSelectionDialog
#include "../types.h"

// ==========================================================================
// DeviceSelectionDialog::DeviceSelectionDialog
// Address: 180011ad4   Size: 316 bytes
// Mangled: ??0DeviceSelectionDialog@@QEAA@PEBG0K@Z
// ==========================================================================
/* public: __cdecl DeviceSelectionDialog::DeviceSelectionDialog(unsigned short const *
   __ptr64,unsigned short const * __ptr64,unsigned long) __ptr64 */

DeviceSelectionDialog * __thiscall
DeviceSelectionDialog::DeviceSelectionDialog
          (DeviceSelectionDialog *this,ushort *param_1,ushort *param_2,ulong param_3)

{
  CAtlStringMgr *pCVar1;
  
  PhotoAcquireFakeTaskDialogMessageMap::PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)this);
  this->field_0x48 = 0;
  this->field_0x68 = 0;
  this->field_0x70 = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  this->vftable =
       (DeviceSelectionDialog_vtbl *)&_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  this->field_0x40 = &_vftable__for__ATL__CDialogImpl<DeviceSelectionDialog,ATL::CWindow>__;
  this->field_0x80 = &_vftable_;
  *(uint *)&this->field_0x88 = (-(uint)((param_3 & 0x10000) != 0) & 0xffffffb4) + 0x42f;
  Base::String::String((String *)&this->field_0x90,param_1);
  Base::String::String((String *)&this->field_0x98,param_2);
  *(ulong *)&this->field_0xa0 = param_3;
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0xa8,(IAtlStringMgr *)pCVar1);
  *(undefined4 *)&this->field_0xb0 = 0;
  this->field_0xb8 = 0;
  this->field_0xc0 = 0;
  this->field_0xc8 = 0;
  *(undefined4 *)&this->field_0xd0 = 0x11;
  this->field_0xe0 = 0xffffffff;
  this->field_0xe8 = 0;
  *(undefined4 *)&this->field_0xf0 = 0;
  *(undefined4 *)((longlong)&this->field_0xf0 + 4) = 10;
  this->field_0xf8 = 0;
  this->field_0x100 = 0;
  *(undefined4 *)((longlong)&this->field_0xd0 + 4) = 0x3f400000;
  *(undefined4 *)&this->field_0xd8 = 0x3e800000;
  *(undefined4 *)((longlong)&this->field_0xd8 + 4) = 0x40100000;
  ATL::
  CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
  ::UpdateRehashThresholds
            ((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
              *)&this->field_0xc0);
  this->field_0x108 = 0;
  this->field_0x110 = 0;
  return this;
}

// ==========================================================================
// DeviceSelectionDialog::~DeviceSelectionDialog
// Address: 180012284   Size: 129 bytes
// Mangled: ??1DeviceSelectionDialog@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl DeviceSelectionDialog::~DeviceSelectionDialog(void) __ptr64 */

void __thiscall DeviceSelectionDialog::~DeviceSelectionDialog(DeviceSelectionDialog *this)

{
  this->vftable =
       (DeviceSelectionDialog_vtbl *)&_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  this->field_0x40 = &_vftable__for__ATL__CDialogImpl<DeviceSelectionDialog,ATL::CWindow>__;
  this->field_0x80 = &_vftable_;
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&this->field_0x110);
  AcquisitionHelpers::AutoRegisterDeviceNotification::~AutoRegisterDeviceNotification
            ((AutoRegisterDeviceNotification *)&this->field_0xb8);
  ATL::CStringData::Release((CStringData *)(this->field_0xa8 + -0x18));
  ATL::CStringData::Release((CStringData *)(this->field_0x98 + -0x18));
  ATL::CStringData::Release((CStringData *)(this->field_0x90 + -0x18));
  PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::
  ~PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>
            ((PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> *)this);
  return;
}

// ==========================================================================
// DeviceSelectionDialog::`vector_deleting_destructor'`adjustor{64}'
// Address: 180012660   Size: 9 bytes
// Mangled: ??_EDeviceSelectionDialog@@WEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl DeviceSelectionDialog::`vector deleting
   destructor'`adjustor{64}' (unsigned int) __ptr64 */

void * __thiscall
DeviceSelectionDialog::_vector_deleting_destructor__adjustor_64__
          (DeviceSelectionDialog *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((DeviceSelectionDialog *)&this[-1].field_0xd8,param_1);
  return pvVar1;
}

// ==========================================================================
// DeviceSelectionDialog::`scalar_deleting_destructor'
// Address: 1800126b0   Size: 52 bytes
// Mangled: ??_GDeviceSelectionDialog@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl DeviceSelectionDialog::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
DeviceSelectionDialog::_scalar_deleting_destructor_(DeviceSelectionDialog *this,uint param_1)

{
  ~DeviceSelectionDialog(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x118);
  }
  return this;
}

// ==========================================================================
// DeviceSelectionDialog::ActivateExistingInstance
// Address: 18001295c   Size: 152 bytes
// Mangled: ?ActivateExistingInstance@DeviceSelectionDialog@@AEAA_NPEBG@Z
// ==========================================================================
/* private: bool __cdecl DeviceSelectionDialog::ActivateExistingInstance(unsigned short const *
   __ptr64) __ptr64 */

bool __thiscall
DeviceSelectionDialog::ActivateExistingInstance(DeviceSelectionDialog *this,ushort *param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  HANDLE pvVar3;
  
  pvVar3 = CreateMutexW((LPSECURITY_ATTRIBUTES)0x0,1,L"AD8DA490-28A3-4dfd-96BA-37453388BAEF");
  this->field_0x108 = pvVar3;
  if (((pvVar3 == (HANDLE)0x0) || (DVar1 = GetLastError(), DVar1 != 0xb7)) ||
     (BVar2 = EnumWindows(FindControlPanelEnumProc,(LPARAM)param_1), BVar2 != 0)) {
    SetPropW((HWND)this->field_0x48,L"AD8DA490-28A3-4dfd-96BA-37453388BAEF",(HWND)this->field_0x48);
    return false;
  }
  return true;
}

// ==========================================================================
// DeviceSelectionDialog::AddDevice
// Address: 180012a00   Size: 634 bytes
// Mangled: ?AddDevice@DeviceSelectionDialog@@UEAAXPEAVPhotoDeviceBase@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl DeviceSelectionDialog::AddDevice(class PhotoDeviceBase * __ptr64)
   __ptr64 */

void __thiscall
DeviceSelectionDialog::AddDevice(DeviceSelectionDialog *this,PhotoDeviceBase *param_1)

{
  HWND hWnd;
  code *pcVar1;
  int extraout_EAX;
  undefined8 *puVar2;
  _IMAGELIST *p_Var3;
  ulonglong uVar4;
  HICON__ *pHVar5;
  CSimpleStringT<unsigned_short,0> *pCVar6;
  LRESULT LVar7;
  undefined8 uVar8;
  int iVar9;
  longlong *plVar10;
  int local_res8 [2];
  PhotoDeviceBase *local_res10;
  int local_res18 [2];
  HICON__ *local_res20;
  longlong local_a8;
  _IMAGELIST *local_a0;
  HWND local_98;
  undefined1 local_90 [8];
  undefined4 local_88;
  undefined4 local_84;
  longlong *local_60;
  undefined4 local_54;
  
  local_res10 = param_1;
  puVar2 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this[-1].field_0xe0,(int)local_90);
  hWnd = (HWND)*puVar2;
  local_98 = hWnd;
  p_Var3 = (_IMAGELIST *)SendMessageW(hWnd,0x1002,0,0);
  local_a0 = p_Var3;
  if (p_Var3 == (_IMAGELIST *)0x0) {
LAB_180012c8d:
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  local_res18[0] = 0;
  local_res8[0] = 0;
  uVar4 = IsolationAwareImageList_GetIconSize(p_Var3,local_res18,local_res8);
  if ((int)uVar4 == 0) goto LAB_180012c8d;
  if ((local_res18[0] != local_res8[0]) || (local_res18[0] == 0)) goto LAB_180012c8d;
  local_res20 = (HICON__ *)0x0;
  pHVar5 = (HICON__ *)(*param_1->vftable->_o__purecall)(param_1);
  GdiUtil::AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser>::Attach
            ((AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser> *)&local_res20,pHVar5);
  if (local_res20 == (HICON__ *)0x0) {
    pHVar5 = (HICON__ *)(*param_1->vftable->GetDefaultIcon)(param_1,local_res18[0],local_res8[0]);
    GdiUtil::AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser>::Attach
              ((AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser> *)&local_res20,pHVar5
              );
    if (local_res20 == (HICON__ *)0x0) {
      Base::ThrowLastError();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  pHVar5 = local_res20;
  uVar8 = 0;
  memset(&local_88,0,0x58);
  iVar9 = IsolationAwareImageList_ReplaceIcon(p_Var3,uVar8,pHVar5);
  plVar10 = (longlong *)CONCAT44((int)((ulonglong)param_1 >> 0x20),iVar9);
  if (extraout_EAX < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  (**(code **)(*plVar10 + 0x28))(plVar10,&local_a8);
  if (*(int *)(local_a8 + -0x10) == 0) {
    pCVar6 = (CSimpleStringT<unsigned_short,0> *)
             Base::ResourceString::ResourceString((ResourceString *)&local_a0,0x517);
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)&local_a8,pCVar6);
    ATL::CStringData::Release((CStringData *)(local_a0 + -0x18));
  }
  *(int *)(plVar10 + 1) = (int)plVar10[1] + 1;
  local_60 = plVar10;
  LVar7 = SendMessageW(hWnd,0x1004,0,0);
  local_84 = (undefined4)LVar7;
  iVar9 = (int)plVar10[3];
  if (((iVar9 != 1) && (iVar9 != 2)) && (iVar9 != 3)) {
    if (iVar9 == 5) {
      local_54 = 2;
      goto LAB_180012c22;
    }
    if (iVar9 == 6) {
      local_54 = 3;
      goto LAB_180012c22;
    }
  }
  local_54 = 1;
LAB_180012c22:
  local_88 = 0x107;
  LVar7 = SendMessageW(hWnd,0x104d,0,(LPARAM)&local_88);
  if ((int)LVar7 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  ATL::CStringData::Release((CStringData *)(local_a8 + -0x18));
  if (pHVar5 != (HICON__ *)0x0) {
    DestroyIcon(pHVar5);
  }
  return;
}

// ==========================================================================
// DeviceSelectionDialog::AddGroupHeaders
// Address: 180012e70   Size: 232 bytes
// Mangled: ?AddGroupHeaders@DeviceSelectionDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl DeviceSelectionDialog::AddGroupHeaders(void) __ptr64 */

void __thiscall DeviceSelectionDialog::AddGroupHeaders(DeviceSelectionDialog *this)

{
  undefined8 *puVar1;
  LRESULT LVar2;
  uint uVar3;
  undefined4 *puVar4;
  longlong local_res10;
  undefined1 local_res18 [8];
  undefined4 local_a8;
  undefined4 local_a4;
  longlong local_a0;
  undefined4 local_84;
  undefined4 local_7c;
  
  uVar3 = 0;
  puVar4 = &DAT_1800afe4c;
  while( true ) {
    if (2 < uVar3) {
      return;
    }
    Base::ResourceString::ResourceString((ResourceString *)&local_res10,puVar4[-1]);
    memset(&local_a8,0,0x98);
    local_a8 = 0x98;
    local_a4 = 0x15;
    local_a0 = local_res10;
    local_84 = *puVar4;
    local_7c = 0;
    puVar1 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)local_res18);
    LVar2 = SendMessageW((HWND)*puVar1,0x1091,0xffffffffffffffff,(LPARAM)&local_a8);
    if (LVar2 < 0) break;
    ATL::CStringData::Release((CStringData *)(local_res10 + -0x18));
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 2;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7fffbffb);
}

// ==========================================================================
// DeviceSelectionDialog::FindControlPanelEnumProc
// Address: 180014800   Size: 203 bytes
// Mangled: ?FindControlPanelEnumProc@DeviceSelectionDialog@@CAHPEAUHWND__@@_J@Z
// ==========================================================================
/* private: static int __cdecl DeviceSelectionDialog::FindControlPanelEnumProc(struct HWND__ *
   __ptr64,__int64) */

int __cdecl DeviceSelectionDialog::FindControlPanelEnumProc(HWND__ *param_1,__int64 param_2)

{
  int iVar1;
  BOOL BVar2;
  CAtlStringMgr *pCVar3;
  HWND hWnd;
  int iVar4;
  longlong local_res18;
  HWND__ *local_res20;
  
  iVar4 = 1;
  if (param_2 != 0) {
    pCVar3 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)&local_res18,(IAtlStringMgr *)pCVar3);
    local_res20 = param_1;
    iVar1 = ATL::CWindow::GetWindowTextW
                      ((CWindow *)&local_res20,(CSimpleStringT<unsigned_short,0> *)&local_res18);
    if (iVar1 != 0) {
      iVar1 = ATL::
              CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              ::Compare((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                         *)&local_res18,(ushort *)param_2);
      if (iVar1 == 0) {
        hWnd = GetPropW(param_1,L"AD8DA490-28A3-4dfd-96BA-37453388BAEF");
        if ((hWnd != (HWND)0x0) && (hWnd == param_1)) {
          BVar2 = IsWindow(hWnd);
          if (BVar2 != 0) {
            SetForegroundWindow(hWnd);
            iVar4 = 0;
          }
        }
      }
    }
    ATL::CStringData::Release((CStringData *)(local_res18 + -0x18));
  }
  return iVar4;
}

// ==========================================================================
// DeviceSelectionDialog::FindItemByPnpId
// Address: 1800148d8   Size: 149 bytes
// Mangled: ?FindItemByPnpId@DeviceSelectionDialog@@AEAAHPEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: int __cdecl DeviceSelectionDialog::FindItemByPnpId(unsigned short const * __ptr64)
   __ptr64 */

int __thiscall DeviceSelectionDialog::FindItemByPnpId(DeviceSelectionDialog *this,ushort *param_1)

{
  char cVar1;
  undefined8 *puVar2;
  LRESULT LVar3;
  PhotoDeviceBase *pPVar4;
  int iVar5;
  undefined1 local_res8 [8];
  
  puVar2 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)local_res8);
  LVar3 = SendMessageW((HWND)*puVar2,0x1004,0,0);
  iVar5 = 0;
  while( true ) {
    if ((int)LVar3 <= iVar5) {
      return -1;
    }
    pPVar4 = GetItemAt(this,iVar5);
    if ((pPVar4 != (PhotoDeviceBase *)0x0) &&
       (cVar1 = (*pPVar4->vftable->OnListViewSysKeyUp)(pPVar4,param_1), cVar1 != '\0')) break;
    iVar5 = iVar5 + 1;
  }
  return iVar5;
}

// ==========================================================================
// DeviceSelectionDialog::GetCurrentlySelectedItem
// Address: 180014a94   Size: 94 bytes
// Mangled: ?GetCurrentlySelectedItem@DeviceSelectionDialog@@AEAAPEAVPhotoDeviceBase@@XZ
// ==========================================================================
/* private: class PhotoDeviceBase * __ptr64 __cdecl
   DeviceSelectionDialog::GetCurrentlySelectedItem(void) __ptr64 */

PhotoDeviceBase * __thiscall
DeviceSelectionDialog::GetCurrentlySelectedItem(DeviceSelectionDialog *this)

{
  undefined8 *puVar1;
  LRESULT LVar2;
  PhotoDeviceBase *pPVar3;
  undefined1 local_res8 [8];
  
  pPVar3 = (PhotoDeviceBase *)0x0;
  puVar1 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)local_res8);
  LVar2 = SendMessageW((HWND)*puVar1,0x100c,0xffffffffffffffff,2);
  if (-1 < (int)LVar2) {
    pPVar3 = GetItemAt(this,(int)LVar2);
  }
  return pPVar3;
}

// ==========================================================================
// DeviceSelectionDialog::GetItemAt
// Address: 1800156c8   Size: 136 bytes
// Mangled: ?GetItemAt@DeviceSelectionDialog@@AEAAPEAVPhotoDeviceBase@@H@Z
// ==========================================================================
/* private: class PhotoDeviceBase * __ptr64 __cdecl DeviceSelectionDialog::GetItemAt(int) __ptr64 */

PhotoDeviceBase * __thiscall
DeviceSelectionDialog::GetItemAt(DeviceSelectionDialog *this,int param_1)

{
  undefined8 *puVar1;
  LRESULT LVar2;
  PhotoDeviceBase *pPVar3;
  undefined1 local_res8 [8];
  undefined4 local_68;
  int local_64;
  undefined1 local_60 [32];
  PhotoDeviceBase *local_40;
  
  memset(local_60,0,0x50);
  local_68 = 4;
  local_64 = param_1;
  puVar1 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)local_res8);
  LVar2 = SendMessageW((HWND)*puVar1,0x104b,0,(LPARAM)&local_68);
  pPVar3 = (PhotoDeviceBase *)0x0;
  if ((int)LVar2 != 0) {
    pPVar3 = local_40;
  }
  return pPVar3;
}

// ==========================================================================
// DeviceSelectionDialog::MyEndDialog
// Address: 180021e34   Size: 52 bytes
// Mangled: ?MyEndDialog@DeviceSelectionDialog@@AEAAXH@Z
// ==========================================================================
/* private: void __cdecl DeviceSelectionDialog::MyEndDialog(int) __ptr64 */

void __thiscall DeviceSelectionDialog::MyEndDialog(DeviceSelectionDialog *this,int param_1)

{
  AcquisitionHelpers::AutoRegisterDeviceNotification::Unregister
            ((AutoRegisterDeviceNotification *)&this->field_0xb8);
                    /* WARNING: Could not recover jumptable at 0x000180021e61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EndDialog((HWND)this->field_0x48,(longlong)param_1);
  return;
}

// ==========================================================================
// DeviceSelectionDialog::OnDestroy
// Address: 1800220dc   Size: 265 bytes
// Mangled: ?OnDestroy@DeviceSelectionDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl DeviceSelectionDialog::OnDestroy(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
DeviceSelectionDialog::OnDestroy
          (DeviceSelectionDialog *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  undefined8 *this_00;
  undefined8 *puVar1;
  _IMAGELIST *p_Var2;
  HICON pHVar3;
  HANDLE pvVar4;
  __int64 local_res20;
  
  this_00 = &this->field_0x48;
  local_res20 = param_3;
  puVar1 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)this_00,(int)&local_res20);
  p_Var2 = (_IMAGELIST *)SendMessageW((HWND)*puVar1,0x1003,0,0);
  if (p_Var2 != (_IMAGELIST *)0x0) {
    IsolationAwareImageList_Destroy(p_Var2);
  }
  pHVar3 = (HICON)SendMessageW((HWND)*this_00,0x7f,1,0);
  if (pHVar3 != (HICON)0x0) {
    DestroyIcon(pHVar3);
  }
  pHVar3 = (HICON)SendMessageW((HWND)*this_00,0x7f,0,0);
  if (pHVar3 != (HICON)0x0) {
    DestroyIcon(pHVar3);
  }
  if ((HANDLE)this->field_0x108 != (HANDLE)0x0) {
    CloseHandle((HANDLE)this->field_0x108);
    this->field_0x108 = 0;
  }
  pvVar4 = GetPropW((HWND)*this_00,L"AD8DA490-28A3-4dfd-96BA-37453388BAEF");
  if (pvVar4 != (HANDLE)0x0) {
    RemovePropW((HWND)*this_00,L"AD8DA490-28A3-4dfd-96BA-37453388BAEF");
  }
  return 0;
}

// ==========================================================================
// DeviceSelectionDialog::OnDeviceChange
// Address: 1800221ec   Size: 973 bytes
// Mangled: ?OnDeviceChange@DeviceSelectionDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl DeviceSelectionDialog::OnDeviceChange(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
DeviceSelectionDialog::OnDeviceChange
          (DeviceSelectionDialog *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  undefined8 uVar1;
  ushort uVar2;
  BOOL BVar3;
  int iVar4;
  longlong lVar5;
  CSimpleStringT<unsigned_short,0> *this_00;
  CAtlStringMgr *pCVar6;
  undefined8 *puVar7;
  String *pSVar8;
  CNode *pCVar9;
  uint uVar10;
  String *this_01;
  uint uVar11;
  undefined1 auStackY_e8 [32];
  uint local_b8 [2];
  CNode *local_b0;
  uint local_a8 [2];
  String *local_a0;
  DeviceSelectionDialog *local_98;
  String local_88 [8];
  DeviceSelectionDialog *local_80;
  CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
  *local_78;
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  String *local_60;
  ushort local_48;
  undefined6 uStack_46;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStackY_e8;
  if (((param_2 - 0x8000 & 0xfffffffffffffffb) == 0) && (param_3 != 0)) {
    local_98 = this;
    local_80 = this;
    if (*(int *)(param_3 + 4) == 5) {
      lVar5 = *(longlong *)(param_3 + 0xc) + -0x11d0810f6bdd1fc6;
      if (lVar5 == 0) {
        lVar5 = *(longlong *)(param_3 + 0x14) + -0x2f09e22b0008c7be;
      }
      puVar7 = &this->field_0xa0;
      if ((lVar5 != 0) || ((*(byte *)puVar7 & 0xc) == 0)) {
        lVar5 = *(longlong *)(param_3 + 0xc) + -0x11d08f5665e8773d;
        if (lVar5 == 0) {
          lVar5 = *(longlong *)(param_3 + 0x14) + 0x69cedd365fff465d;
        }
        if ((lVar5 != 0) || ((*(byte *)puVar7 & 0x40) == 0)) {
          lVar5 = *(longlong *)(param_3 + 0xc) + -0x4155a6fa6ac27878;
          if (lVar5 == 0) {
            lVar5 = *(longlong *)(param_3 + 0x14) + -0x334f1d498ff985ba;
          }
          if (lVar5 != 0) {
            return 1;
          }
          if ((*(byte *)puVar7 & 1) == 0) {
            return 1;
          }
        }
      }
      this_00 = BasePrivate::New(0x28,true);
      if (this_00 == (CSimpleStringT<unsigned_short,0> *)0x0) {
        this_00 = (CSimpleStringT<unsigned_short,0> *)0x0;
      }
      else {
        pCVar6 = Base::String::GetBaseStringManager();
        ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                  (this_00,(IAtlStringMgr *)pCVar6);
        *(undefined8 *)(this_00 + 8) = 0;
        *(undefined8 *)(this_00 + 0x10) = 0;
        *(undefined4 *)(this_00 + 0x18) = 0;
        *(undefined8 *)(this_00 + 0x20) = 0;
      }
      local_a0 = (String *)this_00;
      if (this_00 == (CSimpleStringT<unsigned_short,0> *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7ff8fff2);
      }
      Base::String::operator=((String *)this_00,(ushort *)(param_3 + 0x1c));
      uVar1 = *(undefined8 *)(param_3 + 0x14);
      *(undefined8 *)(this_00 + 8) = *(undefined8 *)(param_3 + 0xc);
      *(undefined8 *)(this_00 + 0x10) = uVar1;
      *(__uint64 *)(this_00 + 0x20) = param_2;
      BVar3 = PostMessageW((HWND)this->field_0x48,0x4c9,0,(LPARAM)this_00);
      if (BVar3 != 0) {
        this_00 = (CSimpleStringT<unsigned_short,0> *)0x0;
      }
      if (this_00 != (CSimpleStringT<unsigned_short,0> *)0x0) {
        ATL::CStringData::Release((CStringData *)(*(longlong *)this_00 + -0x18));
        operator_delete__(this_00,0x28);
      }
    }
    else if (((*(byte *)&this->field_0xa0 & 0x20) != 0) && (*(int *)(param_3 + 4) == 2)) {
      uVar11 = *(uint *)(param_3 + 0xc);
      do {
        uVar2 = 0;
        while( true ) {
          if (0x19 < uVar2) {
            return 1;
          }
          uVar10 = 1 << ((byte)uVar2 & 0x1f);
          if ((uVar11 & uVar10) != 0) break;
          uVar2 = uVar2 + 1;
        }
        uVar11 = uVar11 & ~uVar10;
        _local_48 = CONCAT62(0x5c003a,uVar2 + 0x41);
        local_b8[0] = uVar11;
        iVar4 = FindItemByPnpId(this,&local_48);
        if (-1 < iVar4) {
          puVar7 = (undefined8 *)
                   ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)local_70);
          SendMessageW((HWND)*puVar7,0x1008,(longlong)iVar4,0);
        }
        if (param_2 == 0x8000) {
          PhotoDeviceFileSystem::AddNewDeviceToEnumeration
                    ((IDeviceEnumCallback *)
                     (-(ulonglong)(this != (DeviceSelectionDialog *)0x0) &
                     (ulonglong)&this->field_0x80),&local_48,0);
          puVar7 = (undefined8 *)
                   ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)local_68);
          SendMessageW((HWND)*puVar7,0x1030,0,0x180023d50);
        }
        else if (param_2 == 0x8004) {
          local_b0 = (CNode *)0x0;
          local_60 = BasePrivate::New(8,true);
          if (local_60 == (String *)0x0) {
            pSVar8 = (String *)0x0;
          }
          else {
            pSVar8 = (String *)Base::String::String(local_60,&local_48);
          }
          this_01 = (String *)0x0;
          if (pSVar8 != (String *)0x0) {
            this_01 = pSVar8;
          }
          local_b0 = (CNode *)this_01;
          local_a0 = (String *)Base::String::String(local_88,&local_48);
          local_78 = (CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
                      *)&local_80->field_0xc0;
          local_a8[0] = 0;
          local_b8[0] = 0;
          local_b0 = (CNode *)0x0;
          pCVar9 = ATL::
                   CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
                   ::GetNode(local_78,*(ushort **)local_a0,local_a8,local_b8,&local_b0);
          if (pCVar9 != (CNode *)0x0) {
            ATL::
            CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
            ::RemoveNode(local_78,pCVar9,local_b0);
          }
          ATL::CStringData::Release((CStringData *)(*(longlong *)local_a0 + -0x18));
          if (this_01 != (String *)0x0) {
            Base::String::_scalar_deleting_destructor_(this_01,1);
          }
        }
        UpdateControlState(this);
      } while( true );
    }
  }
  return 1;
}

// ==========================================================================
// DeviceSelectionDialog::OnDeviceEvent
// Address: 1800225e0   Size: 454 bytes
// Mangled: ?OnDeviceEvent@DeviceSelectionDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl DeviceSelectionDialog::OnDeviceEvent(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
DeviceSelectionDialog::OnDeviceEvent
          (DeviceSelectionDialog *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  int iVar1;
  long lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  UINT Msg;
  WPARAM wParam;
  code *lParam;
  BSTR local_res18;
  __int64 local_res20;
  
  local_res18 = (BSTR)param_2;
  local_res20 = param_3;
  if (param_3 != 0) {
    iVar1 = FindItemByPnpId(this,*(ushort **)param_3);
    wParam = (WPARAM)iVar1;
    if (*(longlong *)(param_3 + 0x20) == 0x8000) {
      if (iVar1 != -1) goto LAB_18002278b;
      lVar3 = *(longlong *)(param_3 + 8) + -0x11d0810f6bdd1fc6;
      if (lVar3 == 0) {
        lVar3 = *(longlong *)(param_3 + 0x10) + -0x2f09e22b0008c7be;
      }
      if (lVar3 == 0) {
        local_res18 = (BSTR)0x0;
        lVar2 = AcquisitionHelpers::GetWiaDeviceIdFromPnpDeviceId
                          (*(ushort **)param_3,(ushort **)&local_res18);
        if (-1 < lVar2) {
          PhotoDeviceWiaSti::AddNewDeviceToEnumeration
                    ((IDeviceEnumCallback *)
                     (-(ulonglong)(this != (DeviceSelectionDialog *)0x0) &
                     (ulonglong)&this->field_0x80),(ushort *)local_res18,*(ushort **)param_3,
                     *(ulong *)&this->field_0xa0);
        }
        SysFreeString(local_res18);
      }
      else {
        lVar3 = *(longlong *)(param_3 + 8) + -0x11d08f5665e8773d;
        if (lVar3 == 0) {
          lVar3 = *(longlong *)(param_3 + 0x10) + 0x69cedd365fff465d;
        }
        if (lVar3 == 0) {
          PhotoDeviceDigitalVideo::AddNewDeviceToEnumeration
                    ((IDeviceEnumCallback *)
                     (-(ulonglong)(this != (DeviceSelectionDialog *)0x0) &
                     (ulonglong)&this->field_0x80),*(ushort **)param_3);
        }
        else {
          lVar3 = *(longlong *)(param_3 + 8) + -0x4155a6fa6ac27878;
          if (lVar3 == 0) {
            lVar3 = *(longlong *)(param_3 + 0x10) + -0x334f1d498ff985ba;
          }
          if (lVar3 == 0) {
            PhotoDeviceWpd::AddNewDeviceToEnumeration
                      ((IDeviceEnumCallback *)
                       (-(ulonglong)(this != (DeviceSelectionDialog *)0x0) &
                       (ulonglong)&this->field_0x80),*(ushort **)param_3);
          }
        }
      }
      puVar4 = (undefined8 *)
               ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)&local_res20);
      lParam = SortItems;
      wParam = 0;
      Msg = 0x1030;
    }
    else {
      if ((*(longlong *)(param_3 + 0x20) != 0x8004) || (iVar1 == -1)) goto LAB_18002278b;
      puVar4 = (undefined8 *)
               ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)&local_res20);
      lParam = (code *)0x0;
      Msg = 0x1008;
    }
    SendMessageW((HWND)*puVar4,Msg,wParam,(LPARAM)lParam);
  }
LAB_18002278b:
  UpdateControlState(this);
  if (param_3 != 0) {
    ATL::CStringData::Release((CStringData *)(*(longlong *)param_3 + -0x18));
    operator_delete__((void *)param_3,0x28);
  }
  return 0;
}

// ==========================================================================
// DeviceSelectionDialog::OnInitDialog
// Address: 180022838   Size: 810 bytes
// Mangled: ?OnInitDialog@DeviceSelectionDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl DeviceSelectionDialog::OnInitDialog(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
DeviceSelectionDialog::OnInitDialog
          (DeviceSelectionDialog *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  ushort *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  CAtlStringMgr *pCVar6;
  HANDLE pvVar7;
  undefined8 *puVar8;
  _IMAGELIST *p_Var9;
  longlong *plVar10;
  undefined8 *puVar11;
  ushort *local_res20;
  undefined4 in_stack_ffffffffffffffc8;
  undefined4 in_stack_ffffffffffffffcc;
  
  local_res20 = (ushort *)param_3;
  PhotoAcquireFakeTaskDialog<UserInputStringWindow>::OnInitDialog
            ((PhotoAcquireFakeTaskDialog<UserInputStringWindow> *)this,param_1,param_2,param_3,
             (int *)CONCAT44(in_stack_ffffffffffffffcc,in_stack_ffffffffffffffc8));
  puVar11 = &this->field_0x48;
  if (*(int *)((LPCWSTR)this->field_0x90 + -8) != 0) {
    SetWindowTextW((HWND)*puVar11,(LPCWSTR)this->field_0x90);
  }
  if ((*(uint *)&this->field_0xa0 & 0x10000) != 0) {
    pCVar6 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)&local_res20,(IAtlStringMgr *)pCVar6);
    iVar3 = ATL::CWindow::GetWindowTextW
                      ((CWindow *)puVar11,(CSimpleStringT<unsigned_short,0> *)&local_res20);
    puVar1 = local_res20;
    if ((iVar3 != 0) && (bVar2 = ActivateExistingInstance(this,local_res20), bVar2)) {
      EndDialog((HWND)*puVar11,2);
      ATL::CStringData::Release((CStringData *)(puVar1 + -0xc));
      return 0;
    }
    ATL::CStringData::Release((CStringData *)(puVar1 + -0xc));
    if ((*(uint *)&this->field_0xa0 & 0x10000) != 0) {
      iVar3 = GetSystemMetrics(0xc);
      iVar4 = GetSystemMetrics(0xb);
      pvVar7 = LoadImageW((HINSTANCE)&IMAGE_DOS_HEADER_180000000,(LPCWSTR)&DAT_00000003,1,iVar4,
                          iVar3,0);
      SendMessageW((HWND)*puVar11,0x80,1,(LPARAM)pvVar7);
      iVar3 = GetSystemMetrics(0x32);
      iVar4 = GetSystemMetrics(0x31);
      pvVar7 = LoadImageW((HINSTANCE)&IMAGE_DOS_HEADER_180000000,(LPCWSTR)&DAT_00000003,1,iVar4,
                          iVar3,0);
      SendMessageW((HWND)*puVar11,0x80,0,(LPARAM)pvVar7);
    }
  }
  puVar8 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)puVar11,(int)&local_res20);
  uVar5 = GetWindowLongW((HWND)*puVar8,-0x14);
  iVar3 = GetSystemMetrics(0xc);
  iVar4 = GetSystemMetrics(0xb);
  p_Var9 = IsolationAwareImageList_Create(iVar4,iVar3,(uVar5 & 0x400000 | 0x4200) >> 9);
  if (p_Var9 == (_IMAGELIST *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  puVar8 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)puVar11,(int)&local_res20);
  p_Var9 = (_IMAGELIST *)SendMessageW((HWND)*puVar8,0x1003,0,(LPARAM)p_Var9);
  if (p_Var9 != (_IMAGELIST *)0x0) {
    IsolationAwareImageList_Destroy(p_Var9);
  }
  AddGroupHeaders(this);
  puVar8 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)puVar11,(int)&local_res20);
  SendMessageW((HWND)*puVar8,0x109d,1,0);
  PopulateDeviceList(this);
  puVar8 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)puVar11,(int)&local_res20);
  if (((HWND)*puVar8 != (HWND)0x0) && (*(int *)((LPCWSTR)this->field_0x98 + -8) != 0)) {
    SetWindowTextW((HWND)*puVar8,(LPCWSTR)this->field_0x98);
  }
  plVar10 = (longlong *)ATL::CWindow::GetDlgItem((CWindow *)puVar11,(int)&local_res20);
  if (*plVar10 != 0) {
    puVar11 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)puVar11,(int)&local_res20);
    SendMessageW((HWND)*puVar11,0x160c,0,1);
  }
  UpdateControlState(this);
  return 1;
}

// ==========================================================================
// DeviceSelectionDialog::OnOK
// Address: 180022b74   Size: 80 bytes
// Mangled: ?OnOK@DeviceSelectionDialog@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* private: __int64 __cdecl DeviceSelectionDialog::OnOK(unsigned short,unsigned short,struct HWND__
   * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
DeviceSelectionDialog::OnOK
          (DeviceSelectionDialog *this,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  PhotoDeviceBase *pPVar1;
  
  pPVar1 = GetCurrentlySelectedItem(this);
  if (pPVar1 != (PhotoDeviceBase *)0x0) {
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)&this->field_0xa8,
               (CSimpleStringT<unsigned_short,0> *)&pPVar1->field_0x10);
    *(undefined4 *)&this->field_0xb0 = *(undefined4 *)&pPVar1->field_0x18;
    MyEndDialog(this,1);
  }
  return 0;
}

// ==========================================================================
// DeviceSelectionDialog::OnSHChangeNotify
// Address: 180022bcc   Size: 285 bytes
// Mangled: ?OnSHChangeNotify@DeviceSelectionDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl DeviceSelectionDialog::OnSHChangeNotify(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
DeviceSelectionDialog::OnSHChangeNotify
          (DeviceSelectionDialog *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  LONG LVar1;
  BOOL BVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined1 auStack_288 [32];
  HANDLE local_268;
  LPITEMIDLIST *ppIStack_260;
  LONG local_258 [2];
  undefined1 local_250 [24];
  WCHAR local_238 [264];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_288;
  local_268 = (HANDLE)0x0;
  ppIStack_260 = (LPITEMIDLIST *)0x0;
  local_258[0] = 0;
  local_268 = SHChangeNotification_Lock((HANDLE)param_2,(DWORD)param_3,&ppIStack_260,local_258);
  if (ppIStack_260 != (LPITEMIDLIST *)0x0) {
    BVar2 = SHGetPathFromIDListW(*ppIStack_260,local_238);
    LVar1 = local_258[0];
    if (BVar2 != 0) {
      iVar3 = FindItemByPnpId(this,(ushort *)local_238);
      if (LVar1 == 0x20) {
        if (iVar3 < 0) {
          PhotoDeviceFileSystem::AddNewDeviceToEnumeration
                    ((IDeviceEnumCallback *)
                     (-(ulonglong)(this != (DeviceSelectionDialog *)0x0) &
                     (ulonglong)&this->field_0x80),(ushort *)local_238,0);
        }
      }
      else if ((LVar1 == 0x40) && (-1 < iVar3)) {
        puVar4 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x48,(int)local_250)
        ;
        SendMessageW((HWND)*puVar4,0x1008,(longlong)iVar3,0);
      }
    }
  }
  AcquisitionHelpers::SmartShellChangeNotificationLock::~SmartShellChangeNotificationLock
            ((SmartShellChangeNotificationLock *)&local_268);
  return 1;
}

// ==========================================================================
// DeviceSelectionDialog::PopulateDeviceList
// Address: 180022cf4   Size: 659 bytes
// Mangled: ?PopulateDeviceList@DeviceSelectionDialog@@AEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl DeviceSelectionDialog::PopulateDeviceList(void) __ptr64 */

long __thiscall DeviceSelectionDialog::PopulateDeviceList(DeviceSelectionDialog *this)

{
  CWindow *this_00;
  HDEVNOTIFY pvVar1;
  undefined8 *puVar2;
  LRESULT LVar3;
  HINSTANCE__ *in_RDX;
  _GUID *in_R8;
  IUnknown **ppIVar4;
  undefined1 auStack_118 [32];
  long local_f8;
  uint *local_f0;
  DeviceSelectionDialog *local_e8;
  DeviceSelectionDialog *local_e0;
  CWindow *local_d8;
  HCURSOR local_d0 [3];
  PrivateAutoPerfTrace local_b8;
  undefined1 local_98 [12];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_118;
  local_e8 = this;
  local_e0 = this;
  UIBase::SetAndRestoreCursor::SetAndRestoreCursor
            ((SetAndRestoreCursor *)local_d0,in_RDX,(ushort *)in_R8);
  local_f8 = 0;
  WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
            (&local_b8,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),in_R8,0xf);
  puVar2 = &this->field_0x48;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  local_38 = 0x20;
  local_34 = 5;
  local_d8 = (CWindow *)puVar2;
  pvVar1 = RegisterDeviceNotificationW((HANDLE)*puVar2,&local_38,4);
  this->field_0xb8 = pvVar1;
  puVar2 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)puVar2,(int)&local_f0);
  SendMessageW((HWND)*puVar2,0x1009,0,0);
  puVar2 = &this->field_0xa0;
  local_f0 = (uint *)puVar2;
  if ((*(byte *)puVar2 & 1) != 0) {
    PhotoDeviceWpd::Enumerate
              ((IDeviceEnumCallback *)
               (-(ulonglong)(this != (DeviceSelectionDialog *)0x0) & (ulonglong)&this->field_0x80),
               (ulong)&this->field_0x80);
  }
  if ((*(uint *)puVar2 & 0xc) != 0) {
    ppIVar4 = (IUnknown **)0x0;
    if (this->field_0x110 == 0) {
      ppIVar4 = (IUnknown **)&this->field_0x110;
    }
    PhotoDeviceWiaSti::Enumerate
              ((IDeviceEnumCallback *)
               (-(ulonglong)(this != (DeviceSelectionDialog *)0x0) & (ulonglong)&this->field_0x80),
               *(uint *)puVar2,ppIVar4);
  }
  if ((*(byte *)puVar2 & 0x20) != 0) {
    PhotoDeviceFileSystem::Enumerate
              ((IDeviceEnumCallback *)
               (-(ulonglong)(this != (DeviceSelectionDialog *)0x0) & (ulonglong)&this->field_0x80),
               (ulong)&this->field_0x80);
  }
  if ((*(byte *)puVar2 & 0x40) != 0) {
    PhotoDeviceDigitalVideo::Enumerate
              ((IDeviceEnumCallback *)
               (-(ulonglong)(this != (DeviceSelectionDialog *)0x0) & (ulonglong)&this->field_0x80));
  }
  this_00 = local_d8;
  puVar2 = (undefined8 *)ATL::CWindow::GetDlgItem(local_d8,(int)&local_e8);
  LVar3 = SendMessageW((HWND)*puVar2,0x1004,0,0);
  if (0 < (int)LVar3) {
    memset(local_98,0,0x58);
    local_88 = 3;
    local_8c = 3;
    puVar2 = (undefined8 *)ATL::CWindow::GetDlgItem(this_00,(int)&local_e8);
    SendMessageW((HWND)*puVar2,0x102b,0,(LPARAM)local_98);
  }
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_b8);
  puVar2 = (undefined8 *)ATL::CWindow::GetDlgItem(local_d8,(int)&local_e8);
  SendMessageW((HWND)*puVar2,0x1030,0,0x180023d50);
  if (local_d0[0] != (HCURSOR)0x0) {
    SetCursor(local_d0[0]);
  }
  return local_f8;
}

// ==========================================================================
// DeviceSelectionDialog::ProcessWindowMessage
// Address: 1800230a0   Size: 762 bytes
// Mangled: ?ProcessWindowMessage@DeviceSelectionDialog@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual int __cdecl DeviceSelectionDialog::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
DeviceSelectionDialog::ProcessWindowMessage
          (DeviceSelectionDialog *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4
          ,__int64 *param_5,ulong param_6)

{
  undefined8 *this_00;
  HRESULT HVar1;
  int iVar2;
  __int64 _Var3;
  PhotoDeviceBase *pPVar4;
  HWND pHVar5;
  uint uVar6;
  undefined4 in_register_00000084;
  __uint64 _Var7;
  WPARAM wParam;
  short sVar8;
  int *in_stack_ffffffffffffffc8;
  HCURSOR local_18 [2];
  
  _Var7 = CONCAT44(in_register_00000084,param_2);
  if (param_6 != 0) {
    return 0;
  }
  this_00 = &this[-1].field_0xd8;
  uVar6 = (uint)param_1;
  if (param_2 == 0x110) {
    _Var3 = OnInitDialog((DeviceSelectionDialog *)this_00,uVar6,_Var7,param_3,
                         in_stack_ffffffffffffffc8);
LAB_1800230df:
    *param_5 = _Var3;
    return 1;
  }
  if (param_2 == 2) {
    _Var3 = OnDestroy((DeviceSelectionDialog *)this_00,uVar6,_Var7,param_3,in_stack_ffffffffffffffc8
                     );
    goto LAB_1800230df;
  }
  if (param_2 == 0x219) {
    _Var3 = OnDeviceChange((DeviceSelectionDialog *)this_00,uVar6,param_3,param_4,
                           in_stack_ffffffffffffffc8);
    goto LAB_1800230df;
  }
  if (param_2 == 0x52d) {
    _Var3 = OnSHChangeNotify((DeviceSelectionDialog *)this_00,uVar6,param_3,param_4,
                             in_stack_ffffffffffffffc8);
    goto LAB_1800230df;
  }
  if (param_2 == 0x4c9) {
    _Var3 = OnDeviceEvent((DeviceSelectionDialog *)this_00,uVar6,_Var7,param_4,
                          in_stack_ffffffffffffffc8);
    goto LAB_1800230df;
  }
  if (param_2 == 0x111) {
    sVar8 = (short)param_3;
    if (sVar8 == 2) {
      MyEndDialog((DeviceSelectionDialog *)this_00,2);
      goto LAB_180023187;
    }
    if (sVar8 == 1) {
      _Var3 = OnOK((DeviceSelectionDialog *)this_00,(ushort)param_1,(ushort)param_4,
                   (HWND__ *)param_3,in_stack_ffffffffffffffc8);
      *param_5 = _Var3;
      return 1;
    }
    if (sVar8 == 0x3e5) {
      UIBase::SetAndRestoreCursor::SetAndRestoreCursor
                ((SetAndRestoreCursor *)local_18,(HINSTANCE__ *)param_1,(ushort *)param_4);
      pPVar4 = GetCurrentlySelectedItem((DeviceSelectionDialog *)this_00);
      if (pPVar4 != (PhotoDeviceBase *)0x0) {
        (*pPVar4->vftable->ShowProperties)(pPVar4,this->field_0x8);
      }
      if (local_18[0] != (HCURSOR)0x0) {
        SetCursor(local_18[0]);
      }
      goto LAB_180023187;
    }
    if (sVar8 == 999) {
      pHVar5 = GetParent((HWND)param_4);
      CreateProcessUtil::LaunchProgramElevated
                (pHVar5,(ushort *)L":PhotoBasePath:",
                 (ushort *)L":PhotoBasePath:\\ImagingDevices.exe",(ushort *)L"-InstallWiaDevice");
      goto LAB_180023187;
    }
    if (sVar8 != 0x454) {
      if (sVar8 != 0x3e6) goto LAB_180023358;
      local_18[0] = (HCURSOR)0x0;
      HVar1 = CoCreateInstance((IID *)&CLSID_ScanProfileUI,(LPUNKNOWN)0x0,1,
                               (IID *)&_GUID_b67cddb7_2b20_473e_8d6c_3f1bd202e78d,local_18);
      if (-1 < HVar1) {
        (**(code **)(*(longlong *)local_18[0] + 0x38))(local_18[0],this->field_0x8);
      }
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)local_18);
      goto LAB_180023187;
    }
    PopulateDeviceList((DeviceSelectionDialog *)this_00);
  }
  else {
    if ((param_2 != 0x4e) || (*(longlong *)(param_4 + 8) != 0x436)) {
LAB_180023358:
      iVar2 = PhotoAcquireFakeTaskDialog<UserInputDialog>::ProcessWindowMessage
                        ((PhotoAcquireFakeTaskDialog<UserInputDialog> *)this,param_1,param_2,param_3
                         ,param_4,param_5,0);
      return (uint)(iVar2 != 0);
    }
    if (*(int *)(param_4 + 0x10) == -0x67) {
      if (*(RefCountBase **)(param_4 + 0x38) != (RefCountBase *)0x0) {
        Base::RefCountBase::BaseRelease(*(RefCountBase **)(param_4 + 0x38));
      }
      goto LAB_180023187;
    }
    if (*(int *)(param_4 + 0x10) != -0x65) {
      if (*(int *)(param_4 + 0x10) != -3) goto LAB_180023358;
      wParam = 0x3e5;
      if ((*(uint *)&this->field_0x60 & 0x10000) == 0) {
        wParam = 1;
      }
      SendMessageW((HWND)this->field_0x8,0x111,wParam,0);
      goto LAB_180023187;
    }
    if (((*(byte *)(param_4 + 0x28) & 8) == 0) ||
       (((*(uint *)(param_4 + 0x24) ^ *(uint *)(param_4 + 0x20)) & 2) == 0)) goto LAB_180023187;
  }
  UpdateControlState((DeviceSelectionDialog *)&this[-1].field_0xd8);
LAB_180023187:
  *param_5 = 0;
  return 1;
}

// ==========================================================================
// DeviceSelectionDialog::RegisterFileSystemDeviceForNotification
// Address: 1800236f0   Size: 41 bytes
// Mangled: ?RegisterFileSystemDeviceForNotification@DeviceSelectionDialog@@UEAAXPEBG@Z
// ==========================================================================
/* public: virtual void __cdecl
   DeviceSelectionDialog::RegisterFileSystemDeviceForNotification(unsigned short const * __ptr64)
   __ptr64 */

void __thiscall
DeviceSelectionDialog::RegisterFileSystemDeviceForNotification
          (DeviceSelectionDialog *this,ushort *param_1)

{
  undefined8 uVar1;
  String local_res8 [32];
  
  uVar1 = Base::String::String(local_res8,param_1);
  AcquisitionHelpers::AutoRegisterDeviceNotification::RegisterVolume
            ((AutoRegisterDeviceNotification *)&this->field_0x38,this[-1].field_0xe0,uVar1);
  return;
}

// ==========================================================================
// DeviceSelectionDialog::SortItems
// Address: 180023d50   Size: 129 bytes
// Mangled: ?SortItems@DeviceSelectionDialog@@CAH_J00@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static int __cdecl DeviceSelectionDialog::SortItems(__int64,__int64,__int64) */

int __cdecl DeviceSelectionDialog::SortItems(__int64 param_1,__int64 param_2,__int64 param_3)

{
  int iVar1;
  longlong local_res8;
  longlong local_res10;
  
  iVar1 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    (**(code **)(*(longlong *)param_1 + 0x28))(param_1,&local_res10);
    (**(code **)(*(longlong *)param_2 + 0x28))(param_2,&local_res8);
    iVar1 = _o__wcsicmp(local_res10,local_res8);
    ATL::CStringData::Release((CStringData *)(local_res8 + -0x18));
    ATL::CStringData::Release((CStringData *)(local_res10 + -0x18));
  }
  return iVar1;
}

// ==========================================================================
// DeviceSelectionDialog::UpdateControlState
// Address: 180023f40   Size: 211 bytes
// Mangled: ?UpdateControlState@DeviceSelectionDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl DeviceSelectionDialog::UpdateControlState(void) __ptr64 */

void __thiscall DeviceSelectionDialog::UpdateControlState(DeviceSelectionDialog *this)

{
  undefined8 *this_00;
  bool bVar1;
  char cVar2;
  undefined8 *puVar3;
  LRESULT LVar4;
  PhotoDeviceBase *pPVar5;
  LPARAM lParam;
  undefined1 local_res8 [8];
  
  this_00 = &this->field_0x48;
  puVar3 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)this_00,(int)local_res8);
  LVar4 = SendMessageW((HWND)*puVar3,0x1032,0,0);
  pPVar5 = GetCurrentlySelectedItem(this);
  if (pPVar5 != (PhotoDeviceBase *)0x0) {
    cVar2 = (*pPVar5->vftable->OnListViewSysKeyUp_0x18)(pPVar5);
    if (cVar2 != '\0') {
      lParam = 1;
      goto LAB_180023fb2;
    }
  }
  lParam = 0;
LAB_180023fb2:
  puVar3 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)this_00,(int)local_res8);
  SendMessageW((HWND)*puVar3,0x160c,0,lParam);
  bVar1 = 0 < (int)LVar4;
  MyEnableDlgItem((HWND__ *)*this_00,1,bVar1);
  MyEnableDlgItem((HWND__ *)*this_00,0x3e5,bVar1);
  return;
}

