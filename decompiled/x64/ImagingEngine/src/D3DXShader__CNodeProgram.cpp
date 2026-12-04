// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeProgram
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeProgram::Copy
// Address: 1800fb4c0   Size: 148 bytes
// Mangled: ?Copy@CNodeProgram@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class D3DXShader::CNodeProgram * __ptr64 __cdecl
   D3DXShader::CNodeProgram::Copy(void) __ptr64 */

CNodeProgram * __thiscall D3DXShader::CNodeProgram::Copy(CNodeProgram *this)

{
  CNodeProgram *pCVar1;
  longlong lVar2;
  
  pCVar1 = (CNodeProgram *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x38,0x10);
  if (pCVar1 != (CNodeProgram *)0x0) {
    *(undefined4 *)&pCVar1->field_0x8 = 4;
    *(undefined8 *)&pCVar1->field_0x10 = 0;
    *(undefined8 *)&pCVar1->field_0x18 = 0;
    pCVar1->vftable = (CNodeProgram_vtbl *)&_vftable_;
    pCVar1->field_0x20 = 0;
    *(undefined4 *)&pCVar1->field_0x28 = 0;
    pCVar1->field_0x30 = 0;
    *(undefined4 *)&pCVar1->field_0x20 = *(undefined4 *)&this->field_0x20;
    *(undefined4 *)((longlong)&pCVar1->field_0x20 + 4) =
         *(undefined4 *)((longlong)&this->field_0x20 + 4);
    *(undefined4 *)&pCVar1->field_0x28 = *(undefined4 *)&this->field_0x28;
    if ((longlong *)this->field_0x30 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)this->field_0x30 + 8))();
      pCVar1->field_0x30 = lVar2;
      pCVar1 = (CNodeProgram *)(-(ulonglong)(lVar2 != 0) & (ulonglong)pCVar1);
    }
  }
  return pCVar1;
}

// ==========================================================================
// D3DXShader::CNodeProgram::IsEqual
// Address: 1800fc170   Size: 86 bytes
// Mangled: ?IsEqual@CNodeProgram@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader::CNodeProgram::IsEqual(class D3DXShader::CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader::CNodeProgram::IsEqual(CNodeProgram *this,CNode *param_1)

{
  int iVar1;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if ((((iVar1 == 0) || (*(int *)&this->field_0x20 != *(int *)param_1[2].pad_0x0)) ||
      (*(int *)((longlong)&this->field_0x20 + 4) != *(int *)(param_1[2].pad_0x0 + 4))) ||
     ((*(int *)&this->field_0x28 != *(int *)&param_1[2].field_0x8 ||
      (iVar1 = CNode::IsEqual((CNode *)this->field_0x30,*(CNode **)param_1[3].pad_0x0), iVar1 == 0))
     )) {
    return 0;
  }
  return 1;
}

