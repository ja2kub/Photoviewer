// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DuplicateDetector
#include "../types.h"

// ==========================================================================
// DuplicateDetector::~DuplicateDetector
// Address: 10070cd8   Size: 65 bytes
// Mangled: ??1DuplicateDetector@@QAE@XZ
// ==========================================================================
/* public: __thiscall DuplicateDetector::~DuplicateDetector(void) */

void __thiscall DuplicateDetector::~DuplicateDetector(DuplicateDetector *this)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10094453;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 3;
  FlushToDisk(this);
  FUN_10070d2b();
  return;
}

// ==========================================================================
// DuplicateDetector::DuplicateExists
// Address: 10070d5b   Size: 119 bytes
// Mangled: ?DuplicateExists@DuplicateDetector@@QAE_NJ@Z
// ==========================================================================
/* public: bool __thiscall DuplicateDetector::DuplicateExists(long) */

bool __thiscall DuplicateDetector::DuplicateExists(DuplicateDetector *this,long param_1)

{
  undefined1 uVar1;
  CPair *pCVar2;
  long local_14 [4];
  
  local_14[3] = ___security_cookie ^ (uint)(local_14 + 4);
  pCVar2 = ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::Lookup
                     ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                      &this->field_0x10,param_1);
  if (pCVar2 == (CPair *)0x0) {
    if (*(char *)&this->field_0x40 == '\0') {
      LoadFromDisk(this);
    }
    if (*(int *)(this->pad_0x0 + 4) != 0) {
      local_14[0] = param_1;
      local_14[1] = 0;
      local_14[2] = 0;
      o_bsearch(local_14,*(undefined4 *)this->pad_0x0,*(undefined4 *)(this->pad_0x0 + 4),0xc,
                CompareItemIds);
    }
  }
  uVar1 = __security_check_cookie(local_14[3] ^ (uint)(local_14 + 4));
  return (bool)uVar1;
}

// ==========================================================================
// DuplicateDetector::AddAcquiredItem
// Address: 10070dd8   Size: 79 bytes
// Mangled: ?AddAcquiredItem@DuplicateDetector@@QAEXJ@Z
// ==========================================================================
/* public: void __thiscall DuplicateDetector::AddAcquiredItem(long) */

void __thiscall DuplicateDetector::AddAcquiredItem(DuplicateDetector *this,long param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10094476;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::SetAt
            ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
             &this->field_0x10,param_1,(long)&this->field_0x10);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// DuplicateDetector::RemoveAcquiredItem
// Address: 10070e41   Size: 38 bytes
// Mangled: ?RemoveAcquiredItem@DuplicateDetector@@QAEXJ@Z
// ==========================================================================
/* public: void __thiscall DuplicateDetector::RemoveAcquiredItem(long) */

void __thiscall DuplicateDetector::RemoveAcquiredItem(DuplicateDetector *this,long param_1)

{
  CPair *pCVar1;
  
  pCVar1 = ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::Lookup
                     ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                      &this->field_0x10,param_1);
  if (pCVar1 != (CPair *)0x0) {
    ATL::
    CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
    ::RemoveKey((CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
                 *)&this->field_0x10,param_1);
  }
  return;
}

// ==========================================================================
// DuplicateDetector::LoadFromFile
// Address: 10070e6d   Size: 353 bytes
// Mangled: ?LoadFromFile@DuplicateDetector@@AAEXPAVFile@Base@@@Z
// ==========================================================================
/* private: void __thiscall DuplicateDetector::LoadFromFile(class Base::File *) */

void __thiscall DuplicateDetector::LoadFromFile(DuplicateDetector *this,File *param_1)

