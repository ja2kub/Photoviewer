// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ComHelpers
#include "../types.h"

// ==========================================================================
// ComHelpers::CreateConcreteInstance<AcquisitionWorker>
// Address: 10019ef2   Size: 50 bytes
// Mangled: ??$CreateConcreteInstance@VAcquisitionWorker@@@ComHelpers@@YGJPAPAVAcquisitionWorker@@@Z
// ==========================================================================
/* long __stdcall ComHelpers::CreateConcreteInstance<class AcquisitionWorker>(class
   AcquisitionWorker * *) */

long ComHelpers::CreateConcreteInstance<AcquisitionWorker>(AcquisitionWorker **param_1)

{
  code *pcVar1;
  long lVar2;
  int in_ECX;
  CComObject<class_AcquisitionWorker> **unaff_ESI;
  
  lVar2 = ATL::CComObject<AcquisitionWorker>::CreateInstance(unaff_ESI);
  if (-1 < lVar2) {
    *(int *)in_ECX = in_ECX;
    pcVar1 = *(code **)(*(int *)(in_ECX + 0x80) + 4);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)(in_ECX + 0x80),(uint)unaff_ESI);
    (*pcVar1)();
    lVar2 = 0;
  }
  return lVar2;
}

