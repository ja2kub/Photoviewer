// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CCritSecLock
#include "../../types.h"

// ==========================================================================
// ATL::CCritSecLock::~CCritSecLock
// Address: 1800030f8   Size: 40 bytes
// Mangled: ??1CCritSecLock@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CCritSecLock::~CCritSecLock(void) __ptr64 */

void __thiscall ATL::CCritSecLock::~CCritSecLock(CCritSecLock *this)

{
  if (*(char *)&this->field_0x8 != '\0') {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)this->pad_0x0);
    *(undefined1 *)&this->field_0x8 = 0;
  }
  return;
}

// ==========================================================================
// ATL::CCritSecLock::Lock
// Address: 180004ea4   Size: 35 bytes
// Mangled: ?Lock@CCritSecLock@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CCritSecLock::Lock(void) __ptr64 */

void __thiscall ATL::CCritSecLock::Lock(CCritSecLock *this)

{
  EnterCriticalSection(*(LPCRITICAL_SECTION *)this->pad_0x0);
  *(undefined1 *)&this->field_0x8 = 1;
  return;
}

