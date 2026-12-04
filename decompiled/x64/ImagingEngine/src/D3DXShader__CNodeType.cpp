// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeType
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeType::CNodeType
// Address: 1800fae70   Size: 45 bytes
// Mangled: ??0CNodeType@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader::CNodeType::CNodeType(void) __ptr64 */

CNodeType * __thiscall D3DXShader::CNodeType::CNodeType(CNodeType *this)

{
  this->vftable = (CNodeType_vtbl *)&_vftable_;
  *(undefined4 *)&this->field_0x8 = 9;
  this->field_0x10 = 0;
  this->field_0x18 = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined8 *)((longlong)&this->field_0x20 + 4) = 9;
  *(undefined8 *)((longlong)&this->field_0x28 + 4) = 0;
  return this;
}

// ==========================================================================
// D3DXShader::CNodeType::Copy
// Address: 1800fba10   Size: 117 bytes
// Mangled: ?Copy@CNodeType@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader::CNodeType * __ptr64 __cdecl D3DXShader::CNodeType::Copy(void)
   __ptr64 */

CNodeType * __thiscall D3DXShader::CNodeType::Copy(CNodeType *this)

{
  CNodeType *pCVar1;
  
  pCVar1 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x38,0x10);
  if (pCVar1 != (CNodeType *)0x0) {
    pCVar1->field_0x10 = 0;
    *(undefined4 *)&pCVar1->field_0x8 = 9;
    pCVar1->field_0x18 = 0;
    pCVar1->vftable = (CNodeType_vtbl *)&_vftable_;
    *(undefined4 *)&pCVar1->field_0x20 = 0;
    *(undefined8 *)((longlong)&pCVar1->field_0x20 + 4) = 9;
    *(undefined8 *)((longlong)&pCVar1->field_0x28 + 4) = 0;
    *(undefined4 *)&pCVar1->field_0x20 = *(undefined4 *)&this->field_0x20;
    *(undefined4 *)((longlong)&pCVar1->field_0x20 + 4) =
         *(undefined4 *)((longlong)&this->field_0x20 + 4);
    *(undefined4 *)&pCVar1->field_0x28 = *(undefined4 *)&this->field_0x28;
    *(undefined4 *)((longlong)&pCVar1->field_0x28 + 4) =
         *(undefined4 *)((longlong)&this->field_0x28 + 4);
    *(undefined4 *)&pCVar1->field_0x30 = *(undefined4 *)&this->field_0x30;
  }
  return pCVar1;
}

// ==========================================================================
// D3DXShader::CNodeType::IsEqual
// Address: 1800fc490   Size: 85 bytes
// Mangled: ?IsEqual@CNodeType@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader::CNodeType::IsEqual(class D3DXShader::CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader::CNodeType::IsEqual(CNodeType *this,CNode *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if ((((iVar1 == 0) || (*(int *)&this->field_0x20 != *(int *)param_1[2].pad_0x0)) ||
      (*(int *)((longlong)&this->field_0x20 + 4) != *(int *)(param_1[2].pad_0x0 + 4))) ||
     ((*(int *)&this->field_0x28 != *(int *)&param_1[2].field_0x8 ||
      (*(int *)((longlong)&this->field_0x28 + 4) != *(int *)((longlong)&param_1[2].field_0x8 + 4))))
     ) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)(*(int *)&this->field_0x30 == *(int *)param_1[3].pad_0x0);
  }
  return uVar2;
}

