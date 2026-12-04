// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MenuItem
#include "../compat.h"

// ==========================================================================
// MenuItem::SetAsText
// Address: 1005b3f3   Size: 87 bytes
// Mangled: ?SetAsText@MenuItem@@QAEXIABVString@Base@@PAUHBITMAP__@@@Z
// ==========================================================================
/* public: void __thiscall MenuItem_SetAsText(unsigned int,class Base::String const &,struct
   HBITMAP__ *) */

void __thiscall MenuItem_SetAsText(MenuItem *self,uint param_1,String *param_2,HBITMAP__ *param_3)

{
  undefined4 uVar1;
  HBITMAP__ *pHVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(self->pad_0x0 + 4);
  *(uint *)&self->field_0x10 = param_1;
  uVar3 = uVar4 & 0xffffffde;
  *(uint *)(self->pad_0x0 + 4) = uVar3 | 0x42;
  *(undefined4 *)(self->pad_0x18 + 0xc) = *(undefined4 *)param_2;
  uVar1 = *(undefined4 *)(*(int *)param_2 + -0xc);
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)&self->field_0x8 = uVar1;
  uVar4 = uVar4 & 0xffffff5e | 0x42;
  if (param_3 != (HBITMAP__ *)0x0) {
    uVar4 = uVar3 | 0xc2;
  }
  *(uint *)(self->pad_0x0 + 4) = uVar4;
  pHVar2 = (HBITMAP__ *)0x0;
  if (param_3 != (HBITMAP__ *)0x0) {
    pHVar2 = param_3;
  }
  *(HBITMAP__ **)((int)&self->field_0x8 + 4) = pHVar2;
  return;
}


