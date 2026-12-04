// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtr<IMoniker>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>
// Address: 180005ffc   Size: 5 bytes
// Mangled: ??1?$CComPtr@UIMoniker@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CComPtr<struct IMoniker>::~CComPtr<struct IMoniker>(void) __ptr64 */

void __thiscall ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>(CComPtr<IMoniker> *this)

{
  CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)this);
  return;
}

