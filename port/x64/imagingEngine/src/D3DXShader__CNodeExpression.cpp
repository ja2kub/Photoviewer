// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CNodeExpression
#include "../types.h"

// ==========================================================================
// D3DXShader__CNodeExpression__CNodeExpression
// Address: 1800fadbc   Size: 86 bytes
// Mangled: ??0CNodeExpression@D3DXShader@@QEAA@PEAVCNode@1@W4_D3DXEXPR_OP@1@00HPEBUD3DXTOKEN@1@@Z
// ==========================================================================
/* public: __cdecl D3DXShader__CNodeExpression__CNodeExpression(class D3DXShader__CNode *
   __ptr64,enum D3DXShader___D3DXEXPR_OP,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode *
   __ptr64,int,struct D3DXShader__D3DXTOKEN const * __ptr64) __ptr64 */

CNodeExpression * __thiscall
D3DXShader__CNodeExpression__CNodeExpression
          (CNodeExpression *self,CNode *param_1,_D3DXEXPR_OP param_2,CNode *param_3,CNode *param_4,
          int param_5,D3DXTOKEN *param_6)

{
  undefined8 uVar1;
  
  *(undefined4 *)&self->field_0x8 = 0xd;
  self->field_0x10 = 0;
  self->vftable = (CNodeExpression_vtbl *)&D3DXShader_CNodeExpression___vftable_;
  *(int *)&self->field_0x48 = param_5;
  self->field_0x18 = 0;
  self->field_0x20 = 0;
  self->field_0x28 = 0;
  *(_D3DXEXPR_OP *)&self->field_0x30 = param_2;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  uVar1 = *(undefined8 *)(param_6 + 8);
  self->field_0x50 = *(undefined8 *)param_6;
  self->field_0x58 = uVar1;
  uVar1 = *(undefined8 *)(param_6 + 0x18);
  self->field_0x60 = *(undefined8 *)(param_6 + 0x10);
  self->field_0x68 = uVar1;
  uVar1 = *(undefined8 *)(param_6 + 0x28);
  self->field_0x70 = *(undefined8 *)(param_6 + 0x20);
  self->field_0x78 = uVar1;
  return self;
}

// ==========================================================================
// D3DXShader__CNodeExpression__Copy
// Address: 1800fb160   Size: 284 bytes
// Mangled: ?Copy@CNodeExpression@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class D3DXShader__CNodeExpression * __ptr64 __cdecl
   D3DXShader__CNodeExpression__Copy(void) __ptr64 */

