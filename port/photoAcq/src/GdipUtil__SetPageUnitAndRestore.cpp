// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SetPageUnitAndRestore
#include "../compat.h"

// ==========================================================================
// GdipUtil__SetPageUnitAndRestore__dtor_SetPageUnitAndRestore
// Address: 10073282   Size: 25 bytes
// Mangled: ??1SetPageUnitAndRestore@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil__SetPageUnitAndRestore__dtor_SetPageUnitAndRestore(void) */

void __thiscall GdipUtil__SetPageUnitAndRestore__dtor_SetPageUnitAndRestore(SetPageUnitAndRestore *self)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)self;
  iVar2 = GdipSetPageUnit(*puVar1,*(undefined4 *)(self + 4));
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  return;
}

