// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::DXEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::DXEffect::`scalar_deleting_destructor'
// Address: 100e9f10   Size: 101 bytes
// Mangled: ??_GDXEffect@ImagingEngine@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall ImagingEngine::DXEffect::`scalar deleting destructor'(unsigned int) */

void * __thiscall ImagingEngine::DXEffect::_scalar_deleting_destructor_(DXEffect *this,uint param_1)

{
  CNodeVariable *this_00;
  uint uVar1;
  int *piVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bcc50;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  piVar2 = *(int **)this;
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2,uVar1);
  }
  operator_delete(this,8);
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::DXEffect::Load
// Address: 100ec760   Size: 134 bytes
// Mangled: ?Load@DXEffect@ImagingEngine@@QAEXPBXIPBUDXEffectCompilerMacro@2@K@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::DXEffect::Load(void const *,unsigned int,struct
   ImagingEngine::DXEffectCompilerMacro const *,unsigned long) */

void __thiscall
ImagingEngine::DXEffect::Load
          (DXEffect *this,void *param_1,uint param_2,DXEffectCompilerMacro *param_3,ulong param_4)

{
  CNodeVariable *this_00;
  uint uVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd980;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  piVar3 = *(int **)this;
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)this = 0;
    this_00 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar3,uVar1);
  }
  local_8 = 0xffffffff;
  iVar2 = _D3DXCreateEffectEx_40(*(IDirect3DDevice9 **)(*(int *)(this + 4) + 4),param_1,param_2);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::DXEffect::SetTechnique
// Address: 100ec800   Size: 46 bytes
// Mangled: ?SetTechnique@DXEffect@ImagingEngine@@QBEXPBD@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::DXEffect::SetTechnique(char const *)const  */

void __thiscall ImagingEngine::DXEffect::SetTechnique(DXEffect *this,char *param_1)

{
  CNodeVariable *this_00;
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)this;
  this_00 = *(CNodeVariable **)(*piVar2 + 0xe8);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar1 = (*(code *)this_00)(piVar2,param_1);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::DXEffect::SetTexture
// Address: 100ec840   Size: 92 bytes
// Mangled: ?SetTexture@DXEffect@ImagingEngine@@QBEXPBDPBVTexture@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::DXEffect::SetTexture(char const *,class
   ImagingEngine::Texture const *)const  */

void __thiscall ImagingEngine::DXEffect::SetTexture(DXEffect *this,char *param_1,Texture *param_2)

{
  CNodeVariable *this_00;
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 != (Texture *)0x0) {
    bVar1 = IsCompatible(this,*(Device **)&param_2->field_0x8);
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafffc);
    }
  }
  piVar4 = *(int **)this;
  this_00 = *(CNodeVariable **)(*piVar4 + 0xd0);
  if (param_2 == (Texture *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)((int)&param_2->field_0x18 + 4);
  }
  D3DXShader::CNodeVariable::Print(this_00);
  iVar3 = (*(code *)this_00)(piVar4,param_1,uVar2);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine::DXEffect::IsCompatible
// Address: 100ec8b0   Size: 149 bytes
// Mangled: ?IsCompatible@DXEffect@ImagingEngine@@QBE_NPBVDevice@2@@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine::DXEffect::IsCompatible(class ImagingEngine::Device const
   *)const  */

bool __thiscall ImagingEngine::DXEffect::IsCompatible(DXEffect *this,Device *param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  int **ppiVar6;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf08d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (int *)0x0;
  local_8 = 0;
  piVar5 = *(int **)this;
  pCVar1 = *(CNodeVariable **)(*piVar5 + 0x110);
  ppiVar6 = &local_14;
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar3 = (*(code *)pCVar1)(piVar5,ppiVar6,uVar2);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  bVar4 = local_14 == *(int **)&param_1->field_0x4;
  local_8 = 1;
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_14 + 8);
    piVar5 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar5);
  }
  ExceptionList = local_10;
  return bVar4;
}

