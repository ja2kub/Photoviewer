// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartTheme
#include "../types.h"

// ==========================================================================
// SmartTheme::~SmartTheme
// Address: 1006c8e3   Size: 23 bytes
// Mangled: ??1SmartTheme@@QAE@XZ
// ==========================================================================
/* public: __thiscall SmartTheme::~SmartTheme(void) */

void __thiscall SmartTheme::~SmartTheme(SmartTheme *this)

{
  if (*(int *)this != 0) {
    CloseThemeData(*(HTHEME *)this);
    *(undefined4 *)this = 0;
  }
  return;
}

