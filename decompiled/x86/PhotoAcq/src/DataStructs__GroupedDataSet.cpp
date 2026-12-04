// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DataStructs::GroupedDataSet
#include "../types.h"

// ==========================================================================
// DataStructs::GroupedDataSet::GroupedDataSet
// Address: 10086a57   Size: 106 bytes
// Mangled: ??0GroupedDataSet@DataStructs@@QAE@XZ
// ==========================================================================
/* public: __thiscall DataStructs::GroupedDataSet::GroupedDataSet(void) */

GroupedDataSet * __thiscall DataStructs::GroupedDataSet::GroupedDataSet(GroupedDataSet *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__Base__IRefCounted__;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined2 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  *(undefined4 *)&this->field_0x68 = 0xffffffff;
  *(undefined4 *)&this->field_0x70 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x70 + 4) = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x68 + 4) = 0xffffffff;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__Base__RefCountBase__;
  return this;
}

// ==========================================================================
// DataStructs::GroupedDataSet::`scalar_deleting_destructor'
// Address: 10086ac7   Size: 36 bytes
// Mangled: ??_GGroupedDataSet@DataStructs@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall DataStructs::GroupedDataSet::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
DataStructs::GroupedDataSet::_scalar_deleting_destructor_(GroupedDataSet *this,uint param_1)

{
  ~GroupedDataSet(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x78);
  }
  return this;
}

// ==========================================================================
// DataStructs::GroupedDataSet::~GroupedDataSet
// Address: 10086af1   Size: 67 bytes
// Mangled: ??1GroupedDataSet@DataStructs@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall DataStructs::GroupedDataSet::~GroupedDataSet(void) */

void __thiscall DataStructs::GroupedDataSet::~GroupedDataSet(GroupedDataSet *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__Base__IRefCounted__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__Base__RefCountBase__;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  ~CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ((CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              *)((int)&this->field_0x50 + 4));
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  ~CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ((CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              *)((int)&this->field_0x40 + 4));
  ATL::
  CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
  ::
  ~CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
            ((CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
              *)((int)&this->field_0x30 + 4));
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  ~CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ((CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              *)((int)&this->field_0x20 + 4));
  ATL::
  CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
  ::
  ~CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
            ((CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
              *)&this->field_0x10);
  *(undefined ***)(this->pad_0x0 + 4) = &Base::RefCountBase::_vftable_;
  return;
}

// ==========================================================================
// DataStructs::GroupedDataSet::HrSimpleInsertItemAt
// Address: 10086b3a   Size: 188 bytes
// Mangled: ?HrSimpleInsertItemAt@GroupedDataSet@DataStructs@@QAEJKK@Z
// ==========================================================================
/* public: long __thiscall DataStructs::GroupedDataSet::HrSimpleInsertItemAt(unsigned long,unsigned
   long) */

long __thiscall
DataStructs::GroupedDataSet::HrSimpleInsertItemAt(GroupedDataSet *this,ulong param_1,ulong param_2)

