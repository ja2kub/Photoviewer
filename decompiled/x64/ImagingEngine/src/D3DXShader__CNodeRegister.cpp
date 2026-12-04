// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeRegister
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeRegister::Copy
// Address: 1800fb560   Size: 163 bytes
// Mangled: ?Copy@CNodeRegister@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class D3DXShader::CNodeRegister * __ptr64 __cdecl
   D3DXShader::CNodeRegister::Copy(void) __ptr64 */

CNodeRegister * __thiscall D3DXShader::CNodeRegister::Copy(CNodeRegister *this)

{
  CNodeRegister *pCVar1;
  longlong lVar2;
  
  pCVar1 = (CNodeRegister *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10);
  if (pCVar1 == (CNodeRegister *)0x0) {
LAB_1800fb5f6:
    pCVar1 = (CNodeRegister *)0x0;
  }
  else {
    *(undefined8 *)&pCVar1->field_0x10 = 0;
    *(undefined8 *)&pCVar1->field_0x18 = 0;
    pCVar1->field_0x20 = 0;
    pCVar1->field_0x28 = 0;
    *(undefined4 *)&pCVar1->field_0x8 = 0x11;
    pCVar1->vftable = (CNodeRegister_vtbl *)&_vftable_;
    if ((longlong *)this->field_0x20 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)this->field_0x20 + 8))();
      pCVar1->field_0x20 = lVar2;
      if (lVar2 == 0) goto LAB_1800fb5f6;
    }
    if ((longlong *)this->field_0x28 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)this->field_0x28 + 8))();
      pCVar1->field_0x28 = lVar2;
      pCVar1 = (CNodeRegister *)(-(ulonglong)(lVar2 != 0) & (ulonglong)pCVar1);
    }
  }
  return pCVar1;
}

// ==========================================================================
// D3DXShader::CNodeRegister::IsEqual
// Address: 1800fc1d0   Size: 89 bytes
// Mangled: ?IsEqual@CNodeRegister@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader::CNodeRegister::IsEqual(class D3DXShader::CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader::CNodeRegister::IsEqual(CNodeRegister *this,CNode *param_1)

{
  int iVar1;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if ((iVar1 == 0) ||
     (iVar1 = CNode::IsEqual((CNode *)this->field_0x20,*(CNode **)param_1[2].pad_0x0), iVar1 == 0))
  {
    return 0;
  }
  iVar1 = CNode::IsEqual((CNode *)this->field_0x28,(CNode *)param_1[2].field_0x8);
  return (uint)(iVar1 != 0);
}

