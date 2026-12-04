// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__SetPixelOffsetModeAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil__SetPixelOffsetModeAndRestore__SetPixelOffsetModeAndRestore
// Address: 18006cc88   Size: 94 bytes
// Mangled: ??0SetPixelOffsetModeAndRestore@GdipUtil@@QEAA@AEAVGraphics@Gdiplus@@W4PixelOffsetMode@3@@Z
// ==========================================================================
/* public: __cdecl GdipUtil__SetPixelOffsetModeAndRestore__SetPixelOffsetModeAndRestore(class
   Gdiplus__Graphics & __ptr64,enum Gdiplus__PixelOffsetMode) __ptr64 */

SetPixelOffsetModeAndRestore * __thiscall
GdipUtil__SetPixelOffsetModeAndRestore__SetPixelOffsetModeAndRestore
          (SetPixelOffsetModeAndRestore *self,Graphics *param_1,PixelOffsetMode param_2)

{
  int iVar1;
  undefined4 local_res8 [2];
  
  local_res8[0] = 0xffffffff;
  *(Graphics **)self->pad_0x0 = param_1;
  iVar1 = GdipGetPixelOffsetMode(*(undefined8 *)param_1->pad_0x0,local_res8);
  if (iVar1 != 0) {
    *(int *)&param_1->field_0x8 = iVar1;
  }
  *(undefined4 *)&self->field_0x8 = local_res8[0];
  Gdiplus__Graphics__SetPixelOffsetMode(*(Graphics **)self->pad_0x0,param_2);
  return self;
}

// ==========================================================================
// GdipUtil__SetPixelOffsetModeAndRestore__dtor_SetPixelOffsetModeAndRestore
// Address: 18006ccf0   Size: 11 bytes
// Mangled: ??1SetPixelOffsetModeAndRestore@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__SetPixelOffsetModeAndRestore__dtor_SetPixelOffsetModeAndRestore(void)
   __ptr64 */

void __thiscall
GdipUtil__SetPixelOffsetModeAndRestore__dtor_SetPixelOffsetModeAndRestore
          (SetPixelOffsetModeAndRestore *self)

{
  Gdiplus__Graphics__SetPixelOffsetMode
            (*(Graphics **)self->pad_0x0,*(PixelOffsetMode *)&self->field_0x8);
  return;
}