CNodeExpression * __thiscall D3DXShader__CNodeExpression__Copy(CNodeExpression *self)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  CNodeExpression *pCVar5;
  longlong lVar6;
  
  pCVar5 = (CNodeExpression *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x80,0x10);
  if (pCVar5 == (CNodeExpression *)0x0) {
LAB_1800fb26f:
    pCVar5 = (CNodeExpression *)0x0;
  }
  else {
    pCVar5->field_0x10 = 0;
    pCVar5->field_0x18 = 0;
    pCVar5->field_0x20 = 0;
    *(undefined4 *)&pCVar5->field_0x28 = 0;
    *(undefined4 *)((longlong)&pCVar5->field_0x28 + 4) = 0;
    *(undefined4 *)&pCVar5->field_0x30 = 0;
    pCVar5->field_0x38 = 0;
    pCVar5->field_0x40 = 0;
    *(undefined4 *)&pCVar5->field_0x8 = 0xd;
    pCVar5->vftable = (CNodeExpression_vtbl *)&D3DXShader_CNodeExpression___vftable_;
    *(undefined4 *)&pCVar5->field_0x48 = 1;
    pCVar5->field_0x50 = 0;
    pCVar5->field_0x58 = 0;
    pCVar5->field_0x60 = 0;
    pCVar5->field_0x68 = 0;
    pCVar5->field_0x70 = 0;
    pCVar5->field_0x78 = 0;
    *(undefined4 *)&pCVar5->field_0x28 = *(undefined4 *)&self->field_0x28;
    *(undefined4 *)((longlong)&pCVar5->field_0x28 + 4) =
         *(undefined4 *)((longlong)&self->field_0x28 + 4);
    *(undefined4 *)&pCVar5->field_0x30 = *(undefined4 *)&self->field_0x30;
    *(undefined4 *)&pCVar5->field_0x48 = *(undefined4 *)&self->field_0x48;
    uVar4 = self->field_0x58;
    pCVar5->field_0x50 = self->field_0x50;
    pCVar5->field_0x58 = uVar4;
    uVar1 = *(undefined4 *)((longlong)&self->field_0x60 + 4);
    uVar2 = *(undefined4 *)&self->field_0x68;
    uVar3 = *(undefined4 *)((longlong)&self->field_0x68 + 4);
    *(undefined4 *)&pCVar5->field_0x60 = *(undefined4 *)&self->field_0x60;
    *(undefined4 *)((longlong)&pCVar5->field_0x60 + 4) = uVar1;
    *(undefined4 *)&pCVar5->field_0x68 = uVar2;
    *(undefined4 *)((longlong)&pCVar5->field_0x68 + 4) = uVar3;
    uVar1 = *(undefined4 *)((longlong)&self->field_0x70 + 4);
    uVar2 = *(undefined4 *)&self->field_0x78;
    uVar3 = *(undefined4 *)((longlong)&self->field_0x78 + 4);
    *(undefined4 *)&pCVar5->field_0x70 = *(undefined4 *)&self->field_0x70;
    *(undefined4 *)((longlong)&pCVar5->field_0x70 + 4) = uVar1;
    *(undefined4 *)&pCVar5->field_0x78 = uVar2;
    *(undefined4 *)((longlong)&pCVar5->field_0x78 + 4) = uVar3;
    if ((longlong *)self->field_0x20 != (longlong *)0x0) {
      lVar6 = (**(code **)(*(longlong *)self->field_0x20 + 8))(self->field_0x20);
      pCVar5->field_0x20 = lVar6;
      if (lVar6 == 0) goto LAB_1800fb26f;
    }
    if ((longlong *)self->field_0x38 != (longlong *)0x0) {
      lVar6 = (**(code **)(*(longlong *)self->field_0x38 + 8))(self->field_0x38);
      pCVar5->field_0x38 = lVar6;
      if (lVar6 == 0) goto LAB_1800fb26f;
    }
    if ((longlong *)self->field_0x40 != (longlong *)0x0) {
      lVar6 = (**(code **)(*(longlong *)self->field_0x40 + 8))(self->field_0x40);
      pCVar5->field_0x40 = lVar6;
      pCVar5 = (CNodeExpression *)(-(ulonglong)(lVar6 != 0) & (ulonglong)pCVar5);
    }
  }
  return pCVar5;
}

// ==========================================================================
// D3DXShader__CNodeExpression__IsEqual
// Address: 1800fbf50   Size: 145 bytes
// Mangled: ?IsEqual@CNodeExpression@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader__CNodeExpression__IsEqual(class D3DXShader__CNode *
   __ptr64) __ptr64 */

int __thiscall D3DXShader__CNodeExpression__IsEqual(CNodeExpression *self,CNode *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = CNode__IsEqual((CNode *)self,param_1);
  if ((((((iVar1 == 0) || (*(int *)&self->field_0x28 != *(int *)&param_1[2].field_0x8)) ||
        (*(int *)((longlong)&self->field_0x28 + 4) != *(int *)((longlong)&param_1[2].field_0x8 + 4))
        ) || ((*(int *)&self->field_0x30 != *(int *)param_1[3].pad_0x0 ||
              (*(int *)&self->field_0x48 != *(int *)&param_1[4].field_0x8)))) ||
      ((uVar2 = TokenEqual((int *)&self->field_0x50,(int *)(param_1 + 5)), (int)uVar2 == 0 ||
       ((iVar1 = CNode__IsEqual((CNode *)self->field_0x20,*(CNode **)param_1[2].pad_0x0), iVar1 == 0
        || (iVar1 = CNode__IsEqual((CNode *)self->field_0x38,(CNode *)param_1[3].field_0x8),
           iVar1 == 0)))))) ||
     (iVar1 = CNode__IsEqual((CNode *)self->field_0x40,*(CNode **)param_1[4].pad_0x0), iVar1 == 0))
  {
    return 0;
  }
  return 1;
}

