// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartTheme
#include "../types.h"

// ==========================================================================
// SmartTheme::~SmartTheme
// Address: 18006c380   Size: 39 bytes
// Mangled: ??1SmartTheme@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SmartTheme::~SmartTheme(void) __ptr64 */

void __thiscall SmartTheme::~SmartTheme(SmartTheme *this)

{
  if (*(HTHEME *)this != (HTHEME)0x0) {
    CloseThemeData(*(HTHEME *)this);
    *(undefined8 *)this = 0;
  }
  return;
}