{
  int iVar1;
  bool bVar2;
  DWORD DVar3;
  DWORD DVar4;
  BOOL BVar5;
  uint uVar6;
  ItemInfo *pIVar7;
  uint uVar8;
  long lVar9;
  uint uStack_50;
  uint local_2c;
  DWORD local_28;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10094499;
  local_10 = ExceptionList;
  uStack_50 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_50;
  ExceptionList = &local_10;
  uVar8 = 1;
  *(undefined1 *)&this->field_0x40 = 1;
  local_8 = 0;
  local_18 = uStack_50;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  SetCount((CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            *)this,0,(int)this);
  local_8 = 1;
  Base::File::SeekToBegin(param_1);
  DVar3 = GetFileSize(*(HANDLE *)&param_1->field_0x4,&local_2c);
  if (DVar3 != 0xffffffff) goto LAB_10070ee9;
  DVar4 = GetLastError();
  if (DVar4 == 0) goto LAB_10070ee9;
  do {
    Base::ThrowLastError();
LAB_10070ee9:
    if (local_2c != 0) goto LAB_10070f03;
    if (DVar3 == 0) goto LAB_10070fd0;
    if (DVar3 < 9) goto LAB_10070f03;
    local_24 = DVar3 - 8;
    local_2c = local_24 / 0xc;
    if (local_24 % 0xc != 0) goto LAB_10070f03;
    local_28 = 0;
    BVar5 = ReadFile(*(HANDLE *)&param_1->field_0x4,&local_20,8,&local_28,(LPOVERLAPPED)0x0);
  } while (BVar5 == 0);
  if (((local_28 == 8) && (local_20 == DAT_100a4b30)) && (local_1c == DAT_100a4b34)) {
    if (local_24 == 0) {
LAB_10070fd0:
      ExceptionList = local_10;
      __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
      return;
    }
    bVar2 = ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::SetCount((CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                        *)this,local_2c,(int)&local_20);
    if (!bVar2) {
      lVar9 = -0x7ff8fff2;
      goto LAB_10070f08;
    }
    uVar6 = Base::File::ReadBytes(param_1,*(void **)this->pad_0x0,local_24);
    if (uVar6 == local_24) {
      if (1 < *(uint *)(this->pad_0x0 + 4)) {
        pIVar7 = ATL::
                 CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                 ::operator[]((CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                               *)this,0);
        for (; iVar1 = *(int *)pIVar7, uVar8 < *(uint *)(this->pad_0x0 + 4); uVar8 = uVar8 + 1) {
          pIVar7 = ATL::
                   CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                   ::operator[]((CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                                 *)this,uVar8);
          if (*(int *)pIVar7 <= iVar1) goto LAB_10070f03;
        }
      }
      goto LAB_10070fd0;
    }
  }
LAB_10070f03:
  lVar9 = -0x7fff0001;
LAB_10070f08:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar9);
}

// ==========================================================================
// DuplicateDetector::SaveToFile
// Address: 10070ff7   Size: 95 bytes
// Mangled: ?SaveToFile@DuplicateDetector@@AAEXPAVFile@Base@@@Z
// ==========================================================================
/* private: void __thiscall DuplicateDetector::SaveToFile(class Base::File *) */

void __thiscall DuplicateDetector::SaveToFile(DuplicateDetector *this,File *param_1)

{
  BOOL BVar1;
  DuplicateDetector *local_8;
  
  local_8 = this;
  Base::File::SeekToBegin(param_1);
  local_8 = (DuplicateDetector *)0x0;
  BVar1 = WriteFile(*(HANDLE *)&param_1->field_0x4,&DAT_100a4b30,8,(LPDWORD)&local_8,
                    (LPOVERLAPPED)0x0);
  if (BVar1 != 0) goto LAB_1007102f;
  do {
    Base::ThrowLastError();
LAB_1007102f:
    if (*(int *)(this->pad_0x0 + 4) != 0) {
      Base::File::WriteBytes(param_1,*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) * 0xc);
    }
    BVar1 = SetEndOfFile(*(HANDLE *)&param_1->field_0x4);
  } while (BVar1 == 0);
  return;
}

