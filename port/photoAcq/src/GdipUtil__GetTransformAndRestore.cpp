// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GetTransformAndRestore
#include "../compat.h"

// ==========================================================================
// GetTransformAndRestore
// Address: 1006d2ea   Size: 64 bytes
// Mangled: ??0GetTransformAndRestore@GdipUtil@@QAE@AAVGraphics@Gdiplus@@@Z
// ==========================================================================
/* public: __thiscall GdipUtil_GetTransformAndRestore_GetTransformAndRestore(class
   Graphics &) */

GetTransformAndRestore * __thiscall
GdipUtil_GetTransformAndRestore_GetTransformAndRestore
          (GetTransformAndRestore *self,Graphics *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_8;
  
  local_8 = 0;
  *(Graphics **)self->pad_0x0 = param_1;
  uVar2 = GdipCreateMatrix(&local_8);
  *(undefined4 *)&self->field_0x8 = uVar2;
  *(undefined4 *)(self->pad_0x0 + 4) = local_8;
  puVar1 = *(undefined4 **)self->pad_0x0;
  iVar3 = GdipGetWorldTransform(*puVar1,local_8);
  if (iVar3 != 0) {
    puVar1[1] = iVar3;
  }
  return self;
}

// ==========================================================================
// GdipUtil__GetTransformAndRestore__dtor_GetTransformAndRestore
// Address: 1006d330   Size: 38 bytes
// Mangled: ??1GetTransformAndRestore@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil__GetTransformAndRestore__dtor_GetTransformAndRestore(void) */

void __thiscall__GdipUtil__GetTransformAndRestore__dtor_GetTransformAndRestore(GetTransformAndRestore *self)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)self->pad_0x0;
  iVar2 = GdipSetWorldTransform(*puVar1,*(undefined4 *)(self->pad_0x0 + 4));
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  GdipDeleteMatrix(*(undefined4 *)(self->pad_0x0 + 4));
  return;
}

