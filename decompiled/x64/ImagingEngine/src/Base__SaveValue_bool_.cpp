// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::SaveValue<bool>
#include "../types.h"

// ==========================================================================
// Base::SaveValue<bool>::~SaveValue<bool>
// Address: 18001122c   Size: 18 bytes
// Mangled: ??1?$SaveValue@_N@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::SaveValue<bool>::~SaveValue<bool>(void) __ptr64 */

void __thiscall Base::SaveValue<bool>::~SaveValue<bool>(SaveValue<bool> *this)

{
  if (*(undefined1 **)this->pad_0x0 != (undefined1 *)0x0) {
    **(undefined1 **)this->pad_0x0 = *(undefined1 *)&this->field_0x8;
    *(undefined8 *)this->pad_0x0 = 0;
  }
  return;
}

