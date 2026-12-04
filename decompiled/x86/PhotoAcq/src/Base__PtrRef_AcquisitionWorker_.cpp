// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<AcquisitionWorker>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<AcquisitionWorker>::~PtrRef<AcquisitionWorker>
// Address: 10019ec7   Size: 37 bytes
// Mangled: ??1?$PtrRef@VAcquisitionWorker@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrRef<class AcquisitionWorker>::~PtrRef<class AcquisitionWorker>(void)
    */

void __thiscall
Base::PtrRef<AcquisitionWorker>::~PtrRef<AcquisitionWorker>(PtrRef<AcquisitionWorker> *this)

{
  code *pcVar1;
  ItemData *pIVar2;
  uint unaff_ESI;
  
  if (*(int *)this != 0) {
    pIVar2 = (ItemData *)(*(int *)this + 0x80);
    pcVar1 = *(code **)(*(int *)pIVar2 + 8);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,unaff_ESI);
    (*pcVar1)();
    *(undefined4 *)this = 0;
  }
  return;
}

