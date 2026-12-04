// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ColorProfileManager::GetSimpleColorProfileBytes_sRGB_WCS'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ColorProfileManager::GetSimpleColorProfileBytes_sRGB_WCS'::__l1::dtor$1
// Address: 18017ca34   Size: 29 bytes
// ==========================================================================
void `ImagingEngine::ColorProfileManager::GetSimpleColorProfileBytes_sRGB_WCS'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x40),0x10);
  return;
}

// ==========================================================================
// `ImagingEngine::ColorProfileManager::GetSimpleColorProfileBytes_sRGB_WCS'::__l1::dtor$2
// Address: 18017ca58   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::ColorProfileManager::GetSimpleColorProfileBytes_sRGB_WCS'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::SimpleColorProfileBytes::~SimpleColorProfileBytes
            (*(SimpleColorProfileBytes **)(param_2 + 0x40));
  return;
}

