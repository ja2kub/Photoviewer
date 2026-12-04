// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::CD3DXRefObject
#include "../types.h"

// ==========================================================================
// D3DXEffects::CD3DXRefObject::CD3DXRefObject
// Address: 18011a0c0   Size: 15 bytes
// Mangled: ??0CD3DXRefObject@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::CD3DXRefObject::CD3DXRefObject(void) __ptr64 */

CD3DXRefObject * __thiscall D3DXEffects::CD3DXRefObject::CD3DXRefObject(CD3DXRefObject *this)

{
  this->field_0x8 = 0;
  *(undefined4 *)this->pad_0x0 = 4;
  return this;
}

// ==========================================================================
// D3DXEffects::CD3DXRefObject::~CD3DXRefObject
// Address: 18011a100   Size: 83 bytes
// Mangled: ??1CD3DXRefObject@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl D3DXEffects::CD3DXRefObject::~CD3DXRefObject(void) __ptr64 */

void __thiscall D3DXEffects::CD3DXRefObject::~CD3DXRefObject(CD3DXRefObject *this)

{
  int iVar1;
  
  iVar1 = *(int *)this->pad_0x0;
  if (((((iVar1 != 4) && (iVar1 != 5)) && (iVar1 != 6)) && ((iVar1 != 7 && (iVar1 != 8)))) &&
     ((iVar1 != 9 && ((iVar1 != 0xf && (iVar1 != 0x10)))))) {
    return;
  }
  if ((longlong *)this->field_0x8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x8 + 0x10))();
    this->field_0x8 = 0;
  }
  return;
}

// ==========================================================================
// D3DXEffects::CD3DXRefObject::`vector_deleting_destructor'
// Address: 18011a23c   Size: 54 bytes
// Mangled: ??_ECD3DXRefObject@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects::CD3DXRefObject::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXEffects::CD3DXRefObject::_vector_deleting_destructor_(CD3DXRefObject *this,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &this[-1].field_0x8;
  _vector_destructor_iterator_(this,0x10,*puVar1,~CD3DXRefObject);
  BasePrivate::Delete(puVar1);
  return puVar1;
}

