// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: IntermediateProgressCB
#include "../compat.h"

// ==========================================================================
// IntermediateProgressCB__dtor_IntermediateProgressCB
// Address: 10034839   Size: 21 bytes
// Mangled: ??1IntermediateProgressCB@@QAE@XZ
// ==========================================================================
/* public: __thiscall IntermediateProgressCB__dtor_IntermediateProgressCB(void) */

void __thiscall IntermediateProgressCB__dtor_IntermediateProgressCB(IntermediateProgressCB *self)

{
  *(undefined ***)self = &GhidraVftable_vftable_for_IPhotoAcquireProgressCB2__;
  *(undefined ***)(self + 4) = &GhidraVftable_vftable_for_IPhotoEnumProgressCB__;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__dtor_CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData((CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData
              *)(self + 0xc));
  return;
}

// ==========================================================================
// Initialize
// Address: 10034854   Size: 48 bytes
// Mangled: ?Initialize@IntermediateProgressCB@@QAEJPAUIPhotoAcquireProgressCB@@0@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* public: long __thiscall IntermediateProgressCB_Initialize(struct IPhotoAcquireProgressCB
   *,struct IPhotoAcquireProgressCB *) */

long __thiscall
IntermediateProgressCB_Initialize
          (IntermediateProgressCB *self,IPhotoAcquireProgressCB *param_1,
          IPhotoAcquireProgressCB *param_2)

{
  long lVar1;
  
  ATL__CAtlArray_IPhotoAcquireProgressCB_ATL_CElementTraits_IPhotoAcquireProgressCB__Add
            ((CAtlArray_IPhotoAcquireProgressCB_ATL_CElementTraits_IPhotoAcquireProgressCB *)
             (self + 0xc),&param_1);
  ATL__CAtlArray_IPhotoAcquireProgressCB_ATL_CElementTraits_IPhotoAcquireProgressCB__Add
            ((CAtlArray_IPhotoAcquireProgressCB_ATL_CElementTraits_IPhotoAcquireProgressCB *)
             (self + 0xc),&param_2);
  lVar1 = FUN_100348a3();
  return lVar1;
}

// ==========================================================================
// IntermediateProgressCB__Cancelled
// Address: 100348c0   Size: 138 bytes
// Mangled: ?Cancelled@IntermediateProgressCB@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_Cancelled(int *) */

