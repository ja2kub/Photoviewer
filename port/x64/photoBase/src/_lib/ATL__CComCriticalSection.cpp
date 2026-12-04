// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/CComCriticalSection
#include "../../types.h"

// ==========================================================================
// CComCriticalSection__Init
// Address: 1800049fc   Size: 29 bytes
// Mangled: ?Init@CComCriticalSection@ATL@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl CComCriticalSection__Init(void) __ptr64 */

long __thiscall CComCriticalSection__Init(CComCriticalSection *self)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)self);
  return 0;
}

