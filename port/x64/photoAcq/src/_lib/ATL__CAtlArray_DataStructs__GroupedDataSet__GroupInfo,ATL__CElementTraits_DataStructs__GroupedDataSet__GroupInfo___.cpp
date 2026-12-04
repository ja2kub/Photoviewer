// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<DataStructs__GroupedDataSet__GroupInfo,ATL__CElementTraits<DataStructs__GroupedDataSet__GroupInfo>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<DataStructs__GroupedDataSet__GroupInfo,ATL__CElementTraits<DataStructs__GroupedDataSet__GroupInfo>_>::~CAtlArray<DataStructs__GroupedDataSet__GroupInfo,ATL__CElementTraits<DataStructs__GroupedDataSet__GroupInfo>_>
// Address: 18008bb80   Size: 47 bytes
// Mangled: ??1?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<struct DataStructs__GroupedDataSet__GroupInfo,class
   ATL__CElementTraits__structDataStructs_GroupedDataSet_GroupInfo >::~CAtlArray<struct
   DataStructs__GroupedDataSet__GroupInfo,class ATL__CElementTraits<struct
   DataStructs__GroupedDataSet__GroupInfo> >(void) __ptr64 */

void __thiscall
ATL__CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__dtor_CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
          (CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
           *self)

{
  if (*(GroupInfo **)self->pad_0x0 != (GroupInfo *)0x0) {
    CallDestructors(*(GroupInfo **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<DataStructs__GroupedDataSet__GroupInfo,ATL__CElementTraits<DataStructs__GroupedDataSet__GroupInfo>_>::operator_index
// Address: 18008bc94   Size: 43 bytes
// Mangled: ??A?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QEBAAEBUGroupInfo@GroupedDataSet@DataStructs@@_K@Z
// ==========================================================================
/* public: struct DataStructs__GroupedDataSet__GroupInfo const & __ptr64 __cdecl
   ATL__CAtlArray<struct DataStructs__GroupedDataSet__GroupInfo,class ATL__CElementTraits<struct
   DataStructs__GroupedDataSet__GroupInfo> >::operator_index(unsigned __int64)const __ptr64 */

GroupInfo * __thiscall
ATL__CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__operator_index(CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
             *self,__uint64 param_1)

{
  code *pcVar1;
  GroupInfo *pGVar2;
  
  if ((param_1 < *(ulonglong *)((char *)&self->field_0x8))) {
    return (GroupInfo *)(param_1 * 0x40 + *(longlong *)self->pad_0x0);
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pGVar2 = (GroupInfo *)(*pcVar1)();
  return pGVar2;
}

// ==========================================================================
// ATL__CAtlArray<DataStructs__GroupedDataSet__GroupInfo,ATL__CElementTraits<DataStructs__GroupedDataSet__GroupInfo>_>::CallConstructors
// Address: 18008bd1c   Size: 116 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@CAXPEAUGroupInfo@GroupedDataSet@DataStructs@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<struct DataStructs__GroupedDataSet__GroupInfo,class
   ATL__CElementTraits__structDataStructs_GroupedDataSet_GroupInfo >::CallConstructors(struct
   DataStructs__GroupedDataSet__GroupInfo * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__CallConstructors(GroupInfo *param_1,__uint64 param_2)

{
  CAtlStringMgr *pCVar1;
  undefined8 *puVar2;
  
  if (param_2 != 0) {
    puVar2 = (undefined8 *)(param_1[1].pad_0x0 + 8);
    do {
      *(undefined4 *)(puVar2 + -5) = 0xffffffff;
      puVar2[-4] = 0;
      pCVar1 = Base__String__GetBaseStringManager();
      CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                ((CSimpleStringT__unsigned_short_0 *)(puVar2 + -3),(IAtlStringMgr *)pCVar1);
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
// ATL__CAtlArray<DataStructs__GroupedDataSet__GroupInfo,ATL__CElementTraits<DataStructs__GroupedDataSet__GroupInfo>_>::CallDestructors
// Address: 18008bdf0   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@CAXPEAUGroupInfo@GroupedDataSet@DataStructs@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<struct DataStructs__GroupedDataSet__GroupInfo,class
   ATL__CElementTraits__structDataStructs_GroupedDataSet_GroupInfo >::CallDestructors(struct
   DataStructs__GroupedDataSet__GroupInfo * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__CallDestructors(GroupInfo *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      DataStructs__GroupedDataSet__GroupInfo__dtor_GroupInfo(param_1);
      param_1 = param_1 + 2;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<DataStructs__GroupedDataSet__GroupInfo,ATL__CElementTraits<DataStructs__GroupedDataSet__GroupInfo>_>::GrowBuffer
// Address: 18008c02c   Size: 210 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<struct DataStructs__GroupedDataSet__GroupInfo,class
   ATL__CElementTraits__structDataStructs_GroupedDataSet_GroupInfo >::GrowBuffer(unsigned
   __int64) __ptr64 */

bool __thiscall
ATL__CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__GrowBuffer(CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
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
      lVar2 = _o_calloc(param_1,0x40);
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
      pvVar3 = (void *)_o_calloc(param_1,0x40);
      if (pvVar3 == (void *)0x0) {
        return false;
      }
      _Var5 = self->field_0x8 << 6;
      Checked__memmove_s(pvVar3,_Var5,*(void **)self->pad_0x0,_Var5);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(void **)self->pad_0x0 = pvVar3;
    }
    self->field_0x10 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL__CAtlArray<DataStructs__GroupedDataSet__GroupInfo,ATL__CElementTraits<DataStructs__GroupedDataSet__GroupInfo>_>::SetCount
// Address: 18008c9d8   Size: 180 bytes
// Mangled: ?SetCount@?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<struct DataStructs__GroupedDataSet__GroupInfo,class
   ATL__CElementTraits__structDataStructs_GroupedDataSet_GroupInfo >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL__CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__SetCount(CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
           *self,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  GroupInfo *pGVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)self->pad_0x0 != 0) {
      CallDestructors(*(GroupInfo **)self->pad_0x0,self->field_0x8);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(undefined8 *)self->pad_0x0 = 0;
    }
    self->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)self->field_0x10 < param_1) {
      bVar2 = GrowBuffer(self,param_1);
      if (!bVar2) {
        return bVar2;
      }
      uVar1 = self->field_0x8;
      pGVar3 = (GroupInfo *)(uVar1 * 0x40 + *(longlong *)self->pad_0x0);
    }
    else {
      uVar1 = self->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          CallDestructors((GroupInfo *)(param_1 * 0x40 + *(longlong *)self->pad_0x0),uVar1 - param_1
                         );
        }
        goto LAB_18008ca76;
      }
      pGVar3 = (GroupInfo *)(uVar1 * 0x40 + *(longlong *)self->pad_0x0);
    }
    CallConstructors(pGVar3,param_1 - uVar1);
  }
LAB_18008ca76:
  self->field_0x8 = param_1;
  return true;
}

