// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCriticalSection
#include "../../types.h"

// ==========================================================================
// ATL::CComCriticalSection::Init
// Address: 100e77a2   Size: 54 bytes
// Mangled: ?Init@CComCriticalSection@ATL@@QAEJXZ
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* public: long __thiscall ATL::CComCriticalSection::Init(void) */

long __thiscall ATL::CComCriticalSection::Init(CComCriticalSection *this)

{
  void *local_14;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)this);
  ExceptionList = local_14;
  return 0;
}

