// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObjectRootEx<ATL__CComMultiThreadModel>
#include "../../types.h"

// ==========================================================================
// ATL__CComObjectRootEx__ATL_CComMultiThreadModel__~CComObjectRootEx<ATL__CComMultiThreadModel>
// Address: 18001fbc0   Size: 35 bytes
// Mangled: ??1?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CComObjectRootEx__class_ATL_CComMultiThreadModel__dtor_CComObjectRootEx<class
   ATL__CComMultiThreadModel>(void) __ptr64 */

void __thiscall
ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
          (CComObjectRootEx__ATL_CComMultiThreadModel *self)

{
  if (*(char *)&self->field_0x30 != '\0') {
    *(undefined1 *)&self->field_0x30 = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x8);
  }
  return;
}

