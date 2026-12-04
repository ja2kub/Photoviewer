// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::SetPixelOffsetModeAndRestore
#include "../compat.h"

// ==========================================================================
// GdipUtil::SetPixelOffsetModeAndRestore::SetPixelOffsetModeAndRestore
// Address: 1006c4ec   Size: 71 bytes
// Mangled: ??0SetPixelOffsetModeAndRestore@GdipUtil@@QAE@AAVGraphics@Gdiplus@@W4PixelOffsetMode@3@@Z
// ==========================================================================
/* public: __thiscall GdipUtil_SetPixelOffsetModeAndRestore_SetPixelOffsetModeAndRestore(class
   Gdiplus::Graphics &,enum Gdiplus::PixelOffsetMode) */

SetPixelOffsetModeAndRestore * __thiscall
GdipUtil_SetPixelOffsetModeAndRestore_SetPixelOffsetModeAndRestore
          (SetPixelOffsetModeAndRestore *self,Graphics *param_1,PixelOffsetMode param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  *(Graphics **)self = param_1;
  iVar2 = GdipGetPixelOffsetMode(*(undefined4 *)param_1,&local_8);
  if (iVar2 != 0) {
    *(int *)(param_1 + 4) = iVar2;
  }
  puVar1 = *(undefined4 **)self;
  *(undefined4 *)(self + 4) = local_8;
  iVar2 = GdipSetPixelOffsetMode(*puVar1,4);
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  return self;
}


