// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator[]
// Address: 1001e04c   Size: 33 bytes
// Mangled: ??A?$CAtlArray@UPhysicalID@GroupedDataSet@DataStructs@@V?$CElementTraits@UPhysicalID@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QAEAAUPhysicalID@GroupedDataSet@DataStructs@@I@Z
// ==========================================================================
/* public: struct PhysicalID & __thiscall ATL__CAtlArray<struct
   PhysicalID,class ATL__CElementTraits<struct
   PhysicalID> >operator[](unsigned int) */

PhysicalID * __thiscall__ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index(CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
             *self,uint param_1)

{
  CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
  *extraout_ECX;
  uint extraout_EDX;
  
  if (*(uint *)(self->pad_0x0 + 4) <= param_1) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    self = extraout_ECX;
    param_1 = extraout_EDX;
  }
  return (PhysicalID *)(*(int *)self->pad_0x0 + param_1 * 4);
}

// ==========================================================================
// SetCount
// Address: 1008754f   Size: 88 bytes
// Mangled: ?SetCount@?$CAtlArray@UPhysicalID@GroupedDataSet@DataStructs@@V?$CElementTraits@UPhysicalID@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<struct PhysicalID,class
   ATL__CElementTraits<struct PhysicalID> >SetCount(unsigned int,int)
    */

bool __thiscall__ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__SetCount(CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
           *self,uint param_1,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  PhysicalID *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)self->pad_0x0 != 0) {
      o_free(*(undefined4 *)self->pad_0x0);
      *(undefined4 *)self->pad_0x0 = 0;
    }
    *(undefined4 *)&self->field_0x8 = 0;
  }
  else {
    if (*(uint *)&self->field_0x8 < param_1) {
      bVar1 = CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__GrowBuffer((CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
                            *)self,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= *(uint *)(self->pad_0x0 + 4)) goto LAB_1008759c;
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_1008759c:
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// CallConstructors
// Address: 100876e3   Size: 18 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UPhysicalID@GroupedDataSet@DataStructs@@V?$CElementTraits@UPhysicalID@GroupedDataSet@DataStructs@@@ATL@@@ATL@@CGXPAUPhysicalID@GroupedDataSet@DataStructs@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<struct
   PhysicalID,class ATL__CElementTraits<struct
   PhysicalID> >CallConstructors(struct
   PhysicalID *,unsigned int) */

void ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__CallConstructors(PhysicalID *param_1,uint param_2)

{
  undefined4 *in_ECX;
  int in_EDX;
  
  if (in_EDX != 0) {
    for (; in_EDX != 0; in_EDX = in_EDX + -1) {
      *in_ECX = 0xffffffff;
      in_ECX = in_ECX + 1;
    }
  }
  return;
}

