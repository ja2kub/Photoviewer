// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CCritSecLock
#include "../../types.h"

// ==========================================================================
// ATL::CCritSecLock::Lock
// Address: 1003f6a0   Size: 99 bytes
// Mangled: ?Lock@CCritSecLock@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CCritSecLock::Lock(void) */

void __thiscall ATL::CCritSecLock::Lock(CCritSecLock *this)

{
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = ___security_cookie ^ 0x101c7588;
  ExceptionList = &local_14;
  local_8 = 0;
  EnterCriticalSection(*(LPCRITICAL_SECTION *)this);
  this[4] = (CCritSecLock)0x1;
  ExceptionList = local_14;
  return;
}

// ==========================================================================
// ATL::CCritSecLock::~CCritSecLock
// Address: 1003f730   Size: 25 bytes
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

