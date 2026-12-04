// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CCriticalSection
#include "../../compat.h"

// ==========================================================================
// ATL__CCriticalSection__dtor_CCriticalSection
// Address: 100155b3   Size: 10 bytes
// Mangled: ??1CCriticalSection@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CCriticalSection__dtor_CCriticalSection(void) */

void __thiscall ATL__CCriticalSection__dtor_CCriticalSection(CCriticalSection *self)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)self);
  return;
}

// ==========================================================================
// CCriticalSection
// Address: 1001b00b   Size: 50 bytes
// Mangled: ??0CCriticalSection@ATL@@QAE@XZ
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* public: __thiscall ATL_CCriticalSection_CCriticalSection(void) */

CCriticalSection * __thiscall ATL_CCriticalSection_CCriticalSection(CCriticalSection *self)

{
  void *local_14;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)self);
  ExceptionList = local_14;
  return self;
}

