// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__STechnique
#include "../types.h"

// ==========================================================================
// D3DXEffects__STechnique__STechnique
// Address: 1800eebb0   Size: 133 bytes
// Mangled: ??0STechnique@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__STechnique__STechnique(void) __ptr64 */

STechnique * __thiscall D3DXEffects__STechnique__STechnique(STechnique *self)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  
  *(undefined4 *)&self->field_0x18 = 0xffffffff;
  puVar2 = (undefined4 *)&self->field_0xf0;
  self->field_0x38 = 0;
  self->field_0x30 = 0;
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  lVar3 = 2;
  *(undefined2 *)&self->field_0x20 = 0;
  self->field_0x10 = &g_InitiallyNotDirtyTimer;
  puVar1 = &self->field_0xe0;
  self->field_0x48 = 0;
  self->field_0x58 = 0;
  *(undefined2 *)((longlong)&self->field_0x60 + 4) = 0;
  self->field_0x68 = 0;
  self->field_0xb8 = 0;
  self->field_0xc0 = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  self->field_0xc8 = 0;
  do {
    *puVar2 = 0xffff;
    puVar2 = puVar2 + 1;
    puVar1[3] = 0;
    *puVar1 = 0;
    puVar1[-2] = 0;
    puVar1 = puVar1 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return self;
}

// ==========================================================================
// D3DXEffects__STechnique__dtor_STechnique
// Address: 1800ef180   Size: 204 bytes
// Mangled: ??1STechnique@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl D3DXEffects__STechnique__dtor_STechnique(void) __ptr64 */

void __thiscall D3DXEffects__STechnique__dtor_STechnique(STechnique *self)

{
  uint in_EDX;
  longlong lVar1;
  longlong *plVar2;
  
  if ((CD3DXVariable *)self->field_0x48 != (CD3DXVariable *)0x0) {
    CD3DXVariable___scalar_deleting_destructor_((CD3DXVariable *)self->field_0x48,in_EDX);
  }
  self->field_0x48 = 0;
  if ((SPass *)self->field_0x58 != (SPass *)0x0) {
    SPass___vector_deleting_destructor_((SPass *)self->field_0x58,in_EDX);
  }
  self->field_0x58 = 0;
  BasePrivate__Delete((void *)self->field_0x68);
  self->field_0x68 = 0;
  if ((longlong *)self->field_0xc8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0xc8 + 0x10))(self->field_0xc8);
    self->field_0xc8 = 0;
  }
  plVar2 = &self->field_0xd0;
  lVar1 = 2;
  do {
    if ((longlong *)plVar2[2] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar2[2] + 0x10))((void *)(plVar2[2]));
      plVar2[2] = 0;
    }
    if ((longlong *)*plVar2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar2 + 0x10))((void *)(*plVar2));
      *plVar2 = 0;
    }
    plVar2 = plVar2 + 1;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  SHandle__dtor_SHandle((SHandle *)self);
  return;
}

// ==========================================================================
// D3DXEffects__STechnique::GhidraQ_vector_deleting_destructor
// Address: 1800ef394   Size: 54 bytes
// Mangled: ??_ESTechnique@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__STechnique::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXEffects__STechnique___vector_deleting_destructor_(STechnique *self,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &self[-1].field_0xf0;
  _vector_destructor_iterator_(self,0x108,*puVar1,(void *)D3DXEffects__STechnique__dtor_STechnique);
  BasePrivate__Delete(puVar1);
  return puVar1;
}

