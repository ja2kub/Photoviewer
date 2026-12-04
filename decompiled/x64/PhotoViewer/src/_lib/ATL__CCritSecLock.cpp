// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CCritSecLock
#include "../../types.h"

// ==========================================================================
// ATL::CCritSecLock::~CCritSecLock
// Address: 180023634   Size: 40 bytes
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
// ATL::CCritSecLock::CCritSecLock
// Address: 1800300f8   Size: 30 bytes
// Mangled: ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
// ==========================================================================
/* public: __cdecl ATL::CCritSecLock::CCritSecLock(struct _RTL_CRITICAL_SECTION & __ptr64,bool)
   __ptr64 */

CCritSecLock * __thiscall
ATL::CCritSecLock::CCritSecLock(CCritSecLock *this,_RTL_CRITICAL_SECTION *param_1,bool param_2)

{
  *(_RTL_CRITICAL_SECTION **)this->pad_0x0 = param_1;
  *(undefined1 *)&this->field_0x8 = 0;
  Lock(this);
  return this;
}

// ==========================================================================
// ATL::CCritSecLock::Lock
// Address: 180030120   Size: 35 bytes
// Mangled: ?Lock@CCritSecLock@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CCritSecLock::Lock(void) __ptr64 */

void __thiscall ATL::CCritSecLock::Lock(CCritSecLock *this)

{
  EnterCriticalSection(*(LPCRITICAL_SECTION *)this->pad_0x0);
  *(undefined1 *)&this->field_0x8 = 1;
  return;
}

