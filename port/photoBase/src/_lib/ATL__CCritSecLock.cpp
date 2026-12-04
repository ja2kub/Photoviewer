// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CCritSecLock
#include "../../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 100069af   Size: 25 bytes
// Mangled: ??1CCritSecLock@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CCritSecLock__dtor_CCritSecLock(void) */

void __thiscall ATL__CCritSecLock__dtor_CCritSecLock(CCritSecLock *self)

{
  if (*(undefined4 *)&self[4] != 0) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)self);
    *(undefined4 *)&self[4] = 0;
  }
  return;
}

// ==========================================================================
// ATL__CCritSecLock::Lock
// Address: 100069ce   Size: 53 bytes
// Mangled: ?Lock@CCritSecLock@ATL@@QAEXXZ
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* public: void __thiscall ATL_CCritSecLock_Lock(void) */

void __thiscall ATL_CCritSecLock_Lock(CCritSecLock *self)

{
  void *local_14;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)self);
  *(undefined4 *)&self[4] = 1;
  ExceptionList = local_14;
  return;
}

