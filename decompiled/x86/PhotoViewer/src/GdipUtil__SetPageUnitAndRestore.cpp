// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::SetPageUnitAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil::SetPageUnitAndRestore::SetPageUnitAndRestore
// Address: 1006749e   Size: 67 bytes
// Mangled: ??0SetPageUnitAndRestore@GdipUtil@@QAE@AAVGraphics@Gdiplus@@W4Unit@3@@Z
// ==========================================================================
/* public: __thiscall GdipUtil::SetPageUnitAndRestore::SetPageUnitAndRestore(class Gdiplus::Graphics
   &,enum Gdiplus::Unit) */

SetPageUnitAndRestore * __thiscall
GdipUtil::SetPageUnitAndRestore::SetPageUnitAndRestore
          (SetPageUnitAndRestore *this,Graphics *param_1,Unit param_2)

{
  undefined4 *puVar1;
  int iVar2;
  SetPageUnitAndRestore *local_8;
  
  *(Graphics **)this = param_1;
  local_8 = this;
  iVar2 = GdipGetPageUnit(*(undefined4 *)param_1,&local_8);
  if (iVar2 != 0) {
    *(int *)(param_1 + 4) = iVar2;
  }
  puVar1 = *(undefined4 **)this;
  *(SetPageUnitAndRestore **)(this + 4) = local_8;
  iVar2 = GdipSetPageUnit(*puVar1,2);
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  return this;
}

// ==========================================================================
// GdipUtil::SetPageUnitAndRestore::~SetPageUnitAndRestore
// Address: 100674e7   Size: 25 bytes
// Mangled: ??1SetPageUnitAndRestore@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::SetPageUnitAndRestore::~SetPageUnitAndRestore(void) */

void __thiscall GdipUtil::SetPageUnitAndRestore::~SetPageUnitAndRestore(SetPageUnitAndRestore *this)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)this;
  iVar2 = GdipSetPageUnit(*puVar1,*(undefined4 *)(this + 4));
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  return;
}