{
  uint uVar1;
  long lVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  GroupedDataSet *local_18;
  GroupedDataSet *local_14;
  void *local_10;
  undefined *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10095988;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = this;
  local_14 = this;
  BatchWrites::BatchWrites((BatchWrites *)&local_14,this);
  uVar1 = *(uint *)&this->field_0x48;
  if (1 < uVar1) {
    BatchWrites::~BatchWrites((BatchWrites *)&local_14);
    ExceptionList = local_10;
    return -0x7fffbffb;
  }
  if ((uVar1 != 0) || (lVar2 = HrInsertGroupAt(this,(ushort *)0x0,0,0), -1 < lVar2)) {
    local_18 = (GroupedDataSet *)(param_1 & 0x3ffff);
    lVar2 = HrInsertItemAt(this,(GroupedDataSetPosition *)&local_18,param_2);
    if ((lVar2 < 0) && (uVar1 == 0)) {
      local_8 = uVar1;
      ATL::
      CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
      ::SetCount((CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
                  *)((int)&this->field_0x30 + 4),0,extraout_ECX);
      local_8 = 1;
      ATL::
      CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
      ::SetCount((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                  *)((int)&this->field_0x40 + 4),0,extraout_ECX_00);
    }
  }
  BatchWrites::~BatchWrites((BatchWrites *)&local_14);
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// DataStructs::GroupedDataSet::HrAddGroup
// Address: 10086c01   Size: 42 bytes
// Mangled: ?HrAddGroup@GroupedDataSet@DataStructs@@QAEJPBGKAAK@Z
// ==========================================================================
/* public: long __thiscall DataStructs::GroupedDataSet::HrAddGroup(unsigned short const *,unsigned
   long,unsigned long &) */

long __thiscall
DataStructs::GroupedDataSet::HrAddGroup
          (GroupedDataSet *this,ushort *param_1,ulong param_2,ulong *param_3)

{
  ulong uVar1;
  long lVar2;
  
  *param_3 = 0xffffffff;
  uVar1 = *(ulong *)&this->field_0x48;
  lVar2 = HrInsertGroupAt(this,param_1,param_2,uVar1);
  if (-1 < lVar2) {
    *param_3 = uVar1;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// DataStructs::GroupedDataSet::HrInsertGroupAt
// Address: 10086c31   Size: 331 bytes
// Mangled: ?HrInsertGroupAt@GroupedDataSet@DataStructs@@QAEJPBGKK@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x10086da6) */
/* public: long __thiscall DataStructs::GroupedDataSet::HrInsertGroupAt(unsigned short const
   *,unsigned long,unsigned long) */

long __thiscall
DataStructs::GroupedDataSet::HrInsertGroupAt
          (GroupedDataSet *this,ushort *param_1,ulong param_2,ulong param_3)

{
  CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
  *this_00;
  uint uVar1;
  bool bVar2;
  uint uVar3;
  PhysicalID *pPVar4;
  GroupInfo *pGVar5;
  long lVar6;
  uint uStack_50;
  BatchWrites local_24 [4];
  uint local_20;
  CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
  *local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_100959b8;
  local_10 = ExceptionList;
  uStack_50 = ___security_cookie ^ (uint)(local_24 + 0x20);
  local_14 = (undefined1 *)&uStack_50;
  ExceptionList = &local_10;
  uVar1 = *(uint *)&this->field_0x48;
  if ((((uVar1 < param_3) || (param_3 == 0xffffffff)) || (uVar1 == 0xffffffff)) ||
     (0x3ffe < uVar1 + 1)) {
    lVar6 = -0x7ff8ffa9;
  }
  else {
    local_18 = *(uint *)&this->field_0x38;
    local_20 = 0x8007000e;
    BatchWrites::BatchWrites(local_24,this);
    local_1c = (CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
                *)((int)&this->field_0x30 + 4);
    local_8 = 1;
    bVar2 = ATL::
            CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
            ::SetCount(local_1c,local_18 + 1,(int)local_1c);
    if ((!bVar2) ||
       (this_00 = (CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                   *)((int)&this->field_0x40 + 4),
       bVar2 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::SetCount(this_00,uVar1 + 1,(int)this_00), !bVar2)) {
      lVar6 = FUN_10086d9b(-0x7ff8fff2);
      return lVar6;
    }
    local_20 = uVar1;
    while (param_3 < local_20) {
      uVar3 = local_20 - 1;
      pPVar4 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)((int)&this->field_0x40 + 4),uVar3);
      uVar1 = *(uint *)pPVar4;
      pGVar5 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
               ::operator[](local_1c,uVar1);
      *(uint *)pGVar5->pad_0x0 = local_20;
      pPVar4 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)((int)&this->field_0x40 + 4),local_20);
      *(uint *)pPVar4 = uVar1;
      local_20 = uVar3;
    }
    pGVar5 = ATL::
             CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
             ::operator[](local_1c,local_18);
    *(ulong *)pGVar5->pad_0x0 = param_3;
    pGVar5 = ATL::
             CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
             ::operator[](local_1c,local_18);
    *(ulong *)(pGVar5->pad_0x0 + 4) = param_2;
    pGVar5 = ATL::
             CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
             ::operator[](local_1c,local_18);
    Base::String::operator=((String *)&pGVar5->field_0x8,param_1);
    pPVar4 = ATL::
             CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
             ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                           *)((int)&this->field_0x40 + 4),param_3);
    *(uint *)pPVar4 = local_18;
    local_20 = 0;
    local_8 = 0;
    Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::Broadcast1Ret<void,unsigned_long>
              ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)((int)&this->field_0x8 + 4),
               IGroupedDataSetNotify::_vcall__12__flat______,param_3);
    BatchWrites::~BatchWrites(local_24);
    lVar6 = 0;
  }
  ExceptionList = local_10;
  return lVar6;
}

