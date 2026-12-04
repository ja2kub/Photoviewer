// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::DisplayColorManagementEffect::MonitorMap::CreateColorManagementEffect'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::DisplayColorManagementEffect::MonitorMap::CreateColorManagementEffect'::__l1::dtor$0
// Address: 18017b0ce   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::DisplayColorManagementEffect::MonitorMap::CreateColorManagementEffect'::__l1::
     dtor_0(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>::
  ~AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>
            ((AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser> *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `ImagingEngine::DisplayColorManagementEffect::MonitorMap::CreateColorManagementEffect'::__l1::dtor$1
// Address: 18017b0e0   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::DisplayColorManagementEffect::MonitorMap::CreateColorManagementEffect'::__l1::
     dtor_1(undefined8 param_1,longlong param_2)

{
  ImagingEngine::SimpleColorProfileBytes::~SimpleColorProfileBytes
            ((SimpleColorProfileBytes *)(param_2 + 0x28));
  return;
}

