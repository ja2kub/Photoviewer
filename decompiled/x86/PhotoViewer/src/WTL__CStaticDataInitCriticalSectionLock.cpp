// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CStaticDataInitCriticalSectionLock
#include "../types.h"

// ==========================================================================
// WTL::CStaticDataInitCriticalSectionLock::~CStaticDataInitCriticalSectionLock
// Address: 1000dc66   Size: 5 bytes
// Mangled: ??1CStaticDataInitCriticalSectionLock@WTL@@QAE@XZ
// ==========================================================================
/* public: __thiscall
   WTL::CStaticDataInitCriticalSectionLock::~CStaticDataInitCriticalSectionLock(void) */

void __thiscall
WTL::CStaticDataInitCriticalSectionLock::~CStaticDataInitCriticalSectionLock
          (CStaticDataInitCriticalSectionLock *this)

{
  if (this[4] != (CStaticDataInitCriticalSectionLock)0x0) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)this);
    this[4] = (CStaticDataInitCriticalSectionLock)0x0;
  }
  return;
}

