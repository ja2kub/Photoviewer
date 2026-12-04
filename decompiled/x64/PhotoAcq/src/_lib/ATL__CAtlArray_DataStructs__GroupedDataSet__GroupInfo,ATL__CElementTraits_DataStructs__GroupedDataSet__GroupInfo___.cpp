// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>::~CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
// Address: 18008bb80   Size: 47 bytes
// Mangled: ??1?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<struct DataStructs::GroupedDataSet::GroupInfo,class
   ATL::CElementTraits<struct DataStructs::GroupedDataSet::GroupInfo> >::~CAtlArray<struct
   DataStructs::GroupedDataSet::GroupInfo,class ATL::CElementTraits<struct
   DataStructs::GroupedDataSet::GroupInfo> >(void) __ptr64 */

void __thiscall
ATL::
CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
::
~CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
          (CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
           *this)

{
  if (*(GroupInfo **)this->pad_0x0 != (GroupInfo *)0x0) {
    CallDestructors(*(GroupInfo **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>::operator[]
// Address: 18008bc94   Size: 43 bytes
// Mangled: ??A?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QEBAAEBUGroupInfo@GroupedDataSet@DataStructs@@_K@Z
// ==========================================================================
/* public: struct DataStructs::GroupedDataSet::GroupInfo const & __ptr64 __cdecl
   ATL::CAtlArray<struct DataStructs::GroupedDataSet::GroupInfo,class ATL::CElementTraits<struct
   DataStructs::GroupedDataSet::GroupInfo> >::operator[](unsigned __int64)const __ptr64 */

GroupInfo * __thiscall
ATL::
CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
::operator[](CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
             *this,__uint64 param_1)

{
  code *pcVar1;
  GroupInfo *pGVar2;
  
  if (param_1 < (ulonglong)this->field_0x8) {
    return (GroupInfo *)(param_1 * 0x40 + *(longlong *)this->pad_0x0);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pGVar2 = (GroupInfo *)(*pcVar1)();
  return pGVar2;
}

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>::CallConstructors
// Address: 18008bd1c   Size: 116 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@CAXPEAUGroupInfo@GroupedDataSet@DataStructs@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<struct DataStructs::GroupedDataSet::GroupInfo,class
   ATL::CElementTraits<struct DataStructs::GroupedDataSet::GroupInfo> >::CallConstructors(struct
   DataStructs::GroupedDataSet::GroupInfo * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
::CallConstructors(GroupInfo *param_1,__uint64 param_2)

{
  CAtlStringMgr *pCVar1;
  undefined8 *puVar2;
  
  if (param_2 != 0) {
    puVar2 = (undefined8 *)(param_1[1].pad_0x0 + 8);
    do {
      *(undefined4 *)(puVar2 + -5) = 0xffffffff;
      puVar2[-4] = 0;
      pCVar1 = Base::String::GetBaseStringManager();
      CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                ((CSimpleStringT<unsigned_short,0> *)(puVar2 + -3),(IAtlStringMgr *)pCVar1);
      puVar2[-2] = 0;
      puVar2[-1] = 0;
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
      *(undefined4 *)(puVar2 + 2) = 0;
      puVar2 = puVar2 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>::CallDestructors
// Address: 18008bdf0   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@CAXPEAUGroupInfo@GroupedDataSet@DataStructs@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<struct DataStructs::GroupedDataSet::GroupInfo,class
   ATL::CElementTraits<struct DataStructs::GroupedDataSet::GroupInfo> >::CallDestructors(struct
   DataStructs::GroupedDataSet::GroupInfo * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
::CallDestructors(GroupInfo *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      DataStructs::GroupedDataSet::GroupInfo::~GroupInfo(param_1);
      param_1 = param_1 + 2;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>::GrowBuffer
// Address: 18008c02c   Size: 210 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<struct DataStructs::GroupedDataSet::GroupInfo,class
   ATL::CElementTraits<struct DataStructs::GroupedDataSet::GroupInfo> >::GrowBuffer(unsigned
   __int64) __ptr64 */

bool __thiscall
ATL::
CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
::GrowBuffer(CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
             *this,__uint64 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  void *pvVar3;
  ulonglong uVar4;
  __uint64 _Var5;
  
  uVar1 = this->field_0x10;
  if (uVar1 < param_1) {
    uVar4 = (ulonglong)*(int *)&this->field_0x18;
    if (*(longlong *)this->pad_0x0 == 0) {
      if (param_1 < uVar4) {
        param_1 = uVar4;
      }
      lVar2 = _o_calloc(param_1,0x40);
      *(longlong *)this->pad_0x0 = lVar2;
      if (lVar2 == 0) {
        return false;
      }
    }
    else {
      if (uVar4 == 0) {
        uVar4 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar4 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar4) {
        param_1 = uVar1 + uVar4;
      }
      pvVar3 = (void *)_o_calloc(param_1,0x40);
      if (pvVar3 == (void *)0x0) {
        return false;
      }
      _Var5 = this->field_0x8 << 6;
      Checked::memmove_s(pvVar3,_Var5,*(void **)this->pad_0x0,_Var5);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(void **)this->pad_0x0 = pvVar3;
    }
    this->field_0x10 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>::SetCount
// Address: 18008c9d8   Size: 180 bytes
// Mangled: ?SetCount@?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<struct DataStructs::GroupedDataSet::GroupInfo,class
   ATL::CElementTraits<struct DataStructs::GroupedDataSet::GroupInfo> >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL::
CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
::SetCount(CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
           *this,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  GroupInfo *pGVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      CallDestructors(*(GroupInfo **)this->pad_0x0,this->field_0x8);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(undefined8 *)this->pad_0x0 = 0;
    }
    this->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)this->field_0x10 < param_1) {
      bVar2 = GrowBuffer(this,param_1);
      if (!bVar2) {
        return bVar2;
      }
      uVar1 = this->field_0x8;
      pGVar3 = (GroupInfo *)(uVar1 * 0x40 + *(longlong *)this->pad_0x0);
    }
    else {
      uVar1 = this->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          CallDestructors((GroupInfo *)(param_1 * 0x40 + *(longlong *)this->pad_0x0),uVar1 - param_1
                         );
        }
        goto LAB_18008ca76;
      }
      pGVar3 = (GroupInfo *)(uVar1 * 0x40 + *(longlong *)this->pad_0x0);
    }
    CallConstructors(pGVar3,param_1 - uVar1);
  }
LAB_18008ca76:
  this->field_0x8 = param_1;
  return true;
}

