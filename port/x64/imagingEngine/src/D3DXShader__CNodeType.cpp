// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CNodeType
#include "../types.h"

// ==========================================================================
// D3DXShader__CNodeType__CNodeType
// Address: 1800fae70   Size: 45 bytes
// Mangled: ??0CNodeType@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader__CNodeType__CNodeType(void) __ptr64 */

CNodeType * __thiscall D3DXShader__CNodeType__CNodeType(CNodeType *self)

{
  self->vftable = (CNodeType_vtbl *)&D3DXShader_CNodeType___vftable_;
  *(undefined4 *)&self->field_0x8 = 9;
  self->field_0x10 = 0;
  self->field_0x18 = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined8 *)((longlong)&self->field_0x20 + 4) = 9;
  *(undefined8 *)((longlong)&self->field_0x28 + 4) = 0;
  return self;
}

// ==========================================================================
// D3DXShader__CNodeType__Copy
// Address: 1800fba10   Size: 117 bytes
// Mangled: ?Copy@CNodeType@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader__CNodeType * __ptr64 __cdecl D3DXShader__CNodeType__Copy(void)
   __ptr64 */

CNodeType * __thiscall D3DXShader__CNodeType__Copy(CNodeType *self)

{
  CNodeType *pCVar1;
  
  pCVar1 = (CNodeType *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
  if (pCVar1 != (CNodeType *)0x0) {
    pCVar1->field_0x10 = 0;
    *(undefined4 *)&pCVar1->field_0x8 = 9;
    pCVar1->field_0x18 = 0;
    pCVar1->vftable = (CNodeType_vtbl *)&D3DXShader_CNodeType___vftable_;
    *(undefined4 *)&pCVar1->field_0x20 = 0;
    *(undefined8 *)((longlong)&pCVar1->field_0x20 + 4) = 9;
    *(undefined8 *)((longlong)&pCVar1->field_0x28 + 4) = 0;
    *(undefined4 *)&pCVar1->field_0x20 = *(undefined4 *)&self->field_0x20;
    *(undefined4 *)((longlong)&pCVar1->field_0x20 + 4) =
         *(undefined4 *)((longlong)&self->field_0x20 + 4);
    *(undefined4 *)&pCVar1->field_0x28 = *(undefined4 *)&self->field_0x28;
    *(undefined4 *)((longlong)&pCVar1->field_0x28 + 4) =
         *(undefined4 *)((longlong)&self->field_0x28 + 4);
    *(undefined4 *)&pCVar1->field_0x30 = *(undefined4 *)&self->field_0x30;
  }
  return pCVar1;
}

// ==========================================================================
// D3DXShader__CNodeType__IsEqual
// Address: 1800fc490   Size: 85 bytes
// Mangled: ?IsEqual@CNodeType@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader__CNodeType__IsEqual(class D3DXShader__CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader__CNodeType__IsEqual(CNodeType *self,CNode *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = CNode__IsEqual((CNode *)self,param_1);
  if ((((iVar1 == 0) || (*(int *)&self->field_0x20 != *(int *)param_1[2].pad_0x0)) ||
      (*(int *)((longlong)&self->field_0x20 + 4) != *(int *)(param_1[2].pad_0x0 + 4))) ||
     ((*(int *)&self->field_0x28 != *(int *)&param_1[2].field_0x8 ||
      (*(int *)((longlong)&self->field_0x28 + 4) != *(int *)((longlong)&param_1[2].field_0x8 + 4))))
     ) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)(*(int *)&self->field_0x30 == *(int *)param_1[3].pad_0x0);
  }
  return uVar2;
}

