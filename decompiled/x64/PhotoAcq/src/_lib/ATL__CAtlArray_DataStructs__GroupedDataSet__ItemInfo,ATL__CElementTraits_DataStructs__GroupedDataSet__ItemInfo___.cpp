// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>::operator[]
// Address: 180071a10   Size: 47 bytes
// Mangled: ??A?$CAtlArray@UItemInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UItemInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QEBAAEBUItemInfo@GroupedDataSet@DataStructs@@_K@Z
// ==========================================================================
/* public: struct DataStructs::GroupedDataSet::ItemInfo const & __ptr64 __cdecl
   ATL::CAtlArray<struct DataStructs::GroupedDataSet::ItemInfo,class ATL::CElementTraits<struct
   DataStructs::GroupedDataSet::ItemInfo> >::operator[](unsigned __int64)const __ptr64 */

ItemInfo * __thiscall
ATL::
CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
::operator[](CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
             *this,__uint64 param_1)

{
  code *pcVar1;
  ItemInfo *pIVar2;
  
  if (param_1 < (ulonglong)this->field_0x8) {
    return (ItemInfo *)(*(longlong *)this->pad_0x0 + param_1 * 0xc);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pIVar2 = (ItemInfo *)(*pcVar1)();
  return pIVar2;
}

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>::GrowBuffer
// Address: 1800720ec   Size: 214 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UItemInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UItemInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<struct DataStructs::GroupedDataSet::ItemInfo,class
   ATL::CElementTraits<struct DataStructs::GroupedDataSet::ItemInfo> >::GrowBuffer(unsigned __int64)
   __ptr64 */

bool __thiscall
ATL::
CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
::GrowBuffer(CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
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
      lVar2 = _o_calloc(param_1,0xc);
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
      pvVar3 = (void *)_o_calloc(param_1,0xc);
      if (pvVar3 == (void *)0x0) {
        return false;
      }
      _Var5 = this->field_0x8 * 0xc;
      Checked::memmove_s(pvVar3,_Var5,*(void **)this->pad_0x0,_Var5);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(void **)this->pad_0x0 = pvVar3;
    }
    this->field_0x10 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>::CallConstructors
// Address: 18008bd98   Size: 39 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UItemInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UItemInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@CAXPEAUItemInfo@GroupedDataSet@DataStructs@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<struct DataStructs::GroupedDataSet::ItemInfo,class
   ATL::CElementTraits<struct DataStructs::GroupedDataSet::ItemInfo> >::CallConstructors(struct
   DataStructs::GroupedDataSet::ItemInfo * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
::CallConstructors(ItemInfo *param_1,__uint64 param_2)

{
  ItemInfo *pIVar1;
  
  if (param_2 != 0) {
    pIVar1 = param_1 + 8;
    do {
      *(undefined4 *)(pIVar1 + -8) = 0xffffffff;
      *(undefined4 *)(pIVar1 + -4) = 0xffffffff;
      *(undefined4 *)pIVar1 = 0xffffffff;
      pIVar1 = pIVar1 + 0xc;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>::SetCount
// Address: 18008ca94   Size: 134 bytes
// Mangled: ?SetCount@?$CAtlArray@UItemInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UItemInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<struct DataStructs::GroupedDataSet::ItemInfo,class
   ATL::CElementTraits<struct DataStructs::GroupedDataSet::ItemInfo> >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL::
CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
::SetCount(CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
           *this,__uint64 param_1,int param_2)

{
  bool bVar1;
  ulonglong uVar2;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      _o_free(*(undefined8 *)this->pad_0x0);
      *(undefined8 *)this->pad_0x0 = 0;
    }
    this->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)this->field_0x10 < param_1) {
      bVar1 = GrowBuffer(this,param_1);
      if (!bVar1) {
        return bVar1;
      }
      uVar2 = this->field_0x8;
    }
    else {
      uVar2 = this->field_0x8;
      if (param_1 <= uVar2) goto LAB_18008cb04;
    }
    CallConstructors((ItemInfo *)(*(longlong *)this->pad_0x0 + uVar2 * 0xc),param_1 - uVar2);
  }
LAB_18008cb04:
  this->field_0x8 = param_1;
  return true;
}

