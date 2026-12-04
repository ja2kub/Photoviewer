// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: IntermediateProgressCB
#include "../types.h"

// ==========================================================================
// IntermediateProgressCB::~IntermediateProgressCB
// Address: 10034839   Size: 21 bytes
// Mangled: ??1IntermediateProgressCB@@QAE@XZ
// ==========================================================================
/* public: __thiscall IntermediateProgressCB::~IntermediateProgressCB(void) */

void __thiscall IntermediateProgressCB::~IntermediateProgressCB(IntermediateProgressCB *this)

{
  *(undefined ***)this = &_vftable__for__IPhotoAcquireProgressCB2__;
  *(undefined ***)(this + 4) = &_vftable__for__IPhotoEnumProgressCB__;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  ~CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ((CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              *)(this + 0xc));
  return;
}

// ==========================================================================
// IntermediateProgressCB::Initialize
// Address: 10034854   Size: 48 bytes
// Mangled: ?Initialize@IntermediateProgressCB@@QAEJPAUIPhotoAcquireProgressCB@@0@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* public: long __thiscall IntermediateProgressCB::Initialize(struct IPhotoAcquireProgressCB
   *,struct IPhotoAcquireProgressCB *) */

long __thiscall
IntermediateProgressCB::Initialize
          (IntermediateProgressCB *this,IPhotoAcquireProgressCB *param_1,
          IPhotoAcquireProgressCB *param_2)

{
  long lVar1;
  
  ATL::CAtlArray<IPhotoAcquireProgressCB*,ATL::CElementTraits<IPhotoAcquireProgressCB*>_>::Add
            ((CAtlArray<IPhotoAcquireProgressCB*,ATL::CElementTraits<IPhotoAcquireProgressCB*>_> *)
             (this + 0xc),&param_1);
  ATL::CAtlArray<IPhotoAcquireProgressCB*,ATL::CElementTraits<IPhotoAcquireProgressCB*>_>::Add
            ((CAtlArray<IPhotoAcquireProgressCB*,ATL::CElementTraits<IPhotoAcquireProgressCB*>_> *)
             (this + 0xc),&param_2);
  lVar1 = FUN_100348a3();
  return lVar1;
}

// ==========================================================================
// IntermediateProgressCB::Cancelled
// Address: 100348c0   Size: 138 bytes
// Mangled: ?Cancelled@IntermediateProgressCB@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::Cancelled(int *) */

long IntermediateProgressCB::Cancelled(IntermediateProgressCB *this,int *param_2)

