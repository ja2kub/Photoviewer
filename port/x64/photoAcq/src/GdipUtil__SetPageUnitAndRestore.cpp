// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__SetPageUnitAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil__SetPageUnitAndRestore__dtor_SetPageUnitAndRestore
// Address: 180074bfc   Size: 11 bytes
// Mangled: ??1SetPageUnitAndRestore@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__SetPageUnitAndRestore__dtor_SetPageUnitAndRestore(void) __ptr64 */

void __thiscall GdipUtil__SetPageUnitAndRestore__dtor_SetPageUnitAndRestore(SetPageUnitAndRestore *self)

{
  Gdiplus__Graphics__SetPageUnit(*(Graphics **)self->pad_0x0,*(Unit *)&self->field_0x8);
  return;
}

