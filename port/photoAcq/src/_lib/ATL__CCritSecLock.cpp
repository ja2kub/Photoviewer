// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CCritSecLock
#include "../../compat.h"

// ==========================================================================
// ATL__CCritSecLock__dtor_CCritSecLock
// Address: 1001adbd   Size: 25 bytes
// Mangled: ??1CCritSecLock@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CCritSecLock__dtor_CCritSecLock(void) */

void __thiscall ATL__CCritSecLock__dtor_CCritSecLock(CCritSecLock *self)

{
  if (self[4] != (CCritSecLock)0x0) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)self);
    self[4] = (CCritSecLock)0x0;
  }
  return;
}

// ==========================================================================
// Lock
// Address: 1001addc   Size: 53 bytes
// Mangled: ?Lock@CCritSecLock@ATL@@QAEXXZ
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* public: void __thiscall ATL_CCritSecLock_Lock(void) */

void __thiscall ATL_CCritSecLock_Lock(CCritSecLock *self)

{
  void *local_14;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)self);
  self[4] = (CCritSecLock)0x1;
  ExceptionList = local_14;
  return;
}

