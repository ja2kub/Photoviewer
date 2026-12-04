// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CNodeToken
#include "../types.h"

// ==========================================================================
// D3DXShader__CNodeToken__Copy
// Address: 1800fb8e0   Size: 92 bytes
// Mangled: ?Copy@CNodeToken@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader__CNodeToken * __ptr64 __cdecl D3DXShader__CNodeToken__Copy(void)
   __ptr64 */

CNodeToken * __thiscall D3DXShader__CNodeToken__Copy(CNodeToken *self)

{
  undefined8 uVar1;
  CNodeToken *pCVar2;
  
  pCVar2 = (CNodeToken *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x50,0x10);
  if (pCVar2 != (CNodeToken *)0x0) {
    *(undefined8 *)&pCVar2->field_0x10 = 0;
    *(undefined8 *)&pCVar2->field_0x18 = 0;
    pCVar2->vftable = (CNodeToken_vtbl *)&D3DXShader_CNodeToken___vftable_;
    *(undefined4 *)&pCVar2->field_0x8 = 3;
    uVar1 = self->field_0x28;
    pCVar2->field_0x20 = self->field_0x20;
    pCVar2->field_0x28 = uVar1;
    uVar1 = self->field_0x38;
    pCVar2->field_0x30 = self->field_0x30;
    pCVar2->field_0x38 = uVar1;
    uVar1 = self->field_0x48;
    pCVar2->field_0x40 = self->field_0x40;
    pCVar2->field_0x48 = uVar1;
  }
  return pCVar2;
}

// ==========================================================================
// D3DXShader__CNodeToken__IsEqual
// Address: 1800fc3c0   Size: 65 bytes
// Mangled: ?IsEqual@CNodeToken@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader__CNodeToken__IsEqual(class D3DXShader__CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader__CNodeToken__IsEqual(CNodeToken *self,CNode *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  iVar1 = CNode__IsEqual((CNode *)self,param_1);
  uVar3 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    uVar2 = TokenEqual((int *)&self->field_0x20,(int *)(param_1 + 2));
    iVar1 = (int)CONCAT71((int7)((ulonglong)uVar3 >> 8),(int)uVar2 != 0);
  }
  return iVar1;
}

