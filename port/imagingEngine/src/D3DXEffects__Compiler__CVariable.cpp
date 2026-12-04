// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CVariable
#include "../compat.h"

// ==========================================================================
// CVariable__CVariable
// Address: 1011edd9   Size: 57 bytes
// Mangled: ??0CVariable@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects_Compiler_CVariable_CVariable(void) */

CVariable * __thiscall D3DXEffects_Compiler_CVariable_CVariable(CVariable *self)

{
  *(undefined4 *)&self->field_0x10 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)(self->pad_0x28 + 4) = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  *(CVariable **)(self->pad_0x0 + 4) = self;
  *(undefined4 *)self->pad_0x0 = 3;
  return self;
}

// ==========================================================================
// CVariable__dtor_CVariable
// Address: 1011ee18   Size: 81 bytes
// Mangled: ??1CVariable@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects__Compiler__CVariable__dtor_CVariable(void) */

void __thiscall D3DXEffects__Compiler__CVariable__dtor_CVariable(CVariable *self)

{
  CVariable *pCVar1;
  
  while (pCVar1 = *(CVariable **)&self->field_0x30, pCVar1 != (CVariable *)0x0) {
    *(undefined4 *)&self->field_0x30 = *(undefined4 *)&pCVar1->field_0x30;
    *(undefined4 *)&pCVar1->field_0x30 = 0;
    dtor_CVariable(pCVar1);
    operator_delete__(pCVar1);
  }
  while (pCVar1 = *(CVariable **)((int)&self->field_0x30 + 4), pCVar1 != (CVariable *)0x0) {
    *(undefined4 *)((int)&self->field_0x30 + 4) = *(undefined4 *)((int)&pCVar1->field_0x30 + 4);
    *(undefined4 *)((int)&pCVar1->field_0x30 + 4) = 0;
    dtor_CVariable(pCVar1);
    operator_delete__(pCVar1);
  }
  CHandle__dtor_CHandle((CHandle *)self);
  return;
}

