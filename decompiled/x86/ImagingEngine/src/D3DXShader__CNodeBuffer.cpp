// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeBuffer
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeBuffer::IsEqual
// Address: 10147880   Size: 66 bytes
// Mangled: ?IsEqual@CNodeBuffer@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader::CNodeBuffer::IsEqual(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CNodeBuffer::IsEqual(CNodeBuffer *this,CNode *param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  
  iVar2 = CNode::IsEqual((CNode *)this,param_1);
  if (((iVar2 == 0) ||
      (bVar1 = TokenEqual((int *)&this->field_0x10,(int *)(param_1 + 0x10)),
      CONCAT31(extraout_var,bVar1) == 0)) || (*(int *)(param_1 + 0x30) != *(int *)&this->field_0x30)
     ) {
    return 0;
  }
  return (uint)(*(int *)(param_1 + 0x34) == *(int *)((int)&this->field_0x30 + 4));
}

// ==========================================================================
// D3DXShader::CNodeBuffer::Copy
// Address: 101478d0   Size: 84 bytes
// Mangled: ?Copy@CNodeBuffer@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader::CNodeBuffer * __thiscall D3DXShader::CNodeBuffer::Copy(void) */

CNodeBuffer * __thiscall D3DXShader::CNodeBuffer::Copy(CNodeBuffer *this)

{
  CNodeBuffer *pCVar1;
  CNodeBuffer *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  pCVar1 = (CNodeBuffer *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x38,0x10);
  pCVar2 = (CNodeBuffer *)0x0;
  if (pCVar1 != (CNodeBuffer *)0x0) {
    *(undefined4 *)&pCVar1->field_0x8 = 0;
    *(undefined4 *)&pCVar1->field_0xc = 0;
    *(undefined4 *)&pCVar1->field_0x30 = 0;
    *(undefined4 *)((int)&pCVar1->field_0x30 + 4) = 0;
    *(undefined4 *)&pCVar1->field_0x4 = 0xf;
    pCVar1->vftable = (CNodeBuffer_vtbl *)&_vftable_;
    puVar4 = (undefined4 *)&this->field_0x10;
    puVar5 = (undefined4 *)&pCVar1->field_0x10;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    *(undefined4 *)&pCVar1->field_0x30 = *(undefined4 *)&this->field_0x30;
    *(undefined4 *)((int)&pCVar1->field_0x30 + 4) = *(undefined4 *)((int)&this->field_0x30 + 4);
    pCVar2 = pCVar1;
  }
  return pCVar2;
}

