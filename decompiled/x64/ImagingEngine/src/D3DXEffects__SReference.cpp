// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::SReference
#include "../types.h"

// ==========================================================================
// D3DXEffects::SReference::SReference
// Address: 1800eeb80   Size: 28 bytes
// Mangled: ??0SReference@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::SReference::SReference(void) __ptr64 */

SReference * __thiscall D3DXEffects::SReference::SReference(SReference *this)

{
  *(uint *)(this[1].pad_0x0 + 4) = *(uint *)(this[1].pad_0x0 + 4) | 1;
  this->field_0x8 = 0;
  this->field_0x10 = 0;
  this->field_0x18 = 0;
  *(undefined4 *)this->pad_0x0 = 0x7fffffff;
  return this;
}

// ==========================================================================
// D3DXEffects::SReference::~SReference
// Address: 1800ef100   Size: 109 bytes
// Mangled: ??1SReference@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl D3DXEffects::SReference::~SReference(void) __ptr64 */

void __thiscall D3DXEffects::SReference::~SReference(SReference *this)

{
  int iVar1;
  
  if ((longlong *)this->field_0x8 != (longlong *)0x0) {
    iVar1 = *(int *)this->pad_0x0;
    if (((((iVar1 != 4) && (iVar1 != 5)) && (iVar1 != 6)) && ((iVar1 != 7 && (iVar1 != 8)))) &&
       (iVar1 != 9)) {
      if ((iVar1 != 0xf) && (iVar1 != 0x10)) goto LAB_1800ef14d;
    }
    (**(code **)(*(longlong *)this->field_0x8 + 0x10))();
    this->field_0x8 = 0;
  }
LAB_1800ef14d:
  if ((longlong *)this->field_0x10 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x10 + 0x10))();
    this->field_0x10 = 0;
  }
  return;
}

// ==========================================================================
// D3DXEffects::SReference::`vector_deleting_destructor'
// Address: 1800ef354   Size: 54 bytes
// Mangled: ??_ESReference@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects::SReference::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXEffects::SReference::_vector_deleting_destructor_(SReference *this,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &this[-1].field_0x18;
  _vector_destructor_iterator_(this,0x28,*puVar1,~SReference);
  BasePrivate::Delete(puVar1);
  return puVar1;
}

