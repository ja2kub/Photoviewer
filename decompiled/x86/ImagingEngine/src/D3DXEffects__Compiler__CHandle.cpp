// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::Compiler::CHandle
#include "../types.h"

// ==========================================================================
// D3DXEffects::Compiler::CHandle::CHandle
// Address: 1011ec10   Size: 21 bytes
// Mangled: ??0CHandle@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::Compiler::CHandle::CHandle(void) */

CHandle * __thiscall D3DXEffects::Compiler::CHandle::CHandle(CHandle *this)

{
  *(undefined4 *)&this->field_0x10 = 0xffffffff;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)(this[1].pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  return this;
}

// ==========================================================================
// D3DXEffects::Compiler::CHandle::~CHandle
// Address: 1011ec30   Size: 80 bytes
// Mangled: ??1CHandle@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::Compiler::CHandle::~CHandle(void) */

void __thiscall D3DXEffects::Compiler::CHandle::~CHandle(CHandle *this)

{
  undefined4 *puVar1;
  CHandle *this_00;
  _func_void_void_ptr *unaff_ESI;
  uint unaff_EDI;
  
  if (*(int *)&this->field_0x8 != 0) {
    puVar1 = (undefined4 *)(*(int *)&this->field_0x8 + -4);
    _vector_destructor_iterator_((void *)*puVar1,0x1011ec30,unaff_EDI,unaff_ESI);
    BasePrivate::Delete(puVar1);
  }
  *(undefined4 *)&this->field_0x8 = 0;
  while (this_00 = *(CHandle **)((int)&this->field_0x8 + 4), this_00 != (CHandle *)0x0) {
    *(undefined4 *)((int)&this->field_0x8 + 4) = *(undefined4 *)((int)&this_00->field_0x8 + 4);
    *(undefined4 *)((int)&this_00->field_0x8 + 4) = 0;
    ~CHandle(this_00);
    BasePrivate::Delete(this_00);
  }
  return;
}

