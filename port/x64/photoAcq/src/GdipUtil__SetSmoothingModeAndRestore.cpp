// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__SetSmoothingModeAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil__SetSmoothingModeAndRestore__SetSmoothingModeAndRestore
// Address: 180041970   Size: 94 bytes
// Mangled: ??0SetSmoothingModeAndRestore@GdipUtil@@QEAA@AEAVGraphics@Gdiplus@@W4SmoothingMode@3@@Z
// ==========================================================================
/* public: __cdecl GdipUtil__SetSmoothingModeAndRestore__SetSmoothingModeAndRestore(class
   Gdiplus__Graphics & __ptr64,enum Gdiplus__SmoothingMode) __ptr64 */

SetSmoothingModeAndRestore * __thiscall
GdipUtil__SetSmoothingModeAndRestore__SetSmoothingModeAndRestore
          (SetSmoothingModeAndRestore *self,Graphics *param_1,SmoothingMode param_2)

{
  int iVar1;
  undefined4 local_res8 [2];
  
  local_res8[0] = 0xffffffff;
  *(Graphics **)self->pad_0x0 = param_1;
  iVar1 = GdipGetSmoothingMode(*(undefined8 *)param_1->pad_0x0,local_res8);
  if (iVar1 != 0) {
    *(int *)&param_1->field_0x8 = iVar1;
  }
  *(undefined4 *)&self->field_0x8 = local_res8[0];
  Gdiplus__Graphics__SetSmoothingMode(*(Graphics **)self->pad_0x0,param_2);
  return self;
}

// ==========================================================================
// GdipUtil__SetSmoothingModeAndRestore__dtor_SetSmoothingModeAndRestore
// Address: 180041a88   Size: 11 bytes
// Mangled: ??1SetSmoothingModeAndRestore@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__SetSmoothingModeAndRestore__dtor_SetSmoothingModeAndRestore(void) __ptr64
    */

void __thiscall
GdipUtil__SetSmoothingModeAndRestore__dtor_SetSmoothingModeAndRestore(SetSmoothingModeAndRestore *self)

{
  Gdiplus__Graphics__SetSmoothingMode
            (*(Graphics **)self->pad_0x0,*(SmoothingMode *)&self->field_0x8);
  return;
}

