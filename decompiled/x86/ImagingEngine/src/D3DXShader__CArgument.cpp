// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CArgument
#include "../types.h"

// ==========================================================================
// D3DXShader::CArgument::`scalar_deleting_destructor'
// Address: 1015c6d2   Size: 23 bytes
// Mangled: ??_GCArgument@D3DXShader@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall D3DXShader::CArgument::`scalar deleting destructor'(unsigned int) */

void * __thiscall D3DXShader::CArgument::_scalar_deleting_destructor_(CArgument *this,uint param_1)

{
  if (this != (CArgument *)0x0) {
    *(CArgument **)&this->field_0x78 = s_pFree;
    s_pFree = this;
  }
  return this;
}

// ==========================================================================
// D3DXShader::CArgument::Initialize
// Address: 1018fe01   Size: 114 bytes
// Mangled: ?Initialize@CArgument@D3DXShader@@QAEJIIIN@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CArgument::Initialize(unsigned int,unsigned int,unsigned
   int,double) */

long __thiscall
D3DXShader::CArgument::Initialize
          (CArgument *this,uint param_1,uint param_2,uint param_3,double param_4)

{
  undefined4 in_stack_00000010;
  
  *(uint *)(this->pad_0x0 + 4) = param_1;
  *(uint *)((int)&this->field_0x8 + 4) = param_2;
  *(uint *)&this->field_0x10 = param_3;
  *(undefined4 *)&this->field_0x8 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x18 = 1;
  this->field_0x20 = CONCAT44(param_4._0_4_,in_stack_00000010);
  this->field_0x28 = CONCAT44(param_4._0_4_,in_stack_00000010);
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)&this->field_0x30 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x38 = 0xffffffff;
  *(undefined4 *)&this->field_0x40 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x48 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x50 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x50 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x58 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  *(undefined4 *)&this->field_0x68 = 0;
  *(undefined4 *)((int)&this->field_0x68 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x70 = 0;
  *(undefined4 *)((int)&this->field_0x70 + 4) = 0xffffffff;
  return 0;
}

// ==========================================================================
// D3DXShader::CArgument::Initialize
// Address: 1018fe79   Size: 196 bytes
// Mangled: ?Initialize@CArgument@D3DXShader@@QAEJPAV12@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CArgument::Initialize(class D3DXShader::CArgument *) */

long __thiscall D3DXShader::CArgument::Initialize(CArgument *this,CArgument *param_1)

{
  long lVar1;
  
  if (param_1 == (CArgument *)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(undefined4 *)(this->pad_0x0 + 4) = *(undefined4 *)(param_1->pad_0x0 + 4);
    *(undefined4 *)&this->field_0x8 = *(undefined4 *)&param_1->field_0x8;
    *(undefined4 *)((int)&this->field_0x8 + 4) = *(undefined4 *)((int)&param_1->field_0x8 + 4);
    *(undefined4 *)&this->field_0x10 = *(undefined4 *)&param_1->field_0x10;
    *(undefined4 *)((int)&this->field_0x10 + 4) = *(undefined4 *)((int)&param_1->field_0x10 + 4);
    *(undefined4 *)&this->field_0x18 = *(undefined4 *)&param_1->field_0x18;
    this->field_0x20 = param_1->field_0x20;
    this->field_0x28 = param_1->field_0x28;
    *(undefined4 *)this->pad_0x0 = *(undefined4 *)param_1->pad_0x0;
    *(undefined4 *)&this->field_0x30 = *(undefined4 *)&param_1->field_0x30;
    *(undefined4 *)((int)&this->field_0x30 + 4) = *(undefined4 *)((int)&param_1->field_0x30 + 4);
    *(undefined4 *)&this->field_0x38 = *(undefined4 *)&param_1->field_0x38;
    *(undefined4 *)&this->field_0x40 = *(undefined4 *)&param_1->field_0x40;
    *(undefined4 *)((int)&this->field_0x38 + 4) = *(undefined4 *)((int)&param_1->field_0x38 + 4);
    *(undefined4 *)((int)&this->field_0x40 + 4) = *(undefined4 *)((int)&param_1->field_0x40 + 4);
    *(undefined4 *)&this->field_0x48 = *(undefined4 *)&param_1->field_0x48;
    *(undefined4 *)((int)&this->field_0x48 + 4) = *(undefined4 *)((int)&param_1->field_0x48 + 4);
    *(undefined4 *)&this->field_0x50 = *(undefined4 *)&param_1->field_0x50;
    *(undefined4 *)((int)&this->field_0x50 + 4) = *(undefined4 *)((int)&param_1->field_0x50 + 4);
    *(undefined4 *)&this->field_0x58 = *(undefined4 *)&param_1->field_0x58;
    *(undefined4 *)((int)&this->field_0x58 + 4) = *(undefined4 *)((int)&param_1->field_0x58 + 4);
    *(undefined4 *)&this->field_0x60 = *(undefined4 *)&param_1->field_0x60;
    *(undefined4 *)((int)&this->field_0x60 + 4) = *(undefined4 *)((int)&param_1->field_0x60 + 4);
    *(undefined4 *)&this->field_0x68 = *(undefined4 *)&param_1->field_0x68;
    *(undefined4 *)((int)&this->field_0x68 + 4) = *(undefined4 *)((int)&param_1->field_0x68 + 4);
    *(undefined4 *)&this->field_0x70 = *(undefined4 *)&param_1->field_0x70;
    *(undefined4 *)((int)&this->field_0x70 + 4) = *(undefined4 *)((int)&param_1->field_0x70 + 4);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CArgument::Instance
// Address: 1018ff43   Size: 61 bytes
// Mangled: ?Instance@CArgument@D3DXShader@@QAEJPAV12@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CArgument::Instance(class D3DXShader::CArgument *) */

long __thiscall D3DXShader::CArgument::Instance(CArgument *this,CArgument *param_1)

{
  long lVar1;
  
  if (param_1 == (CArgument *)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(undefined4 *)&this->field_0x60 = *(undefined4 *)&param_1->field_0x60;
    *(undefined4 *)((int)&this->field_0x60 + 4) = *(undefined4 *)((int)&param_1->field_0x60 + 4);
    *(undefined4 *)&this->field_0x68 = *(undefined4 *)&param_1->field_0x68;
    *(undefined4 *)((int)&this->field_0x68 + 4) = *(undefined4 *)((int)&param_1->field_0x68 + 4);
    *(undefined4 *)&this->field_0x70 = *(undefined4 *)&param_1->field_0x70;
    *(undefined4 *)((int)&this->field_0x70 + 4) = *(undefined4 *)((int)&param_1->field_0x70 + 4);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CArgument::operator_new
// Address: 1018ff86   Size: 38 bytes
// Mangled: ??2CArgument@D3DXShader@@SGPAXIABVCD3DXNEW@D3DX9MEMORY@@@Z
// ==========================================================================
/* public: static void * __stdcall D3DXShader::CArgument::operator new(unsigned int,class
   D3DX9MEMORY::CD3DXNEW const &) */

void * D3DXShader::CArgument::operator_new(uint param_1,CD3DXNEW *param_2)

{
  CArgument *pCVar1;
  uchar *puVar2;
  
  pCVar1 = s_pFree;
  if (s_pFree == (CArgument *)0x0) {
    puVar2 = D3DXCore::CAlloc::Alloc(s_pAlloc,0x80,0x10);
    return puVar2;
  }
  s_pFree = *(CArgument **)&s_pFree->field_0x78;
  return pCVar1;
}

