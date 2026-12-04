// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ComHelpers::CCoInit
#include "../types.h"

// ==========================================================================
// ComHelpers::CCoInit::~CCoInit
// Address: 180006060   Size: 38 bytes
// Mangled: ??1CCoInit@ComHelpers@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ComHelpers::CCoInit::~CCoInit(void) __ptr64 */

void __thiscall ComHelpers::CCoInit::~CCoInit(CCoInit *this)

{
  if (-1 < *(int *)this) {
    CoUninitialize();
    *(undefined4 *)this = 0x80004005;
  }
  return;
}

// ==========================================================================
// ComHelpers::CCoInit::Initialize
// Address: 1800062d0   Size: 61 bytes
// Mangled: ?Initialize@CCoInit@ComHelpers@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl ComHelpers::CCoInit::Initialize(void) __ptr64 */

long __thiscall ComHelpers::CCoInit::Initialize(CCoInit *this)

{
  long lVar1;
  
  lVar1 = CoInitializeEx((LPVOID)0x0,6);
  *(long *)this = lVar1;
  if (lVar1 < 0) {
    lVar1 = CoInitializeEx((LPVOID)0x0,4);
    *(long *)this = lVar1;
  }
  return lVar1;
}

