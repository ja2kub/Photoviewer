// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComAutoCriticalSection
#include "../../types.h"

// ==========================================================================
// ATL::CComAutoCriticalSection::~CComAutoCriticalSection
// Address: 180002918   Size: 7 bytes
// Mangled: ??1CComAutoCriticalSection@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CComAutoCriticalSection::~CComAutoCriticalSection(void) __ptr64 */

void __thiscall
ATL::CComAutoCriticalSection::~CComAutoCriticalSection(CComAutoCriticalSection *this)

{
                    /* WARNING: Could not recover jumptable at 0x000180002918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)this);
  return;
}

