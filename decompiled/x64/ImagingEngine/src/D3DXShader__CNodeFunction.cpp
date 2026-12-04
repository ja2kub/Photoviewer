// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeFunction
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeFunction::CNodeFunction
// Address: 1800fae1c   Size: 70 bytes
// Mangled: ??0CNodeFunction@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader::CNodeFunction::CNodeFunction(void) __ptr64 */

CNodeFunction * __thiscall D3DXShader::CNodeFunction::CNodeFunction(CNodeFunction *this)

{
  *(undefined4 *)&this->field_0x8 = 10;
  this->field_0x10 = 0;
  this->vftable = (CNodeFunction_vtbl *)&_vftable_;
  this->field_0x18 = 0;
  this->field_0x20 = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  this->field_0x30 = 0;
  this->field_0x38 = 0;
  this->field_0x40 = 0;
  this->field_0x48 = 0;
  this->field_0x50 = 0;
  this->field_0x58 = 0;
  this->field_0x60 = 0;
  this->field_0x68 = 0;
  return this;
}

// ==========================================================================
// D3DXShader::CNodeFunction::Copy
// Address: 1800fb290   Size: 339 bytes
// Mangled: ?Copy@CNodeFunction@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class D3DXShader::CNodeFunction * __ptr64 __cdecl
   D3DXShader::CNodeFunction::Copy(void) __ptr64 */

CNodeFunction * __thiscall D3DXShader::CNodeFunction::Copy(CNodeFunction *this)

{
  CNodeFunction *pCVar1;
  longlong lVar2;
  
  pCVar1 = (CNodeFunction *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x70,0x10);
  if ((pCVar1 == (CNodeFunction *)0x0) ||
     (pCVar1 = (CNodeFunction *)CNodeFunction(pCVar1), pCVar1 == (CNodeFunction *)0x0)) {
    return (CNodeFunction *)0x0;
  }
  *(undefined4 *)&pCVar1->field_0x20 = *(undefined4 *)&this->field_0x20;
  *(undefined4 *)((longlong)&pCVar1->field_0x20 + 4) =
       *(undefined4 *)((longlong)&this->field_0x20 + 4);
  *(undefined4 *)&pCVar1->field_0x28 = *(undefined4 *)&this->field_0x28;
  *(undefined4 *)&pCVar1->field_0x68 = *(undefined4 *)&this->field_0x68;
  *(undefined4 *)((longlong)&pCVar1->field_0x68 + 4) =
       *(undefined4 *)((longlong)&this->field_0x68 + 4);
  if ((longlong *)this->field_0x30 != (longlong *)0x0) {
    lVar2 = (**(code **)(*(longlong *)this->field_0x30 + 8))();
    pCVar1->field_0x30 = lVar2;
    if (lVar2 == 0) {
      return (CNodeFunction *)0x0;
    }
  }
  if ((longlong *)this->field_0x38 != (longlong *)0x0) {
    lVar2 = (**(code **)(*(longlong *)this->field_0x38 + 8))();
    pCVar1->field_0x38 = lVar2;
    if (lVar2 == 0) {
      return (CNodeFunction *)0x0;
    }
  }
  if ((longlong *)this->field_0x40 != (longlong *)0x0) {
    lVar2 = (**(code **)(*(longlong *)this->field_0x40 + 8))();
    pCVar1->field_0x40 = lVar2;
    if (lVar2 == 0) {
      return (CNodeFunction *)0x0;
    }
  }
  if ((longlong *)this->field_0x48 != (longlong *)0x0) {
    lVar2 = (**(code **)(*(longlong *)this->field_0x48 + 8))();
    pCVar1->field_0x48 = lVar2;
    if (lVar2 == 0) {
      return (CNodeFunction *)0x0;
    }
  }
  if ((longlong *)this->field_0x50 != (longlong *)0x0) {
    lVar2 = (**(code **)(*(longlong *)this->field_0x50 + 8))();
    pCVar1->field_0x50 = lVar2;
    if (lVar2 == 0) {
      return (CNodeFunction *)0x0;
    }
  }
  if ((longlong *)this->field_0x58 != (longlong *)0x0) {
    lVar2 = (**(code **)(*(longlong *)this->field_0x58 + 8))();
    pCVar1->field_0x58 = lVar2;
    if (lVar2 == 0) {
      return (CNodeFunction *)0x0;
    }
  }
  if ((longlong *)this->field_0x60 == (longlong *)0x0) {
    return pCVar1;
  }
  lVar2 = (**(code **)(*(longlong *)this->field_0x60 + 8))();
  pCVar1->field_0x60 = lVar2;
  return (CNodeFunction *)(-(ulonglong)(lVar2 != 0) & (ulonglong)pCVar1);
}

// ==========================================================================
// D3DXShader::CNodeFunction::IsEqual
// Address: 1800fbff0   Size: 224 bytes
// Mangled: ?IsEqual@CNodeFunction@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader::CNodeFunction::IsEqual(class D3DXShader::CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader::CNodeFunction::IsEqual(CNodeFunction *this,CNode *param_1)

{
  int iVar1;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if (((((iVar1 == 0) || (*(int *)&this->field_0x20 != *(int *)param_1[2].pad_0x0)) ||
       (*(int *)((longlong)&this->field_0x20 + 4) != *(int *)(param_1[2].pad_0x0 + 4))) ||
      (((*(int *)&this->field_0x28 != *(int *)&param_1[2].field_0x8 ||
        (*(int *)&this->field_0x68 != *(int *)&param_1[6].field_0x8)) ||
       ((*(int *)((longlong)&this->field_0x68 + 4) != *(int *)((longlong)&param_1[6].field_0x8 + 4)
        || ((iVar1 = CNode::IsEqual((CNode *)this->field_0x30,*(CNode **)param_1[3].pad_0x0),
            iVar1 == 0 ||
            (iVar1 = CNode::IsEqual((CNode *)this->field_0x38,(CNode *)param_1[3].field_0x8),
            iVar1 == 0)))))))) ||
     ((iVar1 = CNode::IsEqual((CNode *)this->field_0x40,*(CNode **)param_1[4].pad_0x0), iVar1 == 0
      || ((((iVar1 = CNode::IsEqual((CNode *)this->field_0x48,(CNode *)param_1[4].field_0x8),
            iVar1 == 0 ||
            (iVar1 = CNode::IsEqual((CNode *)this->field_0x50,*(CNode **)param_1[5].pad_0x0),
            iVar1 == 0)) ||
           (iVar1 = CNode::IsEqual((CNode *)this->field_0x58,(CNode *)param_1[5].field_0x8),
           iVar1 == 0)) ||
          (iVar1 = CNode::IsEqual((CNode *)this->field_0x60,*(CNode **)param_1[6].pad_0x0),
          iVar1 == 0)))))) {
    return 0;
  }
  return 1;
}

