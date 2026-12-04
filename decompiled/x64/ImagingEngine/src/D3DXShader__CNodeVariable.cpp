// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeVariable
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeVariable::CNodeVariable
// Address: 1800faea4   Size: 70 bytes
// Mangled: ??0CNodeVariable@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader::CNodeVariable::CNodeVariable(void) __ptr64 */

CNodeVariable * __thiscall D3DXShader::CNodeVariable::CNodeVariable(CNodeVariable *this)

{
  *(undefined4 *)&this->field_0x8 = 0xb;
  this->field_0x10 = 0;
  this->vftable = (CNodeVariable_vtbl *)&_vftable_;
  this->field_0x18 = 0;
  this->field_0x20 = 0;
  this->field_0x28 = 0;
  this->field_0x30 = 0;
  this->field_0x38 = 0;
  this->field_0x40 = 0;
  this->field_0x48 = 0;
  this->field_0x50 = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  this->field_0x60 = 0;
  this->field_0x68 = 0;
  return this;
}

// ==========================================================================
// D3DXShader::CNodeVariable::Copy
// Address: 1800fbc20   Size: 389 bytes
// Mangled: ?Copy@CNodeVariable@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class D3DXShader::CNodeVariable * __ptr64 __cdecl
   D3DXShader::CNodeVariable::Copy(void) __ptr64 */

CNodeVariable * __thiscall D3DXShader::CNodeVariable::Copy(CNodeVariable *this)

{
  CNodeVariable *pCVar1;
  longlong lVar2;
  uchar *puVar3;
  
  pCVar1 = (CNodeVariable *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x70,0x10);
  if ((pCVar1 != (CNodeVariable *)0x0) &&
     (pCVar1 = (CNodeVariable *)CNodeVariable(pCVar1), pCVar1 != (CNodeVariable *)0x0)) {
    *(undefined4 *)&pCVar1->field_0x20 = *(undefined4 *)&this->field_0x20;
    *(undefined4 *)((longlong)&pCVar1->field_0x20 + 4) =
         *(undefined4 *)((longlong)&this->field_0x20 + 4);
    *(undefined4 *)&pCVar1->field_0x28 = *(undefined4 *)&this->field_0x28;
    *(undefined4 *)((longlong)&pCVar1->field_0x28 + 4) =
         *(undefined4 *)((longlong)&this->field_0x28 + 4);
    *(undefined4 *)&pCVar1->field_0x58 = *(undefined4 *)&this->field_0x58;
    if ((longlong *)this->field_0x30 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)this->field_0x30 + 8))();
      pCVar1->field_0x30 = lVar2;
      if (lVar2 == 0) {
        return (CNodeVariable *)0x0;
      }
    }
    if ((longlong *)this->field_0x38 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)this->field_0x38 + 8))();
      pCVar1->field_0x38 = lVar2;
      if (lVar2 == 0) {
        return (CNodeVariable *)0x0;
      }
    }
    if ((longlong *)this->field_0x40 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)this->field_0x40 + 8))();
      pCVar1->field_0x40 = lVar2;
      if (lVar2 == 0) {
        return (CNodeVariable *)0x0;
      }
    }
    if ((longlong *)this->field_0x48 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)this->field_0x48 + 8))();
      pCVar1->field_0x48 = lVar2;
      if (lVar2 == 0) {
        return (CNodeVariable *)0x0;
      }
    }
    if ((longlong *)this->field_0x50 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)this->field_0x50 + 8))();
      pCVar1->field_0x50 = lVar2;
      if (lVar2 == 0) {
        return (CNodeVariable *)0x0;
      }
    }
    if (*(int *)&this->field_0x58 == 0) {
      return pCVar1;
    }
    puVar3 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,*(int *)&this->field_0x58 << 3,0x10);
    pCVar1->field_0x60 = puVar3;
    if (puVar3 != (uchar *)0x0) {
      puVar3 = D3DXCore::CAlloc::Alloc
                         (CNode::s_pAlloc,*(int *)((longlong)&this->field_0x20 + 4) << 3,0x10);
      pCVar1->field_0x68 = puVar3;
      if (puVar3 != (uchar *)0x0) {
        memcpy((void *)pCVar1->field_0x60,(void *)this->field_0x60,
               (ulonglong)*(uint *)&this->field_0x58 << 3);
        memcpy((void *)pCVar1->field_0x68,(void *)this->field_0x68,
               (ulonglong)*(uint *)((longlong)&this->field_0x20 + 4) << 3);
        return pCVar1;
      }
    }
  }
  return (CNodeVariable *)0x0;
}

// ==========================================================================
// D3DXShader::CNodeVariable::IsEqual
// Address: 1800fc5f0   Size: 221 bytes
// Mangled: ?IsEqual@CNodeVariable@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader::CNodeVariable::IsEqual(class D3DXShader::CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader::CNodeVariable::IsEqual(CNodeVariable *this,CNode *param_1)

{
  int iVar1;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if ((((((iVar1 == 0) || (*(int *)&this->field_0x20 != *(int *)param_1[2].pad_0x0)) ||
        (*(int *)((longlong)&this->field_0x20 + 4) != *(int *)(param_1[2].pad_0x0 + 4))) ||
       ((*(int *)&this->field_0x28 != *(int *)&param_1[2].field_0x8 ||
        (*(int *)((longlong)&this->field_0x28 + 4) != *(int *)((longlong)&param_1[2].field_0x8 + 4))
        ))) || (((*(int *)&this->field_0x58 != *(int *)&param_1[5].field_0x8 ||
                 ((iVar1 = CNode::IsEqual((CNode *)this->field_0x30,*(CNode **)param_1[3].pad_0x0),
                  iVar1 == 0 ||
                  (iVar1 = CNode::IsEqual((CNode *)this->field_0x38,(CNode *)param_1[3].field_0x8),
                  iVar1 == 0)))) ||
                (iVar1 = CNode::IsEqual((CNode *)this->field_0x40,*(CNode **)param_1[4].pad_0x0),
                iVar1 == 0)))) ||
     (((iVar1 = CNode::IsEqual((CNode *)this->field_0x48,(CNode *)param_1[4].field_0x8), iVar1 == 0
       || (iVar1 = CNode::IsEqual((CNode *)this->field_0x50,*(CNode **)param_1[5].pad_0x0),
          iVar1 == 0)) ||
      ((*(int *)&this->field_0x58 != 0 &&
       (iVar1 = memcmp((void *)this->field_0x60,*(void **)param_1[6].pad_0x0,
                       (ulonglong)*(uint *)&this->field_0x58 << 3), iVar1 != 0)))))) {
    return 0;
  }
  return 1;
}

