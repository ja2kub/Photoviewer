// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::SAssignment
#include "../types.h"

// ==========================================================================
// D3DXEffects::SAssignment::SAssignment
// Address: 10139d10   Size: 78 bytes
// Mangled: ??0SAssignment@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::SAssignment::SAssignment(void) */

SAssignment * __thiscall D3DXEffects::SAssignment::SAssignment(SAssignment *this)

{
  uint uVar1;
  
  SHandle::SHandle((SHandle *)this);
  *(undefined4 *)&this->field_0x60 = 0xffffffff;
  this->pad_0x0[0x14] = 3;
  *(undefined2 *)(this->pad_0x48 + 10) = 1;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)(this->pad_0x48 + 2) = 0;
  uVar1 = *(uint *)((int)&this->field_0x28 + 4);
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(uint *)((int)&this->field_0x28 + 4) = uVar1 & 0xfffffca1 | 0x21;
  *(undefined4 *)&this->field_0x58 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0xcccccccc;
  return this;
}

// ==========================================================================
// D3DXEffects::SAssignment::~SAssignment
// Address: 10139d70   Size: 112 bytes
// Mangled: ??1SAssignment@D3DXEffects@@QAE@XZ
// ==========================================================================
/* WARNING: Type propagation algorithm not settling */
/* public: __thiscall D3DXEffects::SAssignment::~SAssignment(void) */

void __thiscall D3DXEffects::SAssignment::~SAssignment(SAssignment *this)

{
  int iVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  int *piVar4;
  
  *(undefined4 *)(this->pad_0x20 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  piVar4 = *(int **)((int)&this->field_0x30 + 4);
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar4);
    *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  }
  iVar1 = *(int *)&this->field_0x30;
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + -4);
    pCVar2 = (CNodeVariable *)(iVar3 * 0x18 + iVar1);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      pCVar2 = (CNodeVariable *)&pCVar2[0xffffffff].field_0x28;
      D3DXShader::CNodeVariable::Print(pCVar2);
    }
    BasePrivate::Delete((int *)(iVar1 + -4));
  }
  *(undefined4 *)&this->field_0x30 = 0;
  SHandle::~SHandle((SHandle *)this);
  return;
}

// ==========================================================================
// D3DXEffects::SAssignment::`vector_deleting_destructor'
// Address: 1013a241   Size: 35 bytes
// Mangled: ??_ESAssignment@D3DXEffects@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall D3DXEffects::SAssignment::`vector deleting destructor'(unsigned int) */

void * __thiscall
D3DXEffects::SAssignment::_vector_deleting_destructor_(SAssignment *this,uint param_1)

{
  undefined4 *puVar1;
  uint unaff_ESI;
  _func_void_void_ptr *unaff_retaddr;
  
  puVar1 = (undefined4 *)((int)&this[-1].field_0x60 + 4);
  _vector_destructor_iterator_((void *)*puVar1,0x10139d70,unaff_ESI,unaff_retaddr);
  BasePrivate::Delete(puVar1);
  return puVar1;
}

