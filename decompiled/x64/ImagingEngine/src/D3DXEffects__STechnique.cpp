// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::STechnique
#include "../types.h"

// ==========================================================================
// D3DXEffects::STechnique::STechnique
// Address: 1800eebb0   Size: 133 bytes
// Mangled: ??0STechnique@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::STechnique::STechnique(void) __ptr64 */

STechnique * __thiscall D3DXEffects::STechnique::STechnique(STechnique *this)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  
  *(undefined4 *)&this->field_0x18 = 0xffffffff;
  puVar2 = (undefined4 *)&this->field_0xf0;
  this->field_0x38 = 0;
  this->field_0x30 = 0;
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  lVar3 = 2;
  *(undefined2 *)&this->field_0x20 = 0;
  this->field_0x10 = &g_InitiallyNotDirtyTimer;
  puVar1 = &this->field_0xe0;
  this->field_0x48 = 0;
  this->field_0x58 = 0;
  *(undefined2 *)((longlong)&this->field_0x60 + 4) = 0;
  this->field_0x68 = 0;
  this->field_0xb8 = 0;
  this->field_0xc0 = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  this->field_0xc8 = 0;
  do {
    *puVar2 = 0xffff;
    puVar2 = puVar2 + 1;
    puVar1[3] = 0;
    *puVar1 = 0;
    puVar1[-2] = 0;
    puVar1 = puVar1 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return this;
}

// ==========================================================================
// D3DXEffects::STechnique::~STechnique
// Address: 1800ef180   Size: 204 bytes
// Mangled: ??1STechnique@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl D3DXEffects::STechnique::~STechnique(void) __ptr64 */

void __thiscall D3DXEffects::STechnique::~STechnique(STechnique *this)

{
  uint in_EDX;
  longlong lVar1;
  longlong *plVar2;
  
  if ((CD3DXVariable *)this->field_0x48 != (CD3DXVariable *)0x0) {
    CD3DXVariable::_scalar_deleting_destructor_((CD3DXVariable *)this->field_0x48,in_EDX);
  }
  this->field_0x48 = 0;
  if ((SPass *)this->field_0x58 != (SPass *)0x0) {
    SPass::_vector_deleting_destructor_((SPass *)this->field_0x58,in_EDX);
  }
  this->field_0x58 = 0;
  BasePrivate::Delete((void *)this->field_0x68);
  this->field_0x68 = 0;
  if ((longlong *)this->field_0xc8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0xc8 + 0x10))();
    this->field_0xc8 = 0;
  }
  plVar2 = &this->field_0xd0;
  lVar1 = 2;
  do {
    if ((longlong *)plVar2[2] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar2[2] + 0x10))();
      plVar2[2] = 0;
    }
    if ((longlong *)*plVar2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar2 + 0x10))();
      *plVar2 = 0;
    }
    plVar2 = plVar2 + 1;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  SHandle::~SHandle((SHandle *)this);
  return;
}

// ==========================================================================
// D3DXEffects::STechnique::`vector_deleting_destructor'
// Address: 1800ef394   Size: 54 bytes
// Mangled: ??_ESTechnique@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects::STechnique::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXEffects::STechnique::_vector_deleting_destructor_(STechnique *this,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &this[-1].field_0xf0;
  _vector_destructor_iterator_(this,0x108,*puVar1,~STechnique);
  BasePrivate::Delete(puVar1);
  return puVar1;
}

