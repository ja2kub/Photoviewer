// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil__AutoWindowDC
#include "../types.h"

// ==========================================================================
// GdiUtil__AutoWindowDC__dtor_AutoWindowDC
// Address: 18002d168   Size: 44 bytes
// Mangled: ??1AutoWindowDC@GdiUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdiUtil__AutoWindowDC__dtor_AutoWindowDC(void) __ptr64 */

void __thiscall GdiUtil__AutoWindowDC__dtor_AutoWindowDC(AutoWindowDC *self)

{
  if ((HDC)self->field_0x8 != (HDC)0x0) {
    ReleaseDC(*(HWND *)self->pad_0x0,(HDC)self->field_0x8);
    self->field_0x8 = 0;
  }
  return;
}

