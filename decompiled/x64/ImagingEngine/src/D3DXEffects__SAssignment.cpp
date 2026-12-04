// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::SAssignment
#include "../types.h"

// ==========================================================================
// D3DXEffects::SAssignment::SAssignment
// Address: 1800eea10   Size: 113 bytes
// Mangled: ??0SAssignment@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::SAssignment::SAssignment(void) __ptr64 */

SAssignment * __thiscall D3DXEffects::SAssignment::SAssignment(SAssignment *this)

{
  uint uVar1;
  
  this->field_0x38 = 0;
  *(undefined4 *)&this->field_0x18 = 0xffffffff;
  this->field_0x30 = 0;
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  *(undefined2 *)&this->field_0x20 = 3;
  this->field_0x10 = &g_InitiallyNotDirtyTimer;
  uVar1 = *(uint *)&this->field_0x40;
  *(undefined4 *)((longlong)&this->field_0x20 + 4) = 0;
  this->field_0x50 = 0;
  *(uint *)&this->field_0x40 = uVar1 & 0xfffffca1 | 0x21;
  this->field_0x48 = 0;
  this->field_0x88 = 0;
  *(undefined2 *)(this->pad_0x78 + 6) = 1;
  *(undefined4 *)((longlong)&this->field_0x70 + 6) = 0;
  this->field_0x58 = 0;
  this->field_0x60 = 0;
  this->field_0x68 = 0;
  *(undefined4 *)(this[1].pad_0x0 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x70 = 0xcccccccc;
  return this;
}

// ==========================================================================
// D3DXEffects::SAssignment::~SAssignment
// Address: 1800eefa0   Size: 120 bytes
// Mangled: ??1SAssignment@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl D3DXEffects::SAssignment::~SAssignment(void) __ptr64 */

void __thiscall D3DXEffects::SAssignment::~SAssignment(SAssignment *this)

{
  void *pvVar1;
  
  this->field_0x30 = 0;
  this->field_0x38 = 0;
  if ((longlong *)this->field_0x50 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x50 + 0x10))();
    this->field_0x50 = 0;
  }
  pvVar1 = (void *)this->field_0x48;
  if (pvVar1 != (void *)0x0) {
    _vector_destructor_iterator_
              (pvVar1,0x30,*(__uint64 *)((longlong)pvVar1 + -8),D3DXShader::CNodeState::Print);
    BasePrivate::Delete((__uint64 *)((longlong)pvVar1 + -8));
  }
  this->field_0x48 = 0;
  SHandle::~SHandle((SHandle *)this);
  return;
}

// ==========================================================================
// D3DXEffects::SAssignment::`vector_deleting_destructor'
// Address: 1800ef294   Size: 54 bytes
// Mangled: ??_ESAssignment@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects::SAssignment::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXEffects::SAssignment::_vector_deleting_destructor_(SAssignment *this,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &this[-1].field_0x88;
  _vector_destructor_iterator_(this,0xa8,*puVar1,~SAssignment);
  BasePrivate::Delete(puVar1);
  return puVar1;
}

