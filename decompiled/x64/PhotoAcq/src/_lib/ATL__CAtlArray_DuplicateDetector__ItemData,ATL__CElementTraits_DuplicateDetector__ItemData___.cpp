// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::SetCount
// Address: 1800727d8   Size: 110 bytes
// Mangled: ?SetCount@?$CAtlArray@UItemData@DuplicateDetector@@V?$CElementTraits@UItemData@DuplicateDetector@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<struct DuplicateDetector::ItemData,class
   ATL::CElementTraits<struct DuplicateDetector::ItemData> >::SetCount(unsigned __int64,int) __ptr64
    */

bool __thiscall
ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
SetCount(CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
         *this,__uint64 param_1,int param_2)

{
  bool bVar1;
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_> *pCVar2;
  __uint64 _Var3;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      _o_free(*(undefined8 *)this->pad_0x0);
      *(undefined8 *)this->pad_0x0 = 0;
    }
    this->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    pCVar2 = this;
    _Var3 = param_1;
    if ((ulonglong)this->field_0x10 < param_1) {
      bVar1 = CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
              ::GrowBuffer((CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                            *)this,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= (ulonglong)this->field_0x8) goto LAB_180072825;
    CAtlArray<int,ATL::CElementTraits<int>_>::CallConstructors((int *)pCVar2,_Var3);
  }
LAB_180072825:
  this->field_0x8 = param_1;
  return true;
}