// ==========================================================================
// DuplicateDetector::LoadFromDisk
// Address: 1007105c   Size: 227 bytes
// Mangled: ?LoadFromDisk@DuplicateDetector@@AAEXXZ
// ==========================================================================
/* private: void __thiscall DuplicateDetector::LoadFromDisk(void) */

void __thiscall DuplicateDetector::LoadFromDisk(DuplicateDetector *this)

{
  code *pcVar1;
  CStringData *pCVar2;
  CStringData *this_00;
  BOOL BVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_42 [22];
  undefined1 local_2c [12];
  CStringData *local_20;
  DuplicateDetector *local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100944f4;
  local_10 = ExceptionList;
  pCVar2 = (CStringData *)(___security_cookie ^ (uint)(local_2c + 0x28));
  local_14 = auStack_42 + -0x12;
  ExceptionList = &local_10;
  local_8 = 0;
  *(undefined1 *)&this->field_0x40 = 1;
  local_1c = this;
  GetDatafilePath(this);
  local_8._0_1_ = 1;
  this_00 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(pCVar2);
  pCVar2 = this_00 + 0x10;
  local_8._0_1_ = 3;
  local_20 = pCVar2;
  ATL::CStringData::Release((CStringData *)(local_18 + -0x10));
  BVar3 = PathFileExistsW((LPCWSTR)pCVar2);
  if (BVar3 != 0) {
    local_18 = 1;
    local_2c._4_4_ = 0xffffffff;
    local_2c._0_4_ = &Base::File::_vftable_;
    local_8._0_1_ = 5;
    Base::String::String((String *)(local_2c + 8),(ushort *)pCVar2);
    uVar9 = 0;
    uVar8 = 0x80;
    local_8._0_1_ = 6;
    uVar7 = 3;
    uVar6 = 0;
    uVar5 = 3;
    pcVar1 = *(void **)(local_2c._0_4_ + 8);
    uVar4 = 0x80000000;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)0x80000000,3);
    (*pcVar1)(uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
    LoadFromFile(this,(File *)local_2c);
    Base::File::~File((File *)local_2c);
  }
  ATL::CStringData::Release(this_00);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// DuplicateDetector::FlushToDisk
// Address: 100711be   Size: 523 bytes
// Mangled: ?FlushToDisk@DuplicateDetector@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: void __thiscall DuplicateDetector::FlushToDisk(void) */

void __thiscall DuplicateDetector::FlushToDisk(DuplicateDetector *this)

