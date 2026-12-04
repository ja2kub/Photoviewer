// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComSafeDeleteCriticalSection
#include "../../types.h"

// ==========================================================================
// ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection
// Address: 18000318c   Size: 31 bytes
// Mangled: ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection(void) __ptr64
    */

void __thiscall
ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection
          (CComSafeDeleteCriticalSection *this)

{
  if (*(char *)&this->field_0x28 != '\0') {
    *(undefined1 *)&this->field_0x28 = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)this);
  }
  return;
}

