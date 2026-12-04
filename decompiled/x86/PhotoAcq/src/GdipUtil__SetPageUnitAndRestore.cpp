// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::SetPageUnitAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil::SetPageUnitAndRestore::~SetPageUnitAndRestore
// Address: 10073282   Size: 25 bytes
// Mangled: ??1SetPageUnitAndRestore@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::SetPageUnitAndRestore::~SetPageUnitAndRestore(void) */

void __thiscall GdipUtil::SetPageUnitAndRestore::~SetPageUnitAndRestore(SetPageUnitAndRestore *this)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)this;
  iVar2 = GdipSetPageUnit(*puVar1,*(undefined4 *)(this + 4));
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  return;
}

