// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::SetPageUnitAndRestore
#include "../compat.h"

// ==========================================================================
// GdipUtil::SetPageUnitAndRestore::SetPageUnitAndRestore
// Address: 1006749e   Size: 67 bytes
// Mangled: ??0SetPageUnitAndRestore@GdipUtil@@QAE@AAVGraphics@Gdiplus@@W4Unit@3@@Z
// ==========================================================================
/* public: __thiscall GdipUtil_SetPageUnitAndRestore_SetPageUnitAndRestore(class Gdiplus::Graphics
   &,enum Gdiplus::Unit) */

SetPageUnitAndRestore * __thiscall
GdipUtil_SetPageUnitAndRestore_SetPageUnitAndRestore
          (SetPageUnitAndRestore *self,Graphics *param_1,Unit param_2)

{
  undefined4 *puVar1;
  int iVar2;
  SetPageUnitAndRestore *local_8;
  
  *(Graphics **)self = param_1;
  local_8 = self;
  iVar2 = GdipGetPageUnit(*(undefined4 *)param_1,&local_8);
  if (iVar2 != 0) {
    *(int *)(param_1 + 4) = iVar2;
  }
  puVar1 = *(undefined4 **)self;
  *(SetPageUnitAndRestore **)(self + 4) = local_8;
  iVar2 = GdipSetPageUnit(*puVar1,2);
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  return self;
}

// ==========================================================================
// GdipUtil::(void (*)(void))0
// Address: 100674e7   Size: 25 bytes
// Mangled: ??1SetPageUnitAndRestore@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil__SetPageUnitAndRestore__dtor_SetPageUnitAndRestore(void) */

void __thiscall GdipUtil__SetPageUnitAndRestore__dtor_SetPageUnitAndRestore(SetPageUnitAndRestore *self)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)self;
  iVar2 = GdipSetPageUnit(*puVar1,*(undefined4 *)(self + 4));
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  return;
}


