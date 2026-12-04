// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<DataStructs__GroupedDataSet__PhysicalID,ATL__CElementTraits<DataStructs__GroupedDataSet__PhysicalID>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<DataStructs__GroupedDataSet__PhysicalID,ATL__CElementTraits<DataStructs__GroupedDataSet__PhysicalID>_>::~CAtlArray<DataStructs__GroupedDataSet__PhysicalID,ATL__CElementTraits<DataStructs__GroupedDataSet__PhysicalID>_>
// Address: 1800284fc   Size: 29 bytes
// Mangled: ??1?$CAtlArray@UPhysicalID@GroupedDataSet@DataStructs@@V?$CElementTraits@UPhysicalID@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<struct DataStructs__GroupedDataSet__PhysicalID,class
   ATL__CElementTraits__structDataStructs_GroupedDataSet_PhysicalID >::~CAtlArray<struct
   DataStructs__GroupedDataSet__PhysicalID,class ATL__CElementTraits<struct
   DataStructs__GroupedDataSet__PhysicalID> >(void) __ptr64 */

void __thiscall
ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__dtor_CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
          (CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
           *self)

{
  if (*(longlong *)self->pad_0x0 != 0) {
    _o_free();
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<DataStructs__GroupedDataSet__PhysicalID,ATL__CElementTraits<DataStructs__GroupedDataSet__PhysicalID>_>::CallConstructors
// Address: 18008bdc8   Size: 30 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UPhysicalID@GroupedDataSet@DataStructs@@V?$CElementTraits@UPhysicalID@GroupedDataSet@DataStructs@@@ATL@@@ATL@@CAXPEAUPhysicalID@GroupedDataSet@DataStructs@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<struct DataStructs__GroupedDataSet__PhysicalID,class
   ATL__CElementTraits__structDataStructs_GroupedDataSet_PhysicalID >::CallConstructors(struct
   DataStructs__GroupedDataSet__PhysicalID * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__CallConstructors(PhysicalID *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    memset(param_1,-1,param_2 << 2);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<DataStructs__GroupedDataSet__PhysicalID,ATL__CElementTraits<DataStructs__GroupedDataSet__PhysicalID>_>::SetCount
// Address: 18008cb24   Size: 130 bytes
// Mangled: ?SetCount@?$CAtlArray@UPhysicalID@GroupedDataSet@DataStructs@@V?$CElementTraits@UPhysicalID@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<struct DataStructs__GroupedDataSet__PhysicalID,class
   ATL__CElementTraits__structDataStructs_GroupedDataSet_PhysicalID >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__SetCount(CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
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
      bVar1 = CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long__GrowBuffer
                        ((CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long *)self,
                         param_1);
      if (!bVar1) {
        return bVar1;
      }
      uVar2 = self->field_0x8;
    }
    else {
      uVar2 = self->field_0x8;
      if (param_1 <= uVar2) goto LAB_18008cb90;
    }
    CallConstructors((PhysicalID *)(*(longlong *)self->pad_0x0 + uVar2 * 4),param_1 - uVar2);
  }
LAB_18008cb90:
  self->field_0x8 = param_1;
  return true;
}

