// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartTheme
#include "../compat.h"

// ==========================================================================
// SmartTheme__dtor_SmartTheme
// Address: 1006c8e3   Size: 23 bytes
// Mangled: ??1SmartTheme@@QAE@XZ
// ==========================================================================
/* public: __thiscall SmartTheme__dtor_SmartTheme(void) */

void __thiscall SmartTheme__dtor_SmartTheme(SmartTheme *self)

{
  if (*(int *)self != 0) {
    CloseThemeData(*(HTHEME *)self);
    *(undefined4 *)self = 0;
  }
  return;
}

