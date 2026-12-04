// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__CD3DXRefObject
#include "../types.h"

// ==========================================================================
// D3DXEffects__CD3DXRefObject__CD3DXRefObject
// Address: 18011a0c0   Size: 15 bytes
// Mangled: ??0CD3DXRefObject@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__CD3DXRefObject__CD3DXRefObject(void) __ptr64 */

CD3DXRefObject * __thiscall D3DXEffects__CD3DXRefObject__CD3DXRefObject(CD3DXRefObject *self)

{
  self->field_0x8 = 0;
  *(undefined4 *)self->pad_0x0 = 4;
  return self;
}

// ==========================================================================
// D3DXEffects__CD3DXRefObject__dtor_CD3DXRefObject
// Address: 18011a100   Size: 83 bytes
// Mangled: ??1CD3DXRefObject@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl D3DXEffects__CD3DXRefObject__dtor_CD3DXRefObject(void) __ptr64 */

void __thiscall D3DXEffects__CD3DXRefObject__dtor_CD3DXRefObject(CD3DXRefObject *self)

{
  int iVar1;
  
  iVar1 = *(int *)self->pad_0x0;
  if (((((iVar1 != 4) && (iVar1 != 5)) && (iVar1 != 6)) && ((iVar1 != 7 && (iVar1 != 8)))) &&
     ((iVar1 != 9 && ((iVar1 != 0xf && (iVar1 != 0x10)))))) {
    return;
  }
  if ((longlong *)self->field_0x8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x8 + 0x10))(self->field_0x8);
    self->field_0x8 = 0;
  }
  return;
}

// ==========================================================================
// D3DXEffects__CD3DXRefObject::GhidraQ_vector_deleting_destructor
// Address: 18011a23c   Size: 54 bytes
// Mangled: ??_ECD3DXRefObject@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__CD3DXRefObject::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXEffects__CD3DXRefObject___vector_deleting_destructor_(CD3DXRefObject *self,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &self[-1].field_0x8;
  _vector_destructor_iterator_(self,0x10,*puVar1,(void *)D3DXEffects__CD3DXRefObject__dtor_CD3DXRefObject);
  BasePrivate__Delete(puVar1);
  return puVar1;
}