{
  int *piVar1;
  bool bVar2;
  CStringData *this_00;
  BOOL BVar3;
  CPair *pCVar4;
  ItemInfo *pIVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  code *pcVar14;
  CStringData *in_stack_ffffff8c;
  _FILETIME local_44;
  undefined1 local_3c [12];
  DuplicateDetector *local_30;
  DuplicateDetector *local_2c;
  _SYSTEMTIME local_28 [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x54;
  local_8 = 0x100711ca;
  piVar1 = (int *)((int)&this->field_0x10 + 4);
  local_30 = this;
  if (*piVar1 != 0) {
    GetDatafilePath(this);
    local_8 = 0;
    this_00 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(in_stack_ffffff8c);
    ATL::CStringData::Release((CStringData *)(local_2c[-1].pad_0x20 + 0x18));
    local_3c._4_4_ = 0xffffffff;
    local_3c._0_4_ = &Base::File::_vftable_;
    local_8._0_1_ = 3;
    Base::String::String((String *)(local_3c + 8),(ushort *)(this_00 + 0x10));
    local_2c = (DuplicateDetector *)0x1;
    uVar13 = 0;
    uVar12 = 0x80;
    local_8 = CONCAT31(local_8._1_3_,5);
    uVar11 = 4;
    uVar10 = 0;
    uVar9 = 0;
    pcVar14 = *(void **)(local_3c._0_4_ + 8);
    uVar8 = 0xc0000000;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)0xc0000000,0);
    (*pcVar14)(uVar8,uVar9,uVar10,uVar11,uVar12,uVar13);
    local_8 = 4;
    LoadFromFile(this,(File *)local_3c);
    GetSystemTime(local_28);
    BVar3 = SystemTimeToFileTime(local_28,&local_44);
    if (BVar3 == 0) {
      Base::ThrowLastError();
    }
    local_2c = *(DuplicateDetector **)(this->pad_0x0 + 4);
    local_30 = (DuplicateDetector *)0x0;
    if (local_2c != (DuplicateDetector *)0x0) {
      do {
        local_2c = (DuplicateDetector *)
                   ATL::
                   CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                   ::operator[]((CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                                 *)this,(uint)local_30);
        pCVar4 = ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::
                 Lookup((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                        &this->field_0x10,*(long *)local_2c);
        if (pCVar4 != (CPair *)0x0) {
          *(DWORD *)((int)local_2c + 4) = local_44.dwLowDateTime;
          *(DWORD *)((int)local_2c + 8) = local_44.dwHighDateTime;
          ATL::
          CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
          ::RemoveKey((CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
                       *)&this->field_0x10,*(ulong *)local_2c);
        }
        local_2c = *(DuplicateDetector **)(this->pad_0x0 + 4);
        local_30 = (DuplicateDetector *)(local_30->pad_0x0 + 1);
      } while (local_30 < local_2c);
    }
    bVar2 = ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::SetCount((CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                        *)this,(uint)(local_2c->pad_0x0 + *piVar1),(int)local_2c);
    if (!bVar2) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fff2);
    }
    if ((*(int *)((int)&this->field_0x10 + 4) != 0) && (uVar6 = 0, *(int *)&this->field_0x18 != 0))
    {
      puVar7 = *(uint **)&this->field_0x10;
      do {
        local_30 = (DuplicateDetector *)*puVar7;
        if (local_30 != (DuplicateDetector *)0x0) {
          do {
            while( true ) {
              pIVar5 = ATL::
                       CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                       ::operator[]((CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                                     *)this,(uint)local_2c);
              local_2c = (DuplicateDetector *)(local_2c->pad_0x0 + 1);
              *(undefined4 *)pIVar5 = *(undefined4 *)local_30->pad_0x0;
              *(DWORD *)(pIVar5 + 4) = local_44.dwLowDateTime;
              *(DWORD *)(pIVar5 + 8) = local_44.dwHighDateTime;
              if (*(DuplicateDetector **)(local_30->pad_0x0 + 8) == (DuplicateDetector *)0x0) break;
              local_30 = *(DuplicateDetector **)(local_30->pad_0x0 + 8);
            }
            uVar6 = *(uint *)(local_30->pad_0x0 + 0xc) % *(uint *)&this->field_0x18;
            do {
              uVar6 = uVar6 + 1;
              if (*(uint *)&this->field_0x18 <= uVar6) goto LAB_10071318;
              local_30 = *(DuplicateDetector **)(*(int *)&this->field_0x10 + uVar6 * 4);
            } while (local_30 == (DuplicateDetector *)0x0);
          } while( true );
        }
        uVar6 = uVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar6 < *(uint *)&this->field_0x18);
    }
LAB_10071318:
    if (75000 < *(uint *)(this->pad_0x0 + 4)) {
      pcVar14 = CompareItemTimes;
      o_qsort(*(undefined4 *)this->pad_0x0,*(undefined4 *)(this->pad_0x0 + 4),0xc);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::SetCount((CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  *)this,75000,(int)pcVar14);
    }
    o_qsort(*(undefined4 *)this->pad_0x0,*(undefined4 *)(this->pad_0x0 + 4),0xc,CompareItemIds);
    local_8 = CONCAT31(local_8._1_3_,8);
    SaveToFile(this,(File *)local_3c);
    Base::File::~File((File *)local_3c);
    ATL::CStringData::Release(this_00);
  }
  __EH_epilog3_catch_GS();
  return;
}

