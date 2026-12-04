// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrHLock<_IDA>
#include "../types.h"

// ==========================================================================
// Base__PtrHLock__IDA__~PtrHLock<_IDA>
// Address: 180072014   Size: 46 bytes
// Mangled: ??1?$PtrHLock@U_IDA@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrHLock__struct_IDA__dtor_PtrHLock__struct_IDA(void) __ptr64 */

void __thiscall Base__PtrHLock__IDA__dtor_PtrHLock__IDA(PtrHLock__IDA *self)

{
  if (*(longlong *)self->pad_0x0 != 0) {
    GlobalUnlock((HGLOBAL)self->field_0x8);
    *(undefined8 *)self->pad_0x0 = 0;
    self->field_0x8 = 0;
  }
  return;
}

