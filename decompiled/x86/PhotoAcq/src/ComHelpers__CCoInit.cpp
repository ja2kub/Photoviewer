// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ComHelpers::CCoInit
#include "../types.h"

// ==========================================================================
// ComHelpers::CCoInit::CCoInit
// Address: 10014287   Size: 9 bytes
// Mangled: ??0CCoInit@ComHelpers@@QAE@XZ
// ==========================================================================
/* public: __thiscall ComHelpers::CCoInit::CCoInit(void) */

CCoInit * __thiscall ComHelpers::CCoInit::CCoInit(CCoInit *this)

{
  *(undefined4 *)this = 0x80004005;
  return this;
}

// ==========================================================================
// ComHelpers::CCoInit::Initialize
// Address: 10014296   Size: 35 bytes
// Mangled: ?Initialize@CCoInit@ComHelpers@@QAEJXZ
// ==========================================================================
/* public: long __thiscall ComHelpers::CCoInit::Initialize(void) */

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

// ==========================================================================
// ComHelpers::CCoInit::~CCoInit
// Address: 100142bf   Size: 24 bytes
// Mangled: ??1CCoInit@ComHelpers@@QAE@XZ
// ==========================================================================
/* public: __thiscall ComHelpers::CCoInit::~CCoInit(void) */

void __thiscall ComHelpers::CCoInit::~CCoInit(CCoInit *this)

{
  if (-1 < *(int *)this) {
    CoUninitialize();
    *(undefined4 *)this = 0x80004005;
  }
  return;
}

