// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::SetPixelOffsetModeAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil::SetPixelOffsetModeAndRestore::SetPixelOffsetModeAndRestore
// Address: 1006cff9   Size: 72 bytes
// Mangled: ??0SetPixelOffsetModeAndRestore@GdipUtil@@QAE@AAVGraphics@Gdiplus@@W4PixelOffsetMode@3@@Z
// ==========================================================================
/* public: __thiscall GdipUtil::SetPixelOffsetModeAndRestore::SetPixelOffsetModeAndRestore(class
   Gdiplus::Graphics &,enum Gdiplus::PixelOffsetMode) */

SetPixelOffsetModeAndRestore * __thiscall
GdipUtil::SetPixelOffsetModeAndRestore::SetPixelOffsetModeAndRestore
          (SetPixelOffsetModeAndRestore *this,Graphics *param_1,PixelOffsetMode param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  *(Graphics **)this = param_1;
  iVar2 = GdipGetPixelOffsetMode(*(undefined4 *)param_1,&local_8);
  if (iVar2 != 0) {
    *(int *)(param_1 + 4) = iVar2;
  }
  puVar1 = *(undefined4 **)this;
  *(undefined4 *)(this + 4) = local_8;
  iVar2 = GdipSetPixelOffsetMode(*puVar1,param_2);
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  return this;
}

// ==========================================================================
// GdipUtil::SetPixelOffsetModeAndRestore::~SetPixelOffsetModeAndRestore
// Address: 1006d047   Size: 25 bytes
// Mangled: ??1SetPixelOffsetModeAndRestore@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::SetPixelOffsetModeAndRestore::~SetPixelOffsetModeAndRestore(void) */

void __thiscall
GdipUtil::SetPixelOffsetModeAndRestore::~SetPixelOffsetModeAndRestore
          (SetPixelOffsetModeAndRestore *this)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)this;
  iVar2 = GdipSetPixelOffsetMode(*puVar1,*(undefined4 *)(this + 4));
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  return;
}

