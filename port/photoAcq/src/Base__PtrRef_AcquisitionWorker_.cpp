// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrRef_AcquisitionWorker
#include "../compat.h"

// ==========================================================================
// Base__PtrRef_AcquisitionWorker__dtor_PtrRef_AcquisitionWorker
// Address: 10019ec7   Size: 37 bytes
// Mangled: ??1?$PtrRef@VAcquisitionWorker@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__PtrRef<class AcquisitionWorker>dtor_PtrRef<class AcquisitionWorker>(void)
    */

void __thiscall__Base__PtrRef_AcquisitionWorker__dtor_PtrRef_AcquisitionWorker(PtrRef_AcquisitionWorker *self)

{
  code *pcVar1;
  ItemData *pIVar2;
  uint unaff_ESI;
  
  if (*(int *)self != 0) {
    pIVar2 = (ItemData *)(*(int *)self + 0x80);
    pcVar1 = *(code **)(*(int *)pIVar2 + 8);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,unaff_ESI);
    (*pcVar1)();
    *(undefined4 *)self = 0;
  }
  return;
}

