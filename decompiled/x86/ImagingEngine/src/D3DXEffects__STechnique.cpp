// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::STechnique
#include "../types.h"

// ==========================================================================
// D3DXEffects::STechnique::STechnique
// Address: 10139e50   Size: 100 bytes
// Mangled: ??0STechnique@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::STechnique::STechnique(void) */

STechnique * __thiscall D3DXEffects::STechnique::STechnique(STechnique *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  SHandle::SHandle((SHandle *)this);
  this->pad_0x0[0x14] = 0;
  *(undefined2 *)((int)&this->field_0x40 + 4) = 0;
  *(undefined4 *)(this->pad_0x0 + 0x34) = 0;
  *(undefined4 *)(this->pad_0x0 + 0x3c) = 0;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined4 *)&this->field_0x90 = 0;
  *(undefined4 *)((int)&this->field_0x90 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined4 *)&this->field_0x98 = 0;
  iVar3 = 2;
  puVar1 = (undefined4 *)(this[1].pad_0x0 + 4);
  puVar2 = (undefined4 *)(this[1].pad_0x0 + 0x14);
  do {
    puVar1[2] = 0xffff;
    *puVar2 = 0;
    puVar2[1] = 0;
    *puVar1 = 0;
    puVar1[-2] = 0;
    iVar3 = iVar3 + -1;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 2;
  } while (iVar3 != 0);
  return this;
}

// ==========================================================================
// D3DXEffects::STechnique::~STechnique
// Address: 10139ec0   Size: 212 bytes
// Mangled: ??1STechnique@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::STechnique::~STechnique(void) */

void __thiscall D3DXEffects::STechnique::~STechnique(STechnique *this)

{
  undefined4 *puVar1;
  CD3DXVariable *this_00;
  void *pvVar2;
  CNodeVariable *pCVar3;
  int *piVar4;
  _func_void_void_ptr *unaff_ESI;
  uint unaff_EDI;
  int *piVar5;
  int local_8;
  
  this_00 = *(CD3DXVariable **)(this->pad_0x0 + 0x34);
  if (this_00 != (CD3DXVariable *)0x0) {
    CD3DXVariable::~CD3DXVariable(this_00);
    BasePrivate::Delete(this_00);
  }
  *(undefined4 *)(this->pad_0x0 + 0x34) = 0;
  if (*(int *)(this->pad_0x0 + 0x3c) != 0) {
    puVar1 = (undefined4 *)(*(int *)(this->pad_0x0 + 0x3c) + -4);
    _vector_destructor_iterator_((void *)*puVar1,0x10139e20,unaff_EDI,unaff_ESI);
    BasePrivate::Delete(puVar1);
  }
  pvVar2 = *(void **)&this->field_0x48;
  *(undefined4 *)(this->pad_0x0 + 0x3c) = 0;
  BasePrivate::Delete(pvVar2);
  piVar4 = *(int **)&this->field_0x98;
  *(undefined4 *)&this->field_0x48 = 0;
  if (piVar4 != (int *)0x0) {
    pCVar3 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(piVar4);
    *(undefined4 *)&this->field_0x98 = 0;
  }
  piVar4 = (int *)((int)&this->field_0x98 + 4);
  local_8 = 2;
  do {
    piVar5 = (int *)piVar4[2];
    if (piVar5 != (int *)0x0) {
      pCVar3 = *(CNodeVariable **)(*piVar5 + 8);
      D3DXShader::CNodeVariable::Print(pCVar3);
      (*(code *)pCVar3)(piVar5);
      piVar4[2] = 0;
    }
    piVar5 = (int *)*piVar4;
    if (piVar5 != (int *)0x0) {
      pCVar3 = *(CNodeVariable **)(*piVar5 + 8);
      D3DXShader::CNodeVariable::Print(pCVar3);
      (*(code *)pCVar3)(piVar5);
      *piVar4 = 0;
    }
    piVar4 = piVar4 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  SHandle::~SHandle((SHandle *)this);
  return;
}

