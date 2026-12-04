// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>::operator[]
// Address: 100715c7   Size: 33 bytes
// Mangled: ??A?$CAtlArray@UItemInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UItemInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QAEAAUItemInfo@GroupedDataSet@DataStructs@@I@Z
// ==========================================================================
/* public: struct DataStructs::GroupedDataSet::ItemInfo & __thiscall ATL::CAtlArray<struct
   DataStructs::GroupedDataSet::ItemInfo,class ATL::CElementTraits<struct
   DataStructs::GroupedDataSet::ItemInfo> >::operator[](unsigned int) */

ItemInfo * __thiscall
ATL::
CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
::operator[](CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
             *this,uint param_1)

{
  uint extraout_EAX;
  CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
  *extraout_ECX;
  
  if (*(uint *)(this->pad_0x0 + 4) <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    this = extraout_ECX;
  }
  return (ItemInfo *)(param_1 * 0xc + *(int *)this->pad_0x0);
}

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>::SetCount
// Address: 100875ad   Size: 94 bytes
// Mangled: ?SetCount@?$CAtlArray@UItemInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UItemInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<struct DataStructs::GroupedDataSet::ItemInfo,class
   ATL::CElementTraits<struct DataStructs::GroupedDataSet::ItemInfo> >::SetCount(unsigned int,int)
    */

bool __thiscall
ATL::
CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
::SetCount(CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
           *this,uint param_1,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  ItemInfo *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)this->pad_0x0 != 0) {
      o_free(*(undefined4 *)this->pad_0x0);
      *(undefined4 *)this->pad_0x0 = 0;
    }
    *(undefined4 *)&this->field_0x8 = 0;
  }
  else {
    if (*(uint *)&this->field_0x8 < param_1) {
      bVar1 = CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::GrowBuffer((CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                            *)this,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= *(uint *)(this->pad_0x0 + 4)) goto LAB_10087600;
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_10087600:
  *(uint *)(this->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>::CallConstructors
// Address: 100876fb   Size: 27 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UItemInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UItemInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@CGXPAUItemInfo@GroupedDataSet@DataStructs@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<struct DataStructs::GroupedDataSet::ItemInfo,class
   ATL::CElementTraits<struct DataStructs::GroupedDataSet::ItemInfo> >::CallConstructors(struct
   DataStructs::GroupedDataSet::ItemInfo *,unsigned int) */

void ATL::
     CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
     ::CallConstructors(ItemInfo *param_1,uint param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  int in_EDX;
  
  if (in_EDX != 0) {
    puVar1 = (undefined4 *)(in_ECX + 8);
    do {
      puVar1[-2] = 0xffffffff;
      puVar1[-1] = 0xffffffff;
      *puVar1 = 0xffffffff;
      puVar1 = puVar1 + 3;
      in_EDX = in_EDX + -1;
    } while (in_EDX != 0);
  }
  return;
}

