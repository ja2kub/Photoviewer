// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartTheme
#include "../types.h"

// ==========================================================================
// SmartTheme__dtor_SmartTheme
// Address: 18006c380   Size: 39 bytes
// Mangled: ??1SmartTheme@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SmartTheme__dtor_SmartTheme(void) __ptr64 */

void __thiscall SmartTheme__dtor_SmartTheme(SmartTheme *self)

{
  if (*(HTHEME *)self != (HTHEME)0x0) {
    CloseThemeData(*(HTHEME *)self);
    *(undefined8 *)self = 0;
  }
  return;
}

