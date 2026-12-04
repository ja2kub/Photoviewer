// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ComHelpers__CCoInit
#include "../types.h"

// ==========================================================================
// ComHelpers__CCoInit__dtor_CCoInit
// Address: 18007e60c   Size: 38 bytes
// Mangled: ??1CCoInit@ComHelpers@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ComHelpers__CCoInit__dtor_CCoInit(void) __ptr64 */

void __thiscall ComHelpers__CCoInit__dtor_CCoInit(CCoInit *self)

{
  if (-1 < *(int *)self) {
    CoUninitialize();
    *(undefined4 *)self = 0x80004005;
  }
  return;
}

// ==========================================================================
// ComHelpers__CCoInit__Initialize
// Address: 18007e7a8   Size: 61 bytes
// Mangled: ?Initialize@CCoInit@ComHelpers@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl ComHelpers__CCoInit__Initialize(void) __ptr64 */

long __thiscall ComHelpers__CCoInit__Initialize(CCoInit *self)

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

