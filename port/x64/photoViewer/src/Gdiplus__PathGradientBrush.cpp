// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__PathGradientBrush
#include "../types.h"

// ==========================================================================
// Gdiplus__PathGradientBrush__PathGradientBrush
// Address: 180071114   Size: 76 bytes
// Mangled: ??0PathGradientBrush@Gdiplus@@QEAA@PEBVGraphicsPath@1@@Z
// ==========================================================================
/* public: __cdecl Gdiplus__PathGradientBrush__PathGradientBrush(class Gdiplus__GraphicsPath const *
   __ptr64) __ptr64 */

PathGradientBrush * __thiscall
Gdiplus__PathGradientBrush__PathGradientBrush(PathGradientBrush *self,GraphicsPath *param_1)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  *(undefined4 *)&self->field_0x10 = 6;
  self->vftable = (PathGradientBrush_vtbl *)&Gdiplus__PathGradientBrush___vftable_;
  uVar1 = GdipCreatePathGradientFromPath(*(undefined8 *)param_1->pad_0x0,local_res8);
  *(undefined4 *)&self->field_0x10 = uVar1;
  self->field_0x8 = local_res8[0];
  return self;
}

// ==========================================================================
// Gdiplus__PathGradientBrush__SetSurroundColors
// Address: 180071c88   Size: 276 bytes
// Mangled: ?SetSurroundColors@PathGradientBrush@Gdiplus@@QEAA?AW4Status@2@PEBVColor@2@PEAH@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__PathGradientBrush__SetSurroundColors(class
   Gdiplus__Color const * __ptr64,int * __ptr64) __ptr64 */

Status __thiscall
Gdiplus__PathGradientBrush__SetSurroundColors(PathGradientBrush *self,Color *param_1,int *param_2)

{
  undefined1 auVar1[16];
  int iVar2;
  Status SVar3;
  __uint64 _Var4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_res10 [4];
  int local_res20 [2];
  
  if ((param_1 == (Color *)0x0) || (param_2 == (int *)0x0)) {
    SVar3 = 2;
    *(undefined4 *)&self->field_0x10 = 2;
  }
  else {
    local_res20[0] = 0;
    iVar2 = GdipGetPathGradientPointCount(self->field_0x8,local_res20);
    if (iVar2 != 0) {
      *(int *)&self->field_0x10 = iVar2;
    }
    local_res10[0] = *param_2;
    if ((local_res20[0] < local_res10[0]) || (local_res20[0] < 1)) {
      SVar3 = 2;
    }
    else {
      GhidraSub((void *)&(auVar1), 8, 8) = 0;
      GhidraSub((void *)&(auVar1), 0, 8) = (longlong)local_res10[0];
      _Var4 = SUB168(ZEXT816(4) * auVar1,0);
      if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
        _Var4 = 0xffffffffffffffff;
      }
      puVar5 = BasePrivate__New(_Var4,true);
      if (puVar5 != (undefined4 *)0x0) {
        iVar2 = 0;
        if (0 < local_res10[0]) {
          puVar6 = puVar5;
          do {
            iVar2 = iVar2 + 1;
            *puVar6 = *(undefined4 *)(((longlong)param_1 - (longlong)puVar5) + (longlong)puVar6);
            puVar6 = puVar6 + 1;
          } while (iVar2 < local_res10[0]);
        }
        iVar2 = GdipSetPathGradientSurroundColorsWithCount(self->field_0x8,puVar5,local_res10);
        if (iVar2 != 0) {
          *(int *)&self->field_0x10 = iVar2;
        }
        if (*(int *)&self->field_0x10 == 0) {
          *param_2 = local_res10[0];
        }
        BasePrivate__Delete(puVar5);
        return *(Status *)&self->field_0x10;
      }
      SVar3 = 3;
    }
    *(Status *)&self->field_0x10 = SVar3;
  }
  return SVar3;
}

