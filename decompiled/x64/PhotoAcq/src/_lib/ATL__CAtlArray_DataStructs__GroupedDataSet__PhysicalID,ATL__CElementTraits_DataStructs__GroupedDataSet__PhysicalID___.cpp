// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>::~CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
// Address: 1800284fc   Size: 29 bytes
// Mangled: ??1?$CAtlArray@UPhysicalID@GroupedDataSet@DataStructs@@V?$CElementTraits@UPhysicalID@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<struct DataStructs::GroupedDataSet::PhysicalID,class
   ATL::CElementTraits<struct DataStructs::GroupedDataSet::PhysicalID> >::~CAtlArray<struct
   DataStructs::GroupedDataSet::PhysicalID,class ATL::CElementTraits<struct
   DataStructs::GroupedDataSet::PhysicalID> >(void) __ptr64 */

void __thiscall
ATL::
CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
::
~CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
          (CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
           *this)

{
  if (*(longlong *)this->pad_0x0 != 0) {
    _o_free();
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>::CallConstructors
// Address: 18008bdc8   Size: 30 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UPhysicalID@GroupedDataSet@DataStructs@@V?$CElementTraits@UPhysicalID@GroupedDataSet@DataStructs@@@ATL@@@ATL@@CAXPEAUPhysicalID@GroupedDataSet@DataStructs@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<struct DataStructs::GroupedDataSet::PhysicalID,class
   ATL::CElementTraits<struct DataStructs::GroupedDataSet::PhysicalID> >::CallConstructors(struct
   DataStructs::GroupedDataSet::PhysicalID * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
::CallConstructors(PhysicalID *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    memset(param_1,-1,param_2 << 2);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>::SetCount
// Address: 18008cb24   Size: 130 bytes
// Mangled: ?SetCount@?$CAtlArray@UPhysicalID@GroupedDataSet@DataStructs@@V?$CElementTraits@UPhysicalID@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<struct DataStructs::GroupedDataSet::PhysicalID,class
   ATL::CElementTraits<struct DataStructs::GroupedDataSet::PhysicalID> >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL::
CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
::SetCount(CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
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
      bVar1 = CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_>::GrowBuffer
                        ((CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_> *)this,
                         param_1);
      if (!bVar1) {
        return bVar1;
      }
      uVar2 = this->field_0x8;
    }
    else {
      uVar2 = this->field_0x8;
      if (param_1 <= uVar2) goto LAB_18008cb90;
    }
    CallConstructors((PhysicalID *)(*(longlong *)this->pad_0x0 + uVar2 * 4),param_1 - uVar2);
  }
LAB_18008cb90:
  this->field_0x8 = param_1;
  return true;
}

