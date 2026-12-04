// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CStaticDataInitCriticalSectionLock
#include "../compat.h"

// ==========================================================================
// WTL::(void (*)(void))0
// Address: 1000dc66   Size: 5 bytes
// Mangled: ??1CStaticDataInitCriticalSectionLock@WTL@@QAE@XZ
// ==========================================================================
/* public: __thiscall
   WTL__CStaticDataInitCriticalSectionLock__dtor_CStaticDataInitCriticalSectionLock(void) */

void __thiscall
WTL__CStaticDataInitCriticalSectionLock__dtor_CStaticDataInitCriticalSectionLock
          (CStaticDataInitCriticalSectionLock *self)

{
  if (self[4] != CStaticDataInitCriticalSectionLock()) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)self);
    self[4] = CStaticDataInitCriticalSectionLock();
  }
  return;
}


