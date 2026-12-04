// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCritSecLock<ATL::CComCriticalSection>
#include "../../types.h"

// ==========================================================================
// ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
// Address: 1000dc47   Size: 25 bytes
// Mangled: ??1?$CComCritSecLock@VCComCriticalSection@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CComCritSecLock<class ATL::CComCriticalSection>::~CComCritSecLock<class
   ATL::CComCriticalSection>(void) */

void __thiscall
ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
          (CComCritSecLock<ATL::CComCriticalSection> *this)

{
  if (this[4] != (CComCritSecLock<ATL::CComCriticalSection>)0x0) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)this);
    this[4] = (CComCritSecLock<ATL::CComCriticalSection>)0x0;
  }
  return;
}

