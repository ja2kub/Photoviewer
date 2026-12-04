// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::SReference
#include "../types.h"

// ==========================================================================
// D3DXEffects::SReference::`vector_deleting_destructor'
// Address: 101399f4   Size: 35 bytes
// Mangled: ??_ESReference@D3DXEffects@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall D3DXEffects::SReference::`vector deleting destructor'(unsigned int) */

void * __thiscall
D3DXEffects::SReference::_vector_deleting_destructor_(SReference *this,uint param_1)

{
  undefined4 *puVar1;
  uint unaff_ESI;
  _func_void_void_ptr *unaff_retaddr;
  
  puVar1 = (undefined4 *)((int)&this[-1].field_0x8 + 4);
  _vector_destructor_iterator_((void *)*puVar1,0x10139fc0,unaff_ESI,unaff_retaddr);
  BasePrivate::Delete(puVar1);
  return puVar1;
}

// ==========================================================================
// D3DXEffects::SReference::SReference
// Address: 10139fa0   Size: 24 bytes
// Mangled: ??0SReference@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::SReference::SReference(void) */

SReference * __thiscall D3DXEffects::SReference::SReference(SReference *this)

{
  *(uint *)(this[1].pad_0x0 + 4) = *(uint *)(this[1].pad_0x0 + 4) | 1;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)this->pad_0x0 = 0x7fffffff;
  return this;
}

// ==========================================================================
// D3DXEffects::SReference::~SReference
// Address: 10139fc0   Size: 104 bytes
// Mangled: ??1SReference@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::SReference::~SReference(void) */

void __thiscall D3DXEffects::SReference::~SReference(SReference *this)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(this->pad_0x0 + 4);
  if (piVar3 == (int *)0x0) goto LAB_1013a000;
  iVar2 = *(int *)this->pad_0x0;
  if (iVar2 < 9) {
    if (((iVar2 != 8) && (iVar2 != 4)) && (iVar2 != 5)) {
LAB_10139fe6:
      if ((iVar2 != 6) && (iVar2 != 7)) goto LAB_1013a000;
    }
  }
  else {
    iVar2 = iVar2 + -9;
    if (iVar2 != 0) goto LAB_10139fe6;
  }
  pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
LAB_1013a000:
  piVar3 = *(int **)&this->field_0x8;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
    *(undefined4 *)&this->field_0x8 = 0;
  }
  return;
}

