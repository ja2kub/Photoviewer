// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCritSecLock<ATL__CComCriticalSection>
#include "../../types.h"

// ==========================================================================
// ATL__CComCritSecLock<ATL__CComCriticalSection>::Lock
// Address: 180021d2c   Size: 36 bytes
// Mangled: ?Lock@?$CComCritSecLock@VCComCriticalSection@ATL@@@ATL@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl ATL__CComCritSecLock__classATL_CComCriticalSection__Lock(void) __ptr64 */

long __thiscall
ATL__CComCritSecLock__ATL_CComCriticalSection__Lock
          (CComCritSecLock__ATL_CComCriticalSection *self)

{
  EnterCriticalSection(*(LPCRITICAL_SECTION *)self->pad_0x0);
  *(undefined1 *)&self->field_0x8 = 1;
  return 0;
}

