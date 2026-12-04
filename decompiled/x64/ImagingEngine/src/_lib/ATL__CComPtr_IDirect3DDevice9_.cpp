// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtr<IDirect3DDevice9>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtr<IDirect3DDevice9>::~CComPtr<IDirect3DDevice9>
// Address: 180004520   Size: 5 bytes
// Mangled: ??1?$CComPtr@UIDirect3DDevice9@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CComPtr<struct IDirect3DDevice9>::~CComPtr<struct IDirect3DDevice9>(void)
   __ptr64 */

void __thiscall
ATL::CComPtr<IDirect3DDevice9>::~CComPtr<IDirect3DDevice9>(CComPtr<IDirect3DDevice9> *this)

{
  CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)this);
  return;
}