long IntermediateProgressCB_Cancelled(IntermediateProgressCB *self,int *param_2)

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
  if (*(int *)(self + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      if (*param_2 != 0) {
        ExceptionList = local_10;
        return 0;
      }
      pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                             *)(self + 0xc),local_14);
      pIVar6 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar6 + 0xc);
      piVar7 = param_2;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,(uint)param_2);
      iVar4 = (*pcVar1)(pIVar6,piVar7,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      local_14 = local_14 + 1;
    } while (local_14 < *(uint *)(self + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB__StartEnumeration
// Address: 10034960   Size: 121 bytes
// Mangled: ?StartEnumeration@IntermediateProgressCB@@UAGJPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_StartEnumeration(struct
   IPhotoAcquireSource *) */

long IntermediateProgressCB_StartEnumeration
               (IntermediateProgressCB *self,IPhotoAcquireSource *param_2)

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
  if (*(int *)(self + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                             *)(self + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x10);
      pIVar8 = param_2;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,(uint)param_2);
      iVar4 = (*pcVar1)(pIVar7,pIVar8,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(self + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB__FoundItem
// Address: 100349f0   Size: 118 bytes
// Mangled: ?FoundItem@IntermediateProgressCB@@UAGJPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_FoundItem(struct IPhotoAcquireItem *) */

long IntermediateProgressCB_FoundItem(IntermediateProgressCB *self,IPhotoAcquireItem *param_2)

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
  uVar6 = *(uint *)(self + 0x1c);
  iVar5 = 0;
  while ((uVar6 = uVar6 - 1, uVar6 != 0 && (iVar5 == 0))) {
    pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                           *)(self + 0xc),uVar6);
    pIVar7 = *(ItemData **)pPVar3;
    pcVar1 = *(code **)(*(int *)pIVar7 + 0x14);
    pIVar8 = param_2;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,(uint)param_2);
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
// IntermediateProgressCB__EndEnumeration
// Address: 10034a80   Size: 121 bytes
// Mangled: ?EndEnumeration@IntermediateProgressCB@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_EndEnumeration(long) */

long IntermediateProgressCB_EndEnumeration(IntermediateProgressCB *self,long param_2)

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
  if (*(int *)(self + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                             *)(self + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x18);
      lVar8 = param_2;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,param_2);
      iVar4 = (*pcVar1)(pIVar7,lVar8,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(self + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB__StartTransfer
// Address: 10034b10   Size: 121 bytes
// Mangled: ?StartTransfer@IntermediateProgressCB@@UAGJPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_StartTransfer(struct IPhotoAcquireSource
   *) */

long IntermediateProgressCB_StartTransfer
               (IntermediateProgressCB *self,IPhotoAcquireSource *param_2)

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
  if (*(int *)(self + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                             *)(self + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x1c);
      pIVar8 = param_2;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,(uint)param_2);
      iVar4 = (*pcVar1)(pIVar7,pIVar8,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(self + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB__StartItemTransfer
// Address: 10034ba0   Size: 124 bytes
// Mangled: ?StartItemTransfer@IntermediateProgressCB@@UAGJIPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_StartItemTransfer(unsigned int,struct
   IPhotoAcquireItem *) */

long IntermediateProgressCB_StartItemTransfer
               (IntermediateProgressCB *self,uint param_2,IPhotoAcquireItem *param_3)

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
  if (*(int *)(self + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                             *)(self + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x20);
      uVar8 = param_2;
      pIVar9 = param_3;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,param_2);
      iVar4 = (*pcVar1)(pIVar7,uVar8,pIVar9,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(self + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// DirectoryCreated
// Address: 10034c30   Size: 121 bytes
// Mangled: ?DirectoryCreated@IntermediateProgressCB@@UAGJPBG@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_DirectoryCreated(unsigned short const *)
    */

long IntermediateProgressCB_DirectoryCreated(IntermediateProgressCB *self,ushort *param_2)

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
  if (*(int *)(self + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                             *)(self + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x24);
      puVar8 = param_2;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,(uint)param_2);
      iVar4 = (*pcVar1)(pIVar7,puVar8,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(self + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB__UpdateTransferPercent
// Address: 10034cc0   Size: 124 bytes
// Mangled: ?UpdateTransferPercent@IntermediateProgressCB@@UAGJHI@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_UpdateTransferPercent(int,unsigned int) */

long IntermediateProgressCB_UpdateTransferPercent
               (IntermediateProgressCB *self,int param_2,uint param_3)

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
  if (*(int *)(self + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                             *)(self + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x28);
      iVar5 = param_2;
      uVar8 = param_3;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,param_2);
      iVar4 = (*pcVar1)(pIVar7,iVar5,uVar8,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(self + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB__EndItemTransfer
// Address: 10034d50   Size: 126 bytes
// Mangled: ?EndItemTransfer@IntermediateProgressCB@@UAGJIPAUIPhotoAcquireItem@@J@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_EndItemTransfer(unsigned int,struct
   IPhotoAcquireItem *,long) */

long IntermediateProgressCB_EndItemTransfer
               (IntermediateProgressCB *self,uint param_2,IPhotoAcquireItem *param_3,long param_4)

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
  if (*(int *)(self + 0x1c) != 0) {
    do {
      if (iVar4 != 0) {
        ExceptionList = local_10;
        return iVar4;
      }
      pPVar2 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                             *)(self + 0xc),uVar5);
      pIVar6 = *(ItemData **)pPVar2;
      iVar4 = *(int *)pIVar6;
      uVar7 = param_2;
      pIVar8 = param_3;
      lVar9 = param_4;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,param_2);
      iVar3 = (**(code **)(iVar4 + 0x2c))(pIVar6,uVar7,pIVar8,lVar9,uVar1);
      iVar4 = 0;
      if (iVar3 != -0x7fffbfff) {
        iVar4 = iVar3;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(self + 0x1c));
  }
  ExceptionList = local_10;
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB__EndTransfer
// Address: 10034de0   Size: 121 bytes
// Mangled: ?EndTransfer@IntermediateProgressCB@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_EndTransfer(long) */

long IntermediateProgressCB_EndTransfer(IntermediateProgressCB *self,long param_2)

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
  if (*(int *)(self + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                             *)(self + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x30);
      lVar8 = param_2;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,param_2);
      iVar4 = (*pcVar1)(pIVar7,lVar8,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(self + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB__StartDelete
// Address: 10034e70   Size: 121 bytes
// Mangled: ?StartDelete@IntermediateProgressCB@@UAGJPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_StartDelete(struct IPhotoAcquireSource *)
    */

long IntermediateProgressCB_StartDelete(IntermediateProgressCB *self,IPhotoAcquireSource *param_2)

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
  if (*(int *)(self + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                             *)(self + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x34);
      pIVar8 = param_2;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,(uint)param_2);
      iVar4 = (*pcVar1)(pIVar7,pIVar8,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(self + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB__StartItemDelete
// Address: 10034f00   Size: 124 bytes
// Mangled: ?StartItemDelete@IntermediateProgressCB@@UAGJIPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_StartItemDelete(unsigned int,struct
   IPhotoAcquireItem *) */

long IntermediateProgressCB_StartItemDelete
               (IntermediateProgressCB *self,uint param_2,IPhotoAcquireItem *param_3)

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
  if (*(int *)(self + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                             *)(self + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x38);
      uVar8 = param_2;
      pIVar9 = param_3;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,param_2);
      iVar4 = (*pcVar1)(pIVar7,uVar8,pIVar9,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(self + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB__UpdateDeletePercent
// Address: 10034f90   Size: 121 bytes
// Mangled: ?UpdateDeletePercent@IntermediateProgressCB@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_UpdateDeletePercent(unsigned int) */

long IntermediateProgressCB_UpdateDeletePercent(IntermediateProgressCB *self,uint param_2)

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
  if (*(int *)(self + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                             *)(self + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x3c);
      uVar8 = param_2;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,param_2);
      iVar4 = (*pcVar1)(pIVar7,uVar8,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(self + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB__EndItemDelete
// Address: 10035020   Size: 126 bytes
// Mangled: ?EndItemDelete@IntermediateProgressCB@@UAGJIPAUIPhotoAcquireItem@@J@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_EndItemDelete(unsigned int,struct
   IPhotoAcquireItem *,long) */

long IntermediateProgressCB_EndItemDelete
               (IntermediateProgressCB *self,uint param_2,IPhotoAcquireItem *param_3,long param_4)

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
  if (*(int *)(self + 0x1c) != 0) {
    do {
      if (iVar4 != 0) {
        ExceptionList = local_10;
        return iVar4;
      }
      pPVar2 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                             *)(self + 0xc),uVar5);
      pIVar6 = *(ItemData **)pPVar2;
      iVar4 = *(int *)pIVar6;
      uVar7 = param_2;
      pIVar8 = param_3;
      lVar9 = param_4;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,param_2);
      iVar3 = (**(code **)(iVar4 + 0x40))(pIVar6,uVar7,pIVar8,lVar9,uVar1);
      iVar4 = 0;
      if (iVar3 != -0x7fffbfff) {
        iVar4 = iVar3;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(self + 0x1c));
  }
  ExceptionList = local_10;
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB__EndDelete
// Address: 100350b0   Size: 110 bytes
// Mangled: ?EndDelete@IntermediateProgressCB@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_EndDelete(long) */

long IntermediateProgressCB_EndDelete(IntermediateProgressCB *self,long param_2)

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
  if (*(int *)(self + 0x1c) != 0) {
    do {
      pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                             *)(self + 0xc),uVar4);
      pIVar5 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar5 + 0x44);
      lVar6 = param_2;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,param_2);
      (*pcVar1)(pIVar5,lVar6,uVar2);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(self + 0x1c));
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// IntermediateProgressCB__EndSession
// Address: 10035130   Size: 121 bytes
// Mangled: ?EndSession@IntermediateProgressCB@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_EndSession(long) */

long IntermediateProgressCB_EndSession(IntermediateProgressCB *self,long param_2)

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
  if (*(int *)(self + 0x1c) != 0) {
    do {
      if (iVar5 != 0) {
        ExceptionList = local_10;
        return iVar5;
      }
      pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                             *)(self + 0xc),uVar6);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x48);
      lVar8 = param_2;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,param_2);
      iVar4 = (*pcVar1)(pIVar7,lVar8,uVar2);
      iVar5 = 0;
      if (iVar4 != -0x7fffbfff) {
        iVar5 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(self + 0x1c));
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB__GetDeleteAfterAcquire
// Address: 100351c0   Size: 99 bytes
// Mangled: ?GetDeleteAfterAcquire@IntermediateProgressCB@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_GetDeleteAfterAcquire(int *) */

long IntermediateProgressCB_GetDeleteAfterAcquire(IntermediateProgressCB *self,int *param_2)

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
  pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                         *)(self + 0xc),0);
  pIVar6 = *(ItemData **)pPVar3;
  pcVar1 = *(code **)(*(int *)pIVar6 + 0x4c);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,(uint)param_2);
  iVar4 = (*pcVar1)(pIVar6,param_2,uVar2);
  iVar5 = 0;
  if (iVar4 != -0x7fffbfff) {
    iVar5 = iVar4;
  }
  ExceptionList = local_10;
  return iVar5;
}

// ==========================================================================
// IntermediateProgressCB__ErrorAdvise
// Address: 10035230   Size: 121 bytes
// Mangled: ?ErrorAdvise@IntermediateProgressCB@@UAGJJPBGW4tagERROR_ADVISE_MESSAGE_TYPE@@PAW4tagERROR_ADVISE_RESULT@@@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_ErrorAdvise(long,unsigned short const
   *,enum tagERROR_ADVISE_MESSAGE_TYPE,enum tagERROR_ADVISE_RESULT *) */

