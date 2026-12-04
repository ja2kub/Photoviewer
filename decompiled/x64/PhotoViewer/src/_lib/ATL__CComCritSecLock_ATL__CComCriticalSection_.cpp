// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCritSecLock<ATL::CComCriticalSection>
#include "../../types.h"

// ==========================================================================
// ATL::CComCritSecLock<ATL::CComCriticalSection>::Lock
// Address: 180023664   Size: 36 bytes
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

