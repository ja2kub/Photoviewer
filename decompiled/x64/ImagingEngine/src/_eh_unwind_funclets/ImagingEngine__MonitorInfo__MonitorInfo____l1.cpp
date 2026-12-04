// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::MonitorInfo::MonitorInfo'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::MonitorInfo::MonitorInfo'::__l1::dtor$0
// Address: 18017b11a   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::MonitorInfo::MonitorInfo'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
  ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
            (*(CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> **)(param_2 + 0x60));
  return;
}

// ==========================================================================
// `ImagingEngine::MonitorInfo::MonitorInfo'::__l1::dtor$1
// Address: 18017b12c   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::MonitorInfo::MonitorInfo'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ImagingEngine::Region::~Region((Region *)(*(longlong *)(param_2 + 0x60) + 0x38));
  return;
}

// ==========================================================================
// `ImagingEngine::MonitorInfo::MonitorInfo'::__l1::catch$3
// Address: 18017b142   Size: 54 bytes
// ==========================================================================
undefined8
`ImagingEngine::MonitorInfo::MonitorInfo'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined1 *)(*(longlong *)(param_2 + 0x60) + 0x20) = 0;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

