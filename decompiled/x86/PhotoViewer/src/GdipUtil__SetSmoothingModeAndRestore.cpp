// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::SetSmoothingModeAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore
// Address: 1004244f   Size: 72 bytes
// Mangled: ??0SetSmoothingModeAndRestore@GdipUtil@@QAE@AAVGraphics@Gdiplus@@W4SmoothingMode@3@@Z
// ==========================================================================
/* public: __thiscall GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore(class
   Gdiplus::Graphics &,enum Gdiplus::SmoothingMode) */

SetSmoothingModeAndRestore * __thiscall
GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore
          (SetSmoothingModeAndRestore *this,Graphics *param_1,SmoothingMode param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  *(Graphics **)this = param_1;
  iVar2 = GdipGetSmoothingMode(*(undefined4 *)param_1,&local_8);
  if (iVar2 != 0) {
    *(int *)(param_1 + 4) = iVar2;
  }
  puVar1 = *(undefined4 **)this;
  *(undefined4 *)(this + 4) = local_8;
  iVar2 = GdipSetSmoothingMode(*puVar1,param_2);
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  return this;
}

// ==========================================================================
// GdipUtil::SetSmoothingModeAndRestore::~SetSmoothingModeAndRestore
// Address: 1004249d   Size: 25 bytes
// Mangled: ??1SetSmoothingModeAndRestore@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::SetSmoothingModeAndRestore::~SetSmoothingModeAndRestore(void) */

void __thiscall
GdipUtil::SetSmoothingModeAndRestore::~SetSmoothingModeAndRestore(SetSmoothingModeAndRestore *this)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)this;
  iVar2 = GdipSetSmoothingMode(*puVar1,*(undefined4 *)(this + 4));
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  return;
}

