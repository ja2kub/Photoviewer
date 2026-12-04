// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::GetMasterAdapterOrdinalHelper'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::GetMasterAdapterOrdinalHelper'::__l1::dtor$1
// Address: 18017a0e8   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::GetMasterAdapterOrdinalHelper'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IDirect3DDevice9>::~CComPtr<IDirect3DDevice9>
            ((CComPtr<IDirect3DDevice9> *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// `ImagingEngine::GetMasterAdapterOrdinalHelper'::__l1::catch$4
// Address: 18017a0fa   Size: 46 bytes
// ==========================================================================
undefined8
`ImagingEngine::GetMasterAdapterOrdinalHelper'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

