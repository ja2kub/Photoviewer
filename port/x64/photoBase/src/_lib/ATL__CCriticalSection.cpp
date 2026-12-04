// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/CCriticalSection
#include "../../types.h"

// ==========================================================================
// CCriticalSection__CCriticalSection
// Address: 1800028b0   Size: 31 bytes
// Mangled: ??0CCriticalSection@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl CCriticalSection__CCriticalSection(void) __ptr64 */

CCriticalSection * __thiscall CCriticalSection__CCriticalSection(CCriticalSection *self)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)self);
  return self;
}

