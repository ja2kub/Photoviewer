// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CNodeValue
#include "../types.h"

// ==========================================================================
// D3DXShader__CNodeValue__Copy
// Address: 1800fbb50   Size: 196 bytes
// Mangled: ?Copy@CNodeValue@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader__CNodeValue * __ptr64 __cdecl D3DXShader__CNodeValue__Copy(void)
   __ptr64 */

CNodeValue * __thiscall D3DXShader__CNodeValue__Copy(CNodeValue *self)

{
  undefined8 uVar1;
  CNodeValue *pCVar2;
  CNode *pCVar3;
  
  pCVar2 = (CNodeValue *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x68,0x10);
  if (pCVar2 != (CNodeValue *)0x0) {
    *(undefined8 *)&pCVar2->field_0x10 = 0;
    *(undefined8 *)&pCVar2->field_0x18 = 0;
    *(undefined4 *)&pCVar2->field_0x8 = 0xe;
    pCVar2->vftable = (CNodeValue_vtbl *)&D3DXShader_CNodeValue___vftable_;
    pCVar2->field_0x20 = 0;
    pCVar2->field_0x28 = 0;
    pCVar2->field_0x30 = 0;
    pCVar2->field_0x38 = 0;
    pCVar2->field_0x40 = 0;
    pCVar2->field_0x48 = 0;
    pCVar2->field_0x50 = 0;
    pCVar2->field_0x58 = 0;
    pCVar2->field_0x60 = 0;
    *(undefined4 *)&pCVar2->field_0x20 = 3;
    uVar1 = self->field_0x28;
    pCVar2->field_0x20 = self->field_0x20;
    pCVar2->field_0x28 = uVar1;
    pCVar2->field_0x30 = self->field_0x30;
    uVar1 = self->field_0x40;
    pCVar2->field_0x38 = self->field_0x38;
    pCVar2->field_0x40 = uVar1;
    uVar1 = self->field_0x50;
    pCVar2->field_0x48 = self->field_0x48;
    pCVar2->field_0x50 = uVar1;
    uVar1 = self->field_0x60;
    pCVar2->field_0x58 = self->field_0x58;
    pCVar2->field_0x60 = uVar1;
    if ((*(int *)&self->field_0x20 == 4) && ((CNode *)self->field_0x28 != (CNode *)0x0)) {
      pCVar3 = CNode__Copy((CNode *)self->field_0x28);
      self->field_0x28 = pCVar3;
      pCVar2 = (CNodeValue *)(-(ulonglong)(pCVar3 != (CNode *)0x0) & (ulonglong)pCVar2);
    }
  }
  return pCVar2;
}

// ==========================================================================
// D3DXShader__CNodeValue__IsEqual
// Address: 1800fc560   Size: 126 bytes
// Mangled: ?IsEqual@CNodeValue@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader__CNodeValue__IsEqual(class D3DXShader__CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader__CNodeValue__IsEqual(CNodeValue *self,CNode *param_1)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = CNode__IsEqual((CNode *)self,param_1);
  if ((iVar1 != 0) && (*(int *)&self->field_0x20 == *(int *)param_1[2].pad_0x0)) {
    lVar2 = self->field_0x20 - *(longlong *)param_1[2].pad_0x0;
    if ((lVar2 == 0) && (lVar2 = self->field_0x28 - param_1[2].field_0x8, lVar2 == 0)) {
      lVar2 = self->field_0x30 - *(longlong *)param_1[3].pad_0x0;
    }
    if (lVar2 == 0) {
      return 1;
    }
    if (*(int *)&self->field_0x20 == 4) {
      iVar1 = CNode__IsEqual((CNode *)self->field_0x28,(CNode *)param_1[2].field_0x8);
      return (uint)(iVar1 != 0);
    }
  }
  return 0;
}

