// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::SHandle
#include "../types.h"

// ==========================================================================
// D3DXEffects::SHandle::SHandle
// Address: 1800eeb10   Size: 39 bytes
// Mangled: ??0SHandle@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::SHandle::SHandle(void) __ptr64 */

SHandle * __thiscall D3DXEffects::SHandle::SHandle(SHandle *this)

{
  *(undefined4 *)&this->field_0x18 = 0xffffffff;
  this->field_0x38 = 0;
  this->field_0x30 = 0;
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  this->pad_0x20[1] = 0;
  this->field_0x10 = &g_InitiallyNotDirtyTimer;
  return this;
}

// ==========================================================================
// D3DXEffects::SHandle::~SHandle
// Address: 1800ef080   Size: 63 bytes
// Mangled: ??1SHandle@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::SHandle::~SHandle(void) __ptr64 */

void __thiscall D3DXEffects::SHandle::~SHandle(SHandle *this)

{
  SHandle *this_00;
  uint in_EDX;
  
  if ((SHandle *)this->field_0x30 != (SHandle *)0x0) {
    _vector_deleting_destructor_((SHandle *)this->field_0x30,in_EDX);
  }
  this->field_0x30 = 0;
  while (this_00 = (SHandle *)this->field_0x38, this_00 != (SHandle *)0x0) {
    this->field_0x38 = this_00->field_0x38;
    this_00->field_0x38 = 0;
    _scalar_deleting_destructor_(this_00,in_EDX);
  }
  return;
}

// ==========================================================================
// D3DXEffects::SHandle::`vector_deleting_destructor'
// Address: 1800ef2d4   Size: 54 bytes
// Mangled: ??_ESHandle@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects::SHandle::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall D3DXEffects::SHandle::_vector_deleting_destructor_(SHandle *this,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &this[-1].field_0x38;
  _vector_destructor_iterator_(this,0x40,*puVar1,~SHandle);
  BasePrivate::Delete(puVar1);
  return puVar1;
}

// ==========================================================================
// D3DXEffects::SHandle::`scalar_deleting_destructor'
// Address: 1800ef434   Size: 38 bytes
// Mangled: ??_GSHandle@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects::SHandle::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall D3DXEffects::SHandle::_scalar_deleting_destructor_(SHandle *this,uint param_1)

{
  ~SHandle(this);
  BasePrivate::Delete(this);
  return this;
}

