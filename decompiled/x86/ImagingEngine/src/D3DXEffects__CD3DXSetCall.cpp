// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::CD3DXSetCall
#include "../types.h"

// ==========================================================================
// D3DXEffects::CD3DXSetCall::CD3DXSetCall
// Address: 1016176e   Size: 26 bytes
// Mangled: ??0CD3DXSetCall@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::CD3DXSetCall::CD3DXSetCall(void) */

CD3DXSetCall * __thiscall D3DXEffects::CD3DXSetCall::CD3DXSetCall(CD3DXSetCall *this)

{
  *(undefined4 *)this->pad_0x0 = 3;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)(this->pad_0x0 + 0xc) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  return this;
}

// ==========================================================================
// D3DXEffects::CD3DXSetCall::~CD3DXSetCall
// Address: 1016178e   Size: 117 bytes
// Mangled: ??1CD3DXSetCall@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::CD3DXSetCall::~CD3DXSetCall(void) */

void __thiscall D3DXEffects::CD3DXSetCall::~CD3DXSetCall(CD3DXSetCall *this)

{
  CD3DXRefObject *this_00;
  CD3DXSetCall *this_01;
  int iVar1;
  
  this_00 = *(CD3DXRefObject **)((int)&this->field_0x10 + 4);
  if (this_00 != (CD3DXRefObject *)0x0) {
    CD3DXRefObject::_vector_deleting_destructor_(this_00,(uint)this_00);
  }
  iVar1 = *(int *)this->pad_0x0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  if (iVar1 < 8) {
    if ((iVar1 != 7) && (((iVar1 != 0 && (iVar1 != 2)) && (iVar1 != 4)))) {
      iVar1 = iVar1 + -5;
LAB_101617c1:
      if (iVar1 != 1) goto LAB_101617f8;
    }
  }
  else if ((iVar1 != 8) && (iVar1 = iVar1 + -9, iVar1 != 0)) goto LAB_101617c1;
  BasePrivate::Delete(*(void **)(this->pad_0x0 + 0xc));
  *(undefined4 *)(this->pad_0x0 + 0xc) = 0;
LAB_101617f8:
  while (this_01 = *(CD3DXSetCall **)&this->field_0x18, this_01 != (CD3DXSetCall *)0x0) {
    *(undefined4 *)&this->field_0x18 = *(undefined4 *)&this_01->field_0x18;
    *(undefined4 *)&this_01->field_0x18 = 0;
    ~CD3DXSetCall(this_01);
    BasePrivate::Delete(this_01);
  }
  return;
}