long IntermediateProgressCB_ErrorAdvise
               (IntermediateProgressCB *self,long param_2,ushort *param_3,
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
  uVar5 = *(uint *)(self + 0x1c);
  for (lVar3 = -0x7fffbfff; (uVar5 = uVar5 - 1, uVar5 != 0 && (lVar3 == -0x7fffbfff));
      lVar3 = (*pcVar1)(pIVar6,lVar3,puVar7,tVar8,ptVar9,uVar2)) {
    pPVar4 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                           *)(self + 0xc),uVar5);
    pIVar6 = *(ItemData **)pPVar4;
    pcVar1 = *(code **)(*(int *)pIVar6 + 0x50);
    lVar3 = param_2;
    puVar7 = param_3;
    tVar8 = param_4;
    ptVar9 = param_5;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,param_2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// IntermediateProgressCB__GetUserInput
// Address: 100352c0   Size: 96 bytes
// Mangled: ?GetUserInput@IntermediateProgressCB@@UAGJABU_GUID@@PAUIUnknown@@PAUtagPROPVARIANT@@PBU4@@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_GetUserInput(struct _GUID const &,struct
   IUnknown *,struct tagPROPVARIANT *,struct tagPROPVARIANT const *) */

long IntermediateProgressCB_GetUserInput
               (IntermediateProgressCB *self,_GUID *param_2,IUnknown *param_3,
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
  pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                         *)(self + 0xc),1);
  pIVar5 = *(ItemData **)pPVar3;
  pcVar1 = *(code **)(*(int *)pIVar5 + 0x54);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,(uint)param_2);
  lVar4 = (*pcVar1)(pIVar5,param_2,param_3,param_4,param_5,uVar2);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// IntermediateProgressCB__GetDirectoryCount
