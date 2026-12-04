// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CNodeTree
#include "../types.h"

// ==========================================================================
// D3DXShader__CNodeTree__Copy
// Address: 1800fb950   Size: 171 bytes
// Mangled: ?Copy@CNodeTree@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class D3DXShader__CNodeTree * __ptr64 __cdecl D3DXShader__CNodeTree__Copy(void)
   __ptr64 */

CNodeTree * __thiscall D3DXShader__CNodeTree__Copy(CNodeTree *self)

{
  CNodeTree *pCVar1;
  longlong lVar2;
  
  pCVar1 = (CNodeTree *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x30,0x10);
  if (pCVar1 == (CNodeTree *)0x0) {
LAB_1800fb9ee:
    pCVar1 = (CNodeTree *)0x0;
  }
  else {
    pCVar1->field_0x10 = 0;
    pCVar1->field_0x18 = 0;
    pCVar1->field_0x20 = 0;
    pCVar1->field_0x28 = 0;
    *(undefined4 *)&pCVar1->field_0x8 = 2;
    pCVar1->vftable = (CNodeTree_vtbl *)&D3DXShader_CNodeTree___vftable_;
    pCVar1->field_0x28 = self->field_0x28;
    if ((longlong *)self->field_0x10 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)self->field_0x10 + 8))(self->field_0x10);
      pCVar1->field_0x10 = lVar2;
      if (lVar2 == 0) goto LAB_1800fb9ee;
    }
    if ((longlong *)self->field_0x18 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)self->field_0x18 + 8))(self->field_0x18);
      pCVar1->field_0x18 = lVar2;
      pCVar1 = (CNodeTree *)(-(ulonglong)(lVar2 != 0) & (ulonglong)pCVar1);
    }
  }
  return pCVar1;
}

// ==========================================================================
// D3DXShader__CNodeTree__IsEqual
// Address: 1800fc410   Size: 110 bytes
// Mangled: ?IsEqual@CNodeTree@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader__CNodeTree__IsEqual(class D3DXShader__CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader__CNodeTree__IsEqual(CNodeTree *self,CNode *param_1)

{
  int iVar1;
  
  iVar1 = CNode__IsEqual((CNode *)self,param_1);
  if ((((iVar1 == 0) || (self->field_0x20 != *(longlong *)param_1[2].pad_0x0)) ||
      (self->field_0x28 != param_1[2].field_0x8)) ||
     (iVar1 = CNode__IsEqual((CNode *)self->field_0x10,*(CNode **)param_1[1].pad_0x0), iVar1 == 0))
  {
    return 0;
  }
  iVar1 = CNode__IsEqual((CNode *)self->field_0x18,(CNode *)param_1[1].field_0x8);
  return (uint)(iVar1 != 0);
}

