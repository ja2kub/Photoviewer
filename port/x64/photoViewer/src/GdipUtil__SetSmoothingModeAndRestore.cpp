// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__SetSmoothingModeAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil__SetSmoothingModeAndRestore__SetSmoothingModeAndRestore
// Address: 180033114   Size: 111 bytes
// Mangled: ??0SetSmoothingModeAndRestore@GdipUtil@@QEAA@AEAVGraphics@Gdiplus@@W4SmoothingMode@3@@Z
// ==========================================================================
/* public: __cdecl GdipUtil__SetSmoothingModeAndRestore__SetSmoothingModeAndRestore(class
   Gdiplus__Graphics & __ptr64,enum Gdiplus__SmoothingMode) __ptr64 */

SetSmoothingModeAndRestore * __thiscall
GdipUtil__SetSmoothingModeAndRestore__SetSmoothingModeAndRestore
          (SetSmoothingModeAndRestore *self,Graphics *param_1,SmoothingMode param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 local_res8 [2];
  
  local_res8[0] = 0xffffffff;
  *(Graphics **)self->pad_0x0 = param_1;
  iVar2 = GdipGetSmoothingMode(*(undefined8 *)param_1->pad_0x0,local_res8);
  if (iVar2 != 0) {
    *(int *)&param_1->field_0x8 = iVar2;
  }
  puVar1 = *(undefined8 **)self->pad_0x0;
  *(undefined4 *)&self->field_0x8 = local_res8[0];
  iVar2 = GdipSetSmoothingMode(*puVar1,param_2);
  if (iVar2 != 0) {
    *(int *)(puVar1 + 1) = iVar2;
  }
  return self;
}

// ==========================================================================
// GdipUtil__SetSmoothingModeAndRestore__dtor_SetSmoothingModeAndRestore
// Address: 18003614c   Size: 40 bytes
// Mangled: ??1SetSmoothingModeAndRestore@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__SetSmoothingModeAndRestore__dtor_SetSmoothingModeAndRestore(void) __ptr64
    */

void __thiscall
GdipUtil__SetSmoothingModeAndRestore__dtor_SetSmoothingModeAndRestore(SetSmoothingModeAndRestore *self)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined8 **)self->pad_0x0;
  iVar2 = GdipSetSmoothingMode(*puVar1,*(undefined4 *)&self->field_0x8);
  if (iVar2 != 0) {
    *(int *)(puVar1 + 1) = iVar2;
  }
  return;
}

