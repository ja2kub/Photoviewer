// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::PathGradientBrush
#include "../types.h"

// ==========================================================================
// Gdiplus::PathGradientBrush::SetSurroundColors
// Address: 100613d3   Size: 191 bytes
// Mangled: ?SetSurroundColors@PathGradientBrush@Gdiplus@@QAE?AW4Status@2@PBVColor@2@PAH@Z
// ==========================================================================
/* public: enum Gdiplus::Status __thiscall Gdiplus::PathGradientBrush::SetSurroundColors(class
   Gdiplus::Color const *,int *) */

Status __thiscall
Gdiplus::PathGradientBrush::SetSurroundColors(PathGradientBrush *this,Color *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  Status SVar4;
  PathGradientBrush *local_c;
  PathGradientBrush *local_8;
  
  if ((param_1 != (Color *)0x0) && (param_2 != (int *)0x0)) {
    local_c = this;
    local_8 = this;
    iVar1 = GdipGetPathGradientPointCount(*(undefined4 *)(this->pad_0x0 + 4),&local_c);
    if (iVar1 != 0) {
      *(int *)&this->field_0x8 = iVar1;
    }
    local_8 = (PathGradientBrush *)*param_2;
    if (((int)local_8 <= (int)local_c) && (0 < (int)local_c)) {
      puVar2 = BasePrivate::New(-(uint)((int)(ZEXT48(local_8) * 4 >> 0x20) != 0) |
                                (uint)(ZEXT48(local_8) * 4),true);
      if (puVar2 != (undefined4 *)0x0) {
        iVar1 = 0;
        if (0 < (int)local_8) {
          puVar3 = puVar2;
          do {
            iVar1 = iVar1 + 1;
            *puVar3 = *(undefined4 *)(((int)param_1 - (int)puVar2) + (int)puVar3);
            puVar3 = puVar3 + 1;
          } while (iVar1 < (int)local_8);
        }
        iVar1 = GdipSetPathGradientSurroundColorsWithCount
                          (*(undefined4 *)(this->pad_0x0 + 4),puVar2,&local_8);
        if (iVar1 != 0) {
          *(int *)&this->field_0x8 = iVar1;
        }
        if (*(int *)&this->field_0x8 == 0) {
          *param_2 = (int)local_8;
        }
        BasePrivate::Delete(puVar2);
        return *(Status *)&this->field_0x8;
      }
      SVar4 = 3;
      goto LAB_10061487;
    }
  }
  SVar4 = 2;
LAB_10061487:
  *(Status *)&this->field_0x8 = SVar4;
  return SVar4;
}