// Address: 10035330   Size: 137 bytes
// Mangled: ?GetDirectoryCount@IntermediateProgressCB@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_GetDirectoryCount(unsigned int *) */

long IntermediateProgressCB_GetDirectoryCount(IntermediateProgressCB *self,uint *param_2)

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
  pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                         *)(self + 0xc),0);
  pIVar5 = *(ItemData **)pPVar3;
  pcVar1 = (code *)**(undefined4 **)pIVar5;
  ppIVar7 = &local_14;
  puVar6 = &__GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,0x10009694);
  iVar4 = (*pcVar1)(pIVar5,puVar6,ppIVar7,uVar2);
  if (-1 < iVar4) {
    pcVar1 = *(code **)(*(int *)local_14 + 0x58);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14,(uint)param_2);
    iVar4 = (*pcVar1)();
  }
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&local_14);
  ExceptionList = local_10;
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB__GetDirectoryAt
// Address: 100353d0   Size: 140 bytes
// Mangled: ?GetDirectoryAt@IntermediateProgressCB@@UAGJIPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_GetDirectoryAt(unsigned int,unsigned short
   * *) */

long IntermediateProgressCB_GetDirectoryAt
               (IntermediateProgressCB *self,uint param_2,ushort **param_3)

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
  pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                         *)(self + 0xc),0);
  pIVar5 = *(ItemData **)pPVar3;
  pcVar1 = (code *)**(undefined4 **)pIVar5;
  ppIVar7 = &local_14;
  puVar6 = &__GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,0x10009694);
  iVar4 = (*pcVar1)(pIVar5,puVar6,ppIVar7,uVar2);
  if (-1 < iVar4) {
    pcVar1 = *(code **)(*(int *)local_14 + 0x5c);
    pIVar5 = local_14;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14,param_2);
    iVar4 = (*pcVar1)(pIVar5,param_2,param_3);
  }
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&local_14);
  ExceptionList = local_10;
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB__AutoRotatedItem
// Address: 10035470   Size: 137 bytes
// Mangled: ?AutoRotatedItem@IntermediateProgressCB@@UAGJPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall IntermediateProgressCB_AutoRotatedItem(struct IPhotoAcquireItem
   *) */

