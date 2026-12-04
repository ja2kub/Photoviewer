// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CCriticalSection
#include "../../types.h"

// ==========================================================================
// ATL::CCriticalSection::CCriticalSection
// Address: 10029d14   Size: 50 bytes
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

