// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CCriticalSection
#include "../../types.h"

// ==========================================================================
// ATL::CCriticalSection::~CCriticalSection
// Address: 100155b3   Size: 10 bytes
// Mangled: ??1CCriticalSection@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CCriticalSection::~CCriticalSection(void) */

void __thiscall ATL::CCriticalSection::~CCriticalSection(CCriticalSection *this)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)this);
  return;
}

// ==========================================================================
// ATL::CCriticalSection::CCriticalSection
// Address: 1001b00b   Size: 50 bytes
// Mangled: ??0CCriticalSection@ATL@@QAE@XZ
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* public: __thiscall ATL::CCriticalSection::CCriticalSection(void) */

CCriticalSection * __thiscall ATL::CCriticalSection::CCriticalSection(CCriticalSection *this)

{
  void *local_14;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)this);
  ExceptionList = local_14;
  return this;
}

