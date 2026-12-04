// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>::operator[]
// Address: 1001e04c   Size: 33 bytes
// Mangled: ??A?$CAtlArray@UPhysicalID@GroupedDataSet@DataStructs@@V?$CElementTraits@UPhysicalID@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QAEAAUPhysicalID@GroupedDataSet@DataStructs@@I@Z
// ==========================================================================
/* public: struct DataStructs::GroupedDataSet::PhysicalID & __thiscall ATL::CAtlArray<struct
   DataStructs::GroupedDataSet::PhysicalID,class ATL::CElementTraits<struct
   DataStructs::GroupedDataSet::PhysicalID> >::operator[](unsigned int) */

PhysicalID * __thiscall
ATL::
CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
::operator[](CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
             *this,uint param_1)

{
  CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
  *extraout_ECX;
  uint extraout_EDX;
  
  if (*(uint *)(this->pad_0x0 + 4) <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    this = extraout_ECX;
    param_1 = extraout_EDX;
  }
  return (PhysicalID *)(*(int *)this->pad_0x0 + param_1 * 4);
}

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>::SetCount
// Address: 1008754f   Size: 88 bytes
// Mangled: ?SetCount@?$CAtlArray@UPhysicalID@GroupedDataSet@DataStructs@@V?$CElementTraits@UPhysicalID@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<struct DataStructs::GroupedDataSet::PhysicalID,class
   ATL::CElementTraits<struct DataStructs::GroupedDataSet::PhysicalID> >::SetCount(unsigned int,int)
    */

bool __thiscall
ATL::
CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
::SetCount(CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
           *this,uint param_1,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  PhysicalID *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)this->pad_0x0 != 0) {
      o_free(*(undefined4 *)this->pad_0x0);
      *(undefined4 *)this->pad_0x0 = 0;
    }
    *(undefined4 *)&this->field_0x8 = 0;
  }
  else {
    if (*(uint *)&this->field_0x8 < param_1) {
      bVar1 = CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
              ::GrowBuffer((CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
                            *)this,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= *(uint *)(this->pad_0x0 + 4)) goto LAB_1008759c;
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_1008759c:
  *(uint *)(this->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>::CallConstructors
// Address: 100876e3   Size: 18 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UPhysicalID@GroupedDataSet@DataStructs@@V?$CElementTraits@UPhysicalID@GroupedDataSet@DataStructs@@@ATL@@@ATL@@CGXPAUPhysicalID@GroupedDataSet@DataStructs@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<struct
   DataStructs::GroupedDataSet::PhysicalID,class ATL::CElementTraits<struct
   DataStructs::GroupedDataSet::PhysicalID> >::CallConstructors(struct
   DataStructs::GroupedDataSet::PhysicalID *,unsigned int) */

void ATL::
     CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
     ::CallConstructors(PhysicalID *param_1,uint param_2)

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

