// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::Engine::IsViewSuspended'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::Engine::IsViewSuspended'::__l1::dtor$0
// Address: 18017a1d7   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Engine::IsViewSuspended'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)(param_2 + 0x30));
  return;
}

