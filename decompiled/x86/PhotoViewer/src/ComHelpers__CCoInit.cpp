// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ComHelpers::CCoInit
#include "../types.h"

// ==========================================================================
// ComHelpers::CCoInit::~CCoInit
// Address: 1007164b   Size: 24 bytes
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

