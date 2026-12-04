// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ColorProfileManager::GetColorProfileSRGB'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ColorProfileManager::GetColorProfileSRGB'::__l1::dtor$1
// Address: 18017c9ec   Size: 29 bytes
// ==========================================================================
void `ImagingEngine::ColorProfileManager::GetColorProfileSRGB'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x68),0x1b8);
  return;
}

// ==========================================================================
// `ImagingEngine::ColorProfileManager::GetColorProfileSRGB'::__l1::dtor$2
// Address: 18017ca10   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::ColorProfileManager::GetColorProfileSRGB'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::ColorProfile::~ColorProfile(*(ColorProfile **)(param_2 + 0x68));
  return;
}

// ==========================================================================
// `ImagingEngine::ColorProfileManager::GetColorProfileSRGB'::__l1::dtor$3
// Address: 18017ca22   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::ColorProfileManager::GetColorProfileSRGB'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::SimpleColorProfileBytes::~SimpleColorProfileBytes
            ((SimpleColorProfileBytes *)(param_2 + 0x60));
  return;
}

