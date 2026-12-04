// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CStaticDataInitCriticalSectionLock
#include "../types.h"

// ==========================================================================
// WTL::CStaticDataInitCriticalSectionLock::~CStaticDataInitCriticalSectionLock
// Address: 1800368cc   Size: 5 bytes
// Mangled: ??1CStaticDataInitCriticalSectionLock@WTL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl
   WTL::CStaticDataInitCriticalSectionLock::~CStaticDataInitCriticalSectionLock(void) __ptr64 */

void __thiscall
WTL::CStaticDataInitCriticalSectionLock::~CStaticDataInitCriticalSectionLock
          (CStaticDataInitCriticalSectionLock *this)

{
  ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)this);
  return;
}

