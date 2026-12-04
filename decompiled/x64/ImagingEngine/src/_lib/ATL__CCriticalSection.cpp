// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CCriticalSection
#include "../../types.h"

// ==========================================================================
// ATL::CCriticalSection::CCriticalSection
// Address: 180002ce4   Size: 31 bytes
// Mangled: ??0CCriticalSection@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CCriticalSection::CCriticalSection(void) __ptr64 */

CCriticalSection * __thiscall ATL::CCriticalSection::CCriticalSection(CCriticalSection *this)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)this);
  return this;
}

