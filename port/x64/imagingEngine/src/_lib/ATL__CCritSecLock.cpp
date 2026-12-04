// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CCritSecLock
#include "../../types.h"

// ==========================================================================
// ATL__CCritSecLock__CCritSecLock
// Address: 180003ebc   Size: 30 bytes
// Mangled: ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
// ==========================================================================
/* public: __cdecl ATL__CCritSecLock__CCritSecLock(struct _RTL_CRITICAL_SECTION & __ptr64,bool)
   __ptr64 */

CCritSecLock * __thiscall
ATL__CCritSecLock__CCritSecLock(CCritSecLock *self,_RTL_CRITICAL_SECTION *param_1,bool param_2)

{
  *(_RTL_CRITICAL_SECTION **)self->pad_0x0 = param_1;
  *(undefined1 *)&self->field_0x8 = 0;
  ATL__CCritSecLock__Lock(self);
  return self;
}

// ==========================================================================
// ATL__CCritSecLock__Lock
// Address: 1800077a8   Size: 35 bytes
// Mangled: ?Lock@CCritSecLock@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CCritSecLock__Lock(void) __ptr64 */

void __thiscall ATL__CCritSecLock__Lock(CCritSecLock *self)

{
  EnterCriticalSection(*(LPCRITICAL_SECTION *)self->pad_0x0);
  *(undefined1 *)&self->field_0x8 = 1;
  return;
}

