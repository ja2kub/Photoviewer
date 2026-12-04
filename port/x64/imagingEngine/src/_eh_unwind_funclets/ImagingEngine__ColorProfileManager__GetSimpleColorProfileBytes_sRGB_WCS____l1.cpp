// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ColorProfileManager__GetSimpleColorProfileBytes_sRGB_WCS::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ColorProfileManager__GetSimpleColorProfileBytes_sRGB_WCS_dtor$1
// Address: 18017ca34   Size: 29 bytes
// ==========================================================================
void Gh_h1145fa61_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x40),0x10);
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ColorProfileManager__GetSimpleColorProfileBytes_sRGB_WCS_dtor$2
// Address: 18017ca58   Size: 12 bytes
// ==========================================================================
void Gh_h1145fa61_l1_dtor_2
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine__SimpleColorProfileBytes__dtor_SimpleColorProfileBytes
            (*(SimpleColorProfileBytes **)(param_2 + 0x40));
  return;
}

