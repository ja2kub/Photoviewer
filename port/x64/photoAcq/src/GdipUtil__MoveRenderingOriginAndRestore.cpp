// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__MoveRenderingOriginAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil__MoveRenderingOriginAndRestore__dtor_MoveRenderingOriginAndRestore
// Address: 18007a170   Size: 15 bytes
// Mangled: ??1MoveRenderingOriginAndRestore@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__MoveRenderingOriginAndRestore__dtor_MoveRenderingOriginAndRestore(void)
   __ptr64 */

void __thiscall
GdipUtil__MoveRenderingOriginAndRestore__dtor_MoveRenderingOriginAndRestore
          (MoveRenderingOriginAndRestore *self)

{
  Gdiplus__Graphics__SetRenderingOrigin
            (*(Graphics **)self->pad_0x0,*(int *)&self->field_0x8,
             *(int *)((longlong)&self->field_0x8 + 4));
  return;
}

