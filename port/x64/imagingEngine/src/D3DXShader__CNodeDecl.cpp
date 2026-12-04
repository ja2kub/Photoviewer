// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CNodeDecl
#include "../types.h"

// ==========================================================================
// D3DXShader__CNodeDecl__Copy
// Address: 1800fb050   Size: 255 bytes
// Mangled: ?Copy@CNodeDecl@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class D3DXShader__CNodeDecl * __ptr64 __cdecl D3DXShader__CNodeDecl__Copy(void)
   __ptr64 */

CNodeDecl * __thiscall D3DXShader__CNodeDecl__Copy(CNodeDecl *self)

{
  CNodeDecl *pCVar1;
  longlong lVar2;
  
  pCVar1 = (CNodeDecl *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x58,0x10);
  if (pCVar1 == (CNodeDecl *)0x0) {
LAB_1800fb142:
    pCVar1 = (CNodeDecl *)0x0;
  }
  else {
    *(undefined8 *)&pCVar1->field_0x10 = 0;
    *(undefined8 *)&pCVar1->field_0x18 = 0;
    *(undefined4 *)&pCVar1->field_0x20 = 0;
    pCVar1->field_0x28 = 0;
    pCVar1->field_0x30 = 0;
    pCVar1->field_0x38 = 0;
    pCVar1->field_0x40 = 0;
    *(undefined4 *)&pCVar1->field_0x48 = 0xffffffff;
    *(undefined4 *)((longlong)&pCVar1->field_0x48 + 4) = 0;
    *(undefined4 *)&pCVar1->field_0x50 = 0;
    *(undefined4 *)&pCVar1->field_0x8 = 6;
    pCVar1->vftable = (CNodeDecl_vtbl *)&D3DXShader_CNodeDecl___vftable_;
    *(undefined4 *)&pCVar1->field_0x20 = *(undefined4 *)&self->field_0x20;
    pCVar1->field_0x40 = self->field_0x40;
    *(undefined4 *)&pCVar1->field_0x48 = *(undefined4 *)&self->field_0x48;
    *(undefined4 *)((longlong)&pCVar1->field_0x48 + 4) =
         *(undefined4 *)((longlong)&self->field_0x48 + 4);
    *(undefined4 *)&pCVar1->field_0x50 = *(undefined4 *)&self->field_0x50;
    if ((longlong *)self->field_0x28 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)self->field_0x28 + 8))(self->field_0x28);
      pCVar1->field_0x28 = lVar2;
      if (lVar2 == 0) goto LAB_1800fb142;
    }
    if ((longlong *)self->field_0x30 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)self->field_0x30 + 8))(self->field_0x30);
      pCVar1->field_0x30 = lVar2;
      if (lVar2 == 0) goto LAB_1800fb142;
    }
    if ((longlong *)self->field_0x38 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)self->field_0x38 + 8))(self->field_0x38);
      pCVar1->field_0x38 = lVar2;
      pCVar1 = (CNodeDecl *)(-(ulonglong)(lVar2 != 0) & (ulonglong)pCVar1);
    }
  }
  return pCVar1;
}

// ==========================================================================
// D3DXShader__CNodeDecl__IsEqual
// Address: 1800fbeb0   Size: 138 bytes
// Mangled: ?IsEqual@CNodeDecl@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader__CNodeDecl__IsEqual(class D3DXShader__CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader__CNodeDecl__IsEqual(CNodeDecl *self,CNode *param_1)

{
  int iVar1;
  
  iVar1 = CNode__IsEqual((CNode *)self,param_1);
  if ((((((iVar1 == 0) || (*(int *)&self->field_0x20 != *(int *)param_1[2].pad_0x0)) ||
        (self->field_0x40 != *(longlong *)param_1[4].pad_0x0)) ||
       ((*(int *)&self->field_0x48 != *(int *)&param_1[4].field_0x8 ||
        (*(int *)((longlong)&self->field_0x48 + 4) != *(int *)((longlong)&param_1[4].field_0x8 + 4))
        ))) || ((*(int *)&self->field_0x50 != *(int *)param_1[5].pad_0x0 ||
                ((iVar1 = CNode__IsEqual((CNode *)self->field_0x28,(CNode *)param_1[2].field_0x8),
                 iVar1 == 0 ||
                 (iVar1 = CNode__IsEqual((CNode *)self->field_0x30,*(CNode **)param_1[3].pad_0x0),
                 iVar1 == 0)))))) ||
     (iVar1 = CNode__IsEqual((CNode *)self->field_0x38,(CNode *)param_1[3].field_0x8), iVar1 == 0))
  {
    return 0;
  }
  return 1;
}