long IntermediateProgressCB_AutoRotatedItem
               (IntermediateProgressCB *self,IPhotoAcquireItem *param_2)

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
  pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                         *)(self + 0xc),0);
  pIVar5 = *(ItemData **)pPVar3;
  pcVar1 = (code *)**(undefined4 **)pIVar5;
  ppIVar7 = &local_14;
  puVar6 = &__GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,0x10009694);
  iVar4 = (*pcVar1)(pIVar5,puVar6,ppIVar7,uVar2);
  if (-1 < iVar4) {
    pcVar1 = *(code **)(*(int *)local_14 + 0x60);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14,(uint)param_2);
    iVar4 = (*pcVar1)();
  }
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&local_14);
  ExceptionList = local_10;
  return iVar4;
}

// ==========================================================================
// IntermediateProgressCB__UpdateEnumerationPercent
// Address: 10035510   Size: 106 bytes
// Mangled: ?UpdateEnumerationPercent@IntermediateProgressCB@@UAGJI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall IntermediateProgressCB_UpdateEnumerationPercent(unsigned int) */

long IntermediateProgressCB_UpdateEnumerationPercent(IntermediateProgressCB *self,uint param_2)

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
  pPVar2 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                         *)(self + 8),0);
  pIVar4 = *(ItemData **)pPVar2;
  pcVar1 = (code *)**(undefined4 **)pIVar4;
  ppIVar6 = local_14;
  puVar5 = (undefined1*)(&__GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,0x10009684);
  iVar3 = (*pcVar1)(pIVar4,puVar5,ppIVar6);
  if (-1 < iVar3) {
    pcVar1 = *(code **)(*(int *)local_14[0] + 0xc);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14[0],param_2);
    iVar3 = (*pcVar1)();
  }
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)local_14);
  return iVar3;
}

// ==========================================================================
// IntermediateProgressCB__SetCurrentFolder
// Address: 10035580   Size: 106 bytes
// Mangled: ?SetCurrentFolder@IntermediateProgressCB@@UAGJPBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall IntermediateProgressCB_SetCurrentFolder(unsigned short const *)
    */

long IntermediateProgressCB_SetCurrentFolder(IntermediateProgressCB *self,ushort *param_2)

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
  pPVar2 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                         *)(self + 8),0);
  pIVar4 = *(ItemData **)pPVar2;
  pcVar1 = (code *)**(undefined4 **)pIVar4;
  ppIVar6 = local_14;
  puVar5 = (undefined1*)(&__GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,0x10009684);
  iVar3 = (*pcVar1)(pIVar4,puVar5,ppIVar6);
  if (-1 < iVar3) {
    pcVar1 = *(code **)(*(int *)local_14[0] + 0x10);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14[0],(uint)param_2);
    iVar3 = (*pcVar1)();
  }
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)local_14);
  return iVar3;
}

// ==========================================================================
// IntermediateProgressCB__HideLookingIn
// Address: 100355f0   Size: 103 bytes
// Mangled: ?HideLookingIn@IntermediateProgressCB@@UAGJXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall IntermediateProgressCB_HideLookingIn(void) */

long IntermediateProgressCB_HideLookingIn(IntermediateProgressCB *self)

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
  pPVar2 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                         *)(self + 8),0);
  pIVar4 = *(ItemData **)pPVar2;
  pcVar1 = (code *)**(undefined4 **)pIVar4;
  ppIVar6 = local_14;
  puVar5 = (undefined1*)(&__GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,0x10009684);
  iVar3 = (*pcVar1)(pIVar4,puVar5,ppIVar6);
  if (-1 < iVar3) {
    pcVar1 = *(code **)(*(int *)local_14[0] + 0x14);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14[0],(uint)pIVar4);
    iVar3 = (*pcVar1)();
  }
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)local_14);
  return iVar3;
}

