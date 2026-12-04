// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CCriticalSection
#include "../../types.h"

// ==========================================================================
// ATL::CCriticalSection::~CCriticalSection
// Address: 180007d2c   Size: 7 bytes
// Mangled: ??1CCriticalSection@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CCriticalSection::~CCriticalSection(void) __ptr64 */

void __thiscall ATL::CCriticalSection::~CCriticalSection(CCriticalSection *this)

{
                    /* WARNING: Could not recover jumptable at 0x000180007d2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)this);
  return;
}

// ==========================================================================
// ATL::CCriticalSection::CCriticalSection
// Address: 18000cc80   Size: 31 bytes
// Mangled: ??0CCriticalSection@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CCriticalSection::CCriticalSection(void) __ptr64 */

CCriticalSection * __thiscall ATL::CCriticalSection::CCriticalSection(CCriticalSection *this)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)this);
  return this;
}

