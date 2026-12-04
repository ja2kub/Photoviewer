// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::SetInterpolationModeAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil::SetInterpolationModeAndRestore::SetInterpolationModeAndRestore
// Address: 1006d27d   Size: 72 bytes
// Mangled: ??0SetInterpolationModeAndRestore@GdipUtil@@QAE@AAVGraphics@Gdiplus@@W4InterpolationMode@3@@Z
// ==========================================================================
/* public: __thiscall GdipUtil::SetInterpolationModeAndRestore::SetInterpolationModeAndRestore(class
   Gdiplus::Graphics &,enum Gdiplus::InterpolationMode) */

SetInterpolationModeAndRestore * __thiscall
GdipUtil::SetInterpolationModeAndRestore::SetInterpolationModeAndRestore
          (SetInterpolationModeAndRestore *this,Graphics *param_1,InterpolationMode param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  *(Graphics **)this = param_1;
  iVar2 = GdipGetInterpolationMode(*(undefined4 *)param_1,&local_8);
  if (iVar2 != 0) {
    *(int *)(param_1 + 4) = iVar2;
  }
  puVar1 = *(undefined4 **)this;
  *(undefined4 *)(this + 4) = local_8;
  iVar2 = GdipSetInterpolationMode(*puVar1,param_2);
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  return this;
}

// ==========================================================================
// GdipUtil::SetInterpolationModeAndRestore::~SetInterpolationModeAndRestore
// Address: 1006d2cb   Size: 25 bytes
// Mangled: ??1SetInterpolationModeAndRestore@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall
   GdipUtil::SetInterpolationModeAndRestore::~SetInterpolationModeAndRestore(void) */

void __thiscall
GdipUtil::SetInterpolationModeAndRestore::~SetInterpolationModeAndRestore
          (SetInterpolationModeAndRestore *this)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)this;
  iVar2 = GdipSetInterpolationMode(*puVar1,*(undefined4 *)(this + 4));
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  return;
}

