// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DuplicateDetector
#include "../types.h"

// ==========================================================================
// DuplicateDetector::DuplicateDetector
// Address: 1800718d4   Size: 114 bytes
// Mangled: ??0DuplicateDetector@@QEAA@XZ
// ==========================================================================
/* public: __cdecl DuplicateDetector::DuplicateDetector(void) __ptr64 */

DuplicateDetector * __thiscall DuplicateDetector::DuplicateDetector(DuplicateDetector *this)

{
  CAtlStringMgr *pCVar1;
  uint in_EDX;
  undefined1 uVar2;
  uint in_stack_fffffffffffffff0;
  
  uVar2 = 0;
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  this->field_0x10 = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
  CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
            ((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
              *)&this->field_0x20,in_EDX,0.75,0.25,2.25,in_stack_fffffffffffffff0);
  *(undefined1 *)&this->field_0x68 = uVar2;
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x70,(IAtlStringMgr *)pCVar1);
  return this;
}

// ==========================================================================
// DuplicateDetector::~DuplicateDetector
// Address: 180071994   Size: 58 bytes
// Mangled: ??1DuplicateDetector@@QEAA@XZ
// ==========================================================================
/* public: __cdecl DuplicateDetector::~DuplicateDetector(void) __ptr64 */

void __thiscall DuplicateDetector::~DuplicateDetector(DuplicateDetector *this)

{
  FlushToDisk(this);
  ATL::CStringData::Release((CStringData *)(this->field_0x70 + -0x18));
  ATL::
  CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::RemoveAll((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)&this->field_0x20);
  ATL::
  CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
  ::
  ~CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
            ((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
              *)this);
  return;
}

// ==========================================================================
// DuplicateDetector::AddAcquiredItem
// Address: 180071a8c   Size: 21 bytes
// Mangled: ?AddAcquiredItem@DuplicateDetector@@QEAAXJ@Z
// ==========================================================================
/* public: void __cdecl DuplicateDetector::AddAcquiredItem(long) __ptr64 */

void __thiscall DuplicateDetector::AddAcquiredItem(DuplicateDetector *this,long param_1)

{
  long in_R8D;
  
  ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::SetAt
            ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
             &this->field_0x20,param_1,in_R8D);
  return;
}

// ==========================================================================
// DuplicateDetector::CompareItemIds
// Address: 180071ab0   Size: 21 bytes
// Mangled: ?CompareItemIds@DuplicateDetector@@CAHPEBX0@Z
// ==========================================================================
/* private: static int __cdecl DuplicateDetector::CompareItemIds(void const * __ptr64,void const *
   __ptr64) */

int __cdecl DuplicateDetector::CompareItemIds(void *param_1,void *param_2)

{
  if (*(int *)param_1 < *(int *)param_2) {
    return -1;
  }
  return (int)(*(int *)param_2 < *(int *)param_1);
}

// ==========================================================================
// DuplicateDetector::CompareItemTimes
// Address: 180071ad0   Size: 18 bytes
// Mangled: ?CompareItemTimes@DuplicateDetector@@CAHPEBX0@Z
// ==========================================================================
/* private: static int __cdecl DuplicateDetector::CompareItemTimes(void const * __ptr64,void const *
   __ptr64) */

int __cdecl DuplicateDetector::CompareItemTimes(void *param_1,void *param_2)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180071adb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = CompareFileTime((FILETIME *)((longlong)param_2 + 4),(FILETIME *)((longlong)param_1 + 4));
  return LVar1;
}

// ==========================================================================
// DuplicateDetector::DuplicateExists
// Address: 180071c0c   Size: 187 bytes
// Mangled: ?DuplicateExists@DuplicateDetector@@QEAA_NJ@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl DuplicateDetector::DuplicateExists(long) __ptr64 */

bool __thiscall DuplicateDetector::DuplicateExists(DuplicateDetector *this,long param_1)