// ==========================================================================
// DuplicateDetector::GetDatafilePath
// Address: 10071441   Size: 204 bytes
// Mangled: ?GetDatafilePath@DuplicateDetector@@AAE?AVString@Base@@XZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: class Base::String __thiscall DuplicateDetector::GetDatafilePath(void) */

void __thiscall DuplicateDetector::GetDatafilePath(DuplicateDetector *this)

{
  CSimpleStringT<unsigned_short,0> *this_00;
  LPWSTR pszPath;
  BOOL BVar1;
  int iVar2;
  CStringData *pCVar3;
  int *in_stack_00000004;
  CStringData *in_stack_ffffffd8;
  _SECURITY_ATTRIBUTES *in_stack_ffffffdc;
  LPCWSTR local_14 [3];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x1007144d;
  this_00 = (CSimpleStringT<unsigned_short,0> *)((int)&this->field_0x40 + 4);
  if (*(int *)(*(int *)this_00 + -0xc) == 0) {
    Base::String::String((String *)local_14);
    local_8 = 0;
    pszPath = (LPWSTR)ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                                ((CSimpleStringT<unsigned_short,0> *)local_14,0x104);
    BVar1 = SHGetSpecialFolderPathW((HWND)0x0,pszPath,0x1c,1);
    local_8._0_1_ = 1;
    iVar2 = ATL::CSimpleStringT<unsigned_short,0>::StringLength((ushort *)in_stack_ffffffd8);
    ATL::CSimpleStringT<unsigned_short,0>::SetLength
              ((CSimpleStringT<unsigned_short,0> *)local_14,iVar2);
    local_8 = (uint)local_8._1_3_ << 8;
    if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffb);
    }
    Base::Path::Append((Path *)local_14,(ushort *)L"Microsoft\\Photo Acquisition");
    BVar1 = PathFileExistsW(local_14[0]);
    if (BVar1 == 0) {
      Base::Directory::CreateTree((ushort *)in_stack_ffffffd8,in_stack_ffffffdc);
    }
    Base::Path::Append((Path *)local_14,(ushort *)L"PreviouslyAcquired.db");
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              (this_00,(CSimpleStringT<unsigned_short,0> *)local_14);
    local_8 = 0xffffffff;
    ATL::CStringData::Release((CStringData *)(local_14[0] + -8));
  }
  pCVar3 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(in_stack_ffffffd8);
  *in_stack_00000004 = (int)(pCVar3 + 0x10);
  return;
}

// ==========================================================================
// DuplicateDetector::CompareItemTimes
// Address: 10071520   Size: 27 bytes
// Mangled: ?CompareItemTimes@DuplicateDetector@@CAHPBX0@Z
// ==========================================================================
/* private: static int __cdecl DuplicateDetector::CompareItemTimes(void const *,void const *) */

int __cdecl DuplicateDetector::CompareItemTimes(void *param_1,void *param_2)

{
  LONG LVar1;
  
  LVar1 = CompareFileTime((FILETIME *)((int)param_2 + 4),(FILETIME *)((int)param_1 + 4));
  return LVar1;
}

// ==========================================================================
// DuplicateDetector::CompareItemIds
// Address: 10071550   Size: 33 bytes
// Mangled: ?CompareItemIds@DuplicateDetector@@CAHPBX0@Z
// ==========================================================================
/* private: static int __cdecl DuplicateDetector::CompareItemIds(void const *,void const *) */

int __cdecl DuplicateDetector::CompareItemIds(void *param_1,void *param_2)

{
  if (*(int *)param_1 < *(int *)param_2) {
    return -1;
  }
  return (uint)(*(int *)param_2 < *(int *)param_1);
}

