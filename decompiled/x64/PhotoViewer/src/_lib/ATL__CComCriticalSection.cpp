// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCriticalSection
#include "../../types.h"

// ==========================================================================
// ATL::CComCriticalSection::Init
// Address: 18000d760   Size: 29 bytes
// Mangled: ?Init@CComCriticalSection@ATL@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl ATL::CComCriticalSection::Init(void) __ptr64 */

long __thiscall ATL::CComCriticalSection::Init(CComCriticalSection *this)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)this);
  return 0;
}