{
  code *pcVar1;
  uint uVar2;
  PhysicalID *pPVar3;
  int iVar4;
  int iVar5;
  ItemData *pIVar6;
  int *piVar7;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d8d5;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar5 = 0;
  local_14 = 0;
  *param_2 = 0;
  if (*(int *)(this + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      if (*param_2 != 0) {
        ExceptionList = local_10;
        return 0;
      }
      pPVar3 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)(this + 0xc),local_14);
      pIVar6 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar6 + 0xc);
      piVar7 = param_2;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar6,(uint)param_2);
      iVar4 = (*pcVar1)(pIVar6,piVar7,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      local_14 = local_14 + 1;
    } while (local_14 < *(uint *)(this + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB::StartEnumeration
// Address: 10034960   Size: 121 bytes
// Mangled: ?StartEnumeration@IntermediateProgressCB@@UAGJPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::StartEnumeration(struct
   IPhotoAcquireSource *) */

long IntermediateProgressCB::StartEnumeration
               (IntermediateProgressCB *this,IPhotoAcquireSource *param_2)

{
  code *pcVar1;
  uint uVar2;
  PhysicalID *pPVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ItemData *pIVar7;
  IPhotoAcquireSource *pIVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar5 = 0;
  uVar6 = 0;
  if (*(int *)(this + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)(this + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x10);
      pIVar8 = param_2;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar7,(uint)param_2);
      iVar4 = (*pcVar1)(pIVar7,pIVar8,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(this + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB::FoundItem
// Address: 100349f0   Size: 118 bytes
// Mangled: ?FoundItem@IntermediateProgressCB@@UAGJPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::FoundItem(struct IPhotoAcquireItem *) */

long IntermediateProgressCB::FoundItem(IntermediateProgressCB *this,IPhotoAcquireItem *param_2)

{
  code *pcVar1;
  uint uVar2;
  PhysicalID *pPVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ItemData *pIVar7;
  IPhotoAcquireItem *pIVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  uVar6 = *(uint *)(this + 0x1c);
  iVar5 = 0;
  while ((uVar6 = uVar6 - 1, uVar6 != 0 && (iVar5 == 0))) {
    pPVar3 = ATL::
             CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
             ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                           *)(this + 0xc),uVar6);
    pIVar7 = *(ItemData **)pPVar3;
    pcVar1 = *(code **)(*(int *)pIVar7 + 0x14);
    pIVar8 = param_2;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar7,(uint)param_2);
    iVar4 = (*pcVar1)(pIVar7,pIVar8,uVar2);
    iVar5 = 0;
    if (iVar4 != -0x7fffbfff) {
      iVar5 = iVar4;
    }
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB::EndEnumeration
// Address: 10034a80   Size: 121 bytes
// Mangled: ?EndEnumeration@IntermediateProgressCB@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::EndEnumeration(long) */

long IntermediateProgressCB::EndEnumeration(IntermediateProgressCB *this,long param_2)

{
  code *pcVar1;
  uint uVar2;
  PhysicalID *pPVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ItemData *pIVar7;
  long lVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar5 = 0;
  uVar6 = 0;
  if (*(int *)(this + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)(this + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x18);
      lVar8 = param_2;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar7,param_2);
      iVar4 = (*pcVar1)(pIVar7,lVar8,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(this + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB::StartTransfer
// Address: 10034b10   Size: 121 bytes
// Mangled: ?StartTransfer@IntermediateProgressCB@@UAGJPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::StartTransfer(struct IPhotoAcquireSource
   *) */

long IntermediateProgressCB::StartTransfer
               (IntermediateProgressCB *this,IPhotoAcquireSource *param_2)

{
  code *pcVar1;
  uint uVar2;
  PhysicalID *pPVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ItemData *pIVar7;
  IPhotoAcquireSource *pIVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar5 = 0;
  uVar6 = 0;
  if (*(int *)(this + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)(this + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x1c);
      pIVar8 = param_2;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar7,(uint)param_2);
      iVar4 = (*pcVar1)(pIVar7,pIVar8,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(this + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB::StartItemTransfer
// Address: 10034ba0   Size: 124 bytes
// Mangled: ?StartItemTransfer@IntermediateProgressCB@@UAGJIPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::StartItemTransfer(unsigned int,struct
   IPhotoAcquireItem *) */

long IntermediateProgressCB::StartItemTransfer
               (IntermediateProgressCB *this,uint param_2,IPhotoAcquireItem *param_3)

{
  code *pcVar1;
  uint uVar2;
  PhysicalID *pPVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ItemData *pIVar7;
  uint uVar8;
  IPhotoAcquireItem *pIVar9;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar5 = 0;
  uVar6 = 0;
  if (*(int *)(this + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)(this + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x20);
      uVar8 = param_2;
      pIVar9 = param_3;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar7,param_2);
      iVar4 = (*pcVar1)(pIVar7,uVar8,pIVar9,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(this + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB::DirectoryCreated
// Address: 10034c30   Size: 121 bytes
// Mangled: ?DirectoryCreated@IntermediateProgressCB@@UAGJPBG@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::DirectoryCreated(unsigned short const *)
    */

long IntermediateProgressCB::DirectoryCreated(IntermediateProgressCB *this,ushort *param_2)

{
  code *pcVar1;
  uint uVar2;
  PhysicalID *pPVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ItemData *pIVar7;
  ushort *puVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar5 = 0;
  uVar6 = 0;
  if (*(int *)(this + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)(this + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x24);
      puVar8 = param_2;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar7,(uint)param_2);
      iVar4 = (*pcVar1)(pIVar7,puVar8,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(this + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB::UpdateTransferPercent
// Address: 10034cc0   Size: 124 bytes
// Mangled: ?UpdateTransferPercent@IntermediateProgressCB@@UAGJHI@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::UpdateTransferPercent(int,unsigned int) */

long IntermediateProgressCB::UpdateTransferPercent
               (IntermediateProgressCB *this,int param_2,uint param_3)

{
  code *pcVar1;
  uint uVar2;
  PhysicalID *pPVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ItemData *pIVar7;
  uint uVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar5 = 0;
  uVar6 = 0;
  if (*(int *)(this + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)(this + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x28);
      iVar5 = param_2;
      uVar8 = param_3;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar7,param_2);
      iVar4 = (*pcVar1)(pIVar7,iVar5,uVar8,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(this + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB::EndItemTransfer
// Address: 10034d50   Size: 126 bytes
// Mangled: ?EndItemTransfer@IntermediateProgressCB@@UAGJIPAUIPhotoAcquireItem@@J@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::EndItemTransfer(unsigned int,struct
   IPhotoAcquireItem *,long) */

long IntermediateProgressCB::EndItemTransfer
               (IntermediateProgressCB *this,uint param_2,IPhotoAcquireItem *param_3,long param_4)

{
  uint uVar1;
  PhysicalID *pPVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ItemData *pIVar6;
  uint uVar7;
  IPhotoAcquireItem *pIVar8;
  long lVar9;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar4 = 0;
  uVar5 = 0;
  if (*(int *)(this + 0x1c) != 0) {
    do {
      if (iVar4 != 0) {
        ExceptionList = local_10;
        return iVar4;
      }
      pPVar2 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)(this + 0xc),uVar5);
      pIVar6 = *(ItemData **)pPVar2;
      iVar4 = *(int *)pIVar6;
      uVar7 = param_2;
      pIVar8 = param_3;
      lVar9 = param_4;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar6,param_2);
      iVar3 = (**(code **)(iVar4 + 0x2c))(pIVar6,uVar7,pIVar8,lVar9,uVar1);
      iVar4 = 0;
      if (iVar3 != -0x7fffbfff) {
        iVar4 = iVar3;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(this + 0x1c));
  }
  ExceptionList = local_10;
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB::EndTransfer
// Address: 10034de0   Size: 121 bytes
// Mangled: ?EndTransfer@IntermediateProgressCB@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::EndTransfer(long) */

long IntermediateProgressCB::EndTransfer(IntermediateProgressCB *this,long param_2)

{
  code *pcVar1;
  uint uVar2;
  PhysicalID *pPVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ItemData *pIVar7;
  long lVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar5 = 0;
  uVar6 = 0;
  if (*(int *)(this + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)(this + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x30);
      lVar8 = param_2;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar7,param_2);
      iVar4 = (*pcVar1)(pIVar7,lVar8,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(this + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB::StartDelete
// Address: 10034e70   Size: 121 bytes
// Mangled: ?StartDelete@IntermediateProgressCB@@UAGJPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::StartDelete(struct IPhotoAcquireSource *)
    */

long IntermediateProgressCB::StartDelete(IntermediateProgressCB *this,IPhotoAcquireSource *param_2)

{
  code *pcVar1;
  uint uVar2;
  PhysicalID *pPVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ItemData *pIVar7;
  IPhotoAcquireSource *pIVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar5 = 0;
  uVar6 = 0;
  if (*(int *)(this + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)(this + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x34);
      pIVar8 = param_2;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar7,(uint)param_2);
      iVar4 = (*pcVar1)(pIVar7,pIVar8,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(this + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB::StartItemDelete
// Address: 10034f00   Size: 124 bytes
// Mangled: ?StartItemDelete@IntermediateProgressCB@@UAGJIPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::StartItemDelete(unsigned int,struct
   IPhotoAcquireItem *) */

long IntermediateProgressCB::StartItemDelete
               (IntermediateProgressCB *this,uint param_2,IPhotoAcquireItem *param_3)

{
  code *pcVar1;
  uint uVar2;
  PhysicalID *pPVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ItemData *pIVar7;
  uint uVar8;
  IPhotoAcquireItem *pIVar9;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar5 = 0;
  uVar6 = 0;
  if (*(int *)(this + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)(this + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x38);
      uVar8 = param_2;
      pIVar9 = param_3;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar7,param_2);
      iVar4 = (*pcVar1)(pIVar7,uVar8,pIVar9,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(this + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB::UpdateDeletePercent
// Address: 10034f90   Size: 121 bytes
// Mangled: ?UpdateDeletePercent@IntermediateProgressCB@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::UpdateDeletePercent(unsigned int) */

long IntermediateProgressCB::UpdateDeletePercent(IntermediateProgressCB *this,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  PhysicalID *pPVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ItemData *pIVar7;
  uint uVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar5 = 0;
  uVar6 = 0;
  if (*(int *)(this + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)(this + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x3c);
      uVar8 = param_2;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar7,param_2);
      iVar4 = (*pcVar1)(pIVar7,uVar8,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(this + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB::EndItemDelete
// Address: 10035020   Size: 126 bytes
// Mangled: ?EndItemDelete@IntermediateProgressCB@@UAGJIPAUIPhotoAcquireItem@@J@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::EndItemDelete(unsigned int,struct
   IPhotoAcquireItem *,long) */

long IntermediateProgressCB::EndItemDelete
               (IntermediateProgressCB *this,uint param_2,IPhotoAcquireItem *param_3,long param_4)

{
  uint uVar1;
  PhysicalID *pPVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ItemData *pIVar6;
  uint uVar7;
  IPhotoAcquireItem *pIVar8;
  long lVar9;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar4 = 0;
  uVar5 = 0;
  if (*(int *)(this + 0x1c) != 0) {
    do {
      if (iVar4 != 0) {
        ExceptionList = local_10;
        return iVar4;
      }
      pPVar2 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)(this + 0xc),uVar5);
      pIVar6 = *(ItemData **)pPVar2;
      iVar4 = *(int *)pIVar6;
      uVar7 = param_2;
      pIVar8 = param_3;
      lVar9 = param_4;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar6,param_2);
      iVar3 = (**(code **)(iVar4 + 0x40))(pIVar6,uVar7,pIVar8,lVar9,uVar1);
      iVar4 = 0;
      if (iVar3 != -0x7fffbfff) {
        iVar4 = iVar3;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(this + 0x1c));
  }
  ExceptionList = local_10;
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB::EndDelete
// Address: 100350b0   Size: 110 bytes
// Mangled: ?EndDelete@IntermediateProgressCB@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::EndDelete(long) */

long IntermediateProgressCB::EndDelete(IntermediateProgressCB *this,long param_2)

{
  code *pcVar1;
  uint uVar2;
  PhysicalID *pPVar3;
  uint uVar4;
  ItemData *pIVar5;
  long lVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  uVar4 = 0;
  if (*(int *)(this + 0x1c) != 0) {
    do {
      pPVar3 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)(this + 0xc),uVar4);
      pIVar5 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar5 + 0x44);
      lVar6 = param_2;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar5,param_2);
      (*pcVar1)(pIVar5,lVar6,uVar2);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(this + 0x1c));
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// IntermediateProgressCB::EndSession
// Address: 10035130   Size: 121 bytes
// Mangled: ?EndSession@IntermediateProgressCB@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::EndSession(long) */

long IntermediateProgressCB::EndSession(IntermediateProgressCB *this,long param_2)

{
  code *pcVar1;
  uint uVar2;
  PhysicalID *pPVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ItemData *pIVar7;
  long lVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar5 = 0;
  uVar6 = 0;
  if (*(int *)(this + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)(this + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x48);
      lVar8 = param_2;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar7,param_2);
      iVar4 = (*pcVar1)(pIVar7,lVar8,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(this + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB::GetDeleteAfterAcquire
// Address: 100351c0   Size: 99 bytes
// Mangled: ?GetDeleteAfterAcquire@IntermediateProgressCB@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::GetDeleteAfterAcquire(int *) */

long IntermediateProgressCB::GetDeleteAfterAcquire(IntermediateProgressCB *this,int *param_2)

{
  code *pcVar1;
  uint uVar2;
  PhysicalID *pPVar3;
  int iVar4;
  int iVar5;
  ItemData *pIVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pPVar3 = ATL::
           CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
           ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                         *)(this + 0xc),0);
  pIVar6 = *(ItemData **)pPVar3;
  pcVar1 = *(code **)(*(int *)pIVar6 + 0x4c);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar6,(uint)param_2);
  iVar4 = (*pcVar1)(pIVar6,param_2,uVar2);
  iVar5 = 0;
  if (iVar4 != -0x7fffbfff) {
    iVar5 = iVar4;
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB::ErrorAdvise
// Address: 10035230   Size: 121 bytes
// Mangled: ?ErrorAdvise@IntermediateProgressCB@@UAGJJPBGW4tagERROR_ADVISE_MESSAGE_TYPE@@PAW4tagERROR_ADVISE_RESULT@@@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::ErrorAdvise(long,unsigned short const
   *,enum tagERROR_ADVISE_MESSAGE_TYPE,enum tagERROR_ADVISE_RESULT *) */

long IntermediateProgressCB::ErrorAdvise
               (IntermediateProgressCB *this,long param_2,ushort *param_3,
               tagERROR_ADVISE_MESSAGE_TYPE param_4,tagERROR_ADVISE_RESULT *param_5)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  PhysicalID *pPVar4;
  uint uVar5;
  ItemData *pIVar6;
  ushort *puVar7;
  tagERROR_ADVISE_MESSAGE_TYPE tVar8;
  tagERROR_ADVISE_RESULT *ptVar9;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  uVar5 = *(uint *)(this + 0x1c);
  for (lVar3 = -0x7fffbfff; (uVar5 = uVar5 - 1, uVar5 != 0 && (lVar3 == -0x7fffbfff));
      lVar3 = (*pcVar1)(pIVar6,lVar3,puVar7,tVar8,ptVar9,uVar2)) {
    pPVar4 = ATL::
             CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
             ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                           *)(this + 0xc),uVar5);
    pIVar6 = *(ItemData **)pPVar4;
    pcVar1 = *(code **)(*(int *)pIVar6 + 0x50);
    lVar3 = param_2;
    puVar7 = param_3;
    tVar8 = param_4;
    ptVar9 = param_5;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar6,param_2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// IntermediateProgressCB::GetUserInput
// Address: 100352c0   Size: 96 bytes
// Mangled: ?GetUserInput@IntermediateProgressCB@@UAGJABU_GUID@@PAUIUnknown@@PAUtagPROPVARIANT@@PBU4@@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::GetUserInput(struct _GUID const &,struct
   IUnknown *,struct tagPROPVARIANT *,struct tagPROPVARIANT const *) */

long IntermediateProgressCB::GetUserInput
               (IntermediateProgressCB *this,_GUID *param_2,IUnknown *param_3,
               tagPROPVARIANT *param_4,tagPROPVARIANT *param_5)

{
  code *pcVar1;
  uint uVar2;
  PhysicalID *pPVar3;
  long lVar4;
  ItemData *pIVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pPVar3 = ATL::
           CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
           ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                         *)(this + 0xc),1);
  pIVar5 = *(ItemData **)pPVar3;
  pcVar1 = *(code **)(*(int *)pIVar5 + 0x54);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar5,(uint)param_2);
  lVar4 = (*pcVar1)(pIVar5,param_2,param_3,param_4,param_5,uVar2);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// IntermediateProgressCB::GetDirectoryCount
// Address: 10035330   Size: 137 bytes
// Mangled: ?GetDirectoryCount@IntermediateProgressCB@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::GetDirectoryCount(unsigned int *) */

long IntermediateProgressCB::GetDirectoryCount(IntermediateProgressCB *this,uint *param_2)

{
  code *pcVar1;
  uint uVar2;
  PhysicalID *pPVar3;
  int iVar4;
  ItemData *pIVar5;
  undefined *puVar6;
  ItemData **ppIVar7;
  ItemData *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (ItemData *)0x0;
  pPVar3 = ATL::
           CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
           ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                         *)(this + 0xc),0);
  pIVar5 = *(ItemData **)pPVar3;
  pcVar1 = (code *)**(undefined4 **)pIVar5;
  ppIVar7 = &local_14;
  puVar6 = &__GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar5,0x10009694);
  iVar4 = (*pcVar1)(pIVar5,puVar6,ppIVar7,uVar2);
  if (-1 < iVar4) {
    pcVar1 = *(code **)(*(int *)local_14 + 0x58);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_14,(uint)param_2);
    iVar4 = (*pcVar1)();
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_14);
  ExceptionList = local_10;
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB::GetDirectoryAt
// Address: 100353d0   Size: 140 bytes
// Mangled: ?GetDirectoryAt@IntermediateProgressCB@@UAGJIPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::GetDirectoryAt(unsigned int,unsigned short
   * *) */

long IntermediateProgressCB::GetDirectoryAt
               (IntermediateProgressCB *this,uint param_2,ushort **param_3)

{
  code *pcVar1;
  uint uVar2;
  PhysicalID *pPVar3;
  int iVar4;
  ItemData *pIVar5;
  undefined *puVar6;
  ItemData **ppIVar7;
  ItemData *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (ItemData *)0x0;
  pPVar3 = ATL::
           CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
           ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                         *)(this + 0xc),0);
  pIVar5 = *(ItemData **)pPVar3;
  pcVar1 = (code *)**(undefined4 **)pIVar5;
  ppIVar7 = &local_14;
  puVar6 = &__GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar5,0x10009694);
  iVar4 = (*pcVar1)(pIVar5,puVar6,ppIVar7,uVar2);
  if (-1 < iVar4) {
    pcVar1 = *(code **)(*(int *)local_14 + 0x5c);
    pIVar5 = local_14;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_14,param_2);
    iVar4 = (*pcVar1)(pIVar5,param_2,param_3);
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_14);
  ExceptionList = local_10;
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB::AutoRotatedItem
// Address: 10035470   Size: 137 bytes
// Mangled: ?AutoRotatedItem@IntermediateProgressCB@@UAGJPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB::AutoRotatedItem(struct IPhotoAcquireItem
   *) */

long IntermediateProgressCB::AutoRotatedItem
               (IntermediateProgressCB *this,IPhotoAcquireItem *param_2)

{
  code *pcVar1;
  uint uVar2;
  PhysicalID *pPVar3;
  int iVar4;
  ItemData *pIVar5;
  undefined *puVar6;
  ItemData **ppIVar7;
  ItemData *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (ItemData *)0x0;
  pPVar3 = ATL::
           CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
           ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                         *)(this + 0xc),0);
  pIVar5 = *(ItemData **)pPVar3;
  pcVar1 = (code *)**(undefined4 **)pIVar5;
  ppIVar7 = &local_14;
  puVar6 = &__GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar5,0x10009694);
  iVar4 = (*pcVar1)(pIVar5,puVar6,ppIVar7,uVar2);
  if (-1 < iVar4) {
    pcVar1 = *(code **)(*(int *)local_14 + 0x60);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_14,(uint)param_2);
    iVar4 = (*pcVar1)();
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_14);
  ExceptionList = local_10;
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB::UpdateEnumerationPercent
// Address: 10035510   Size: 106 bytes
// Mangled: ?UpdateEnumerationPercent@IntermediateProgressCB@@UAGJI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall IntermediateProgressCB::UpdateEnumerationPercent(unsigned int) */

long IntermediateProgressCB::UpdateEnumerationPercent(IntermediateProgressCB *this,uint param_2)

{
  code *pcVar1;
  PhysicalID *pPVar2;
  int iVar3;
  ItemData *pIVar4;
  undefined1 *puVar5;
  ItemData **ppIVar6;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_14[0] = (ItemData *)0x0;
  local_8 = 0;
  pPVar2 = ATL::
           CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
           ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                         *)(this + 8),0);
  pIVar4 = *(ItemData **)pPVar2;
  pcVar1 = (code *)**(undefined4 **)pIVar4;
  ppIVar6 = local_14;
  puVar5 = &__GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar4,0x10009684);
  iVar3 = (*pcVar1)(pIVar4,puVar5,ppIVar6);
  if (-1 < iVar3) {
    pcVar1 = *(code **)(*(int *)local_14[0] + 0xc);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_14[0],param_2);
    iVar3 = (*pcVar1)();
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  return iVar3;
}

// ==========================================================================
// IntermediateProgressCB::SetCurrentFolder
// Address: 10035580   Size: 106 bytes
// Mangled: ?SetCurrentFolder@IntermediateProgressCB@@UAGJPBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall IntermediateProgressCB::SetCurrentFolder(unsigned short const *)
    */

long IntermediateProgressCB::SetCurrentFolder(IntermediateProgressCB *this,ushort *param_2)

{
  code *pcVar1;
  PhysicalID *pPVar2;
  int iVar3;
  ItemData *pIVar4;
  undefined1 *puVar5;
  ItemData **ppIVar6;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_14[0] = (ItemData *)0x0;
  local_8 = 0;
  pPVar2 = ATL::
           CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
           ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                         *)(this + 8),0);
  pIVar4 = *(ItemData **)pPVar2;
  pcVar1 = (code *)**(undefined4 **)pIVar4;
  ppIVar6 = local_14;
  puVar5 = &__GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar4,0x10009684);
  iVar3 = (*pcVar1)(pIVar4,puVar5,ppIVar6);
  if (-1 < iVar3) {
    pcVar1 = *(code **)(*(int *)local_14[0] + 0x10);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_14[0],(uint)param_2);
    iVar3 = (*pcVar1)();
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  return iVar3;
}

// ==========================================================================
// IntermediateProgressCB::HideLookingIn
// Address: 100355f0   Size: 103 bytes
// Mangled: ?HideLookingIn@IntermediateProgressCB@@UAGJXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall IntermediateProgressCB::HideLookingIn(void) */

long IntermediateProgressCB::HideLookingIn(IntermediateProgressCB *this)

{
  code *pcVar1;
  PhysicalID *pPVar2;
  int iVar3;
  ItemData *pIVar4;
  undefined1 *puVar5;
  ItemData **ppIVar6;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_14[0] = (ItemData *)0x0;
  local_8 = 0;
  pPVar2 = ATL::
           CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
           ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                         *)(this + 8),0);
  pIVar4 = *(ItemData **)pPVar2;
  pcVar1 = (code *)**(undefined4 **)pIVar4;
  ppIVar6 = local_14;
  puVar5 = &__GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar4,0x10009684);
  iVar3 = (*pcVar1)(pIVar4,puVar5,ppIVar6);
  if (-1 < iVar3) {
    pcVar1 = *(code **)(*(int *)local_14[0] + 0x14);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_14[0],(uint)pIVar4);
    iVar3 = (*pcVar1)();
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  return iVar3;
}

