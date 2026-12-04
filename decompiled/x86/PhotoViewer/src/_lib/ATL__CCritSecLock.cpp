// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CCritSecLock
#include "../../types.h"

// ==========================================================================
// ATL::CCritSecLock::Lock
// Address: 10029c94   Size: 53 bytes
// Mangled: ?Lock@CCritSecLock@ATL@@QAEXXZ
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* public: void __thiscall ATL::CCritSecLock::Lock(void) */

void __thiscall ATL::CCritSecLock::Lock(CCritSecLock *this)

{
  void *local_14;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)this);
  this[4] = (CCritSecLock)0x1;
  ExceptionList = local_14;
  return;
}

// ==========================================================================
// ATL::CCritSecLock::CCritSecLock
// Address: 10029cf1   Size: 29 bytes
// Mangled: ??0CCritSecLock@ATL@@QAE@AAU_RTL_CRITICAL_SECTION@@_N@Z
// ==========================================================================
/* public: __thiscall ATL::CCritSecLock::CCritSecLock(struct _RTL_CRITICAL_SECTION &,bool) */

CCritSecLock * __thiscall
ATL::CCritSecLock::CCritSecLock(CCritSecLock *this,_RTL_CRITICAL_SECTION *param_1,bool param_2)

{
  *(_RTL_CRITICAL_SECTION **)this = param_1;
  this[4] = (CCritSecLock)0x0;
  Lock(this);
  return this;
}

