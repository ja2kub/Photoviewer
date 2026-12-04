// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CCoInit
#include "../compat.h"

// ==========================================================================
// CCoInit
// Address: 10014287   Size: 9 bytes
// Mangled: ??0CCoInit@ComHelpers@@QAE@XZ
// ==========================================================================
/* public: __thiscall ComHelpers_CCoInit_CCoInit(void) */

CCoInit * __thiscall ComHelpers_CCoInit_CCoInit(CCoInit *self)

{
  *(undefined4 *)self = 0x80004005;
  return self;
}

// ==========================================================================
// Initialize
// Address: 10014296   Size: 35 bytes
// Mangled: ?Initialize@CCoInit@ComHelpers@@QAEJXZ
// ==========================================================================
/* public: long __thiscall ComHelpers_CCoInit_Initialize(void) */

long __thiscall ComHelpers_CCoInit_Initialize(CCoInit *self)

{
  long lVar1;
  
  lVar1 = CoInitializeEx((LPVOID)0x0,6);
  *(long *)self = lVar1;
  if (lVar1 < 0) {
    lVar1 = CoInitializeEx((LPVOID)0x0,4);
    *(long *)self = lVar1;
  }
  return lVar1;
}

// ==========================================================================
// ComHelpers__CCoInit__dtor_CCoInit
// Address: 100142bf   Size: 24 bytes
// Mangled: ??1CCoInit@ComHelpers@@QAE@XZ
// ==========================================================================
/* public: __thiscall ComHelpers__CCoInit__dtor_CCoInit(void) */

void __thiscall ComHelpers__CCoInit__dtor_CCoInit(CCoInit *self)

{
  if (-1 < *(int *)self) {
    CoUninitialize();
    *(undefined4 *)self = 0x80004005;
  }
  return;
}

