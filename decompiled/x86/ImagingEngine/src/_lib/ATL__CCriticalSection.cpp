// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CCriticalSection
#include "../../types.h"

// ==========================================================================
// ATL::CCriticalSection::~CCriticalSection
// Address: 10038150   Size: 10 bytes
// Mangled: ??1CCriticalSection@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CCriticalSection::~CCriticalSection(void) */

void __thiscall ATL::CCriticalSection::~CCriticalSection(CCriticalSection *this)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)this);
  return;
}

// ==========================================================================
// ATL::CCriticalSection::CCriticalSection
// Address: 10038160   Size: 96 bytes
// Mangled: ??0CCriticalSection@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CCriticalSection::CCriticalSection(void) */

CCriticalSection * __thiscall ATL::CCriticalSection::CCriticalSection(CCriticalSection *this)

{
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = ___security_cookie ^ 0x101c6098;
  ExceptionList = &local_14;
  local_8 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)this);
  ExceptionList = local_14;
  return this;
}

