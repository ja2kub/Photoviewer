// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::CD3DXRefObject
#include "../types.h"

// ==========================================================================
// D3DXEffects::CD3DXRefObject::`vector_deleting_destructor'
// Address: 10161809   Size: 35 bytes
// Mangled: ??_ECD3DXRefObject@D3DXEffects@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall D3DXEffects::CD3DXRefObject::`vector deleting destructor'(unsigned int)
    */

void * __thiscall
D3DXEffects::CD3DXRefObject::_vector_deleting_destructor_(CD3DXRefObject *this,uint param_1)

{
  CD3DXRefObject *pCVar1;
  uint unaff_ESI;
  _func_void_void_ptr *unaff_retaddr;
  
  pCVar1 = this + -4;
  _vector_destructor_iterator_(*(void **)pCVar1,0x10162880,unaff_ESI,unaff_retaddr);
  BasePrivate::Delete(pCVar1);
  return pCVar1;
}

// ==========================================================================
// D3DXEffects::CD3DXRefObject::CD3DXRefObject
// Address: 10162860   Size: 13 bytes
// Mangled: ??0CD3DXRefObject@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::CD3DXRefObject::CD3DXRefObject(void) */

CD3DXRefObject * __thiscall D3DXEffects::CD3DXRefObject::CD3DXRefObject(CD3DXRefObject *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 4;
  return this;
}

// ==========================================================================
// D3DXEffects::CD3DXRefObject::~CD3DXRefObject
// Address: 10162880   Size: 75 bytes
// Mangled: ??1CD3DXRefObject@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::CD3DXRefObject::~CD3DXRefObject(void) */

void __thiscall D3DXEffects::CD3DXRefObject::~CD3DXRefObject(CD3DXRefObject *this)

{
  CNodeVariable *this_00;
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)this;
  if (iVar1 < 9) {
    if (((iVar1 == 8) || (iVar1 == 4)) || (iVar1 == 5)) goto LAB_101628a3;
  }
  else {
    iVar1 = iVar1 + -9;
    if (iVar1 == 0) goto LAB_101628a3;
  }
  if ((iVar1 != 6) && (iVar1 != 7)) {
    return;
  }
LAB_101628a3:
  piVar2 = *(int **)(this + 4);
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2);
    *(undefined4 *)(this + 4) = 0;
  }
  return;
}

