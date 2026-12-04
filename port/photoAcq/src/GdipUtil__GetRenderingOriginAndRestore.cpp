// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GetRenderingOriginAndRestore
#include "../compat.h"

// ==========================================================================
// GdipUtil__GetRenderingOriginAndRestore__dtor_GetRenderingOriginAndRestore
// Address: 10077b06   Size: 28 bytes
// Mangled: ??1GetRenderingOriginAndRestore@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil__GetRenderingOriginAndRestore__dtor_GetRenderingOriginAndRestore(void) */

void __thiscall
GdipUtil__GetRenderingOriginAndRestore__dtor_GetRenderingOriginAndRestore
          (GetRenderingOriginAndRestore *self)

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