{
  bool bVar1;
  CNode *pCVar2;
  longlong lVar3;
  undefined1 auStackY_68 [32];
  uint local_38 [6];
  undefined1 local_20 [16];
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStackY_68;
  local_38[1] = 0;
  local_38[0] = 0;
  pCVar2 = ATL::
           CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
           GetNode((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
                    *)&this->field_0x20,param_1,local_38 + 1,local_38,(CNode **)local_20);
  if (pCVar2 == (CNode *)0x0) {
    if (*(char *)&this->field_0x68 == '\0') {
      LoadFromDisk(this);
    }
    if (this->field_0x8 != 0) {
      local_20._4_8_ = 0;
      local_20._0_4_ = param_1;
      lVar3 = _o_bsearch(local_20,*(undefined8 *)this->pad_0x0,this->field_0x8,0xc);
      if (lVar3 != 0) {
        return true;
      }
    }
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// DuplicateDetector::FlushToDisk
// Address: 180071cd0   Size: 709 bytes
// Mangled: ?FlushToDisk@DuplicateDetector@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl DuplicateDetector::FlushToDisk(void) __ptr64 */

void __thiscall DuplicateDetector::FlushToDisk(DuplicateDetector *this)

{
  undefined8 *puVar1;
  code *pcVar2;
  bool bVar3;
  BOOL BVar4;
  CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
  *pCVar5;
  __uint64 _Var6;
  ItemInfo *pIVar7;
  CNode *pCVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  undefined1 auStackY_d8 [32];
  uint local_98 [2];
  uint local_90;
  undefined4 uStack_8c;
  _FILETIME local_88;
  ushort *local_80;
  DuplicateDetector *local_78;
  File local_70;
  undefined8 *local_58;
  _SYSTEMTIME local_40 [2];
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStackY_d8;
  puVar1 = &this->field_0x28;
  if (*puVar1 != 0) {
    local_78 = this;
    local_58 = puVar1;
    pCVar5 = (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
              *)GetDatafilePath(this);
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)&local_80,pCVar5);
    ATL::CStringData::Release((CStringData *)(CONCAT44(uStack_8c,local_90) + -0x18));
    Base::File::File(&local_70,local_80);
    local_98[0] = 1;
    iVar12 = 0;
    (*(local_70.vftable)->OpenImpl)(&local_70,0xc0000000,0,0);
    LoadFromFile(this,&local_70);
    local_40[0].wYear = 0;
    local_40[0].wMonth = 0;
    local_40[0].wDayOfWeek = 0;
    local_40[0].wDay = 0;
    local_40[0].wHour = 0;
    local_40[0].wMinute = 0;
    local_40[0].wSecond = 0;
    local_40[0].wMilliseconds = 0;
    GetSystemTime(local_40);
    local_88.dwLowDateTime = 0;
    local_88.dwHighDateTime = 0;
    BVar4 = SystemTimeToFileTime(local_40,&local_88);
    if (BVar4 == 0) {
      Base::ThrowLastError();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar14 = 0;
    if (this->field_0x8 != 0) {
      _Var6 = 0;
      do {
        pIVar7 = ATL::
                 CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                 ::operator[]((CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                               *)this,_Var6);
        local_90 = 0;
        local_98[0] = 0;
        puVar13 = &local_90;
        pCVar8 = ATL::
                 CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
                 ::GetNode((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
                            *)&this->field_0x20,*(int *)pIVar7,puVar13,local_98,(CNode **)&local_78)
        ;
        iVar12 = (int)puVar13;
        if (pCVar8 != (CNode *)0x0) {
          *(_FILETIME *)(pIVar7 + 4) = local_88;
          ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::RemoveKey
                    ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                     &this->field_0x20,*(long *)pIVar7);
        }
        uVar14 = uVar14 + 1;
        _Var6 = (__uint64)uVar14;
      } while (_Var6 < (ulonglong)this->field_0x8);
    }
    uVar14 = *(uint *)&this->field_0x8;
    bVar3 = ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::SetCount((CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                        *)this,(ulonglong)uVar14 + *puVar1,iVar12);
    if (!bVar3) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fff2);
    }
    if (this->field_0x28 != 0) {
      for (uVar9 = 0; uVar9 < *(uint *)&this->field_0x30; uVar9 = uVar9 + 1) {
        if (*(longlong *)(this->field_0x20 + (ulonglong)uVar9 * 8) != 0) {
          puVar11 = *(undefined4 **)(this->field_0x20 + (ulonglong)uVar9 * 8);
          if (puVar11 != (undefined4 *)0x0) {
            do {
              while( true ) {
                pIVar7 = ATL::
                         CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                         ::operator[]((CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                                       *)this,(ulonglong)uVar14);
                *(undefined4 *)pIVar7 = *puVar11;
                *(_FILETIME *)(pIVar7 + 4) = local_88;
                uVar14 = uVar14 + 1;
                if (*(undefined4 **)(puVar11 + 2) == (undefined4 *)0x0) break;
                puVar11 = *(undefined4 **)(puVar11 + 2);
              }
              uVar10 = (ulonglong)(uint)puVar11[4] % (ulonglong)*(uint *)&this->field_0x30;
              do {
                uVar9 = (int)uVar10 + 1;
                uVar10 = (ulonglong)uVar9;
                if (*(uint *)&this->field_0x30 <= uVar9) goto LAB_180071ef1;
                puVar11 = *(undefined4 **)(this->field_0x20 + uVar10 * 8);
              } while (puVar11 == (undefined4 *)0x0);
            } while( true );
          }
          break;
        }
      }
    }
