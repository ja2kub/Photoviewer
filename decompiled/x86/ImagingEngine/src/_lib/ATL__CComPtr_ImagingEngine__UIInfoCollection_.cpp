// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtr<ImagingEngine::UIInfoCollection>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtr<ImagingEngine::UIInfoCollection>::~CComPtr<ImagingEngine::UIInfoCollection>
// Address: 1004e090   Size: 25 bytes
// Mangled: ??1?$CComPtr@VUIInfoCollection@ImagingEngine@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CComPtr<class ImagingEngine::UIInfoCollection>::~CComPtr<class
   ImagingEngine::UIInfoCollection>(void) */

void __thiscall
ATL::CComPtr<ImagingEngine::UIInfoCollection>::~CComPtr<ImagingEngine::UIInfoCollection>
          (CComPtr<ImagingEngine::UIInfoCollection> *this)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
  }
  return;
}

