// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CPool
#include "../types.h"

// ==========================================================================
// D3DXShader::CPool::Initialize
// Address: 101babe2   Size: 101 bytes
// Mangled: ?Initialize@CPool@D3DXShader@@QAEJPAV12@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CPool::Initialize(class D3DXShader::CPool *) */

long __thiscall D3DXShader::CPool::Initialize(CPool *this,CPool *param_1)

{
  long lVar1;
  
  if (param_1 == (CPool *)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(undefined4 *)this->pad_0x0 = *(undefined4 *)param_1->pad_0x0;
    *(undefined4 *)(this->pad_0x0 + 4) = *(undefined4 *)(param_1->pad_0x0 + 4);
    *(undefined4 *)&this->field_0x8 = *(undefined4 *)&param_1->field_0x8;
    *(undefined4 *)((int)&this->field_0x8 + 4) = *(undefined4 *)((int)&param_1->field_0x8 + 4);
    *(undefined4 *)&this->field_0x10 = *(undefined4 *)&param_1->field_0x10;
    *(undefined4 *)((int)&this->field_0x10 + 4) = *(undefined4 *)((int)&param_1->field_0x10 + 4);
    *(undefined4 *)&this->field_0x18 = *(undefined4 *)&param_1->field_0x18;
    *(undefined4 *)((int)&this->field_0x18 + 4) = *(undefined4 *)((int)&param_1->field_0x18 + 4);
    *(undefined4 *)&this->field_0x20 = *(undefined4 *)&param_1->field_0x20;
    *(undefined4 *)((int)&this->field_0x20 + 4) = *(undefined4 *)((int)&param_1->field_0x20 + 4);
    *(undefined4 *)&this->field_0x28 = *(undefined4 *)&param_1->field_0x28;
    *(undefined4 *)((int)&this->field_0x28 + 4) = *(undefined4 *)((int)&param_1->field_0x28 + 4);
    *(undefined4 *)&this->field_0x30 = *(undefined4 *)&param_1->field_0x30;
    lVar1 = 0;
  }
  return lVar1;
}

