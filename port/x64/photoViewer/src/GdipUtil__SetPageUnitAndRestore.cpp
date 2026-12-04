// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__SetPageUnitAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil__SetPageUnitAndRestore__SetPageUnitAndRestore
// Address: 18002c028   Size: 106 bytes
// Mangled: ??0SetPageUnitAndRestore@GdipUtil@@QEAA@AEAVGraphics@Gdiplus@@W4Unit@3@@Z
// ==========================================================================
/* public: __cdecl GdipUtil__SetPageUnitAndRestore__SetPageUnitAndRestore(class Gdiplus__Graphics &
   __ptr64,enum Gdiplus__Unit) __ptr64 */

SetPageUnitAndRestore * __thiscall
GdipUtil__SetPageUnitAndRestore__SetPageUnitAndRestore
          (SetPageUnitAndRestore *self,Graphics *param_1,Unit param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 local_res18 [4];
  
  local_res18[0] = 0;
  *(Graphics **)self->pad_0x0 = param_1;
  iVar2 = GdipGetPageUnit(*(undefined8 *)param_1->pad_0x0,local_res18);
  if (iVar2 != 0) {
    *(int *)&param_1->field_0x8 = iVar2;
  }
  puVar1 = *(undefined8 **)self->pad_0x0;
  *(undefined4 *)&self->field_0x8 = local_res18[0];
  iVar2 = GdipSetPageUnit(*puVar1,2);
  if (iVar2 != 0) {
    *(int *)(puVar1 + 1) = iVar2;
  }
  return self;
}

// ==========================================================================
// GdipUtil__SetPageUnitAndRestore__dtor_SetPageUnitAndRestore
// Address: 18003599c   Size: 40 bytes
// Mangled: ??1SetPageUnitAndRestore@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__SetPageUnitAndRestore__dtor_SetPageUnitAndRestore(void) __ptr64 */

void __thiscall GdipUtil__SetPageUnitAndRestore__dtor_SetPageUnitAndRestore(SetPageUnitAndRestore *self)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined8 **)self->pad_0x0;
  iVar2 = GdipSetPageUnit(*puVar1,*(undefined4 *)&self->field_0x8);
  if (iVar2 != 0) {
    *(int *)(puVar1 + 1) = iVar2;
  }
  return;
}

