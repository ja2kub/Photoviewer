// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCritSecLock<ATL::CComCriticalSection>
#include "../../types.h"

// ==========================================================================
// ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
// Address: 180004784   Size: 40 bytes
// Mangled: ??1?$CComCritSecLock@VCComCriticalSection@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CComCritSecLock<class ATL::CComCriticalSection>::~CComCritSecLock<class
   ATL::CComCriticalSection>(void) __ptr64 */

void __thiscall
ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
          (CComCritSecLock<ATL::CComCriticalSection> *this)

{
  if (*(char *)&this->field_0x8 != '\0') {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)this->pad_0x0);
    *(undefined1 *)&this->field_0x8 = 0;
  }
  return;
}

// ==========================================================================
// ATL::CComCritSecLock<ATL::CComCriticalSection>::Lock
// Address: 18009aa0c   Size: 36 bytes
// Mangled: ?Lock@?$CComCritSecLock@VCComCriticalSection@ATL@@@ATL@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl ATL::CComCritSecLock<class ATL::CComCriticalSection>::Lock(void) __ptr64 */

long __thiscall
ATL::CComCritSecLock<ATL::CComCriticalSection>::Lock
          (CComCritSecLock<ATL::CComCriticalSection> *this)

{
  EnterCriticalSection(*(LPCRITICAL_SECTION *)this->pad_0x0);
  *(undefined1 *)&this->field_0x8 = 1;
  return 0;
}

