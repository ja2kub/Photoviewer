// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::SaveValue<unsigned_long>
#include "../types.h"

// ==========================================================================
// Base::SaveValue<unsigned_long>::~SaveValue<unsigned_long>
// Address: 180079e34   Size: 18 bytes
// Mangled: ??1?$SaveValue@K@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::SaveValue<unsigned long>::~SaveValue<unsigned long>(void) __ptr64 */

void __thiscall
Base::SaveValue<unsigned_long>::~SaveValue<unsigned_long>(SaveValue<unsigned_long> *this)

{
  if (*(undefined4 **)this->pad_0x0 != (undefined4 *)0x0) {
    **(undefined4 **)this->pad_0x0 = *(undefined4 *)&this->field_0x8;
    *(undefined8 *)this->pad_0x0 = 0;
  }
  return;
}

