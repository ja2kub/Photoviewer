// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL__CStaticDataInitCriticalSectionLock
#include "../types.h"

// ==========================================================================
// WTL__CStaticDataInitCriticalSectionLock__dtor_CStaticDataInitCriticalSectionLock
// Address: 1800368cc   Size: 5 bytes
// Mangled: ??1CStaticDataInitCriticalSectionLock@WTL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl
   WTL__CStaticDataInitCriticalSectionLock__dtor_CStaticDataInitCriticalSectionLock(void) __ptr64 */

void __thiscall
WTL__CStaticDataInitCriticalSectionLock__dtor_CStaticDataInitCriticalSectionLock
          (CStaticDataInitCriticalSectionLock *self)

{
  ATL__CCritSecLock__dtor_CCritSecLock((CCritSecLock *)self);
  return;
}

