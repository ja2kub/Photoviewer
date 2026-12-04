// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCritSecLock<ATL__CComCriticalSection>
#include "../../types.h"

// ==========================================================================
// ATL__CComCritSecLock<ATL__CComCriticalSection>::~CComCritSecLock<ATL__CComCriticalSection>
// Address: 180004784   Size: 40 bytes
// Mangled: ??1?$CComCritSecLock@VCComCriticalSection@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CComCritSecLock__class_ATL_CComCriticalSection__dtor_CComCritSecLock<class
   ATL__CComCriticalSection>(void) __ptr64 */

void __thiscall
ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
          (CComCritSecLock__ATL_CComCriticalSection *self)

{
  if (*(char *)&self->field_0x8 != '\0') {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)self->pad_0x0);
    *(undefined1 *)&self->field_0x8 = 0;
  }
  return;
}

// ==========================================================================
// ATL__CComCritSecLock<ATL__CComCriticalSection>::Lock
// Address: 18009aa0c   Size: 36 bytes
// Mangled: ?Lock@?$CComCritSecLock@VCComCriticalSection@ATL@@@ATL@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl ATL__CComCritSecLock__class_ATL_CComCriticalSection__Lock(void) __ptr64 */

long __thiscall
ATL__CComCritSecLock__ATL_CComCriticalSection__Lock
          (CComCritSecLock__ATL_CComCriticalSection *self)

{
  EnterCriticalSection(*(LPCRITICAL_SECTION *)self->pad_0x0);
  *(undefined1 *)&self->field_0x8 = 1;
  return 0;
}

