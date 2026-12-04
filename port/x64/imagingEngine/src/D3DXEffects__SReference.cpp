// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__SReference
#include "../types.h"

// ==========================================================================
// D3DXEffects__SReference__SReference
// Address: 1800eeb80   Size: 28 bytes
// Mangled: ??0SReference@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__SReference__SReference(void) __ptr64 */

SReference * __thiscall D3DXEffects__SReference__SReference(SReference *self)

{
  *(uint *)(self[1].pad_0x0 + 4) = *(uint *)(self[1].pad_0x0 + 4) | 1;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  self->field_0x18 = 0;
  *(undefined4 *)self->pad_0x0 = 0x7fffffff;
  return self;
}

// ==========================================================================
// D3DXEffects__SReference__dtor_SReference
// Address: 1800ef100   Size: 109 bytes
// Mangled: ??1SReference@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl D3DXEffects__SReference__dtor_SReference(void) __ptr64 */

void __thiscall D3DXEffects__SReference__dtor_SReference(SReference *self)

{
  int iVar1;
  
  if ((longlong *)self->field_0x8 != (longlong *)0x0) {
    iVar1 = *(int *)self->pad_0x0;
    if (((((iVar1 != 4) && (iVar1 != 5)) && (iVar1 != 6)) && ((iVar1 != 7 && (iVar1 != 8)))) &&
       (iVar1 != 9)) {
      if ((iVar1 != 0xf) && (iVar1 != 0x10)) goto LAB_1800ef14d;
    }
    (**(code **)(*(longlong *)self->field_0x8 + 0x10))(self->field_0x8);
    self->field_0x8 = 0;
  }
LAB_1800ef14d:
  if ((longlong *)self->field_0x10 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x10 + 0x10))(self->field_0x10);
    self->field_0x10 = 0;
  }
  return;
}

// ==========================================================================
// D3DXEffects__SReference::GhidraQ_vector_deleting_destructor
// Address: 1800ef354   Size: 54 bytes
// Mangled: ??_ESReference@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__SReference::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXEffects__SReference___vector_deleting_destructor_(SReference *self,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &self[-1].field_0x18;
  _vector_destructor_iterator_(self,0x28,*puVar1,(void *)D3DXEffects__SReference__dtor_SReference);
  BasePrivate__Delete(puVar1);
  return puVar1;
}

