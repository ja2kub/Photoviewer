// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComSafeDeleteCriticalSection
#include "../../types.h"

// ==========================================================================
// ATL::CComSafeDeleteCriticalSection::Init
// Address: 18000d5d0   Size: 28 bytes
// Mangled: ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl ATL::CComSafeDeleteCriticalSection::Init(void) __ptr64 */

long __thiscall ATL::CComSafeDeleteCriticalSection::Init(CComSafeDeleteCriticalSection *this)

{
  long lVar1;
  
  lVar1 = CComCriticalSection::Init((CComCriticalSection *)this);
  if (-1 < lVar1) {
    *(undefined1 *)&this->field_0x28 = 1;
  }
  return lVar1;
}

// ==========================================================================
// ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection
// Address: 18000d790   Size: 31 bytes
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

