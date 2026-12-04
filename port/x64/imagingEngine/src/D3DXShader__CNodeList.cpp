// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CNodeList
#include "../types.h"

// ==========================================================================
// D3DXShader__CNodeList__Copy
// Address: 1800fb3f0   Size: 197 bytes
// Mangled: ?Copy@CNodeList@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class D3DXShader__CNodeList * __ptr64 __cdecl D3DXShader__CNodeList__Copy(void)
   __ptr64 */

CNodeList * __thiscall D3DXShader__CNodeList__Copy(CNodeList *self)

{
  CNodeList *pCVar1;
  longlong lVar2;
  CNodeList **ppCVar3;
  CNodeList *local_res8;
  
  local_res8 = (CNodeList *)0x0;
  ppCVar3 = &local_res8;
  while( true ) {
    if (self == (CNodeList *)0x0) {
      return local_res8;
    }
    if (*(int *)&self->field_0x8 != 1) {
      pCVar1 = (CNodeList *)(*self->vftable->Copy)(self);
      *ppCVar3 = pCVar1;
      return local_res8;
    }
    pCVar1 = (CNodeList *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
    if (pCVar1 == (CNodeList *)0x0) break;
    pCVar1->field_0x10 = 0;
    pCVar1->field_0x18 = 0;
    pCVar1->field_0x20 = 0;
    pCVar1->vftable = (CNodeList_vtbl *)&D3DXShader_CNodeList___vftable_;
    *(undefined4 *)&pCVar1->field_0x8 = 1;
    *ppCVar3 = pCVar1;
    pCVar1->field_0x20 = self->field_0x20;
    if ((longlong *)self->field_0x10 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)self->field_0x10 + 8))(self->field_0x10);
      (*ppCVar3)->field_0x10 = lVar2;
      if (lVar2 == 0) break;
    }
    self = (CNodeList *)self->field_0x18;
    ppCVar3 = (CNodeList **)&(*ppCVar3)->field_0x18;
  }
  *ppCVar3 = (CNodeList *)0x0;
  return local_res8;
}

// ==========================================================================
// D3DXShader__CNodeList__IsEqual
// Address: 1800fc0e0   Size: 127 bytes
// Mangled: ?IsEqual@CNodeList@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader__CNodeList__IsEqual(class D3DXShader__CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader__CNodeList__IsEqual(CNodeList *self,CNode *param_1)

{
  int iVar1;
  
  iVar1 = CNode__IsEqual((CNode *)self,param_1);
  if (iVar1 == 0) {
LAB_1800fc14d:
    iVar1 = 0;
  }
  else {
    for (; self != (CNodeList *)0x0; self = (CNodeList *)self->field_0x18) {
      if (*(int *)&self->field_0x8 != 1) {
        iVar1 = CNode__IsEqual((CNode *)self,param_1);
        return (uint)(iVar1 != 0);
      }
      if (((param_1 == (CNode *)0x0) || (*(int *)&param_1->field_0x8 != 1)) ||
         (iVar1 = CNode__IsEqual((CNode *)self->field_0x10,*(CNode **)param_1[1].pad_0x0),
         iVar1 == 0)) goto LAB_1800fc14d;
      param_1 = (CNode *)param_1[1].field_0x8;
    }
    iVar1 = 1;
  }
  return iVar1;
}

