// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CCriticalSection
#include "../../types.h"

// ==========================================================================
// ATL__CCriticalSection__CCriticalSection
// Address: 180002ce4   Size: 31 bytes
// Mangled: ??0CCriticalSection@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CCriticalSection__CCriticalSection(void) __ptr64 */

CCriticalSection * __thiscall ATL__CCriticalSection__CCriticalSection(CCriticalSection *self)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)self);
  return self;
}

