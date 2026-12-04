// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MoveRenderingOriginAndRestore
#include "../compat.h"

// ==========================================================================
// GdipUtil__MoveRenderingOriginAndRestore__dtor_MoveRenderingOriginAndRestore
// Address: 1007ba41   Size: 5 bytes
// Mangled: ??1MoveRenderingOriginAndRestore@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil__MoveRenderingOriginAndRestore__dtor_MoveRenderingOriginAndRestore(void)
    */

void __thiscall
GdipUtil__MoveRenderingOriginAndRestore__dtor_MoveRenderingOriginAndRestore
          (MoveRenderingOriginAndRestore *self)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)self->pad_0x0;
  iVar2 = GdipSetRenderingOrigin
                    (*puVar1,*(undefined4 *)(self->pad_0x0 + 4),*(undefined4 *)&self->field_0x8);
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  return;
}

