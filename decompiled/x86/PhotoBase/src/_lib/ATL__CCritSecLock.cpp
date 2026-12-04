// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CCritSecLock
#include "../../types.h"

// ==========================================================================
// ATL::CCritSecLock::~CCritSecLock
// Address: 100069af   Size: 25 bytes
// Mangled: ??1CCritSecLock@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CCritSecLock::~CCritSecLock(void) */

void __thiscall ATL::CCritSecLock::~CCritSecLock(CCritSecLock *this)

{
  if (this[4] != (CCritSecLock)0x0) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)this);
    this[4] = (CCritSecLock)0x0;
  }
  return;
}

// ==========================================================================
// ATL::CCritSecLock::Lock
// Address: 100069ce   Size: 53 bytes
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

