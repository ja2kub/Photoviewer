// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObjectRootEx<ATL::CComMultiThreadModel>
#include "../../types.h"

// ==========================================================================
// ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
// Address: 18001fbc0   Size: 35 bytes
// Mangled: ??1?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CComObjectRootEx<class ATL::CComMultiThreadModel>::~CComObjectRootEx<class
   ATL::CComMultiThreadModel>(void) __ptr64 */

void __thiscall
ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
          (CComObjectRootEx<ATL::CComMultiThreadModel> *this)

{
  if (*(char *)&this->field_0x30 != '\0') {
    *(undefined1 *)&this->field_0x30 = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x8);
  }
  return;
}

