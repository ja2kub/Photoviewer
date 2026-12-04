// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DXEffect
#include "../compat.h"

// ==========================================================================
// ImagingEngine__DXEffect__GhidraQ_scalar_deleting_destructor
// Address: 100e9f10   Size: 101 bytes
// Mangled: ??_GDXEffect@ImagingEngine@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall ImagingEngine__DXEffect__GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall ImagingEngine__DXEffect___scalar_deleting_destructor_(DXEffect *self,uint param_1)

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
  piVar2 = *(int **)self;
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar2,uVar1);
  }
  operator_delete(self,8);
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// DXEffect__Load
// Address: 100ec760   Size: 134 bytes
// Mangled: ?Load@DXEffect@ImagingEngine@@QAEXPBXIPBUDXEffectCompilerMacro@2@K@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_DXEffect_Load(void const *,unsigned int,struct
   DXEffectCompilerMacro const *,unsigned long) */

void __thiscall
ImagingEngine_DXEffect_Load
          (DXEffect *self,void *param_1,uint param_2,DXEffectCompilerMacro *param_3,ulong param_4)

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
  piVar3 = *(int **)self;
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)self = 0;
    this_00 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar3,uVar1);
  }
  local_8 = 0xffffffff;
  iVar2 = _D3DXCreateEffectEx_40(*(IDirect3DDevice9 **)(*(int *)(self + 4) + 4),param_1,param_2);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// DXEffect__SetTechnique
// Address: 100ec800   Size: 46 bytes
// Mangled: ?SetTechnique@DXEffect@ImagingEngine@@QBEXPBD@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_DXEffect_SetTechnique(char const *)const  */

void __thiscall ImagingEngine_DXEffect_SetTechnique(DXEffect *self,char *param_1)

{
  CNodeVariable *this_00;
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)self;
  this_00 = *(CNodeVariable **)(*piVar2 + 0xe8);
  D3DXShader_CNodeVariable_Print(this_00);
  iVar1 = ((code)this_00)(piVar2,param_1);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  return;
}

// ==========================================================================
// DXEffect__SetTexture
// Address: 100ec840   Size: 92 bytes
// Mangled: ?SetTexture@DXEffect@ImagingEngine@@QBEXPBDPBVTexture@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_DXEffect_SetTexture(char const *,class
   Texture const *)const  */

void __thiscall ImagingEngine_DXEffect_SetTexture(DXEffect *self,char *param_1,Texture *param_2)

{
  CNodeVariable *this_00;
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 != (Texture *)0x0) {
    bVar1 = IsCompatible(self,*(Device **)&GhidraSub(&(param_2), 0x8, 8));
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafffc);
    }
  }
  piVar4 = *(int **)self;
  this_00 = *(CNodeVariable **)(*piVar4 + 0xd0);
  if (param_2 == (Texture *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)((int)&GhidraSub(&(param_2), 0x18, 8) + 4);
  }
  D3DXShader_CNodeVariable_Print(this_00);
  iVar3 = ((code)this_00)(piVar4,param_1,uVar2);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  return;
}

// ==========================================================================
// DXEffect__IsCompatible
// Address: 100ec8b0   Size: 149 bytes
// Mangled: ?IsCompatible@DXEffect@ImagingEngine@@QBE_NPBVDevice@2@@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine_DXEffect_IsCompatible(class Device const
   *)const  */

bool __thiscall ImagingEngine_DXEffect_IsCompatible(DXEffect *self,Device *param_1)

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
  piVar5 = *(int **)self;
  pCVar1 = *(CNodeVariable **)(*piVar5 + 0x110);
  ppiVar6 = &local_14;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar3 = ((code)pCVar1)(piVar5,ppiVar6,uVar2);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  bVar4 = local_14 == *(int **)&GhidraSub(&(param_1), 0x4, 8);
  local_8 = 1;
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_14 + 8);
    piVar5 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar5);
  }
  ExceptionList = local_10;
  return bVar4;
}

