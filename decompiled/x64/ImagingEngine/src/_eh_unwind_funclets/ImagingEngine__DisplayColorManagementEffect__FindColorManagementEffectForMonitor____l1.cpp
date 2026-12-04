// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::DisplayColorManagementEffect::FindColorManagementEffectForMonitor'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::DisplayColorManagementEffect::FindColorManagementEffectForMonitor'::__l1::dtor$0
// Address: 18017b0f2   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::DisplayColorManagementEffect::FindColorManagementEffectForMonitor'::__l1::
     dtor_0(undefined8 param_1,longlong param_2)

{
  ImagingEngine::DisplayColorManagementEffect::MonitorMap::~MonitorMap
            ((MonitorMap *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `ImagingEngine::DisplayColorManagementEffect::FindColorManagementEffectForMonitor'::__l1::dtor$1
// Address: 18017b104   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::DisplayColorManagementEffect::FindColorManagementEffectForMonitor'::__l1::
     dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)(param_2 + 0x28));
  return;
}

