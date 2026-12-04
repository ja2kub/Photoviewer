// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::SetSmoothingModeAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore
// Address: 180033114   Size: 111 bytes
// Mangled: ??0SetSmoothingModeAndRestore@GdipUtil@@QEAA@AEAVGraphics@Gdiplus@@W4SmoothingMode@3@@Z
// ==========================================================================
/* public: __cdecl GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore(class
   Gdiplus::Graphics & __ptr64,enum Gdiplus::SmoothingMode) __ptr64 */

SetSmoothingModeAndRestore * __thiscall
GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore
          (SetSmoothingModeAndRestore *this,Graphics *param_1,SmoothingMode param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 local_res8 [2];
  
  local_res8[0] = 0xffffffff;
  *(Graphics **)this->pad_0x0 = param_1;
  iVar2 = GdipGetSmoothingMode(*(undefined8 *)param_1->pad_0x0,local_res8);
  if (iVar2 != 0) {
    *(int *)&param_1->field_0x8 = iVar2;
  }
  puVar1 = *(undefined8 **)this->pad_0x0;
  *(undefined4 *)&this->field_0x8 = local_res8[0];
  iVar2 = GdipSetSmoothingMode(*puVar1,param_2);
  if (iVar2 != 0) {
    *(int *)(puVar1 + 1) = iVar2;
  }
  return this;
}

// ==========================================================================
// GdipUtil::SetSmoothingModeAndRestore::~SetSmoothingModeAndRestore
// Address: 18003614c   Size: 40 bytes
// Mangled: ??1SetSmoothingModeAndRestore@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::SetSmoothingModeAndRestore::~SetSmoothingModeAndRestore(void) __ptr64
    */

void __thiscall
GdipUtil::SetSmoothingModeAndRestore::~SetSmoothingModeAndRestore(SetSmoothingModeAndRestore *this)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined8 **)this->pad_0x0;
  iVar2 = GdipSetSmoothingMode(*puVar1,*(undefined4 *)&this->field_0x8);
  if (iVar2 != 0) {
    *(int *)(puVar1 + 1) = iVar2;
  }
  return;
}

