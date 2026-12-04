// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::DisplayCallback::Initialize'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::DisplayCallback::Initialize'::__l1::dtor$0
// Address: 18017ab34   Size: 29 bytes
// ==========================================================================
void `ImagingEngine::DisplayCallback::Initialize'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x50),0x28);
  return;
}

// ==========================================================================
// `ImagingEngine::DisplayCallback::Initialize'::__l1::dtor$1
// Address: 18017ab58   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::DisplayCallback::Initialize'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            (*(CComCritSecLock<ATL::CComCriticalSection> **)(param_2 + 0x50));
  return;
}

