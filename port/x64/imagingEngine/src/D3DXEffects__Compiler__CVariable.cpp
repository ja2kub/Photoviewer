// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__Compiler__CVariable
#include "../types.h"

// ==========================================================================
// D3DXEffects__Compiler__CVariable__CVariable
// Address: 1800cf604   Size: 74 bytes
// Mangled: ??0CVariable@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__Compiler__CVariable__CVariable(void) __ptr64 */

CVariable * __thiscall D3DXEffects__Compiler__CVariable__CVariable(CVariable *self)

{
  *(undefined4 *)&self->field_0x20 = 0xffffffff;
  self->field_0x30 = 0;
  self->field_0x10 = 0;
  self->field_0x18 = 0;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  self->field_0x50 = 0;
  self->field_0x68 = 0;
  self->field_0x70 = 0;
  self->field_0x78 = 0;
  self->field_0x80 = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  self->field_0x58 = 0;
  self->field_0x60 = 0;
  self->field_0x8 = self;
  *(undefined4 *)self->pad_0x0 = 3;
  return self;
}

// ==========================================================================
// D3DXEffects__Compiler__CVariable__dtor_CVariable
// Address: 1800cf9a8   Size: 94 bytes
// Mangled: ??1CVariable@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__Compiler__CVariable__dtor_CVariable(void) __ptr64 */

void __thiscall D3DXEffects__Compiler__CVariable__dtor_CVariable(CVariable *self)

{
  CVariable *pCVar1;
  
  pCVar1 = (CVariable *)self->field_0x58;
  while (pCVar1 != (CVariable *)0x0) {
    self->field_0x58 = pCVar1->field_0x58;
    pCVar1->field_0x58 = 0;
    D3DXEffects__Compiler__CVariable___scalar_deleting_destructor_(pCVar1,1);
    pCVar1 = (CVariable *)self->field_0x58;
  }
  while (pCVar1 = (CVariable *)self->field_0x60, pCVar1 != (CVariable *)0x0) {
    self->field_0x60 = pCVar1->field_0x60;
    pCVar1->field_0x60 = 0;
    D3DXEffects__Compiler__CVariable___scalar_deleting_destructor_(pCVar1,1);
  }
  CHandle__dtor_CHandle((CHandle *)self);
  return;
}

// ==========================================================================
// D3DXEffects__Compiler__CVariable::GhidraQ_scalar_deleting_destructor
// Address: 1800cfb9c   Size: 38 bytes
// Mangled: ??_GCVariable@Compiler@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__Compiler__CVariable::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXEffects__Compiler__CVariable___scalar_deleting_destructor_(CVariable *self,uint param_1)

{
  CVariable__dtor_CVariable(self);
  BasePrivate__Delete(self);
  return self;
}