// ==========================================================================
// DataStructs::GroupedDataSet::HrAddItemToGroup
// Address: 10086dfe   Size: 64 bytes
// Mangled: ?HrAddItemToGroup@GroupedDataSet@DataStructs@@QAEJKK@Z
// ==========================================================================
/* public: long __thiscall DataStructs::GroupedDataSet::HrAddItemToGroup(unsigned long,unsigned
   long) */

long __thiscall
DataStructs::GroupedDataSet::HrAddItemToGroup(GroupedDataSet *this,ulong param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  GroupedDataSet *local_8;
  
  if (param_1 < *(uint *)&this->field_0x48) {
    local_8 = this;
    uVar2 = NumItemsInGroup(this,param_1);
    local_8 = (GroupedDataSet *)(uVar2 & 0x3ffff | param_1 << 0x12);
    lVar1 = HrInsertItemAt(this,(GroupedDataSetPosition *)&local_8,param_2);
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// DataStructs::GroupedDataSet::HrInsertItemAt
// Address: 10086e44   Size: 112 bytes
// Mangled: ?HrInsertItemAt@GroupedDataSet@DataStructs@@QAEJABUGroupedDataSetPosition@2@K@Z
// ==========================================================================
/* public: long __thiscall DataStructs::GroupedDataSet::HrInsertItemAt(struct
   DataStructs::GroupedDataSetPosition const &,unsigned long) */

long __thiscall
DataStructs::GroupedDataSet::HrInsertItemAt
          (GroupedDataSet *this,GroupedDataSetPosition *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  PhysicalID *pPVar4;
  GroupedDataSet *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = *(uint *)param_1;
  uVar2 = uVar1 >> 0x12;
  if (uVar2 < *(uint *)&this->field_0x48) {
    local_14 = this;
    pPVar4 = ATL::
             CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
             ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                           *)((int)&this->field_0x40 + 4),uVar2);
    lVar3 = HrInsertItemAtEx(this,*(ulong *)pPVar4,uVar1 & 0x3ffff,param_2,(ulong *)&local_14);
  }
  else {
    lVar3 = -0x7ff8ffa9;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// DataStructs::GroupedDataSet::IsValidPosition
// Address: 10086ebf   Size: 48 bytes
// Mangled: ?IsValidPosition@GroupedDataSet@DataStructs@@QBE_NABUGroupedDataSetPosition@2@@Z
// ==========================================================================
/* public: bool __thiscall DataStructs::GroupedDataSet::IsValidPosition(struct
   DataStructs::GroupedDataSetPosition const &)const  */

bool __thiscall
DataStructs::GroupedDataSet::IsValidPosition(GroupedDataSet *this,GroupedDataSetPosition *param_1)

{
  ulong uVar1;
  
  if ((*(uint *)param_1 >> 0x12 < *(uint *)&this->field_0x48) &&
     (uVar1 = NumItemsInGroup(this,*(uint *)param_1 >> 0x12), (*(uint *)param_1 & 0x3ffff) < uVar1))
  {
    return true;
  }
  return false;
}

// ==========================================================================
// DataStructs::GroupedDataSet::NumItemsInGroup
// Address: 10086ef5   Size: 30 bytes
// Mangled: ?NumItemsInGroup@GroupedDataSet@DataStructs@@QBEKK@Z
// ==========================================================================
/* public: unsigned long __thiscall DataStructs::GroupedDataSet::NumItemsInGroup(unsigned long)const
    */

ulong __thiscall DataStructs::GroupedDataSet::NumItemsInGroup(GroupedDataSet *this,ulong param_1)

{
  GroupInfo *pGVar1;
  ulong uVar2;
  
  if (param_1 < *(uint *)&this->field_0x48) {
    pGVar1 = GetGroupInfoLogical(this,param_1);
    uVar2 = *(ulong *)pGVar1[1].pad_0x0;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// ==========================================================================
// DataStructs::GroupedDataSet::GetOccuranceFromClientIndex
// Address: 10086f19   Size: 86 bytes
// Mangled: ?GetOccuranceFromClientIndex@GroupedDataSet@DataStructs@@QBE_NKAAUGroupedDataSetPosition@2@@Z
// ==========================================================================
/* public: bool __thiscall DataStructs::GroupedDataSet::GetOccuranceFromClientIndex(unsigned
   long,struct DataStructs::GroupedDataSetPosition &)const  */

bool __thiscall
DataStructs::GroupedDataSet::GetOccuranceFromClientIndex
          (GroupedDataSet *this,ulong param_1,GroupedDataSetPosition *param_2)

{
  bool bVar1;
  PhysicalID *pPVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar1 = false;
  if (param_1 < *(uint *)&this->field_0x58) {
    pPVar2 = ATL::
             CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
             ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                           *)((int)&this->field_0x50 + 4),param_1);
    bVar1 = PhysicalToLogical(this,*(ulong *)pPVar2,param_2);
  }
  ExceptionList = local_10;
  return bVar1;
}

// ==========================================================================
// DataStructs::GroupedDataSet::GetNextOccurance
// Address: 10086f7a   Size: 137 bytes
// Mangled: ?GetNextOccurance@GroupedDataSet@DataStructs@@QBE_NAAUGroupedDataSetPosition@2@@Z
// ==========================================================================
/* public: bool __thiscall DataStructs::GroupedDataSet::GetNextOccurance(struct
   DataStructs::GroupedDataSetPosition &)const  */

bool __thiscall
DataStructs::GroupedDataSet::GetNextOccurance(GroupedDataSet *this,GroupedDataSetPosition *param_1)

{
  bool bVar1;
  ItemInfo *pIVar2;
  ulong local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_100959db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0xffffffff;
  bVar1 = LogicalToPhysical(this,param_1,&local_14);
  if (bVar1) {
    local_8 = 0;
    pIVar2 = ATL::
             CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
             ::operator[]((CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                           *)((int)&this->field_0x20 + 4),local_14);
    local_14 = 0xffffffff;
    bVar1 = PhysicalToLogical(this,*(ulong *)(pIVar2 + 8),(GroupedDataSetPosition *)&local_14);
    if ((bVar1) && (local_14 != *(ulong *)param_1)) {
      *(ulong *)param_1 = local_14;
      ExceptionList = local_10;
      return true;
    }
  }
  *(undefined4 *)param_1 = 0xffffffff;
  ExceptionList = local_10;
  return false;
}

// ==========================================================================
// DataStructs::GroupedDataSet::GetPrevPosition
// Address: 1008700e   Size: 93 bytes
// Mangled: ?GetPrevPosition@GroupedDataSet@DataStructs@@QBE_NAAUGroupedDataSetPosition@2@@Z
// ==========================================================================
/* public: bool __thiscall DataStructs::GroupedDataSet::GetPrevPosition(struct
   DataStructs::GroupedDataSetPosition &)const  */

bool __thiscall
DataStructs::GroupedDataSet::GetPrevPosition(GroupedDataSet *this,GroupedDataSetPosition *param_1)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  
  bVar1 = IsValidPosition(this,param_1);
  if (bVar1) {
    uVar2 = *(uint *)param_1;
    if ((uVar2 & 0x3ffff) == 0) {
      uVar2 = uVar2 >> 0x12;
      do {
        uVar2 = uVar2 - 1;
        if ((int)uVar2 < 0) goto LAB_10087055;
        uVar3 = NumItemsInGroup(this,uVar2);
      } while (uVar3 == 0);
      uVar2 = uVar3 - 1 & 0x3ffff | uVar2 * 0x40000;
    }
    else {
      uVar2 = (uVar2 - 1 ^ uVar2) & 0x3ffff ^ uVar2;
    }
    *(uint *)param_1 = uVar2;
    bVar1 = true;
  }
  else {
LAB_10087055:
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// DataStructs::GroupedDataSet::GetNextPosition
// Address: 10087071   Size: 97 bytes
// Mangled: ?GetNextPosition@GroupedDataSet@DataStructs@@QBE_NAAUGroupedDataSetPosition@2@@Z
// ==========================================================================
/* public: bool __thiscall DataStructs::GroupedDataSet::GetNextPosition(struct
   DataStructs::GroupedDataSetPosition &)const  */

bool __thiscall
DataStructs::GroupedDataSet::GetNextPosition(GroupedDataSet *this,GroupedDataSetPosition *param_1)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  
  bVar2 = IsValidPosition(this,param_1);
  if (bVar2) {
    uVar1 = *(uint *)&this->field_0x48;
    uVar5 = (*(uint *)param_1 & 0x3ffff) + 1;
    for (uVar4 = *(uint *)param_1 >> 0x12; uVar4 < uVar1; uVar4 = uVar4 + 1) {
      uVar3 = NumItemsInGroup(this,uVar4);
      if (uVar5 < uVar3) {
        *(uint *)param_1 = uVar4 << 0x12 | uVar5 & 0x3ffff;
        return true;
      }
      uVar5 = 0;
    }
  }
  return false;
}

// ==========================================================================
// DataStructs::GroupedDataSet::IsValidItemIDPhysical
// Address: 100870d8   Size: 79 bytes
// Mangled: ?IsValidItemIDPhysical@GroupedDataSet@DataStructs@@ABE_NK@Z
// ==========================================================================
/* private: bool __thiscall DataStructs::GroupedDataSet::IsValidItemIDPhysical(unsigned long)const
    */

bool __thiscall
DataStructs::GroupedDataSet::IsValidItemIDPhysical(GroupedDataSet *this,ulong param_1)

{
  bool bVar1;
  
  if ((param_1 < *(uint *)&this->field_0x28) &&
     (*(int *)(param_1 * 0xc + *(int *)((int)&this->field_0x20 + 4)) != -1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// DataStructs::GroupedDataSet::LogicalToPhysical
// Address: 10087132   Size: 108 bytes
// Mangled: ?LogicalToPhysical@GroupedDataSet@DataStructs@@ABE_NABUGroupedDataSetPosition@2@AAK@Z
// ==========================================================================
/* private: bool __thiscall DataStructs::GroupedDataSet::LogicalToPhysical(struct
   DataStructs::GroupedDataSetPosition const &,unsigned long &)const  */

bool __thiscall
DataStructs::GroupedDataSet::LogicalToPhysical
          (GroupedDataSet *this,GroupedDataSetPosition *param_1,ulong *param_2)

{
  bool bVar1;
  GroupInfo *pGVar2;
  PhysicalID *pPVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar1 = IsValidPosition(this,param_1);
  if (bVar1) {
    pGVar2 = GetGroupInfoLogical(this,*(uint *)param_1 >> 0x12);
    pPVar3 = ATL::
             CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
             ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                           *)((int)&pGVar2->field_0x8 + 4),*(uint *)param_1 & 0x3ffff);
    *param_2 = *(ulong *)pPVar3;
  }
  ExceptionList = local_10;
  return bVar1;
}

// ==========================================================================
// DataStructs::GroupedDataSet::PhysicalToLogical
// Address: 100871a9   Size: 141 bytes
// Mangled: ?PhysicalToLogical@GroupedDataSet@DataStructs@@ABE_NKAAUGroupedDataSetPosition@2@@Z
// ==========================================================================
/* private: bool __thiscall DataStructs::GroupedDataSet::PhysicalToLogical(unsigned long,struct
   DataStructs::GroupedDataSetPosition &)const  */

bool __thiscall
DataStructs::GroupedDataSet::PhysicalToLogical
          (GroupedDataSet *this,ulong param_1,GroupedDataSetPosition *param_2)

{
  bool bVar1;
  bool bVar2;
  ItemInfo *pIVar3;
  uint uVar4;
  uint extraout_ECX;
  uint extraout_EDX;
  uint uVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008cb89;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar1 = IsValidItemIDPhysical(this,param_1);
  bVar2 = false;
  if (bVar1) {
    local_8 = 0;
    pIVar3 = ATL::
             CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
             ::operator[]((CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                           *)((int)&this->field_0x20 + 4),param_1);
    local_8 = 0xffffffff;
    uVar5 = *(uint *)(pIVar3 + 4);
    uVar4 = uVar5 >> 0x12;
    *(uint *)param_2 = uVar5;
    if (*(uint *)&this->field_0x38 <= uVar4) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
      uVar4 = extraout_ECX;
      uVar5 = extraout_EDX;
    }
    *(uint *)param_2 =
         *(int *)(uVar4 * 0x20 + *(int *)((int)&this->field_0x30 + 4)) << 0x12 | uVar5 & 0x3ffff;
    bVar2 = true;
  }
  ExceptionList = local_10;
  return bVar2;
}

// ==========================================================================
// DataStructs::GroupedDataSet::HrInsertItemAtEx
// Address: 10087241   Size: 654 bytes
// Mangled: ?HrInsertItemAtEx@GroupedDataSet@DataStructs@@AAEJKKKAAK@Z
// ==========================================================================
/* private: long __thiscall DataStructs::GroupedDataSet::HrInsertItemAtEx(unsigned long,unsigned
   long,unsigned long,unsigned long &) */

long __thiscall
DataStructs::GroupedDataSet::HrInsertItemAtEx
          (GroupedDataSet *this,ulong param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
  *this_00;
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
  *this_01;
  uint uVar5;
  bool bVar6;
  GroupInfo *pGVar7;
  ItemInfo *pIVar8;
  PhysicalID *pPVar9;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int iVar10;
  int extraout_ECX_03;
  uint extraout_EDX;
  uint uVar11;
  uint uStack_5c;
  long local_30;
  BatchWrites local_2c [4];
  ItemInfo *local_28;
  uint local_24;
  CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
  *local_20;
  CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
  *local_1c;
  byte local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10095a0b;
  local_10 = ExceptionList;
  uStack_5c = ___security_cookie ^ (uint)(local_2c + 0x28);
  local_14 = (undefined1 *)&uStack_5c;
  ExceptionList = &local_10;
  *param_4 = 0xffffffff;
  if (param_1 < *(uint *)&this->field_0x38) {
    pGVar7 = ATL::
             CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
             ::operator[]((CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
                           *)((int)&this->field_0x30 + 4),param_1);
    uVar2 = *(uint *)&this->field_0x28;
    uVar11 = *(uint *)pGVar7[1].pad_0x0;
    local_1c = (CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                *)((int)&pGVar7->field_0x8 + 4);
    if (((uVar2 != 0xffffffff) && (uVar11 != 0xffffffff)) && (uVar11 + 1 < 0x3ffff)) {
      uVar3 = *(uint *)&this->field_0x68;
      if (uVar3 < uVar2) {
        local_28 = (ItemInfo *)uVar2;
        local_24 = uVar3;
      }
      else {
        local_28 = (ItemInfo *)(uVar2 + 1);
        local_24 = uVar2;
      }
      if (param_2 <= uVar11) {
        BatchWrites::BatchWrites(local_2c,this);
        local_30 = 0;
        iVar10 = extraout_ECX;
        if (*(uint *)&this->field_0x58 <= param_3) {
          this_00 = (CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                     *)((int)&this->field_0x50 + 4);
          local_8 = 1;
          bVar6 = ATL::
                  CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                  ::SetCount(this_00,param_3 + 1,(int)this_00);
          local_8 = 0;
          iVar10 = extraout_ECX_00;
          if (!bVar6) {
            BatchWrites::~BatchWrites(local_2c);
            ExceptionList = local_10;
            return -0x7ff8fff2;
          }
        }
        local_20 = (CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                    *)((int)&this->field_0x20 + 4);
        local_8 = 3;
        bVar6 = ATL::
                CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                ::SetCount(local_20,(uint)local_28,iVar10);
        iVar10 = extraout_ECX_01;
        if ((bVar6) &&
           (bVar6 = ATL::
                    CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                    ::SetCount(local_1c,uVar11 + 1,extraout_ECX_01), iVar10 = extraout_ECX_02, bVar6
           )) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        uVar5 = local_24;
        local_8._0_1_ = 0;
        local_8._1_3_ = 0;
        if (bVar6) {
          if (uVar3 < uVar2) {
            pIVar8 = ATL::
                     CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                     ::operator[](local_20,local_24);
            *(undefined4 *)&this->field_0x68 = *(undefined4 *)(pIVar8 + 8);
          }
          this_01 = local_20;
          local_28 = ATL::
                     CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                     ::operator[](local_20,uVar5);
          *(ulong *)(local_28 + 4) = param_1 << 0x12 | param_2 & 0x3ffff;
          uVar2 = *(uint *)((int)&pGVar7[1].field_0x8 + 4);
          if (param_2 < uVar2) {
            *(uint *)((int)&pGVar7[1].field_0x8 + 4) = uVar2 + 1;
          }
          for (; param_2 < uVar11; uVar11 = uVar11 - 1) {
            pPVar9 = ATL::
                     CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                     ::operator[](local_1c,uVar11 - 1);
            uVar4 = *(undefined4 *)pPVar9;
            pPVar9 = ATL::
                     CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                     ::operator[](local_1c,uVar11);
            *(undefined4 *)pPVar9 = uVar4;
            pPVar9 = ATL::
                     CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                     ::operator[](local_1c,uVar11);
            this_01 = local_20;
            local_8._0_1_ = 5;
            pIVar8 = ATL::
                     CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                     ::operator[](local_20,*(uint *)pPVar9);
            local_8._0_1_ = 0;
            *(uint *)(pIVar8 + 4) =
                 *(uint *)(pIVar8 + 4) ^ (*(uint *)(pIVar8 + 4) ^ uVar11) & 0x3ffff;
          }
          pPVar9 = ATL::
                   CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                   ::operator[](local_1c,param_2);
          uVar2 = local_24;
          *(uint *)pPVar9 = local_24;
          *(ulong *)local_28 = param_3;
          pPVar9 = ATL::
                   CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                   ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                                 *)((int)&this->field_0x50 + 4),param_3);
          local_15 = IsValidItemIDPhysical(this,*(ulong *)pPVar9);
          if ((bool)local_15) {
            local_8._0_1_ = 6;
            pIVar8 = ATL::
                     CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                     ::operator[](this_01,extraout_EDX);
            *(undefined4 *)(local_28 + 8) = *(undefined4 *)(pIVar8 + 8);
            *(uint *)(pIVar8 + 8) = uVar2;
          }
          else {
            pPVar9 = ATL::
                     CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                     ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                                   *)((int)&this->field_0x50 + 4),param_3);
            *(uint *)pPVar9 = uVar2;
            *(uint *)(local_28 + 8) = uVar2;
            piVar1 = (int *)((int)&this->field_0x60 + 4);
            *piVar1 = *piVar1 + 1;
          }
          local_28 = (ItemInfo *)0xffffffff;
          PhysicalToLogical(this,uVar2,(GroupedDataSetPosition *)&local_28);
          Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::
          Broadcast3Ret<void,DataStructs::GroupedDataSetPosition_const&,unsigned_long,unsigned_long>
                    ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)((int)&this->field_0x8 + 4),
                     IGroupedDataSetNotify::_vcall__16__flat______,
                     (GroupedDataSetPosition *)&local_28,param_3,local_15 ^ 1);
          *param_4 = uVar2;
        }
        else {
          ATL::
          CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
          ::SetCount(local_20,uVar2,iVar10);
          ATL::
          CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
          ::SetCount(local_1c,uVar11,extraout_ECX_03);
          local_30 = -0x7ff8fff2;
        }
        BatchWrites::~BatchWrites(local_2c);
        ExceptionList = local_10;
        return local_30;
      }
    }
  }
  ExceptionList = local_10;
  return -0x7ff8ffa9;
}

