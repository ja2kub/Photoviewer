// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__Compiler__CHandle
#include "../types.h"

// ==========================================================================
// D3DXEffects__Compiler__CHandle__CHandle
// Address: 1800cf5e0   Size: 26 bytes
// Mangled: ??0CHandle@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__Compiler__CHandle__CHandle(void) __ptr64 */

CHandle * __thiscall D3DXEffects__Compiler__CHandle__CHandle(CHandle *self)

{
  self->field_0x8 = 0;
  *(undefined4 *)&self->field_0x20 = 0xffffffff;
  self->field_0x30 = 0;
  self->field_0x10 = 0;
  self->field_0x18 = 0;
  return self;
}

// ==========================================================================
// D3DXEffects__Compiler__CHandle__dtor_CHandle
// Address: 1800cf850   Size: 90 bytes
// Mangled: ??1CHandle@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__Compiler__CHandle__dtor_CHandle(void) __ptr64 */

void __thiscall D3DXEffects__Compiler__CHandle__dtor_CHandle(CHandle *self)

{
  CHandle *this_00;
  uint in_EDX;
  
  if ((CHandle *)self->field_0x10 != (CHandle *)0x0) {
    D3DXEffects__Compiler__CHandle___vector_deleting_destructor_((CHandle *)self->field_0x10,in_EDX);
  }
  self->field_0x10 = 0;
  while (this_00 = (CHandle *)self->field_0x18, this_00 != (CHandle *)0x0) {
    self->field_0x18 = this_00->field_0x18;
    this_00->field_0x18 = 0;
    CHandle__dtor_CHandle(this_00);
    BasePrivate__Delete(this_00);
  }
  return;
}

// ==========================================================================
// D3DXEffects__Compiler__CHandle::GhidraQ_vector_deleting_destructor
// Address: 1800cfa0c   Size: 54 bytes
// Mangled: ??_ECHandle@Compiler@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__Compiler__CHandle::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXEffects__Compiler__CHandle___vector_deleting_destructor_(CHandle *self,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &self[-1].field_0x30;
  _vector_destructor_iterator_(self,0x38,*puVar1,(void *)D3DXEffects__Compiler__CHandle__dtor_CHandle);
  BasePrivate__Delete(puVar1);
  return puVar1;
}

