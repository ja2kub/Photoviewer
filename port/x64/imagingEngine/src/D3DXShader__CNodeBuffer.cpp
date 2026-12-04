// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CNodeBuffer
#include "../types.h"

// ==========================================================================
// D3DXShader__CNodeBuffer__Copy
// Address: 1800fafd0   Size: 119 bytes
// Mangled: ?Copy@CNodeBuffer@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader__CNodeBuffer * __ptr64 __cdecl
   D3DXShader__CNodeBuffer__Copy(void) __ptr64 */

CNodeBuffer * __thiscall D3DXShader__CNodeBuffer__Copy(CNodeBuffer *self)

{
  undefined8 uVar1;
  CNodeBuffer *pCVar2;
  
  pCVar2 = (CNodeBuffer *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x60,0x10);
  if (pCVar2 != (CNodeBuffer *)0x0) {
    *(undefined4 *)&pCVar2->field_0x8 = 0xf;
    *(undefined8 *)&pCVar2->field_0x10 = 0;
    *(undefined8 *)&pCVar2->field_0x18 = 0;
    pCVar2->vftable = (CNodeBuffer_vtbl *)&D3DXShader_CNodeBuffer___vftable_;
    pCVar2->field_0x50 = 0;
    *(undefined4 *)&pCVar2->field_0x58 = 0;
    uVar1 = self->field_0x28;
    pCVar2->field_0x20 = self->field_0x20;
    pCVar2->field_0x28 = uVar1;
    uVar1 = self->field_0x38;
    pCVar2->field_0x30 = self->field_0x30;
    pCVar2->field_0x38 = uVar1;
    uVar1 = self->field_0x48;
    pCVar2->field_0x40 = self->field_0x40;
    pCVar2->field_0x48 = uVar1;
    pCVar2->field_0x50 = self->field_0x50;
    *(undefined4 *)&pCVar2->field_0x58 = *(undefined4 *)&self->field_0x58;
  }
  return pCVar2;
}

// ==========================================================================
// D3DXShader__CNodeBuffer__IsEqual
// Address: 1800fbe50   Size: 83 bytes
// Mangled: ?IsEqual@CNodeBuffer@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader__CNodeBuffer__IsEqual(class D3DXShader__CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader__CNodeBuffer__IsEqual(CNodeBuffer *self,CNode *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  iVar1 = CNode__IsEqual((CNode *)self,param_1);
  uVar3 = 0;
  if (((iVar1 == 0) ||
      (uVar2 = TokenEqual((int *)&self->field_0x20,(int *)(param_1 + 2)), (int)uVar2 == 0)) ||
     (*(longlong *)param_1[5].pad_0x0 != self->field_0x50)) {
    return 0;
  }
  return (int)CONCAT71((int7)((ulonglong)uVar3 >> 8),
                       *(int *)&param_1[5].field_0x8 == *(int *)&self->field_0x58);
}

