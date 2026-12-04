// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__GetClipAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil__GetClipAndRestore__GetClipAndRestore
// Address: 1800710b0   Size: 90 bytes
// Mangled: ??0GetClipAndRestore@GdipUtil@@QEAA@AEAVGraphics@Gdiplus@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil__GetClipAndRestore__GetClipAndRestore(class Gdiplus__Graphics & __ptr64)
   __ptr64 */

GetClipAndRestore * __thiscall
GdipUtil__GetClipAndRestore__GetClipAndRestore(GetClipAndRestore *self,Graphics *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 local_res8;
  
  local_res8 = 0;
  *(Graphics **)self->pad_0x0 = param_1;
  uVar2 = GdipCreateRegion(&local_res8);
  self->field_0x8 = local_res8;
  *(undefined4 *)&self->field_0x10 = uVar2;
  puVar1 = *(undefined8 **)self->pad_0x0;
  iVar3 = GdipGetClip(*puVar1, self->field_0x8);
  if (iVar3 != 0) {
    *(int *)(puVar1 + 1) = iVar3;
  }
  return self;
}

