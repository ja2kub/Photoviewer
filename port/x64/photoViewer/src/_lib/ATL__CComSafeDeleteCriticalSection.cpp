// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComSafeDeleteCriticalSection
#include "../../types.h"

// ==========================================================================
// ATL__CComSafeDeleteCriticalSection__Init
// Address: 18000d5d0   Size: 28 bytes
// Mangled: ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl ATL__CComSafeDeleteCriticalSection__Init(void) __ptr64 */

long __thiscall ATL__CComSafeDeleteCriticalSection__Init(CComSafeDeleteCriticalSection *self)

{
  long lVar1;
  
  lVar1 = CComCriticalSection__Init((CComCriticalSection *)self);
  if (-1 < lVar1) {
    *(undefined1 *)&self->field_0x28 = 1;
  }
  return lVar1;
}

// ==========================================================================
// ATL__CComSafeDeleteCriticalSection__dtor_CComSafeDeleteCriticalSection
// Address: 18000d790   Size: 31 bytes
// Mangled: ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CComSafeDeleteCriticalSection__dtor_CComSafeDeleteCriticalSection(void) __ptr64
    */

void __thiscall
ATL__CComSafeDeleteCriticalSection__dtor_CComSafeDeleteCriticalSection
          (CComSafeDeleteCriticalSection *self)

{
  if (*(char *)&self->field_0x28 != '\0') {
    *(undefined1 *)&self->field_0x28 = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)self);
  }
  return;
}

