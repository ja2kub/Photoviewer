// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCriticalSection
#include "../../compat.h"

// ==========================================================================
// ATL__CComCriticalSection::Init
// Address: 1000e4cf   Size: 54 bytes
// Mangled: ?Init@CComCriticalSection@ATL@@QAEJXZ
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* public: long __thiscall ATL_CComCriticalSection_Init(void) */

long __thiscall ATL_CComCriticalSection_Init(CComCriticalSection *self)

{
  void *local_14;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)self);
  ExceptionList = local_14;
  return 0;
}


