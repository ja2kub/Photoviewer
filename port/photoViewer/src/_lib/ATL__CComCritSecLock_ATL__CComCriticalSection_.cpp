// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCritSecLock_ATL_CComCriticalSection
#include "../../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 1000dc47   Size: 25 bytes
// Mangled: ??1?$CComCritSecLock@VCComCriticalSection@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComCritSecLock(void) */

void __thiscall
ATL__CComCritSecLock_ATL_CComCriticalSection__dtor_CComCritSecLock_ATL_CComCriticalSection(CComCritSecLock_ATL_CComCriticalSection *self)

{
  if (self[4] != CComCritSecLock_ATL_CComCriticalSection()) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)self);
    self[4] = CComCritSecLock_ATL_CComCriticalSection();
  }
  return;
}


