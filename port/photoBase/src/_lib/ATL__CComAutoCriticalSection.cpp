// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComAutoCriticalSection
#include "../../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 10002283   Size: 10 bytes
// Mangled: ??1CComAutoCriticalSection@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CComAutoCriticalSection__dtor_CComAutoCriticalSection(void) */

void __thiscall
ATL__CComAutoCriticalSection__dtor_CComAutoCriticalSection(CComAutoCriticalSection *self)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)self);
  return;
}

