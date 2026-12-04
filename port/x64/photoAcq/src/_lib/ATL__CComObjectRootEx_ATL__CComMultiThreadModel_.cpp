// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObjectRootEx<ATL__CComMultiThreadModel>
#include "../../types.h"

// ==========================================================================
// ATL__CComObjectRootEx<ATL__CComMultiThreadModel>::~CComObjectRootEx<ATL__CComMultiThreadModel>
// Address: 18000315c   Size: 9 bytes
// Mangled: ??1?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CComObjectRootEx__classATL_CComMultiThreadModel__dtor_CComObjectRootEx<class
   ATL__CComMultiThreadModel>(void) __ptr64 */

void __thiscall
ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
          (CComObjectRootEx__ATL_CComMultiThreadModel *self)

{
  CComSafeDeleteCriticalSection__dtor_CComSafeDeleteCriticalSection
            ((CComSafeDeleteCriticalSection *)&self->field_0x8);
  return;
}

