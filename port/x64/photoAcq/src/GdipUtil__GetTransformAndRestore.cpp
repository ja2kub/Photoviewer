// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__GetTransformAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil__GetTransformAndRestore__GetTransformAndRestore
// Address: 18006d068   Size: 51 bytes
// Mangled: ??0GetTransformAndRestore@GdipUtil@@QEAA@AEAVGraphics@Gdiplus@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil__GetTransformAndRestore__GetTransformAndRestore(class Gdiplus__Graphics
   & __ptr64) __ptr64 */

GetTransformAndRestore * __thiscall
GdipUtil__GetTransformAndRestore__GetTransformAndRestore
          (GetTransformAndRestore *self,Graphics *param_1)

{
  *(Graphics **)self->pad_0x0 = param_1;
  Gdiplus__Matrix__Matrix((Matrix *)&self->field_0x8);
  Gdiplus__Graphics__GetTransform(*(Graphics **)self->pad_0x0,(Matrix *)&self->field_0x8);
  return self;
}

