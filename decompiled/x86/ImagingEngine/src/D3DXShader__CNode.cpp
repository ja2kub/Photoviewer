// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNode
#include "../types.h"

// ==========================================================================
// D3DXShader::CNode::IsEqual
// Address: 101460c0   Size: 31 bytes
// Mangled: ?IsEqual@CNode@D3DXShader@@UAEHPAV12@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader::CNode::IsEqual(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CNode::IsEqual(CNode *this,CNode *param_1)

{
  uint uVar1;
  
  if (param_1 == (CNode *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)(*(int *)(param_1 + 4) == *(int *)(this + 4));
  }
  return uVar1;
}

// ==========================================================================
// D3DXShader::CNode::IsEqual
// Address: 101460e5   Size: 39 bytes
// Mangled: ?IsEqual@CNode@D3DXShader@@SGHPAV12@0@Z
// ==========================================================================
/* public: static int __stdcall D3DXShader::CNode::IsEqual(class D3DXShader::CNode *,class
   D3DXShader::CNode *) */

int D3DXShader::CNode::IsEqual(CNode *param_1,CNode *param_2)

{
  CNodeVariable *this;
  int iVar1;
  undefined4 *in_ECX;
  int in_EDX;
  
  if (in_ECX == (undefined4 *)0x0) {
    return (uint)(in_EDX == 0);
  }
  this = *(CNodeVariable **)*in_ECX;
  CNodeVariable::Print(this);
  iVar1 = (*(code *)this)();
  return iVar1;
}

// ==========================================================================
// D3DXShader::CNode::Copy
// Address: 10146112   Size: 34 bytes
// Mangled: ?Copy@CNode@D3DXShader@@SGPAV12@PAV12@@Z
// ==========================================================================
/* public: static class D3DXShader::CNode * __stdcall D3DXShader::CNode::Copy(class
   D3DXShader::CNode *) */

CNode * D3DXShader::CNode::Copy(CNode *param_1)

{
  CNodeVariable *this;
  CNode *pCVar1;
  int *in_ECX;
  
  if (in_ECX == (int *)0x0) {
    return (CNode *)0x0;
  }
  this = *(CNodeVariable **)(*in_ECX + 4);
  CNodeVariable::Print(this);
  pCVar1 = (CNode *)(*(code *)this)();
  return pCVar1;
}

// ==========================================================================
// D3DXShader::CNode::Append
// Address: 1014613a   Size: 25 bytes
// Mangled: ?Append@CNode@D3DXShader@@SGPAV12@PAV12@0@Z
// ==========================================================================
/* public: static class D3DXShader::CNode * __stdcall D3DXShader::CNode::Append(class
   D3DXShader::CNode *,class D3DXShader::CNode *) */

CNode * D3DXShader::CNode::Append(CNode *param_1,CNode *param_2)

{
  CNode *pCVar1;
  CNode *pCVar2;
  CNode *in_ECX;
  CNode *in_EDX;
  
  if (in_ECX == (CNode *)0x0) {
    return in_EDX;
  }
  pCVar2 = in_ECX;
  do {
    pCVar1 = pCVar2 + 0xc;
    pCVar2 = *(CNode **)pCVar1;
  } while (pCVar2 != (CNode *)0x0);
  *(CNode **)pCVar1 = in_EDX;
  return in_ECX;
}

