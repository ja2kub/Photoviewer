// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CCriticalSection
#include "../../compat.h"

// ==========================================================================
// ATL__CCriticalSection__dtor_CCriticalSection
// Address: 10038150   Size: 10 bytes
// Mangled: ??1CCriticalSection@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CCriticalSection__dtor_CCriticalSection(void) */

void __thiscall ATL__CCriticalSection__dtor_CCriticalSection(CCriticalSection *self)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)self);
  return;
}

// ==========================================================================
// CCriticalSection
// Address: 10038160   Size: 96 bytes
// Mangled: ??0CCriticalSection@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL_CCriticalSection_CCriticalSection(void) */

CCriticalSection * __thiscall ATL_CCriticalSection_CCriticalSection(CCriticalSection *self)

{
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_10 = (long long unsigned int (**)(...))__except_handler4;
  local_14 = ExceptionList;
  local_c = ___security_cookie ^ 0x101c6098;
  ExceptionList = &local_14;
  local_8 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)self);
  ExceptionList = local_14;
  return self;
}

