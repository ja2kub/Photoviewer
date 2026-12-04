// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCriticalSection
#include "../../types.h"

// ==========================================================================
// ATL__CComCriticalSection__Init
// Address: 18009a9dc   Size: 29 bytes
// Mangled: ?Init@CComCriticalSection@ATL@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl ATL__CComCriticalSection__Init(void) __ptr64 */

long __thiscall ATL__CComCriticalSection__Init(CComCriticalSection *self)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)self);
  return 0;
}

