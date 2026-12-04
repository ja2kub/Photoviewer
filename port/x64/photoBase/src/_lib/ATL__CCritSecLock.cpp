// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/CCritSecLock
#include "../../types.h"

// ==========================================================================
// CCritSecLock__dtor_CCritSecLock
// Address: 1800030f8   Size: 40 bytes
// Mangled: ??1CCritSecLock@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl CCritSecLock__dtor_CCritSecLock(void) __ptr64 */

void __thiscall CCritSecLock__dtor_CCritSecLock(CCritSecLock *self)

{
  if (*(char *)&self->field_0x8 != '\0') {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)self->pad_0x0);
    *(undefined1 *)&self->field_0x8 = 0;
  }
  return;
}

// ==========================================================================
// CCritSecLock__Lock
// Address: 180004ea4   Size: 35 bytes
// Mangled: ?Lock@CCritSecLock@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl CCritSecLock__Lock(void) __ptr64 */

void __thiscall CCritSecLock__Lock(CCritSecLock *self)

{
  EnterCriticalSection(*(LPCRITICAL_SECTION *)self->pad_0x0);
  *(undefined1 *)&self->field_0x8 = 1;
  return;
}