// ==========================================================================
// DataStructs::GroupedDataSet::GetGroupInfoLogical
// Address: 100874f8   Size: 76 bytes
// Mangled: ?GetGroupInfoLogical@GroupedDataSet@DataStructs@@AAEAAUGroupInfo@12@K@Z
// ==========================================================================
/* private: struct DataStructs::GroupedDataSet::GroupInfo & __thiscall
   DataStructs::GroupedDataSet::GetGroupInfoLogical(unsigned long) */

GroupInfo * __thiscall
DataStructs::GroupedDataSet::GetGroupInfoLogical(GroupedDataSet *this,ulong param_1)

{
  PhysicalID *pPVar1;
  GroupInfo *pGVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pPVar1 = ATL::
           CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
           ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                         *)((int)&this->field_0x40 + 4),param_1);
  pGVar2 = ATL::
           CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
           ::operator[]((CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
                         *)((int)&this->field_0x30 + 4),*(uint *)pPVar1);
  ExceptionList = local_10;
  return pGVar2;
}

// ==========================================================================
// DataStructs::GroupedDataSet::`vector_deleting_destructor'`adjustor{4}'
// Address: 10087830   Size: 8 bytes
// Mangled: ??_EGroupedDataSet@DataStructs@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall DataStructs::GroupedDataSet::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
DataStructs::GroupedDataSet::_vector_deleting_destructor__adjustor_4__
          (GroupedDataSet *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((GroupedDataSet *)((int)&this[-1].field_0x70 + 4),param_1);
  return pvVar1;
}

