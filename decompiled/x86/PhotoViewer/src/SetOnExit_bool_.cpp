// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SetOnExit<bool>
#include "../types.h"

// ==========================================================================
// SetOnExit<bool>::~SetOnExit<bool>
// Address: 10024e53   Size: 8 bytes
// Mangled: ??1?$SetOnExit@_N@@QAE@XZ
// ==========================================================================
/* public: __thiscall SetOnExit<bool>::~SetOnExit<bool>(void) */

void __thiscall SetOnExit<bool>::~SetOnExit<bool>(SetOnExit<bool> *this)

{
  **(SetOnExit<bool> **)this = this[4];
  return;
}

