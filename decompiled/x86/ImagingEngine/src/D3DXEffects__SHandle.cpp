// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::SHandle
#include "../types.h"

// ==========================================================================
// D3DXEffects::SHandle::SHandle
// Address: 1013a0e0   Size: 30 bytes
// Mangled: ??0SHandle@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::SHandle::SHandle(void) */

SHandle * __thiscall D3DXEffects::SHandle::SHandle(SHandle *this)

{
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)(this->pad_0x10 + 0x14) = 0;
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  this->pad_0x10[5] = 0;
  *(uint **)&this->field_0x8 = &g_InitiallyNotDirtyTimer;
  return this;
}

// ==========================================================================
// D3DXEffects::SHandle::~SHandle
// Address: 1013a110   Size: 60 bytes
// Mangled: ??1SHandle@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::SHandle::~SHandle(void) */

void __thiscall D3DXEffects::SHandle::~SHandle(SHandle *this)

{
  SHandle *pSVar1;
  
  pSVar1 = *(SHandle **)(this->pad_0x10 + 0x14);
  if (pSVar1 != (SHandle *)0x0) {
    _vector_deleting_destructor_(pSVar1,(uint)pSVar1);
  }
  *(undefined4 *)(this->pad_0x10 + 0x14) = 0;
  while (pSVar1 = *(SHandle **)&this->field_0x28, pSVar1 != (SHandle *)0x0) {
    *(undefined4 *)&this->field_0x28 = *(undefined4 *)&pSVar1->field_0x28;
    *(undefined4 *)&pSVar1->field_0x28 = 0;
    ~SHandle(pSVar1);
    BasePrivate::Delete(pSVar1);
  }
  return;
}

// ==========================================================================
// D3DXEffects::SHandle::`vector_deleting_destructor'
// Address: 1013a218   Size: 35 bytes
// Mangled: ??_ESHandle@D3DXEffects@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall D3DXEffects::SHandle::`vector deleting destructor'(unsigned int) */

void * __thiscall D3DXEffects::SHandle::_vector_deleting_destructor_(SHandle *this,uint param_1)

{
  undefined4 *puVar1;
  uint unaff_ESI;
  _func_void_void_ptr *unaff_retaddr;
  
  puVar1 = (undefined4 *)((int)&this[-1].field_0x28 + 4);
  _vector_destructor_iterator_((void *)*puVar1,0x1013a110,unaff_ESI,unaff_retaddr);
  BasePrivate::Delete(puVar1);
  return puVar1;
}

