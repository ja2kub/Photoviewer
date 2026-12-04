// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CCritSecLock
#include "../../compat.h"

// ==========================================================================
// ATL__CCritSecLock::Lock
// Address: 10029c94   Size: 53 bytes
// Mangled: ?Lock@CCritSecLock@ATL@@QAEXXZ
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* public: void __thiscall ATL_CCritSecLock_Lock(void) */

void __thiscall ATL_CCritSecLock_Lock(CCritSecLock *self)

{
  void *local_14;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)self);
  self[4] = CCritSecLock();
  ExceptionList = local_14;
  return;
}

// ==========================================================================
// ATL__CCritSecLock::CCritSecLock
// Address: 10029cf1   Size: 29 bytes
// Mangled: ??0CCritSecLock@ATL@@QAE@AAU_RTL_CRITICAL_SECTION@@_N@Z
// ==========================================================================
/* public: __thiscall ATL_CCritSecLock_CCritSecLock(struct _RTL_CRITICAL_SECTION &,bool) */

CCritSecLock * __thiscall
ATL_CCritSecLock_CCritSecLock(CCritSecLock *self,_RTL_CRITICAL_SECTION *param_1,bool param_2)

{
  *(_RTL_CRITICAL_SECTION **)self = param_1;
  self[4] = GhidraCall_CCritSecLock();
  Lock(self);
  return self;
}


