// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SyncObjects
#include "../types.h"

// ==========================================================================
// SyncObjects::RegisterInterfaceInGit
// Address: 1006c73d   Size: 132 bytes
// Mangled: ?RegisterInterfaceInGit@SyncObjects@@YGJPAUIUnknown@@ABU_GUID@@PAK@Z
// ==========================================================================
/* long __stdcall SyncObjects::RegisterInterfaceInGit(struct IUnknown *,struct _GUID const
   &,unsigned long *) */

long SyncObjects::RegisterInterfaceInGit(IUnknown *param_1,_GUID *param_2,ulong *param_3)

{
  code *pcVar1;
  HRESULT HVar2;
  uint in_ECX;
  ItemData *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (ItemData *)0x0;
  HVar2 = CoCreateInstance((IID *)&_CLSID_StdGlobalInterfaceTable,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_00000146_0000_0000_c000_000000000046,&local_14);
  if (-1 < HVar2) {
    pcVar1 = *(code **)(*(int *)local_14 + 0xc);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_14,in_ECX);
    HVar2 = (*pcVar1)();
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_14);
  ExceptionList = local_10;
  return HVar2;
}

// ==========================================================================
// SyncObjects::GetInterfaceFromGit
// Address: 1006c7cc   Size: 132 bytes
// Mangled: ?GetInterfaceFromGit@SyncObjects@@YGJKABU_GUID@@PAPAX@Z
// ==========================================================================
/* long __stdcall SyncObjects::GetInterfaceFromGit(unsigned long,struct _GUID const &,void * *) */

long SyncObjects::GetInterfaceFromGit(ulong param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  HRESULT HVar2;
  uint in_ECX;
  ItemData *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (ItemData *)0x0;
  HVar2 = CoCreateInstance((IID *)&_CLSID_StdGlobalInterfaceTable,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_00000146_0000_0000_c000_000000000046,&local_14);
  if (-1 < HVar2) {
    pcVar1 = *(code **)(*(int *)local_14 + 0x14);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_14,in_ECX);
    HVar2 = (*pcVar1)();
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_14);
  ExceptionList = local_10;
  return HVar2;
}

// ==========================================================================
// SyncObjects::SafeRevokeInterfaceFromGit
// Address: 1006c85b   Size: 125 bytes
// Mangled: ?SafeRevokeInterfaceFromGit@SyncObjects@@YGXAAK@Z
// ==========================================================================
/* void __stdcall SyncObjects::SafeRevokeInterfaceFromGit(unsigned long &) */

void SyncObjects::SafeRevokeInterfaceFromGit(ulong *param_1)

{
  code *pcVar1;
  uint uVar2;
  HRESULT HVar3;
  uint *in_ECX;
  ItemData *pIVar4;
  uint uVar5;
  ItemData *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d8d5;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*in_ECX != 0) {
    local_14 = (ItemData *)0x0;
    HVar3 = CoCreateInstance((IID *)&_CLSID_StdGlobalInterfaceTable,(LPUNKNOWN)0x0,1,
                             (IID *)&__GUID_00000146_0000_0000_c000_000000000046,&local_14);
    if (-1 < HVar3) {
      uVar5 = *in_ECX;
      pcVar1 = *(code **)(*(int *)local_14 + 0x10);
      pIVar4 = local_14;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_14,uVar5);
      (*pcVar1)(pIVar4,uVar5,uVar2);
    }
    *in_ECX = 0;
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_14);
  }
  ExceptionList = local_10;
  return;
}

