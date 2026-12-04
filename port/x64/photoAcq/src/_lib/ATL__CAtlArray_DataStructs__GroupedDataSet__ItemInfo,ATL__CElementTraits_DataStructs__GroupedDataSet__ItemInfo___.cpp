// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<DataStructs__GroupedDataSet__ItemInfo,ATL__CElementTraits<DataStructs__GroupedDataSet__ItemInfo>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<DataStructs__GroupedDataSet__ItemInfo,ATL__CElementTraits<DataStructs__GroupedDataSet__ItemInfo>_>::operator_index
// Address: 180071a10   Size: 47 bytes
// Mangled: ??A?$CAtlArray@UItemInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UItemInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QEBAAEBUItemInfo@GroupedDataSet@DataStructs@@_K@Z
// ==========================================================================
/* public: struct DataStructs__GroupedDataSet__ItemInfo const & __ptr64 __cdecl
   ATL__CAtlArray<struct DataStructs__GroupedDataSet__ItemInfo,class ATL__CElementTraits<struct
   DataStructs__GroupedDataSet__ItemInfo> >::operator_index(unsigned __int64)const __ptr64 */

ItemInfo * __thiscall
ATL__CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__operator_index(CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
             *self,__uint64 param_1)

{
  code *pcVar1;
  ItemInfo *pIVar2;
  
  if ((param_1 < *(ulonglong *)((char *)&self->field_0x8))) {
    return (ItemInfo *)(*(longlong *)self->pad_0x0 + param_1 * 0xc);
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pIVar2 = (ItemInfo *)(*pcVar1)();
  return pIVar2;
}

// ==========================================================================
// ATL__CAtlArray<DataStructs__GroupedDataSet__ItemInfo,ATL__CElementTraits<DataStructs__GroupedDataSet__ItemInfo>_>::GrowBuffer
// Address: 1800720ec   Size: 214 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UItemInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UItemInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<struct DataStructs__GroupedDataSet__ItemInfo,class
   ATL__CElementTraits__structDataStructs_GroupedDataSet_ItemInfo >::GrowBuffer(unsigned __int64)
   __ptr64 */

bool __thiscall
ATL__CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__GrowBuffer(CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
             *self,__uint64 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  void *pvVar3;
  ulonglong uVar4;
  __uint64 _Var5;
  
  uVar1 = self->field_0x10;
  if (uVar1 < param_1) {
    uVar4 = (ulonglong)*(int *)&self->field_0x18;
    if (*(longlong *)self->pad_0x0 == 0) {
      if (param_1 < uVar4) {
        param_1 = uVar4;
      }
      lVar2 = _o_calloc(param_1,0xc);
      *(longlong *)self->pad_0x0 = lVar2;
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
      _Var5 = self->field_0x8 * 0xc;
      Checked__memmove_s(pvVar3,_Var5,*(void **)self->pad_0x0,_Var5);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(void **)self->pad_0x0 = pvVar3;
    }
    self->field_0x10 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL__CAtlArray<DataStructs__GroupedDataSet__ItemInfo,ATL__CElementTraits<DataStructs__GroupedDataSet__ItemInfo>_>::CallConstructors
// Address: 18008bd98   Size: 39 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UItemInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UItemInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@CAXPEAUItemInfo@GroupedDataSet@DataStructs@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<struct DataStructs__GroupedDataSet__ItemInfo,class
   ATL__CElementTraits__structDataStructs_GroupedDataSet_ItemInfo >::CallConstructors(struct
   DataStructs__GroupedDataSet__ItemInfo * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__CallConstructors(ItemInfo *param_1,__uint64 param_2)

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
// ATL__CAtlArray<DataStructs__GroupedDataSet__ItemInfo,ATL__CElementTraits<DataStructs__GroupedDataSet__ItemInfo>_>::SetCount
// Address: 18008ca94   Size: 134 bytes
// Mangled: ?SetCount@?$CAtlArray@UItemInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UItemInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<struct DataStructs__GroupedDataSet__ItemInfo,class
   ATL__CElementTraits__structDataStructs_GroupedDataSet_ItemInfo >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL__CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__SetCount(CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
           *self,__uint64 param_1,int param_2)

{
  bool bVar1;
  ulonglong uVar2;
  
  if (param_1 == 0) {
    if (*(longlong *)self->pad_0x0 != 0) {
      _o_free(*(undefined8 *)self->pad_0x0);
      *(undefined8 *)self->pad_0x0 = 0;
    }
    self->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)self->field_0x10 < param_1) {
      bVar1 = GrowBuffer(self,param_1);
      if (!bVar1) {
        return bVar1;
      }
      uVar2 = self->field_0x8;
    }
    else {
      uVar2 = self->field_0x8;
      if (param_1 <= uVar2) goto LAB_18008cb04;
    }
    CallConstructors((ItemInfo *)(*(longlong *)self->pad_0x0 + uVar2 * 0xc),param_1 - uVar2);
  }
LAB_18008cb04:
  self->field_0x8 = param_1;
  return true;
}

