// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::GetTransformAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil::GetTransformAndRestore::~GetTransformAndRestore
// Address: 10069bb8   Size: 38 bytes
// Mangled: ??1GetTransformAndRestore@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::GetTransformAndRestore::~GetTransformAndRestore(void) */

void __thiscall
GdipUtil::GetTransformAndRestore::~GetTransformAndRestore(GetTransformAndRestore *this)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)this;
  iVar2 = GdipSetWorldTransform(*puVar1,*(undefined4 *)(this + 4));
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  GdipDeleteMatrix(*(undefined4 *)(this + 4));
  return;
}

