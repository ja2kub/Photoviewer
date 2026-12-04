// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::GetTransformAndRestore
#include "../compat.h"

// ==========================================================================
// GdipUtil::(void (*)(void))0
// Address: 10069bb8   Size: 38 bytes
// Mangled: ??1GetTransformAndRestore@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil__GetTransformAndRestore__dtor_GetTransformAndRestore(void) */

void __thiscall
GdipUtil__GetTransformAndRestore__dtor_GetTransformAndRestore(GetTransformAndRestore *self)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)self;
  iVar2 = GdipSetWorldTransform(*puVar1,*(undefined4 *)(self + 4));
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  GdipDeleteMatrix(*(undefined4 *)(self + 4));
  return;
}


