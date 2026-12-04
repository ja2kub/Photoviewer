// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ColorProfileManager__GetColorProfileSRGB::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ColorProfileManager__GetColorProfileSRGB_dtor$1
// Address: 18017c9ec   Size: 29 bytes
// ==========================================================================
void Gh_ImagingEngine_ColorProfileManager_GetColorProfileSRGB_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x68),0x1b8);
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ColorProfileManager__GetColorProfileSRGB_dtor$2
// Address: 18017ca10   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_ColorProfileManager_GetColorProfileSRGB_l1_dtor_2
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine__ColorProfile__dtor_ColorProfile(*(ColorProfile **)(param_2 + 0x68));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ColorProfileManager__GetColorProfileSRGB_dtor$3
// Address: 18017ca22   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_ColorProfileManager_GetColorProfileSRGB_l1_dtor_3
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine__SimpleColorProfileBytes__dtor_SimpleColorProfileBytes
            ((SimpleColorProfileBytes *)(param_2 + 0x60));
  return;
}

