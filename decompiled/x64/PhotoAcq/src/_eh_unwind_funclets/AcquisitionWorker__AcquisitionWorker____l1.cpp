// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`AcquisitionWorker::AcquisitionWorker'::::l1
#include "../../types.h"

// ==========================================================================
// `AcquisitionWorker::AcquisitionWorker'::__l1::dtor$0
// Address: 1800915ca   Size: 12 bytes
// ==========================================================================
void `AcquisitionWorker::AcquisitionWorker'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  PhotoPickerClientWorker::~PhotoPickerClientWorker(*(PhotoPickerClientWorker **)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `AcquisitionWorker::AcquisitionWorker'::__l1::dtor$1
// Address: 1800915dc   Size: 19 bytes
// ==========================================================================
void `AcquisitionWorker::AcquisitionWorker'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CCriticalSection::~CCriticalSection
            ((CCriticalSection *)(*(longlong *)(param_2 + 0x50) + 0x118));
  return;
}

// ==========================================================================
// `AcquisitionWorker::AcquisitionWorker'::__l1::dtor$2
// Address: 1800915f5   Size: 19 bytes
// ==========================================================================
void `AcquisitionWorker::AcquisitionWorker'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::
  ~CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>
            ((CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *)
             (*(longlong *)(param_2 + 0x50) + 0x140));
  return;
}

// ==========================================================================
// `AcquisitionWorker::AcquisitionWorker'::__l1::dtor$3
// Address: 18009160e   Size: 19 bytes
// ==========================================================================
void `AcquisitionWorker::AcquisitionWorker'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::
  ~CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>
            ((CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *)
             (*(longlong *)(param_2 + 0x50) + 0x170));
  return;
}

// ==========================================================================
// `AcquisitionWorker::AcquisitionWorker'::__l1::dtor$4
// Address: 180091627   Size: 19 bytes
// ==========================================================================
void `AcquisitionWorker::AcquisitionWorker'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  ATL::
  CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
  ::
  ~CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
            ((CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
              *)(*(longlong *)(param_2 + 0x50) + 0x1a0));
  return;
}

