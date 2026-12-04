// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeStatement
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeStatement::Copy
// Address: 1800fb7e0   Size: 247 bytes
// Mangled: ?Copy@CNodeStatement@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class D3DXShader::CNodeStatement * __ptr64 __cdecl
   D3DXShader::CNodeStatement::Copy(void) __ptr64 */

CNodeStatement * __thiscall D3DXShader::CNodeStatement::Copy(CNodeStatement *this)

{
  CNodeStatement *pCVar1;
  longlong lVar2;
  
  pCVar1 = (CNodeStatement *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x48,0x10);
  if (pCVar1 == (CNodeStatement *)0x0) {
LAB_1800fb8ca:
    pCVar1 = (CNodeStatement *)0x0;
  }
  else {
    *(undefined8 *)&pCVar1->field_0x10 = 0;
    *(undefined8 *)&pCVar1->field_0x18 = 0;
    *(undefined4 *)&pCVar1->field_0x20 = 0;
    pCVar1->field_0x28 = 0;
    pCVar1->field_0x30 = 0;
    pCVar1->field_0x38 = 0;
    pCVar1->field_0x40 = 0;
    *(undefined4 *)&pCVar1->field_0x8 = 0xc;
    pCVar1->vftable = (CNodeStatement_vtbl *)&_vftable_;
    *(undefined4 *)&pCVar1->field_0x20 = *(undefined4 *)&this->field_0x20;
    if ((longlong *)this->field_0x28 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)this->field_0x28 + 8))();
      pCVar1->field_0x28 = lVar2;
      if (lVar2 == 0) goto LAB_1800fb8ca;
    }
    if ((longlong *)this->field_0x30 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)this->field_0x30 + 8))();
      pCVar1->field_0x30 = lVar2;
      if (lVar2 == 0) goto LAB_1800fb8ca;
    }
    if ((longlong *)this->field_0x38 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)this->field_0x38 + 8))();
      pCVar1->field_0x38 = lVar2;
      if (lVar2 == 0) goto LAB_1800fb8ca;
    }
    if ((longlong *)this->field_0x40 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)this->field_0x40 + 8))();
      pCVar1->field_0x40 = lVar2;
      pCVar1 = (CNodeStatement *)(-(ulonglong)(lVar2 != 0) & (ulonglong)pCVar1);
    }
  }
  return pCVar1;
}

// ==========================================================================
// D3DXShader::CNodeStatement::IsEqual
// Address: 1800fc330   Size: 131 bytes
// Mangled: ?IsEqual@CNodeStatement@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader::CNodeStatement::IsEqual(class D3DXShader::CNode *
   __ptr64) __ptr64 */

int __thiscall D3DXShader::CNodeStatement::IsEqual(CNodeStatement *this,CNode *param_1)

{
  int iVar1;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if ((((iVar1 == 0) || (*(int *)&this->field_0x20 != *(int *)param_1[2].pad_0x0)) ||
      (iVar1 = CNode::IsEqual((CNode *)this->field_0x28,(CNode *)param_1[2].field_0x8), iVar1 == 0))
     || ((iVar1 = CNode::IsEqual((CNode *)this->field_0x30,*(CNode **)param_1[3].pad_0x0),
         iVar1 == 0 ||
         (iVar1 = CNode::IsEqual((CNode *)this->field_0x38,(CNode *)param_1[3].field_0x8),
         iVar1 == 0)))) {
    return 0;
  }
  iVar1 = CNode::IsEqual((CNode *)this->field_0x40,*(CNode **)param_1[4].pad_0x0);
  return (uint)(iVar1 != 0);
}

