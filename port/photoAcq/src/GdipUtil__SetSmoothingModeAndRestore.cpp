// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SetSmoothingModeAndRestore
#include "../compat.h"

// ==========================================================================
// SetSmoothingModeAndRestore
// Address: 10049bb5   Size: 72 bytes
// Mangled: ??0SetSmoothingModeAndRestore@GdipUtil@@QAE@AAVGraphics@Gdiplus@@W4SmoothingMode@3@@Z
// ==========================================================================
/* public: __thiscall GdipUtil_SetSmoothingModeAndRestore_SetSmoothingModeAndRestore(class
   Graphics &,enum SmoothingMode) */

SetSmoothingModeAndRestore * __thiscall
GdipUtil_SetSmoothingModeAndRestore_SetSmoothingModeAndRestore
          (SetSmoothingModeAndRestore *self,Graphics *param_1,SmoothingMode param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  *(Graphics **)self = param_1;
  iVar2 = GdipGetSmoothingMode(*(undefined4 *)param_1,&local_8);
  if (iVar2 != 0) {
    *(int *)(param_1 + 4) = iVar2;
  }
  puVar1 = *(undefined4 **)self;
  *(undefined4 *)(self + 4) = local_8;
  iVar2 = GdipSetSmoothingMode(*puVar1,param_2);
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  return self;
}

// ==========================================================================
// GdipUtil__SetSmoothingModeAndRestore__dtor_SetSmoothingModeAndRestore
// Address: 10049c03   Size: 25 bytes
// Mangled: ??1SetSmoothingModeAndRestore@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil__SetSmoothingModeAndRestore__dtor_SetSmoothingModeAndRestore(void) */

void __thiscall__GdipUtil__SetSmoothingModeAndRestore__dtor_SetSmoothingModeAndRestore(SetSmoothingModeAndRestore *self)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)self;
  iVar2 = GdipSetSmoothingMode(*puVar1,*(undefined4 *)(self + 4));
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  return;
}

