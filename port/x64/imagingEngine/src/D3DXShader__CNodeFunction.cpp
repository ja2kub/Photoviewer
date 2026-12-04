// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CNodeFunction
#include "../types.h"

// ==========================================================================
// D3DXShader__CNodeFunction__CNodeFunction
// Address: 1800fae1c   Size: 70 bytes
// Mangled: ??0CNodeFunction@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader__CNodeFunction__CNodeFunction(void) __ptr64 */

CNodeFunction * __thiscall D3DXShader__CNodeFunction__CNodeFunction(CNodeFunction *self)

{
  *(undefined4 *)&self->field_0x8 = 10;
  self->field_0x10 = 0;
  self->vftable = (CNodeFunction_vtbl *)&D3DXShader_CNodeFunction___vftable_;
  self->field_0x18 = 0;
  self->field_0x20 = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  self->field_0x30 = 0;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  self->field_0x58 = 0;
  self->field_0x60 = 0;
  self->field_0x68 = 0;
  return self;
}

// ==========================================================================
// D3DXShader__CNodeFunction__Copy
// Address: 1800fb290   Size: 339 bytes
// Mangled: ?Copy@CNodeFunction@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class D3DXShader__CNodeFunction * __ptr64 __cdecl
   D3DXShader__CNodeFunction__Copy(void) __ptr64 */

CNodeFunction * __thiscall D3DXShader__CNodeFunction__Copy(CNodeFunction *self)

{
  CNodeFunction *pCVar1;
  longlong lVar2;
  
  pCVar1 = (CNodeFunction *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x70,0x10);
  if ((pCVar1 == (CNodeFunction *)0x0) ||
     (pCVar1 = (CNodeFunction *)CNodeFunction__CNodeFunction(pCVar1), pCVar1 == (CNodeFunction *)0x0)) {
    return (CNodeFunction *)0x0;
  }
  *(undefined4 *)&pCVar1->field_0x20 = *(undefined4 *)&self->field_0x20;
  *(undefined4 *)((longlong)&pCVar1->field_0x20 + 4) =
       *(undefined4 *)((longlong)&self->field_0x20 + 4);
  *(undefined4 *)&pCVar1->field_0x28 = *(undefined4 *)&self->field_0x28;
  *(undefined4 *)&pCVar1->field_0x68 = *(undefined4 *)&self->field_0x68;
  *(undefined4 *)((longlong)&pCVar1->field_0x68 + 4) =
       *(undefined4 *)((longlong)&self->field_0x68 + 4);
  if ((longlong *)self->field_0x30 != (longlong *)0x0) {
    lVar2 = (**(code **)(*(longlong *)self->field_0x30 + 8))(self->field_0x30);
    pCVar1->field_0x30 = lVar2;
    if (lVar2 == 0) {
      return (CNodeFunction *)0x0;
    }
  }
  if ((longlong *)self->field_0x38 != (longlong *)0x0) {
    lVar2 = (**(code **)(*(longlong *)self->field_0x38 + 8))(self->field_0x38);
    pCVar1->field_0x38 = lVar2;
    if (lVar2 == 0) {
      return (CNodeFunction *)0x0;
    }
  }
  if ((longlong *)self->field_0x40 != (longlong *)0x0) {
    lVar2 = (**(code **)(*(longlong *)self->field_0x40 + 8))(self->field_0x40);
    pCVar1->field_0x40 = lVar2;
    if (lVar2 == 0) {
      return (CNodeFunction *)0x0;
    }
  }
  if ((longlong *)self->field_0x48 != (longlong *)0x0) {
    lVar2 = (**(code **)(*(longlong *)self->field_0x48 + 8))(self->field_0x48);
    pCVar1->field_0x48 = lVar2;
    if (lVar2 == 0) {
      return (CNodeFunction *)0x0;
    }
  }
  if ((longlong *)self->field_0x50 != (longlong *)0x0) {
    lVar2 = (**(code **)(*(longlong *)self->field_0x50 + 8))(self->field_0x50);
    pCVar1->field_0x50 = lVar2;
    if (lVar2 == 0) {
      return (CNodeFunction *)0x0;
    }
  }
  if ((longlong *)self->field_0x58 != (longlong *)0x0) {
    lVar2 = (**(code **)(*(longlong *)self->field_0x58 + 8))(self->field_0x58);
    pCVar1->field_0x58 = lVar2;
    if (lVar2 == 0) {
      return (CNodeFunction *)0x0;
    }
  }
  if ((longlong *)self->field_0x60 == (longlong *)0x0) {
    return pCVar1;
  }
  lVar2 = (**(code **)(*(longlong *)self->field_0x60 + 8))(self->field_0x60);
  pCVar1->field_0x60 = lVar2;
  return (CNodeFunction *)(-(ulonglong)(lVar2 != 0) & (ulonglong)pCVar1);
}

// ==========================================================================
// D3DXShader__CNodeFunction__IsEqual
// Address: 1800fbff0   Size: 224 bytes
// Mangled: ?IsEqual@CNodeFunction@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader__CNodeFunction__IsEqual(class D3DXShader__CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader__CNodeFunction__IsEqual(CNodeFunction *self,CNode *param_1)

{
  int iVar1;
  
  iVar1 = CNode__IsEqual((CNode *)self,param_1);
  if (((((iVar1 == 0) || (*(int *)&self->field_0x20 != *(int *)param_1[2].pad_0x0)) ||
       (*(int *)((longlong)&self->field_0x20 + 4) != *(int *)(param_1[2].pad_0x0 + 4))) ||
      (((*(int *)&self->field_0x28 != *(int *)&param_1[2].field_0x8 ||
        (*(int *)&self->field_0x68 != *(int *)&param_1[6].field_0x8)) ||
       ((*(int *)((longlong)&self->field_0x68 + 4) != *(int *)((longlong)&param_1[6].field_0x8 + 4)
        || ((iVar1 = CNode__IsEqual((CNode *)self->field_0x30,*(CNode **)param_1[3].pad_0x0),
            iVar1 == 0 ||
            (iVar1 = CNode__IsEqual((CNode *)self->field_0x38,(CNode *)param_1[3].field_0x8),
            iVar1 == 0)))))))) ||
     ((iVar1 = CNode__IsEqual((CNode *)self->field_0x40,*(CNode **)param_1[4].pad_0x0), iVar1 == 0
      || ((((iVar1 = CNode__IsEqual((CNode *)self->field_0x48,(CNode *)param_1[4].field_0x8),
            iVar1 == 0 ||
            (iVar1 = CNode__IsEqual((CNode *)self->field_0x50,*(CNode **)param_1[5].pad_0x0),
            iVar1 == 0)) ||
           (iVar1 = CNode__IsEqual((CNode *)self->field_0x58,(CNode *)param_1[5].field_0x8),
           iVar1 == 0)) ||
          (iVar1 = CNode__IsEqual((CNode *)self->field_0x60,*(CNode **)param_1[6].pad_0x0),
          iVar1 == 0)))))) {
    return 0;
  }
  return 1;
}

