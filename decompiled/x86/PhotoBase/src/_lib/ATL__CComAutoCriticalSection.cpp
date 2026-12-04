// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComAutoCriticalSection
#include "../../types.h"

// ==========================================================================
// ATL::CComAutoCriticalSection::~CComAutoCriticalSection
// Address: 10002283   Size: 10 bytes
// Mangled: ??1CComAutoCriticalSection@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CComAutoCriticalSection::~CComAutoCriticalSection(void) */

void __thiscall
ATL::CComAutoCriticalSection::~CComAutoCriticalSection(CComAutoCriticalSection *this)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)this);
  return;
}