LAB_180071ef1:
    if (75000 < (ulonglong)this->field_0x8) {
      iVar12 = 0xc;
      _o_qsort(*(undefined8 *)this->pad_0x0,this->field_0x8,0xc,CompareItemTimes);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::SetCount((CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  *)this,75000,iVar12);
    }
    _o_qsort(*(undefined8 *)this->pad_0x0,this->field_0x8,0xc,CompareItemIds);
    SaveToFile(this,&local_70);
    Base::File::~File(&local_70);
    ATL::CStringData::Release((CStringData *)(local_80 + -0xc));
  }
  return;
}

// ==========================================================================
// DuplicateDetector::GetDatafilePath
// Address: 180071fbc   Size: 290 bytes
// Mangled: ?GetDatafilePath@DuplicateDetector@@AEAA?AVString@Base@@XZ
// ==========================================================================
/* private: class Base::String __cdecl DuplicateDetector::GetDatafilePath(void) __ptr64 */

void __thiscall DuplicateDetector::GetDatafilePath(DuplicateDetector *this)

{
  undefined8 *this_00;
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  CAtlStringMgr *pCVar4;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *in_RDX;
  wchar_t *pwVar5;
  LPWSTR local_res8;
  
  this_00 = &this->field_0x70;
  if (*(int *)(*this_00 + -0x10) == 0) {
    pCVar4 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)&local_res8,(IAtlStringMgr *)pCVar4);
    if ((int)(*(int *)(local_res8 + -6) - 0x104U | 1U - *(int *)(local_res8 + -4)) < 0) {
      ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
                ((CSimpleStringT<unsigned_short,0> *)&local_res8,0x104);
    }
    BVar2 = SHGetSpecialFolderPathW((HWND)0x0,local_res8,0x1c,1);
    iVar3 = ocslen((ushort *)local_res8);
    ATL::CSimpleStringT<unsigned_short,0>::SetLength
              ((CSimpleStringT<unsigned_short,0> *)&local_res8,iVar3);
    if (BVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffb);
    }
    pwVar5 = L"Microsoft\\Photo Acquisition";
    Base::Path::Append((Path *)&local_res8,(ushort *)L"Microsoft\\Photo Acquisition");
    bVar1 = Base::Path::FileExists((Path *)&local_res8);
    if (!bVar1) {
      Base::Directory::CreateTree((ushort *)local_res8,(_SECURITY_ATTRIBUTES *)pwVar5);
    }
    Base::Path::Append((Path *)&local_res8,(ushort *)L"PreviouslyAcquired.db");
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)this_00,
               (CSimpleStringT<unsigned_short,0> *)&local_res8);
    ATL::CStringData::Release((CStringData *)(local_res8 + -0xc));
  }
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            (in_RDX,(CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)this_00);
  return;
}

// ==========================================================================
// DuplicateDetector::LoadFromDisk
// Address: 1800721cc   Size: 230 bytes
// Mangled: ?LoadFromDisk@DuplicateDetector@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl DuplicateDetector::LoadFromDisk(void) __ptr64 */

void __thiscall DuplicateDetector::LoadFromDisk(DuplicateDetector *this)

{
  bool bVar1;
  CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
  *pCVar2;
  ushort *local_res18;
  longlong local_res20;
  File local_38;
  
  *(undefined1 *)&this->field_0x68 = 1;
  pCVar2 = (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
            *)GetDatafilePath(this);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              *)&local_res18,pCVar2);
  ATL::CStringData::Release((CStringData *)(local_res20 + -0x18));
  bVar1 = Base::Path::FileExists((Path *)&local_res18);
  if (bVar1) {
    Base::File::File(&local_38,local_res18);
    (*(local_38.vftable)->OpenImpl)(&local_38,0x80000000,3,0,3,0x80,0);
    LoadFromFile(this,&local_38);
    Base::File::~File(&local_38);
  }
  ATL::CStringData::Release((CStringData *)(local_res18 + -0xc));
  return;
}

// ==========================================================================
// DuplicateDetector::LoadFromFile
// Address: 1800722cc   Size: 526 bytes
// Mangled: ?LoadFromFile@DuplicateDetector@@AEAAXPEAVFile@Base@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl DuplicateDetector::LoadFromFile(class Base::File * __ptr64) __ptr64 */

void __thiscall DuplicateDetector::LoadFromFile(DuplicateDetector *this,File *param_1)

