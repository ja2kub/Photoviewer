// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtr_ImagingEngine_UIInfoCollection
#include "../../compat.h"

// ==========================================================================
// ATL__CComPtr_ImagingEngine_UIInfoCollection__dtor_CComPtr_ImagingEngine_UIInfoCollection
// Address: 1004e090   Size: 25 bytes
// Mangled: ??1?$CComPtr@VUIInfoCollection@ImagingEngine@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL_CComPtr_class_UIInfoCollection_dtor_CComPtr_class_UIInfoCollection(void) */

void __thiscall
ATL__CComPtr_ImagingEngine_UIInfoCollection__dtor_CComPtr_ImagingEngine_UIInfoCollection
          (CComPtr_ImagingEngine_UIInfoCollection *self)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  piVar1 = *(int **)self;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar1);
  }
  return;
}

