// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeArray
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeArray::Copy
// Address: 1800faf40   Size: 132 bytes
// Mangled: ?Copy@CNodeArray@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class D3DXShader::CNodeArray * __ptr64 __cdecl D3DXShader::CNodeArray::Copy(void)
   __ptr64 */

CNodeArray * __thiscall D3DXShader::CNodeArray::Copy(CNodeArray *this)

{
  CNodeArray *pCVar1;
  longlong lVar2;
  
  pCVar1 = (CNodeArray *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10);
  if (pCVar1 != (CNodeArray *)0x0) {
    *(undefined4 *)&pCVar1->field_0x8 = 8;
    *(undefined8 *)&pCVar1->field_0x10 = 0;
    *(undefined8 *)&pCVar1->field_0x18 = 0;
    pCVar1->vftable = (CNodeArray_vtbl *)&_vftable_;
    pCVar1->field_0x20 = 0;
    *(undefined4 *)&pCVar1->field_0x28 = 0;
    *(undefined4 *)&pCVar1->field_0x28 = *(undefined4 *)&this->field_0x28;
    if ((longlong *)this->field_0x20 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)this->field_0x20 + 8))();
      pCVar1->field_0x20 = lVar2;
      pCVar1 = (CNodeArray *)(-(ulonglong)(lVar2 != 0) & (ulonglong)pCVar1);
    }
  }
  return pCVar1;
}

// ==========================================================================
// D3DXShader::CNodeArray::IsEqual
// Address: 1800fbdf0   Size: 82 bytes
// Mangled: ?IsEqual@CNodeArray@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader::CNodeArray::IsEqual(class D3DXShader::CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader::CNodeArray::IsEqual(CNodeArray *this,CNode *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if ((iVar1 == 0) || (*(int *)&this->field_0x28 != *(int *)&param_1[2].field_0x8)) {
    uVar2 = 0;
  }
  else {
    iVar1 = CNode::IsEqual((CNode *)this->field_0x20,*(CNode **)param_1[2].pad_0x0);
    uVar2 = (uint)(iVar1 != 0);
  }
  return uVar2;
}

