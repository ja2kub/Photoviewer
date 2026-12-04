// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<DuplicateDetector__ItemData,ATL__CElementTraits<DuplicateDetector__ItemData>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<DuplicateDetector__ItemData,ATL__CElementTraits<DuplicateDetector__ItemData>_>::SetCount
// Address: 1800727d8   Size: 110 bytes
// Mangled: ?SetCount@?$CAtlArray@UItemData@DuplicateDetector@@V?$CElementTraits@UItemData@DuplicateDetector@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<struct DuplicateDetector__ItemData,class
   ATL__CElementTraits__structDuplicateDetector_ItemData >::SetCount(unsigned __int64,int) __ptr64
    */

bool __thiscall
ATL__CAtlArray__DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__SetCount(CAtlArray__DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData
         *self,__uint64 param_1,int param_2)

{
  bool bVar1;
  CAtlArray__DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData *pCVar2;
  __uint64 _Var3;
  
  if (param_1 == 0) {
    if (*(longlong *)self->pad_0x0 != 0) {
      _o_free(*(undefined8 *)self->pad_0x0);
      *(undefined8 *)self->pad_0x0 = 0;
    }
    self->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    pCVar2 = self;
    _Var3 = param_1;
    if ((ulonglong)self->field_0x10 < param_1) {
      bVar1 = CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__GrowBuffer((CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
                            *)self,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if ((param_1 < *(ulonglong *)((char *)&self->field_0x8))) goto LAB_180072825;
    CAtlArray__int_ATL_CElementTraits_int__CallConstructors((int *)pCVar2,_Var3);
  }
LAB_180072825:
  self->field_0x8 = param_1;
  return true;
}

