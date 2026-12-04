// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::EngineCom::CreateInstance'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::EngineCom::CreateInstance'::__l1::dtor$1
// Address: 180179dac   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateInstance'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateInstance'::__l1::dtor$4
// Address: 180179dbe   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateInstance'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateInstance'::__l1::catch$8
// Address: 180179dd0   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::CreateInstance'::__l1::catch_8(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x68) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return 0;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateInstance'::__l1::catch$9
// Address: 180179e18   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::CreateInstance'::__l1::catch_9(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(param_2 + 0x20);
  return 0;
}

