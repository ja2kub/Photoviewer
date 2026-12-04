// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeBuffer
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeBuffer::Copy
// Address: 1800fafd0   Size: 119 bytes
// Mangled: ?Copy@CNodeBuffer@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader::CNodeBuffer * __ptr64 __cdecl
   D3DXShader::CNodeBuffer::Copy(void) __ptr64 */

CNodeBuffer * __thiscall D3DXShader::CNodeBuffer::Copy(CNodeBuffer *this)

{
  undefined8 uVar1;
  CNodeBuffer *pCVar2;
  
  pCVar2 = (CNodeBuffer *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x60,0x10);
  if (pCVar2 != (CNodeBuffer *)0x0) {
    *(undefined4 *)&pCVar2->field_0x8 = 0xf;
    *(undefined8 *)&pCVar2->field_0x10 = 0;
    *(undefined8 *)&pCVar2->field_0x18 = 0;
    pCVar2->vftable = (CNodeBuffer_vtbl *)&_vftable_;
    pCVar2->field_0x50 = 0;
    *(undefined4 *)&pCVar2->field_0x58 = 0;
    uVar1 = this->field_0x28;
    pCVar2->field_0x20 = this->field_0x20;
    pCVar2->field_0x28 = uVar1;
    uVar1 = this->field_0x38;
    pCVar2->field_0x30 = this->field_0x30;
    pCVar2->field_0x38 = uVar1;
    uVar1 = this->field_0x48;
    pCVar2->field_0x40 = this->field_0x40;
    pCVar2->field_0x48 = uVar1;
    pCVar2->field_0x50 = this->field_0x50;
    *(undefined4 *)&pCVar2->field_0x58 = *(undefined4 *)&this->field_0x58;
  }
  return pCVar2;
}

// ==========================================================================
// D3DXShader::CNodeBuffer::IsEqual
// Address: 1800fbe50   Size: 83 bytes
// Mangled: ?IsEqual@CNodeBuffer@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader::CNodeBuffer::IsEqual(class D3DXShader::CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader::CNodeBuffer::IsEqual(CNodeBuffer *this,CNode *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  uVar3 = 0;
  if (((iVar1 == 0) ||
      (uVar2 = TokenEqual((int *)&this->field_0x20,(int *)(param_1 + 2)), (int)uVar2 == 0)) ||
     (*(longlong *)param_1[5].pad_0x0 != this->field_0x50)) {
    return 0;
  }
  return (int)CONCAT71((int7)((ulonglong)uVar3 >> 8),
                       *(int *)&param_1[5].field_0x8 == *(int *)&this->field_0x58);
}

