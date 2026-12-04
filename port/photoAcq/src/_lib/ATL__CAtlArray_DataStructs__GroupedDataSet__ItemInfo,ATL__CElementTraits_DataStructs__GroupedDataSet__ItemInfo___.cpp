// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__operator[]
// Address: 100715c7   Size: 33 bytes
// Mangled: ??A?$CAtlArray@UItemInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UItemInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QAEAAUItemInfo@GroupedDataSet@DataStructs@@I@Z
// ==========================================================================
/* public: struct ItemInfo & __thiscall ATL__CAtlArray<struct
   ItemInfo,class ATL__CElementTraits<struct
   ItemInfo> >operator[](unsigned int) */

ItemInfo * __thiscall__ATL__CAtlArray_DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__operator_index(CAtlArray_DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
             *self,uint param_1)

{
  uint extraout_EAX;
  CAtlArray_DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
  *extraout_ECX;
  
  if (*(uint *)(self->pad_0x0 + 4) <= param_1) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    self = extraout_ECX;
  }
  return (ItemInfo *)(param_1 * 0xc + *(int *)self->pad_0x0);
}

// ==========================================================================
// SetCount
// Address: 100875ad   Size: 94 bytes
// Mangled: ?SetCount@?$CAtlArray@UItemInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UItemInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<struct ItemInfo,class
   ATL__CElementTraits<struct ItemInfo> >SetCount(unsigned int,int)
    */

bool __thiscall__ATL__CAtlArray_DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__SetCount(CAtlArray_DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
           *self,uint param_1,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  ItemInfo *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)self->pad_0x0 != 0) {
      o_free(*(undefined4 *)self->pad_0x0);
      *(undefined4 *)self->pad_0x0 = 0;
    }
    *(undefined4 *)&self->field_0x8 = 0;
  }
  else {
    if (*(uint *)&self->field_0x8 < param_1) {
      bVar1 = CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__GrowBuffer((CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData
                            *)self,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= *(uint *)(self->pad_0x0 + 4)) goto LAB_10087600;
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_10087600:
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// CallConstructors
// Address: 100876fb   Size: 27 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UItemInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UItemInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@CGXPAUItemInfo@GroupedDataSet@DataStructs@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<struct ItemInfo,class
   ATL__CElementTraits<struct ItemInfo> >CallConstructors(struct
   ItemInfo *,unsigned int) */

void ATL__CAtlArray_DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__CallConstructors(ItemInfo *param_1,uint param_2)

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

