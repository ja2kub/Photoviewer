// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeAsmRegister
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeAsmRegister::CNodeAsmRegister
// Address: 101a66cb   Size: 76 bytes
// Mangled: ??0CNodeAsmRegister@D3DXShader@@QAE@KKKHPAVCNode@1@@Z
// ==========================================================================
/* public: __thiscall D3DXShader::CNodeAsmRegister::CNodeAsmRegister(unsigned long,unsigned
   long,unsigned long,int,class D3DXShader::CNode *) */

CNodeAsmRegister * __thiscall
D3DXShader::CNodeAsmRegister::CNodeAsmRegister
          (CNodeAsmRegister *this,ulong param_1,ulong param_2,ulong param_3,int param_4,
          CNode *param_5)

{
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(ulong *)&this->field_0x10 = param_1;
  *(ulong *)((int)&this->field_0x10 + 4) = param_2;
  *(ulong *)&this->field_0x18 = param_3;
  *(int *)((int)&this->field_0x18 + 4) = param_4;
  *(CNode **)&this->field_0x28 = param_5;
  *(undefined4 *)&this->field_0x4 = 0x13;
  this->vftable = (CNodeAsmRegister_vtbl *)&_vftable_;
  *(undefined4 *)&this->field_0x20 = 0xf0000;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0xe40000;
  return this;
}

// ==========================================================================
// D3DXShader::CNodeAsmRegister::Copy
// Address: 101a6720   Size: 154 bytes
// Mangled: ?Copy@CNodeAsmRegister@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader::CNodeAsmRegister * __thiscall
   D3DXShader::CNodeAsmRegister::Copy(void) */

CNodeAsmRegister * __thiscall D3DXShader::CNodeAsmRegister::Copy(CNodeAsmRegister *this)

{
  CNodeVariable *this_00;
  CNodeAsmRegister *pCVar1;
  CNodeAsmRegister *pCVar2;
  int iVar3;
  
  pCVar1 = (CNodeAsmRegister *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x2c,0x10);
  pCVar2 = (CNodeAsmRegister *)0x0;
  if (pCVar1 != (CNodeAsmRegister *)0x0) {
    *(undefined4 *)&pCVar1->field_0x4 = 0x13;
    *(undefined4 *)&pCVar1->field_0x8 = 0;
    *(undefined4 *)((int)&pCVar1->field_0x8 + 4) = 0;
    pCVar1->vftable = (CNodeAsmRegister_vtbl *)&_vftable_;
    *(undefined4 *)&pCVar1->field_0x10 = 0;
    *(undefined4 *)((int)&pCVar1->field_0x10 + 4) = 0;
    *(undefined4 *)&pCVar1->field_0x18 = 0;
    *(undefined4 *)((int)&pCVar1->field_0x18 + 4) = 0;
    *(undefined4 *)&pCVar1->field_0x20 = 0xf0000;
    *(undefined4 *)((int)&pCVar1->field_0x20 + 4) = 0xe40000;
    *(undefined4 *)&pCVar1->field_0x28 = 0;
    *(undefined4 *)&pCVar1->field_0x10 = *(undefined4 *)&this->field_0x10;
    *(undefined4 *)((int)&pCVar1->field_0x10 + 4) = *(undefined4 *)((int)&this->field_0x10 + 4);
    *(undefined4 *)&pCVar1->field_0x18 = *(undefined4 *)&this->field_0x18;
    *(undefined4 *)((int)&pCVar1->field_0x18 + 4) = *(undefined4 *)((int)&this->field_0x18 + 4);
    *(undefined4 *)&pCVar1->field_0x20 = *(undefined4 *)&this->field_0x20;
    *(undefined4 *)((int)&pCVar1->field_0x20 + 4) = *(undefined4 *)((int)&this->field_0x20 + 4);
    pCVar2 = pCVar1;
    if (*(int **)&this->field_0x28 != (int *)0x0) {
      this_00 = *(CNodeVariable **)(**(int **)&this->field_0x28 + 4);
      CNodeVariable::Print(this_00);
      iVar3 = (*(code *)this_00)();
      *(int *)&pCVar1->field_0x28 = iVar3;
      if (iVar3 == 0) {
        pCVar2 = (CNodeAsmRegister *)0x0;
      }
    }
  }
  return pCVar2;
}

