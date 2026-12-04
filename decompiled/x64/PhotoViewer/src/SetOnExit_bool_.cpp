// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SetOnExit<bool>
#include "../types.h"

// ==========================================================================
// SetOnExit<bool>::~SetOnExit<bool>
// Address: 18003d9d4   Size: 9 bytes
// Mangled: ??1?$SetOnExit@_N@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SetOnExit<bool>::~SetOnExit<bool>(void) __ptr64 */

void __thiscall SetOnExit<bool>::~SetOnExit<bool>(SetOnExit<bool> *this)

{
  **(undefined1 **)this->pad_0x0 = *(undefined1 *)&this->field_0x8;
  return;
}