{
  uint uVar1;
  bool bVar2;
  DWORD DVar3;
  long lVar4;
  uint uVar5;
  ItemInfo *pIVar6;
  int in_R8D;
  int iVar7;
  ulonglong uVar8;
  undefined1 auStack_68 [32];
  undefined8 local_48;
  DuplicateDetector *local_40;
  longlong local_28;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_68;
  *(undefined1 *)&this->field_0x68 = 1;
  local_40 = this;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  SetCount((CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            *)this,0,in_R8D);
  local_48 = 0;
  DVar3 = SetFilePointer((HANDLE)param_1->field_0x8,0,(PLONG)((longlong)&local_48 + 4),0);
  local_48 = CONCAT44(local_48._4_4_,DVar3);
  if ((DVar3 == 0xffffffff) && (DVar3 = GetLastError(), DVar3 != 0)) {
    Base::ThrowLastError();
  }
  local_48 = 0;
  DVar3 = GetFileSize((HANDLE)param_1->field_0x8,(LPDWORD)((longlong)&local_48 + 4));
  local_48 = CONCAT44(local_48._4_4_,DVar3);
  if (DVar3 == 0xffffffff) {
    DVar3 = GetLastError();
    if (DVar3 != 0) {
      Base::ThrowLastError();
    }
    DVar3 = (uint)local_48;
  }
  if (0xffffffff < local_48) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  if (DVar3 != 0) {
    if (DVar3 < 9) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    uVar1 = DVar3 - 8;
    uVar8 = (ulonglong)uVar1 / 0xc;
    if ((ulonglong)uVar1 != uVar8 * 0xc) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    iVar7 = 8;
    lVar4 = Base::File::ReadBytes(param_1,&local_28,8);
    if (lVar4 != 8) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    if (local_28 != s_tscny725_1800ce2e0._0_8_) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    if (uVar1 != 0) {
      bVar2 = ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::SetCount((CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          *)this,uVar8,iVar7);
      if (!bVar2) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7ff8fff2);
      }
      uVar5 = Base::File::ReadBytes(param_1,*(void **)this->pad_0x0,uVar1);
      if (uVar5 != uVar1) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fff0001);
      }
      if (1 < (ulonglong)this->field_0x8) {
        pIVar6 = ATL::
                 CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                 ::operator[]((CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                               *)this,0);
        uVar8 = 1;
        while( true ) {
          iVar7 = *(int *)pIVar6;
          if ((ulonglong)this->field_0x8 <= uVar8) break;
          pIVar6 = ATL::
                   CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                   ::operator[]((CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                                 *)this,uVar8);
          if (*(int *)pIVar6 <= iVar7) {
                    /* WARNING: Subroutine does not return */
            Base::Throw(-0x7fff0001);
          }
          uVar8 = (ulonglong)((int)uVar8 + 1);
        }
      }
    }
  }
  return;
}

// ==========================================================================
// DuplicateDetector::RemoveAcquiredItem
// Address: 1800725d4   Size: 81 bytes
// Mangled: ?RemoveAcquiredItem@DuplicateDetector@@QEAAXJ@Z
// ==========================================================================
/* public: void __cdecl DuplicateDetector::RemoveAcquiredItem(long) __ptr64 */

void __thiscall DuplicateDetector::RemoveAcquiredItem(DuplicateDetector *this,long param_1)

{
  CNode *pCVar1;
  uint local_res8 [2];
  uint local_res18 [2];
  CNode *local_res20;
  
  local_res18[0] = 0;
  local_res8[0] = 0;
  pCVar1 = ATL::
           CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
           GetNode((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
                    *)&this->field_0x20,param_1,local_res18,local_res8,&local_res20);
  if (pCVar1 != (CNode *)0x0) {
    ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::RemoveKey
              ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
               &this->field_0x20,param_1);
  }
  return;
}

// ==========================================================================
// DuplicateDetector::SaveToFile
// Address: 180072680   Size: 180 bytes
// Mangled: ?SaveToFile@DuplicateDetector@@AEAAXPEAVFile@Base@@@Z
// ==========================================================================
/* private: void __cdecl DuplicateDetector::SaveToFile(class Base::File * __ptr64) __ptr64 */

void __thiscall DuplicateDetector::SaveToFile(DuplicateDetector *this,File *param_1)

{
  code *pcVar1;
  DWORD DVar2;
  BOOL BVar3;
  undefined8 local_res10;
  
  local_res10 = 0;
  DVar2 = SetFilePointer((HANDLE)param_1->field_0x8,0,(PLONG)((longlong)&local_res10 + 4),0);
  local_res10 = CONCAT44(local_res10._4_4_,DVar2);
  if (DVar2 == 0xffffffff) {
    DVar2 = GetLastError();
    if (DVar2 != 0) {
      Base::ThrowLastError();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  Base::File::WriteBytes(param_1,s_tscny725_1800ce2e0,8);
  if (this->field_0x8 != 0) {
    Base::File::WriteBytes(param_1,*(void **)this->pad_0x0,*(int *)&this->field_0x8 * 0xc);
  }
  BVar3 = SetEndOfFile((HANDLE)param_1->field_0x8);
  if (BVar3 == 0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

