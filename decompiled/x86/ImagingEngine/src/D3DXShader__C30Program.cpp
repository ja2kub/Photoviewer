// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::C30Program
#include "../types.h"

// ==========================================================================
// D3DXShader::C30Program::EmitVersion
// Address: 1017b5b0   Size: 53 bytes
// Mangled: ?EmitVersion@C30Program@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::C30Program::EmitVersion(void) */

long __thiscall D3DXShader::C30Program::EmitVersion(C30Program *this)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  uVar1 = *(uint *)&this->field_0xc8;
  if (*(int *)&this->field_0x158 != 0) {
    uVar1 = uVar1 & 0x7fffffff;
  }
  lVar2 = CShaderProgram::Emit((CShaderProgram *)this,uVar1);
  if (-1 < lVar2) {
    lVar3 = CShaderProgram::ValidateInst((CShaderProgram *)this);
    lVar2 = 0;
    if (lVar3 < 0) {
      lVar2 = lVar3;
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::C30Program::EmitSrc
// Address: 1017c220   Size: 146 bytes
// Mangled: ?EmitSrc@C30Program@D3DXShader@@MAEJKKK@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::C30Program::EmitSrc(unsigned long,unsigned
   long,unsigned long) */

long __thiscall
D3DXShader::C30Program::EmitSrc(C30Program *this,ulong param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  
  lVar3 = CShaderProgram::EmitReg((CShaderProgram *)this,param_1 | param_2);
  if (-1 < lVar3) {
    if ((((param_1 | param_2) & 0x2000) != 0) && (0x1ff < *(ushort *)&this->field_0xc8)) {
      iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + param_3 * 4);
      if ((*(byte *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar1 + 4) * 4) + 4) & 0x10) == 0
         ) {
        iVar2 = *(int *)(iVar1 + 0x10);
        uVar5 = *(uint *)(iVar1 + 0xc) & 0x7ff;
        uVar4 = uVar5 | 0xb0000000;
        if (iVar2 != 0) {
          if (iVar2 == 1) {
            uVar4 = uVar5 | 0xb0550000;
          }
          else if (iVar2 == 2) {
            uVar4 = uVar5 | 0xb0aa0000;
          }
          else if (iVar2 == 3) {
            uVar4 = uVar5 | 0xb0ff0000;
          }
        }
      }
      else {
        uVar4 = 0xf0e40800;
      }
      CShaderProgram::EmitReg((CShaderProgram *)this,uVar4);
    }
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::C30Program::`vector_deleting_destructor'
// Address: 1018d780   Size: 40 bytes
// Mangled: ??_EC30Program@D3DXShader@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall D3DXShader::C30Program::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
D3DXShader::C30Program::_vector_deleting_destructor_(C30Program *this,uint param_1)

{
  this->vftable = (C30Program_vtbl *)&_vftable_;
  CShaderProgram::~CShaderProgram((CShaderProgram *)this);
  if ((param_1 & 1) != 0) {
    BasePrivate::Delete(this);
  }
  return this;
}

// ==========================================================================
// D3DXShader::C30Program::InitCaps
// Address: 1018d7b0   Size: 361 bytes
// Mangled: ?InitCaps@C30Program@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::C30Program::InitCaps(void) */

long __thiscall D3DXShader::C30Program::InitCaps(C30Program *this)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)&this->field_0xc8;
  *(int *)&this->field_0x108 = iVar2;
  if (iVar2 == -0x1fd00) {
    uVar3 = *(uint *)&this->field_0x70;
    puVar1 = (uint *)((int)&this->field_0x68 + 4);
    *puVar1 = *puVar1 | 0x40200100;
    *(uint *)&this->field_0x70 = uVar3 | 0x1e4;
    *(undefined4 *)((int)&this->field_0x58 + 4) = 4;
    *(undefined4 *)((int)&this->field_0x48 + 4) = 4;
    *(undefined4 *)((int)&this->field_0x28 + 4) = 0x20;
    *(undefined4 *)&this->field_0x30 = 1;
    uVar3 = uVar3 | 0xfe4;
  }
  else {
    if (iVar2 == -0x1fc01) {
      puVar1 = (uint *)((int)&this->field_0x68 + 4);
      *puVar1 = *puVar1 | 0x40200100;
      *(undefined4 *)&this->field_0x60 = 0x800;
      *(undefined4 *)&this->field_0x40 = 0x800;
      uVar3 = *(uint *)&this->field_0x70;
      *(undefined4 *)((int)&this->field_0x28 + 4) = 0x20;
      *(uint *)&this->field_0x70 = uVar3 | 0x1e4;
      *(undefined4 *)&this->field_0x30 = 1;
      *(undefined4 *)((int)&this->field_0x58 + 4) = 4;
      *(undefined4 *)(this->pad_0x50 + 4) = 0x10;
      *(undefined4 *)((int)&this->field_0x48 + 4) = 0x10;
      uVar3 = uVar3 | 0xfe4;
      goto LAB_1018d8dc;
    }
    if ((iVar2 != -0xfd00) && (iVar2 != -0xfc01)) {
      CProgram::Error((CProgram *)this,(CNode *)this,0,(char *)0x0,
                      "internal error: no profile exists for this shader version");
      return -0x7fffbffb;
    }
    uVar3 = *(uint *)&this->field_0x70;
    *(undefined4 *)&this->field_0x30 = 0;
    puVar1 = (uint *)((int)&this->field_0x68 + 4);
    *puVar1 = *puVar1 | 0x402001a0;
    *(uint *)&this->field_0x70 = uVar3 | 0x14;
    *(undefined4 *)((int)&this->field_0x58 + 4) = 4;
    *(undefined4 *)&this->field_0x48 = 4;
    *(undefined4 *)((int)&this->field_0x28 + 4) = 0x20;
    *(undefined4 *)((int)&this->field_0x48 + 4) = 0x10;
    uVar3 = uVar3 | 0x534;
  }
  *(undefined4 *)&this->field_0x60 = 0x10;
  *(undefined4 *)&this->field_0x40 = 0x10;
  *(undefined4 *)(this->pad_0x50 + 4) = 8;
LAB_1018d8dc:
  *(undefined4 *)&this->field_0x58 = 0x18;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 1;
  *(undefined4 *)&this->field_0x68 = 0xff;
  *(undefined4 *)&this->field_0x38 = 0x2000;
  *(undefined4 *)&this->field_0x28 = 0x10;
  *(uint *)&this->field_0x70 = uVar3 | 0x1000;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0x10;
  *(undefined4 *)&this->field_0x1d0 = 0x20;
  *(undefined4 *)(this->pad_0x130 + 0x24) = 1;
  return 0;
}

// ==========================================================================
// D3DXShader::C30Program::ValidateOutput
// Address: 1018d920   Size: 807 bytes
// Mangled: ?ValidateOutput@C30Program@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::C30Program::ValidateOutput(void) */

long __thiscall D3DXShader::C30Program::ValidateOutput(C30Program *this)

{
  int iVar1;
  CNodeVariable *pCVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  CProgram *this_00;
  char cVar9;
  char *pcVar10;
  undefined4 uVar11;
  char *pcVar12;
  uint local_68;
  CProgram *local_64;
  uint local_60;
  uint local_58 [21];
  
  local_58[0x14] = ___security_cookie ^ (uint)(local_58 + 0x15);
  if (*(int *)&this->field_0x158 == 0) {
    iVar1 = *(int *)&this->field_0x8;
    if ((*(byte *)&this->field_0x70 & 0x40) == 0) {
      bVar3 = false;
      memset(local_58,0,0x40);
      local_58[0x10] = 0;
      local_68 = 0;
      local_58[0x11] = 0;
      local_58[0x12] = 0;
      local_58[0x13] = 0;
      if (iVar1 != 0) {
        do {
          iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + local_68 * 4);
          if ((*(byte *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar1 + 4) * 4) + 4) & 0x20)
              != 0) {
            uVar11 = *(undefined4 *)(iVar1 + 0x6c);
            pCVar2 = this->vftable->SemanticType;
            CNodeVariable::Print(pCVar2);
            iVar5 = (*(code *)pCVar2)(uVar11);
            pCVar2 = this->vftable->SemanticIndex;
            uVar11 = *(undefined4 *)(iVar1 + 0x6c);
            CNodeVariable::Print(pCVar2);
            uVar7 = (*(code *)pCVar2)(uVar11);
            if (iVar5 == 0xb) {
              if (uVar7 < 4) {
                local_58[*(int *)(iVar1 + 0x10) + uVar7 * 4] = 1;
                local_58[uVar7 + 0x10] = *(uint *)(iVar1 + 0x60);
              }
            }
            else if ((((iVar5 == 0xd) && (uVar7 == 0)) && (*(int *)(iVar1 + 0x10) != 0)) && (!bVar3)
                    ) {
              CProgram::Error((CProgram *)0x0,(CNode *)this,*(uint *)(iVar1 + 0x60),(char *)0x11b0,
                              "DEPTH must be a scalar");
              bVar3 = true;
            }
          }
          local_68 = local_68 + 1;
        } while (local_68 < *(uint *)&this->field_0x8);
      }
      this_00 = (CProgram *)0x0;
      bVar3 = true;
      local_64 = (CProgram *)0x0;
      bVar4 = true;
      uVar7 = 0;
      do {
        cVar9 = (~-((float *)local_58[uVar7 * 4] == (float *)0x0) & 1U) +
                (~-(local_58[uVar7 * 4 + 2] == 0) & 1U) +
                (~-(local_58[uVar7 * 4 + 1] == 0) & 1U) + (~-(local_58[uVar7 * 4 + 3] == 0) & 1U);
        if (cVar9 == '\0') {
          if (uVar7 == 0) {
            CProgram::Error(this_00,(CNode *)this,local_58[0x10],(char *)0x11b2,
                            "pixel shader must minimally write all four components of COLOR0");
            bVar3 = bVar4;
          }
          this_00 = (CProgram *)0x1;
          local_64 = (CProgram *)0x1;
        }
        else {
          if (cVar9 != '\x04') {
            CProgram::Error(this_00,(CNode *)this,local_58[uVar7 + 0x10],(char *)0x11b1,
                            "COLOR%d must be a four-component vector",uVar7);
            this_00 = local_64;
            bVar3 = bVar4;
          }
          bVar4 = bVar3;
          if (this_00 != (CProgram *)0x0) {
            bVar3 = false;
            bVar4 = bVar3;
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < 4);
      if (bVar3) goto LAB_1018dc3b;
      pcVar12 = "COLOR outputs must be contiguous from COLOR0 to COLORn";
      pcVar10 = (char *)0x11ba;
      uVar7 = 0;
    }
    else {
      bVar3 = false;
      local_60 = 0;
      this_00 = (CProgram *)0x0;
      local_58[0x10] = 0;
      local_64 = (CProgram *)0x0;
      local_58[0x11] = 0;
      local_58[0x12] = 0;
      local_58[0x13] = 0;
      uVar7 = 0;
      if (iVar1 != 0) {
        do {
          iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + (int)local_64 * 4);
          if ((*(byte *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar1 + 4) * 4) + 4) & 0x20)
              != 0) {
            uVar11 = *(undefined4 *)(iVar1 + 0x6c);
            pCVar2 = this->vftable->SemanticType;
            CNodeVariable::Print(pCVar2);
            iVar5 = (*(code *)pCVar2)(uVar11);
            pCVar2 = this->vftable->SemanticIndex;
            uVar11 = *(undefined4 *)(iVar1 + 0x6c);
            CNodeVariable::Print(pCVar2);
            iVar6 = (*(code *)pCVar2)(uVar11);
            if (iVar5 == 1) {
              if (iVar6 == 0) {
                local_60 = *(uint *)(iVar1 + 0x60);
                local_58[*(int *)(iVar1 + 0x10) + 0x10] = 1;
              }
            }
            else if (((iVar5 == 5) && (iVar6 == 0)) && ((*(int *)(iVar1 + 0x10) != 0 && (!bVar3))))
            {
              CProgram::Error((CProgram *)0x0,(CNode *)this,*(uint *)(iVar1 + 0x60),(char *)0x11bc,
                              "PSIZE must be a scalar");
              bVar3 = true;
            }
          }
          this_00 = (CProgram *)((int)&local_64->vftable + 1);
          uVar7 = local_60;
          local_64 = this_00;
        } while (this_00 < *(CProgram **)&this->field_0x8);
      }
      if ((byte)((~-(local_58[0x10] == 0) & 1U) + (~-(local_58[0x12] == 0) & 1U) +
                (~-(local_58[0x11] == 0) & 1U) + (~-(local_58[0x13] == 0) & 1U)) == '\x04')
      goto LAB_1018dc3b;
      pcVar12 = "vertex shader must minimally write all four components of POSITION";
      pcVar10 = (char *)0x11bd;
    }
    CProgram::Error(this_00,(CNode *)this,uVar7,pcVar10,pcVar12);
  }
LAB_1018dc3b:
  lVar8 = __security_check_cookie(local_58[0x14] ^ (uint)(local_58 + 0x15));
  return lVar8;
}

// ==========================================================================
// D3DXShader::C30Program::FindOutput
// Address: 1018dc50   Size: 255 bytes
// Mangled: ?FindOutput@C30Program@D3DXShader@@MAEJPAVCArgument@2@AAK1PAH@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::C30Program::FindOutput(class D3DXShader::CArgument
   *,unsigned long &,unsigned long &,int *) */

long __thiscall
D3DXShader::C30Program::FindOutput
          (C30Program *this,CArgument *param_1,ulong *param_2,ulong *param_3,int *param_4)

{
  CNodeVariable *pCVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined4 uVar5;
  
  pCVar1 = this->vftable->SemanticType;
  uVar5 = *(undefined4 *)((int)&param_1->field_0x68 + 4);
  CNodeVariable::Print(pCVar1);
  iVar2 = (*(code *)pCVar1)(uVar5);
  pCVar1 = this->vftable->SemanticIndex;
  uVar5 = *(undefined4 *)((int)&param_1->field_0x68 + 4);
  CNodeVariable::Print(pCVar1);
  uVar3 = (*(code *)pCVar1)(uVar5);
  uVar4 = 0;
  *param_2 = uVar3;
  if ((*(byte *)&this->field_0x70 & 0x40) == 0) {
    if (iVar2 == 0xb) {
      if (3 < uVar3) {
        return -0x7fffbffb;
      }
      *param_3 = 8;
    }
    else if (iVar2 == 0xd) {
      if (uVar3 != 0) {
        return -0x7fffbffb;
      }
      uVar4 = 1;
      *param_3 = 9;
    }
    else if (iVar2 == 0x11) {
      if (uVar3 != 0) {
        return -0x7fffbffb;
      }
      *param_3 = 0x11;
      *param_2 = 1;
    }
    else if (iVar2 == 0x12) {
      if (uVar3 != 0) {
        return -0x7fffbffb;
      }
      *param_3 = 0x11;
      *param_2 = 0;
    }
    else {
      if (iVar2 != 0xffff) {
        return -0x7fffbffb;
      }
      *param_3 = 0;
    }
    param_3 = (ulong *)param_4;
    if (param_4 == (int *)0x0) {
      return 0;
    }
LAB_1018dd3d:
    *param_3 = uVar4;
  }
  else {
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
    }
    if (iVar2 == 5) {
      if ((*param_2 == 0) && (param_4 != (int *)0x0)) {
        *param_4 = 1;
      }
    }
    else if (iVar2 == 0xffff) goto LAB_1018dd3d;
    *param_3 = 6;
    *param_2 = *(ulong *)((int)&param_1->field_0x8 + 4);
  }
  return 0;
}

// ==========================================================================
// D3DXShader::C30Program::FindInput
// Address: 1018dd60   Size: 124 bytes
// Mangled: ?FindInput@C30Program@D3DXShader@@MAEJPAVCArgument@2@AAK1@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::C30Program::FindInput(class D3DXShader::CArgument
   *,unsigned long &,unsigned long &) */

long __thiscall
D3DXShader::C30Program::FindInput(C30Program *this,CArgument *param_1,ulong *param_2,ulong *param_3)

{
  CNodeVariable *pCVar1;
  int iVar2;
  ulong uVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)((int)&param_1->field_0x68 + 4);
  pCVar1 = this->vftable->SemanticType;
  CNodeVariable::Print(pCVar1);
  iVar2 = (*(code *)pCVar1)(uVar4);
  if (iVar2 == 0xffff) {
    *param_3 = 0;
    uVar4 = *(undefined4 *)((int)&param_1->field_0x68 + 4);
    pCVar1 = this->vftable->SemanticIndex;
    CNodeVariable::Print(pCVar1);
    uVar3 = (*(code *)pCVar1)(uVar4);
  }
  else if (iVar2 == 0x11) {
    *param_3 = 0x11;
    uVar3 = 1;
  }
  else if (iVar2 == 0x12) {
    *param_3 = 0x11;
    uVar3 = 0;
  }
  else {
    *param_3 = 1;
    uVar3 = *(ulong *)((int)&param_1->field_0x8 + 4);
  }
  *param_2 = uVar3;
  return 0;
}

// ==========================================================================
// D3DXShader::C30Program::GenerateCode
// Address: 1018ddf0   Size: 11 bytes
// Mangled: ?GenerateCode@C30Program@D3DXShader@@UAEJPAPAUID3DXBuffer@@@Z
// ==========================================================================
/* public: virtual long __thiscall D3DXShader::C30Program::GenerateCode(struct ID3DXBuffer * *) */

long __thiscall D3DXShader::C30Program::GenerateCode(C30Program *this,ID3DXBuffer **param_1)

{
  long lVar1;
  
  lVar1 = CShaderProgram::GenerateCode((CShaderProgram *)this,param_1);
  return lVar1;
}

// ==========================================================================
// D3DXShader::C30Program::ValidateArguments
// Address: 1018de10   Size: 24 bytes
// Mangled: ?ValidateArguments@C30Program@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::C30Program::ValidateArguments(void) */

long __thiscall D3DXShader::C30Program::ValidateArguments(C30Program *this)

{
  long lVar1;
  
  lVar1 = CShaderProgram::ValidateArguments((CShaderProgram *)this);
  if (lVar1 < 0) {
    return lVar1;
  }
  lVar1 = ProcessVFaceVPos(this);
  return lVar1;
}

// ==========================================================================
// D3DXShader::C30Program::ProcessVFaceVPos
// Address: 1018de2e   Size: 313 bytes
// Mangled: ?ProcessVFaceVPos@C30Program@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::C30Program::ProcessVFaceVPos(void) */

long __thiscall D3DXShader::C30Program::ProcessVFaceVPos(C30Program *this)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_14;
  uint local_10;
  
  local_10 = 0xffffffff;
  local_14 = 0xffffffff;
  uVar6 = 0;
  if (*(int *)&this->field_0x8 != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)&this->field_0x10 + 4) + uVar6 * 4);
      if (((*(byte *)(*(int *)(*(int *)&this->field_0x10 + puVar1[1] * 4) + 4) & 0x10) != 0) &&
         (((puVar1[0x1b] == 0x11 || (puVar1[0x1b] == 0x12)) &&
          (*puVar1 = *puVar1 & 0x40000000, *puVar1 == 0)))) {
        iVar5 = *(int *)((int)&this->field_0x10 + 4);
        iVar2 = *(int *)(iVar5 + uVar6 * 4);
        if (*(int *)(iVar2 + 0x6c) == 0x11) {
          if (local_10 != 0xffffffff) goto LAB_1018df56;
          local_10 = uVar6;
        }
        else if (*(int *)(iVar2 + 0x6c) == 0x12) {
          if (local_14 != 0xffffffff) {
            *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(*(int *)(iVar5 + local_14 * 4) + 0xc);
            goto LAB_1018df56;
          }
          local_14 = uVar6;
        }
        uVar3 = *(uint *)(iVar2 + 0xc);
        uVar8 = 0xffffffff;
        if (*(int *)&this->field_0x8 != 0) {
          uVar7 = 0;
          do {
            iVar2 = *(int *)(iVar5 + uVar7 * 4);
            if (((*(int *)(*(int *)(iVar5 + uVar6 * 4) + 4) == *(int *)(iVar2 + 4)) &&
                ((*(byte *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar2 + 4) * 4) + 4) &
                 0x10) != 0)) && (uVar4 = *(uint *)(iVar2 + 0xc), uVar3 < uVar4)) {
              if ((int)uVar8 <= (int)uVar4) {
                uVar8 = uVar4;
              }
              *(uint *)(iVar2 + 0xc) = uVar4 - 1;
              iVar5 = *(int *)((int)&this->field_0x10 + 4);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(uint *)&this->field_0x8);
          if (uVar8 != 0xffffffff) {
            *(uint *)(*(int *)(iVar5 + uVar6 * 4) + 0xc) = uVar8;
          }
        }
      }
LAB_1018df56:
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)&this->field_0x8);
  }
  return 0;
}

// ==========================================================================
// D3DXShader::C30Program::Translate
// Address: 1018df70   Size: 2112 bytes
// Mangled: ?Translate@C30Program@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::C30Program::Translate(void) */

long __thiscall D3DXShader::C30Program::Translate(C30Program *this)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  uint extraout_ECX;
  uint *puVar7;
  uint uVar8;
  uint local_10;
  byte *local_c;
  
  if ((*(byte *)&this->field_0x70 & 0x40) == 0) {
    pbVar2 = (byte *)MatchVFace(this);
    if ((int)pbVar2 < 0) {
      return (long)pbVar2;
    }
  }
  else {
    pbVar2 = local_c;
  }
  puVar7 = (uint *)((int)&this->field_0x8 + 4);
  local_10 = 0;
  if (*puVar7 != 0) {
    do {
      iVar6 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = local_10;
      puVar1 = *(uint **)(iVar6 + local_10 * 4);
      *(uint **)&this->field_0x100 = puVar1;
      if ((*puVar1 & 0xfff00000) == 0x11400000) {
        pbVar2 = (byte *)CShaderProgram::MatchBREAK((CShaderProgram *)this);
        if ((int)pbVar2 < 0) {
          return (long)pbVar2;
        }
      }
      else {
        pbVar2 = (byte *)0x1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < *puVar7);
  }
  puVar7 = (uint *)((int)&this->field_0x8 + 4);
  if ((*(byte *)((int)&this->field_0xc8 + 4) & 4) != 0) {
    CProgram::IdentityRemap((CProgram *)this);
    local_10 = 0;
    if (*puVar7 != 0) {
      do {
        iVar6 = *(int *)&this->field_0x18;
        *(uint *)(this->pad_0xd0 + 0x2c) = local_10;
        puVar1 = *(uint **)(iVar6 + local_10 * 4);
        *(uint **)&this->field_0x100 = puVar1;
        if ((*puVar1 & 0xfff00000) == 0x10000000) {
          CShaderProgram::RemapSamplerMove((CShaderProgram *)this);
        }
        local_10 = local_10 + 1;
      } while (local_10 < *puVar7);
    }
    local_c = (byte *)((int)&this->field_0xc8 + 4);
    CProgram::RemapArguments((CProgram *)this);
    if ((*local_c & 4) != 0) goto LAB_1018e4f7;
  }
  puVar7 = (uint *)((int)&this->field_0x8 + 4);
  local_c = (byte *)0x0;
  uVar3 = 0;
  if (*puVar7 != 0) {
    do {
      iVar6 = *(int *)&this->field_0x18;
      *(byte **)(this->pad_0xd0 + 0x2c) = local_c;
      puVar1 = *(uint **)(iVar6 + (int)local_c * 4);
      *(uint **)&this->field_0x100 = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if (uVar3 == 0x10100000) {
        pbVar2 = (byte *)CShaderProgram::MatchNEG((CShaderProgram *)this,1);
LAB_1018e0cb:
        if ((int)pbVar2 < 0) {
          return (long)pbVar2;
        }
      }
      else {
        if (((uVar3 == 0x20000000) || (uVar3 == 0x20100000)) || (uVar3 == 0x30000000)) {
          pbVar2 = (byte *)CShaderProgram::MatchSatModifier((CShaderProgram *)this);
          CShaderProgram::Reset((CShaderProgram *)this);
          goto LAB_1018e0cb;
        }
        pbVar2 = (byte *)0x1;
      }
      uVar3 = *puVar7;
      local_c = (byte *)((int)local_c + 1);
    } while (local_c < uVar3);
  }
  if (((*(byte *)((int)&this->field_0x68 + 4) & 0x80) != 0) &&
     ((*(uint *)&this->field_0x70 & 0x100) != 0)) {
    local_c = (byte *)0x0;
    if (uVar3 != 0) {
      do {
        iVar6 = *(int *)&this->field_0x18;
        *(byte **)(this->pad_0xd0 + 0x2c) = local_c;
        puVar7 = *(uint **)(iVar6 + (int)local_c * 4);
        *(uint **)&this->field_0x100 = puVar7;
        if ((*puVar7 & 0xfff00000) == 0x30000000) {
          if ((int)pbVar2 < 0) {
            return (long)pbVar2;
          }
          lVar5 = CShaderProgram::MatchMinMax
                            ((CShaderProgram *)this,(CInstruction **)0x0,(CInstruction **)0x0,
                             (uint *)0x0);
          if (lVar5 < 0) {
            return lVar5;
          }
          pbVar2 = (byte *)CShaderProgram::MatchMinMax2
                                     ((CShaderProgram *)this,(CInstruction **)0x0,
                                      (CInstruction **)0x0,(uint *)0x0);
          if ((int)pbVar2 < 0) {
            return (long)pbVar2;
          }
        }
        else {
          pbVar2 = (byte *)0x1;
        }
        local_c = (byte *)((int)local_c + 1);
      } while (local_c < *(uint *)((int)&this->field_0x8 + 4));
    }
    puVar7 = (uint *)((int)&this->field_0x8 + 4);
    pbVar2 = (byte *)CProgram::RemoveDeadCode((CProgram *)this);
    if ((int)pbVar2 < 0) {
      return (long)pbVar2;
    }
    CShaderProgram::Reset((CShaderProgram *)this);
    local_c = (byte *)0x0;
    uVar3 = 0;
    if (*puVar7 != 0) {
      do {
        iVar6 = *(int *)&this->field_0x18;
        *(byte **)(this->pad_0xd0 + 0x2c) = local_c;
        puVar1 = *(uint **)(iVar6 + (int)local_c * 4);
        *(uint **)&this->field_0x100 = puVar1;
        uVar3 = *puVar1 & 0xfff00000;
        if (uVar3 == 0x20000000) {
LAB_1018e1ec:
          pbVar2 = (byte *)CShaderProgram::MatchSatModifier((CShaderProgram *)this);
          CShaderProgram::Reset((CShaderProgram *)this);
LAB_1018e1fc:
          if ((int)pbVar2 < 0) {
            return (long)pbVar2;
          }
        }
        else {
          if (uVar3 == 0x30000000) {
            lVar5 = CShaderProgram::MatchABS((CShaderProgram *)this);
            if (lVar5 < 0) {
              return lVar5;
            }
            pbVar2 = (byte *)CShaderProgram::MatchABS2((CShaderProgram *)this);
            goto LAB_1018e1fc;
          }
          if (uVar3 == 0x70b00000) goto LAB_1018e1ec;
          pbVar2 = (byte *)0x1;
        }
        uVar3 = *puVar7;
        local_c = (byte *)((int)local_c + 1);
      } while (local_c < uVar3);
    }
  }
  puVar7 = (uint *)((int)&this->field_0x8 + 4);
  local_10 = 0;
  if (uVar3 != 0) {
    do {
      iVar6 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = local_10;
      puVar1 = *(uint **)(iVar6 + local_10 * 4);
      *(uint **)&this->field_0x100 = puVar1;
      uVar4 = *puVar1 & 0xfff00000;
      if (uVar4 == 0x10500000) {
        if (0x1ff < *(ushort *)&this->field_0xc8) {
          pbVar2 = (byte *)CShaderProgram::MatchPOW((CShaderProgram *)this);
          goto LAB_1018e2cd;
        }
LAB_1018e2db:
        pbVar2 = (byte *)0x1;
      }
      else {
        if (uVar4 == 0x10f00000) {
          pbVar2 = (byte *)CShaderProgram::MatchIF2((CShaderProgram *)this);
        }
        else if (uVar4 == 0x11400000) {
          pbVar2 = (byte *)CShaderProgram::MatchBREAK((CShaderProgram *)this);
        }
        else if (uVar4 == 0x20100000) {
          if (*(ushort *)&this->field_0xc8 < 0x200) {
            pbVar2 = (byte *)0x1;
          }
          else {
            pbVar2 = (byte *)CShaderProgram::MatchMAX((CShaderProgram *)this);
          }
        }
        else if (uVar4 == 0x20400000) {
          if ((*(byte *)((int)&this->field_0x68 + 4) & 0x20) != 0) {
            pbVar2 = (byte *)CShaderProgram::MatchDP2Add((CShaderProgram *)this);
            uVar3 = extraout_ECX;
          }
          if (pbVar2 == (byte *)0x1) {
            pbVar2 = (byte *)CShaderProgram::MatchComplexMad((CShaderProgram *)this,uVar3);
          }
        }
        else {
          if (uVar4 != 0x20500000) goto LAB_1018e2db;
          pbVar2 = (byte *)CShaderProgram::MatchRepeatedNRM((CShaderProgram *)this);
        }
LAB_1018e2cd:
        if ((int)pbVar2 < 0) {
          return (long)pbVar2;
        }
      }
      uVar3 = 0;
      local_c = (byte *)0x0;
      uVar4 = 0;
      if (*puVar7 != 0) {
        pbVar2 = (byte *)0x1;
        do {
          iVar6 = *(int *)&this->field_0x18;
          *(byte **)(this->pad_0xd0 + 0x2c) = local_c;
          puVar1 = *(uint **)(iVar6 + (int)local_c * 4);
          *(uint **)&this->field_0x100 = puVar1;
          if ((*puVar1 & 0xfff00000) == 0x70000000) {
            CShaderProgram::MatchABSModifier((CShaderProgram *)this);
          }
          uVar4 = *puVar7;
          uVar3 = (int)local_c + 1;
          local_c = (byte *)uVar3;
        } while (uVar3 < uVar4);
      }
      local_10 = local_10 + 1;
    } while (local_10 < uVar4);
  }
  puVar7 = (uint *)((int)&this->field_0x8 + 4);
  lVar5 = CProgram::RemoveDeadCode((CProgram *)this);
  if (lVar5 < 0) {
    return lVar5;
  }
  CShaderProgram::Reset((CShaderProgram *)this);
  local_10 = 0;
  uVar3 = 0;
  if (*puVar7 != 0) {
    do {
      iVar6 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = local_10;
      puVar1 = *(uint **)(iVar6 + local_10 * 4);
      *(uint **)&this->field_0x100 = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if (uVar3 == 0x20500000) {
        lVar5 = CShaderProgram::MatchNRM((CShaderProgram *)this);
LAB_1018e409:
        if (lVar5 < 0) {
          return lVar5;
        }
      }
      else {
        if (uVar3 == 0x50000000) {
          if ((*(byte *)((int)&this->field_0x68 + 4) & 0x20) != 0) {
            lVar5 = CShaderProgram::ConvertDP2((CShaderProgram *)this);
          }
          goto LAB_1018e409;
        }
        if (uVar3 == 0x70300000) {
          lVar5 = CShaderProgram::MatchLRP2((CShaderProgram *)this,1);
          goto LAB_1018e409;
        }
        if ((uVar3 == 0x73500000) || (uVar3 == 0x73600000)) {
          lVar5 = CShaderProgram::MatchNEEQ((CShaderProgram *)this);
          if (lVar5 < 0) {
            return lVar5;
          }
          lVar5 = CShaderProgram::MatchNEEQ2((CShaderProgram *)this);
          goto LAB_1018e409;
        }
        if ((uVar3 == 0x74600000) || (uVar3 == 0x74700000)) {
          lVar5 = CShaderProgram::MatchBREAK_NEEQ((CShaderProgram *)this);
          if (lVar5 < 0) {
            return lVar5;
          }
          lVar5 = CShaderProgram::MatchBREAK_NEEQ2((CShaderProgram *)this);
          goto LAB_1018e409;
        }
        lVar5 = 1;
      }
      uVar3 = *puVar7;
      local_10 = local_10 + 1;
    } while (local_10 < uVar3);
  }
  local_c = (byte *)0x0;
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      iVar6 = *(int *)&this->field_0x18;
      *(byte **)(this->pad_0xd0 + 0x2c) = local_c;
      puVar7 = *(uint **)(iVar6 + (int)local_c * 4);
      *(uint **)&this->field_0x100 = puVar7;
      uVar3 = *puVar7 & 0xfff00000;
      if (uVar3 < 0x74400001) {
        if (uVar3 == 0x74400000) goto LAB_1018e489;
        if ((((uVar3 != 0x73500000) && (uVar3 != 0x73600000)) && (uVar3 != 0x73700000)) &&
           (uVar3 != 0x73800000)) goto LAB_1018e49e;
        iVar6 = CShaderProgram::MatchIFCOND((CShaderProgram *)this);
LAB_1018e490:
        if (iVar6 < 0) {
          return iVar6;
        }
      }
      else if (((uVar3 == 0x74500000) || (uVar3 == 0x74600000)) || (uVar3 == 0x74700000)) {
LAB_1018e489:
        iVar6 = CShaderProgram::MatchBREAK_COND((CShaderProgram *)this);
        goto LAB_1018e490;
      }
LAB_1018e49e:
      uVar4 = *(uint *)((int)&this->field_0x8 + 4);
      local_c = (byte *)((int)local_c + 1);
    } while (local_c < uVar4);
  }
  local_c = (byte *)0x0;
  if (uVar4 != 0) {
    do {
      iVar6 = *(int *)&this->field_0x18;
      *(byte **)(this->pad_0xd0 + 0x2c) = local_c;
      puVar7 = *(uint **)(iVar6 + (int)local_c * 4);
      *(uint **)&this->field_0x100 = puVar7;
      if (((*puVar7 & 0xfff00000) == 0x73700000) &&
         (lVar5 = CShaderProgram::MatchNEZero((CShaderProgram *)this), lVar5 < 0)) {
        return lVar5;
      }
      local_c = (byte *)((int)local_c + 1);
    } while (local_c < *(uint *)((int)&this->field_0x8 + 4));
  }
LAB_1018e4f7:
  puVar7 = (uint *)((int)&this->field_0x8 + 4);
  CShaderProgram::Reset((CShaderProgram *)this);
  local_c = (byte *)0x0;
  uVar3 = 0;
  if (*puVar7 != 0) {
    do {
      iVar6 = *(int *)&this->field_0x18;
      *(byte **)(this->pad_0xd0 + 0x2c) = local_c;
      puVar1 = *(uint **)(iVar6 + (int)local_c * 4);
      *(uint **)&this->field_0x100 = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if ((uVar3 == 0x74600000) || (uVar3 == 0x74700000)) {
        lVar5 = CShaderProgram::MatchBREAK_NEEQ((CShaderProgram *)this);
        if (lVar5 < 0) {
          return lVar5;
        }
        lVar5 = CShaderProgram::MatchBREAK_NEEQ2((CShaderProgram *)this);
        if (lVar5 < 0) {
          return lVar5;
        }
      }
      uVar3 = *puVar7;
      local_c = (byte *)((int)local_c + 1);
    } while (local_c < uVar3);
  }
  uVar8 = 0;
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      iVar6 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar8;
      puVar7 = *(uint **)(iVar6 + uVar8 * 4);
      *(uint **)&this->field_0x100 = puVar7;
      uVar3 = *puVar7 & 0xfff00000;
      if ((((uVar3 == 0x74400000) || (uVar3 == 0x74500000)) || (uVar3 == 0x74600000)) ||
         (uVar3 == 0x74700000)) {
        CShaderProgram::MatchBREAK_COND((CShaderProgram *)this);
      }
      uVar4 = *(uint *)((int)&this->field_0x8 + 4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar4);
  }
  local_c = (byte *)0x0;
  if (uVar4 != 0) {
    do {
      iVar6 = *(int *)&this->field_0x18;
      *(byte **)(this->pad_0xd0 + 0x2c) = local_c;
      puVar7 = *(uint **)(iVar6 + (int)local_c * 4);
      *(uint **)&this->field_0x100 = puVar7;
      if (((*puVar7 & 0xfff00000) == 0x20900000) &&
         (lVar5 = CShaderProgram::FoldBreak((CShaderProgram *)this), lVar5 < 0)) {
        return lVar5;
      }
      local_c = (byte *)((int)local_c + 1);
    } while (local_c < *(uint *)((int)&this->field_0x8 + 4));
  }
  puVar7 = (uint *)((int)&this->field_0x8 + 4);
  CShaderProgram::Reset((CShaderProgram *)this);
  local_c = (byte *)0x0;
  uVar3 = 0;
  if (*puVar7 != 0) {
    do {
      iVar6 = *(int *)&this->field_0x18;
      *(byte **)(this->pad_0xd0 + 0x2c) = local_c;
      puVar1 = *(uint **)(iVar6 + (int)local_c * 4);
      *(uint **)&this->field_0x100 = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x20900000) &&
         (lVar5 = CShaderProgram::FoldIterator((CShaderProgram *)this), lVar5 < 0)) {
        return lVar5;
      }
      uVar3 = *puVar7;
      local_c = (byte *)((int)local_c + 1);
    } while (local_c < uVar3);
  }
  local_c = (byte *)0x0;
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      iVar6 = *(int *)&this->field_0x18;
      *(byte **)(this->pad_0xd0 + 0x2c) = local_c;
      puVar7 = *(uint **)(iVar6 + (int)local_c * 4);
      *(uint **)&this->field_0x100 = puVar7;
      if (((*puVar7 & 0xfff00000) == 0x11400000) &&
         (lVar5 = CShaderProgram::MatchBREAK2((CShaderProgram *)this), lVar5 < 0)) {
        return lVar5;
      }
      uVar4 = *(uint *)((int)&this->field_0x8 + 4);
      local_c = (byte *)((int)local_c + 1);
    } while (local_c < uVar4);
  }
  local_c = (byte *)0x0;
  if (uVar4 != 0) {
    do {
      iVar6 = *(int *)&this->field_0x18;
      *(byte **)(this->pad_0xd0 + 0x2c) = local_c;
      puVar7 = *(uint **)(iVar6 + (int)local_c * 4);
      *(uint **)&this->field_0x100 = puVar7;
      if (((*puVar7 & 0xfff00000) == 0x70300000) &&
         (lVar5 = CShaderProgram::MatchLRP2((CShaderProgram *)this,0), lVar5 < 0)) {
        return lVar5;
      }
      local_c = (byte *)((int)local_c + 1);
    } while (local_c < *(uint *)((int)&this->field_0x8 + 4));
  }
  puVar7 = (uint *)((int)&this->field_0x8 + 4);
  CShaderProgram::Reset((CShaderProgram *)this);
  local_c = (byte *)0x0;
  if (*puVar7 != 0) {
    do {
      iVar6 = *(int *)&this->field_0x18;
      *(byte **)(this->pad_0xd0 + 0x2c) = local_c;
      puVar1 = *(uint **)(iVar6 + (int)local_c * 4);
      *(uint **)&this->field_0x100 = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if ((((uVar3 == 0x10300000) || (uVar3 == 0x10500000)) || (uVar3 == 0x10600000)) ||
         ((uVar3 == 0x10700000 || (uVar3 == 0x50000000)))) {
        iVar6 = CShaderProgram::MatchRepMov((CShaderProgram *)this);
LAB_1018e750:
        if (iVar6 < 0) {
          return iVar6;
        }
      }
      else if (uVar3 == 0x70300000) {
        iVar6 = CShaderProgram::MatchLRP((CShaderProgram *)this);
        goto LAB_1018e750;
      }
      local_c = (byte *)((int)local_c + 1);
    } while (local_c < *puVar7);
  }
  CShaderProgram::Reset((CShaderProgram *)this);
  lVar5 = CProgram::RemoveDeadCode((CProgram *)this);
  if (((-1 < lVar5) && (lVar5 = CProgram::RemoveDuplicateArguments((CProgram *)this), -1 < lVar5))
     && ((lVar5 = CProgram::CompactInstructions((CProgram *)this), -1 < lVar5 &&
         (lVar5 = CProgram::CompactArguments((CProgram *)this), -1 < lVar5)))) {
    CShaderProgram::Reset((CShaderProgram *)this);
    lVar5 = 0;
  }
  return lVar5;
}

// ==========================================================================
// D3DXShader::C30Program::MatchVFace
// Address: 1018e7b6   Size: 611 bytes
// Mangled: ?MatchVFace@C30Program@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::C30Program::MatchVFace(void) */

long __thiscall D3DXShader::C30Program::MatchVFace(C30Program *this)

{
  uint *puVar1;
  CNodeVariable *this_00;
  uint uVar2;
  CInstruction *this_01;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_EDI;
  undefined4 uVar8;
  uint local_1c;
  CInstruction *local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint *local_8;
  
  local_18 = (CInstruction *)0x0;
  local_1c = 0;
  uVar7 = 0xffffffff;
  local_14 = 0;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    do {
      iVar5 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = local_14;
      puVar1 = *(uint **)(iVar5 + local_14 * 4);
      *(uint **)&this->field_0x100 = puVar1;
      if ((*puVar1 & 0xfff00000) != 0) {
        uVar3 = puVar1[1] / (*puVar1 & 0xfffff);
        local_10 = 0;
        if (uVar3 != 0) {
          do {
            uVar4 = CInstruction::GetInputs(*(CInstruction **)&this->field_0x100,local_10,&local_8);
            local_c = 0;
            if (uVar4 != 0) {
              while (iVar5 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + local_8[local_c] * 4),
                    (*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar5 + 4) * 4) + 4) &
                    0x210) == 0x10) {
                uVar8 = *(undefined4 *)(iVar5 + 0x6c);
                this_00 = this->vftable->SemanticType;
                CNodeVariable::Print(this_00);
                iVar5 = (*(code *)this_00)(uVar8);
                if ((iVar5 != 0x11) ||
                   ((local_10 == 0 && ((**(uint **)&this->field_0x100 & 0xfff00000) == 0x30000000)))
                   ) break;
                if (uVar7 == 0xffffffff) {
                  uVar6 = 0;
                  uVar7 = 0;
                  if (*(int *)&this->field_0x8 != 0) {
                    do {
                      iVar5 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar6 * 4);
                      if ((*(int *)&this->field_0x88 == *(int *)(iVar5 + 4)) &&
                         (uVar2 = *(uint *)(iVar5 + 0xc), uVar7 <= uVar2)) {
                        uVar7 = uVar2 + 1;
                      }
                      uVar6 = uVar6 + 1;
                    } while (uVar6 < *(uint *)&this->field_0x8);
                  }
                  uVar7 = CBaseProgram::AddArgument
                                    ((CBaseProgram *)this,*(uint *)&this->field_0x88,uVar7,0,
                                     (double)((ulonglong)unaff_EDI << 0x20));
                  if (uVar7 == 0xffffffff) {
                    return -0x7ff8fff2;
                  }
                  iVar5 = *(int *)((int)&this->field_0x10 + 4);
                  CArgument::Instance(*(CArgument **)(iVar5 + uVar7 * 4),
                                      *(CArgument **)(iVar5 + local_8[local_c] * 4));
                  *(undefined4 *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar7 * 4) + 0x6c)
                       = 0xffffffff;
                  local_1c = local_8[local_c];
                  local_18 = *(CInstruction **)&this->field_0x100;
                }
                local_8[local_c] = uVar7;
                local_c = local_c + 1;
                if (uVar4 <= local_c) break;
              }
            }
            local_10 = local_10 + 1;
          } while (local_10 < uVar3);
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < *(uint *)((int)&this->field_0x8 + 4));
    if (uVar7 != 0xffffffff) {
      uVar3 = CBaseProgram::AddInstruction((CBaseProgram *)this,0x30000001,3,1);
      if (uVar3 != 0xffffffff) {
        this_01 = *(CInstruction **)(*(int *)&this->field_0x18 + uVar3 * 4);
        CInstruction::Instance(this_01,local_18);
        **(uint **)&this_01->field_0x10 = uVar7;
        **(uint **)&this_01->field_0x8 = local_1c;
        uVar7 = CBaseProgram::AddArgument
                          ((CBaseProgram *)this,*(uint *)&this->field_0x78,0,0,
                           (double)CONCAT44(unaff_EDI,0x3ff00000));
        *(uint *)(*(int *)&this_01->field_0x8 + 4) = uVar7;
        uVar7 = CBaseProgram::AddArgument
                          ((CBaseProgram *)this,*(uint *)&this->field_0x78,0,0,
                           (double)CONCAT44(unaff_EDI,0xbff00000));
        *(uint *)(*(int *)&this_01->field_0x8 + 8) = uVar7;
        if ((*(int *)(*(int *)&this_01->field_0x8 + 4) != -1) &&
           (*(int *)(*(int *)&this_01->field_0x8 + 8) != -1)) {
          uVar7 = *(uint *)((int)&this->field_0x8 + 4);
          while (1 < uVar7) {
            uVar7 = uVar7 - 1;
            *(undefined4 *)(*(int *)&this->field_0x18 + uVar7 * 4) =
                 *(undefined4 *)(*(int *)&this->field_0x18 + -4 + uVar7 * 4);
          }
          **(undefined4 **)&this->field_0x18 = this_01;
          return 0;
        }
      }
      return -0x7ff8fff2;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::C30Program::PatternMatch
// Address: 1018ea20   Size: 537 bytes
// Mangled: ?PatternMatch@C30Program@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::C30Program::PatternMatch(void) */

long __thiscall D3DXShader::C30Program::PatternMatch(C30Program *this)

{
  uint *puVar1;
  CNodeVariable *this_00;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  CProgram *this_01;
  uint uVar9;
  uint local_14;
  
  if (*(int *)((int)&this->field_0x58 + 4) != 0) {
    bVar2 = false;
    *(undefined4 *)(this->pad_0xd0 + 0x2c) = 0;
    if (*(int *)((int)&this->field_0x8 + 4) != 0) {
      uVar8 = 0;
      do {
        puVar1 = *(uint **)(*(int *)&this->field_0x18 + uVar8 * 4);
        *(uint **)&this->field_0x100 = puVar1;
        if ((*puVar1 & 0xfff00000) == 0x20800000) {
          lVar5 = CShaderProgram::MatchENDWHILE((CShaderProgram *)this);
          if (lVar5 < 0) {
            return lVar5;
          }
          bVar2 = (bool)(bVar2 | lVar5 == 0);
        }
        uVar8 = *(int *)(this->pad_0xd0 + 0x2c) + 1;
        *(uint *)(this->pad_0xd0 + 0x2c) = uVar8;
      } while (uVar8 < *(uint *)((int)&this->field_0x8 + 4));
      if (bVar2) {
        CShaderProgram::Reset((CShaderProgram *)this);
      }
    }
  }
  if (*(int *)&this->field_0x30 != 0) {
    uVar8 = 0;
    bVar2 = true;
    do {
      bVar3 = true;
      if (0xf < uVar8) goto LAB_1018eb56;
      uVar9 = *(uint *)((int)&this->field_0x8 + 4);
      local_14 = 0;
      bVar4 = bVar3;
      if (uVar9 != 0) {
        do {
          *(undefined4 *)&this->field_0x100 =
               *(undefined4 *)(*(int *)&this->field_0x18 + local_14 * 4);
          lVar5 = CShaderProgram::ResolveAddress((CShaderProgram *)this);
          if (lVar5 < 0) {
            return lVar5;
          }
          bVar3 = false;
          if (lVar5 != 0) {
            bVar3 = bVar4;
          }
          uVar6 = CBaseProgram::CopyInstruction
                            ((CBaseProgram *)this,*(CInstruction **)&this->field_0x100);
          if ((int)uVar6 < 0) {
            return uVar6;
          }
          **(undefined4 **)&this->field_0x100 = 0;
          local_14 = local_14 + 1;
          bVar4 = bVar3;
        } while (local_14 < uVar9);
      }
      lVar5 = CProgram::CompactInstructions((CProgram *)this);
      if (lVar5 < 0) {
        return lVar5;
      }
      uVar8 = uVar8 + 1;
    } while (!bVar3);
    if (0xf < uVar8) {
LAB_1018eb56:
      uVar8 = *(uint *)((int)&this->field_0x8 + 4);
      uVar9 = 0;
      if (uVar8 != 0) {
        do {
          *(undefined4 *)&this->field_0x100 = *(undefined4 *)(*(int *)&this->field_0x18 + uVar9 * 4)
          ;
          lVar5 = CShaderProgram::ResolveAddress((CShaderProgram *)this);
          if (lVar5 < 0) {
            return lVar5;
          }
          if (lVar5 == 0) {
            CProgram::Error(this_01,(CNode *)this,*(uint *)(*(int *)&this->field_0x100 + 0x3c),
                            (char *)0x11c9,"relative address refrences too deep");
            bVar2 = false;
          }
          uVar6 = CBaseProgram::CopyInstruction
                            ((CBaseProgram *)this,*(CInstruction **)&this->field_0x100);
          if ((int)uVar6 < 0) {
            return uVar6;
          }
          **(undefined4 **)&this->field_0x100 = 0;
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar8);
      }
      lVar5 = CProgram::CompactInstructions((CProgram *)this);
      if (lVar5 < 0) {
        return lVar5;
      }
      if (!bVar2) {
        return -0x7fffbffb;
      }
    }
  }
  if ((*(byte *)&this->field_0x70 & 0x40) == 0) {
    this_00 = this->vftable->PropCentroid;
    CNodeVariable::Print(this_00);
    iVar7 = (*(code *)this_00)();
    if (iVar7 < 0) {
      return iVar7;
    }
  }
  if (*(int *)&this->field_0x60 != 0) {
    lVar5 = CShaderProgram::ResolveFlowControl((CShaderProgram *)this);
    if (lVar5 < 0) {
      return lVar5;
    }
    CShaderProgram::Reset((CShaderProgram *)this);
    lVar5 = CProgram::CompactArguments((CProgram *)this);
    if (lVar5 < 0) {
      return lVar5;
    }
    lVar5 = CShaderProgram::CompactEndIfs((CShaderProgram *)this);
    if (lVar5 < 0) {
      return lVar5;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::C30Program::EmitInstructions
// Address: 1018ec40   Size: 1611 bytes
// Mangled: ?EmitInstructions@C30Program@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::C30Program::EmitInstructions(void) */

long __thiscall D3DXShader::C30Program::EmitInstructions(C30Program *this)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  bool bVar8;
  ulong uVar9;
  uint local_8;
  
  uVar7 = 0;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    do {
      iVar4 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar7;
      *(undefined4 *)&this->field_0x100 = *(undefined4 *)(iVar4 + uVar7 * 4);
      CShaderProgram::SortInstruction((CShaderProgram *)this);
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)((int)&this->field_0x8 + 4));
    local_8 = 0;
    if (*(int *)((int)&this->field_0x8 + 4) != 0) {
      do {
        iVar4 = *(int *)&this->field_0x18;
        *(uint *)(this->pad_0xd0 + 0x2c) = local_8;
        puVar1 = *(uint **)(iVar4 + local_8 * 4);
        *(uint **)&this->field_0x100 = puVar1;
        uVar7 = puVar1[0xf];
        if ((uVar7 != 0) && (*(int *)(uVar7 + 4) == 0xd)) {
          *(uint *)((int)&this->field_0x100 + 4) = uVar7 + 0x30;
        }
        if ((*(ushort *)&this->field_0xc8 < 0x200) && ((*puVar1 & 0xfff00000) != 0)) {
          uVar7 = 0;
          if (puVar1[1] != 0) {
            piVar5 = (int *)puVar1[2];
            do {
              uVar2 = *(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar5 * 4) + 8);
              if (uVar2 != 0xffffffff) {
                lVar3 = CVSProgram::EmitAddress((CVSProgram *)this,uVar2);
                if (lVar3 < 0) {
                  return lVar3;
                }
                break;
              }
              uVar7 = uVar7 + 1;
              piVar5 = piVar5 + 1;
            } while (uVar7 < puVar1[1]);
          }
        }
        uVar7 = **(uint **)&this->field_0x100 & 0xfff00000;
        if (0x60f00000 < uVar7) {
          if (0x73400000 < uVar7) {
            if (uVar7 < 0x73f00001) {
              if (uVar7 == 0x73f00000) {
LAB_1018f138:
                iVar4 = CShaderProgram::EmitANDELSE((CShaderProgram *)this);
              }
              else {
                if (uVar7 < 0x73a00001) {
                  if (uVar7 != 0x73a00000) {
                    if ((((uVar7 == 0x73500000) || (uVar7 == 0x73600000)) || (uVar7 == 0x73700000))
                       || (uVar7 == 0x73800000)) goto LAB_1018f1a4;
                    if (uVar7 != 0x73900000) goto LAB_1018f25b;
                  }
                }
                else if ((uVar7 != 0x73b00000) && (uVar7 != 0x73c00000)) {
                  if (uVar7 != 0x73d00000) {
                    bVar8 = uVar7 == 0x73e00000;
LAB_1018f132:
                    if (!bVar8) goto LAB_1018f25b;
                  }
                  goto LAB_1018f138;
                }
                iVar4 = CShaderProgram::EmitANDIF((CShaderProgram *)this);
              }
            }
            else {
              if (uVar7 < 0x74500001) {
                if (uVar7 != 0x74500000) {
                  if (uVar7 == 0x74000000) goto LAB_1018f138;
                  if (uVar7 == 0x74100000) {
                    iVar4 = CShaderProgram::EmitLOOP_INC((CShaderProgram *)this);
                  }
                  else {
                    if (uVar7 != 0x74200000) {
                      if (uVar7 != 0x74400000) goto LAB_1018f25b;
                      goto LAB_1018f1f9;
                    }
                    iVar4 = CShaderProgram::EmitLOOP((CShaderProgram *)this);
                  }
                  goto LAB_1018f200;
                }
              }
              else if ((uVar7 != 0x74600000) && (uVar7 != 0x74700000)) {
                if (uVar7 == 0x74a00000) {
                  iVar4 = CShaderProgram::EmitENDLOOP_INC((CShaderProgram *)this);
                }
                else {
                  if (uVar7 != 0x74b00000) goto LAB_1018f25b;
                  iVar4 = CShaderProgram::EmitENDLOOP((CShaderProgram *)this);
                }
                goto LAB_1018f200;
              }
LAB_1018f1f9:
              iVar4 = CShaderProgram::EmitBREAK((CShaderProgram *)this);
            }
            goto LAB_1018f200;
          }
          if (uVar7 == 0x73400000) {
            iVar4 = CShaderProgram::EmitANDENDIF((CShaderProgram *)this);
            goto LAB_1018f200;
          }
          if (0x70600000 < uVar7) {
            if (uVar7 < 0x70d00001) {
              if (uVar7 == 0x70d00000) {
                iVar4 = CShaderProgram::EmitPOW((CShaderProgram *)this);
              }
              else {
                if (uVar7 == 0x70700000) goto LAB_1018f098;
                if (uVar7 != 0x70800000) {
                  if (uVar7 == 0x70900000) {
                    uVar9 = 0x11;
                  }
                  else {
                    if (uVar7 != 0x70b00000) {
                      if (uVar7 == 0x70c00000) goto LAB_1018f0f0;
                      goto LAB_1018f25b;
                    }
LAB_1018ee3a:
                    uVar9 = 10;
                  }
                  goto LAB_1018ee3d;
                }
                iVar4 = CShaderProgram::EmitDP2ADD((CShaderProgram *)this);
              }
            }
            else {
              if (uVar7 == 0x73000000) {
                iVar4 = 0;
              }
              else {
                if (uVar7 == 0x73100000) goto LAB_1018f138;
                if (uVar7 != 0x73200000) {
                  bVar8 = uVar7 == 0x73300000;
                  goto LAB_1018f132;
                }
                iVar4 = 1;
              }
              iVar4 = CShaderProgram::EmitANDIFBOOL((CShaderProgram *)this,iVar4);
            }
            goto LAB_1018f200;
          }
          if (uVar7 == 0x70600000) {
LAB_1018f098:
            iVar4 = CShaderProgram::EmitMAT((CShaderProgram *)this);
            goto LAB_1018f200;
          }
          if (0x70100000 < uVar7) {
            if (uVar7 == 0x70200000) {
              iVar4 = CShaderProgram::EmitNRM((CShaderProgram *)this);
            }
            else {
              if ((uVar7 != 0x70300000) && (uVar7 != 0x70400000)) {
                if (uVar7 == 0x70500000) goto LAB_1018f098;
                goto LAB_1018f25b;
              }
              iVar4 = CShaderProgram::EmitMAD((CShaderProgram *)this);
            }
            goto LAB_1018f200;
          }
          if (uVar7 == 0x70100000) {
            iVar4 = CShaderProgram::EmitLRP((CShaderProgram *)this);
            goto LAB_1018f200;
          }
          if (uVar7 == 0x61000000) goto LAB_1018f060;
          if (uVar7 == 0x61100000) goto LAB_1018f04a;
          if (uVar7 == 0x61200000) goto LAB_1018ef46;
          if (uVar7 == 0x61300000) goto LAB_1018ef94;
          if (uVar7 == 0x70000000) {
            uVar9 = 0x23;
            goto LAB_1018ee3d;
          }
LAB_1018f25b:
          bVar8 = (*(byte *)&this->field_0x70 & 0x40) == 0;
LAB_1018f25f:
          pcVar6 = "cannot map expression to pixel shader instruction set";
          if (!bVar8) {
            pcVar6 = "cannot map expression to vertex shader instruction set";
          }
          CProgram::Error(*(CProgram **)&this->field_0x100,(CNode *)this,
                          *(uint *)((int)&(*(CProgram **)&this->field_0x100)->field_0x38 + 4),
                          (char *)0x11b4,pcVar6);
          return -0x7fffbfff;
        }
        if (uVar7 == 0x60f00000) {
LAB_1018efd2:
          bVar8 = false;
          if ((*(byte *)&this->field_0x70 & 0x40) != 0) goto LAB_1018f25f;
          iVar4 = CShaderProgram::EmitTEX((CShaderProgram *)this);
LAB_1018f200:
          if (iVar4 == -0x7fffbfff) goto LAB_1018f25b;
        }
        else {
          if (0x20700000 < uVar7) {
            if (uVar7 < 0x60400001) {
              if (uVar7 == 0x60400000) {
LAB_1018ef94:
                if ((*(byte *)&this->field_0x70 & 0x20) == 0) goto LAB_1018f25b;
                iVar4 = CShaderProgram::EmitTEXLOD((CShaderProgram *)this);
              }
              else {
                if (0x50300000 < uVar7) {
                  if (uVar7 == 0x60000000) goto LAB_1018efd2;
                  if (uVar7 != 0x60100000) {
                    if (uVar7 != 0x60200000) {
                      if (uVar7 != 0x60300000) goto LAB_1018f25b;
                      goto LAB_1018ef46;
                    }
                    goto LAB_1018f04a;
                  }
                  goto LAB_1018f060;
                }
                if (uVar7 != 0x50300000) {
                  if (uVar7 == 0x20800000) goto LAB_1018f207;
                  if (uVar7 == 0x20900000) goto LAB_1018ed8a;
                  if (uVar7 == 0x30000000) {
                    bVar8 = (*(byte *)&this->field_0x70 & 0x40) == 0;
                    if (!bVar8) goto LAB_1018f25f;
                    uVar9 = 0x58;
                  }
                  else {
                    if (uVar7 == 0x50000000) {
                      iVar4 = CShaderProgram::EmitDOT((CShaderProgram *)this);
                      goto LAB_1018f200;
                    }
                    if (uVar7 != 0x50100000) goto LAB_1018f25b;
                    uVar9 = 0x10;
                  }
                  goto LAB_1018ee3d;
                }
                iVar4 = CShaderProgram::EmitSINCOS((CShaderProgram *)this);
              }
            }
            else {
              if (uVar7 < 0x60a00001) {
                if ((uVar7 == 0x60a00000) || (uVar7 == 0x60500000)) goto LAB_1018efd2;
                if (uVar7 != 0x60600000) {
                  if (uVar7 != 0x60700000) {
                    if (uVar7 != 0x60800000) {
                      bVar8 = uVar7 == 0x60900000;
                      goto LAB_1018ef8e;
                    }
LAB_1018ef46:
                    bVar8 = (*(byte *)&this->field_0x70 & 0x40) == 0;
                    if (!bVar8) goto LAB_1018f25f;
                    iVar4 = CShaderProgram::EmitTEXBias((CShaderProgram *)this);
                    goto LAB_1018f200;
                  }
                  goto LAB_1018f04a;
                }
              }
              else if (uVar7 != 0x60b00000) {
                if (uVar7 != 0x60c00000) {
                  if (uVar7 == 0x60d00000) goto LAB_1018ef46;
                  bVar8 = uVar7 == 0x60e00000;
LAB_1018ef8e:
                  if (!bVar8) goto LAB_1018f25b;
                  goto LAB_1018ef94;
                }
LAB_1018f04a:
                bVar8 = (*(byte *)&this->field_0x70 & 0x40) == 0;
                if (!bVar8) goto LAB_1018f25f;
                iVar4 = CShaderProgram::EmitTEXProj((CShaderProgram *)this);
                goto LAB_1018f200;
              }
LAB_1018f060:
              iVar4 = CShaderProgram::EmitTEXDD((CShaderProgram *)this);
            }
            goto LAB_1018f200;
          }
          if (uVar7 == 0x20700000) {
            iVar4 = CShaderProgram::EmitENDIF((CShaderProgram *)this);
            goto LAB_1018f200;
          }
          if (0x10f00000 < uVar7) {
            if (uVar7 < 0x20100001) {
              if (uVar7 != 0x20100000) {
                if (uVar7 == 0x11000000) {
                  bVar8 = (*(byte *)&this->field_0x70 & 0x40) == 0;
                  if (!bVar8) goto LAB_1018f25f;
                  iVar4 = CShaderProgram::EmitCLIP((CShaderProgram *)this);
                }
                else {
                  if (uVar7 != 0x11200000) {
                    if (uVar7 == 0x11300000) goto LAB_1018f207;
                    if (uVar7 != 0x11500000) {
                      if (uVar7 == 0x20000000) goto LAB_1018ee3a;
                      goto LAB_1018f25b;
                    }
                  }
LAB_1018ed8a:
                  iVar4 = CShaderProgram::EmitMOV((CShaderProgram *)this);
                }
                goto LAB_1018f200;
              }
LAB_1018f0f0:
              uVar9 = 0xb;
            }
            else if (uVar7 == 0x20200000) {
              uVar9 = 0xc;
            }
            else if (uVar7 == 0x20300000) {
              uVar9 = 0xd;
            }
            else if (uVar7 == 0x20400000) {
              uVar9 = 2;
            }
            else {
              if (uVar7 != 0x20500000) goto LAB_1018f25b;
              uVar9 = 5;
            }
            goto LAB_1018ee3d;
          }
          if (uVar7 == 0x10f00000) {
LAB_1018f1a4:
            iVar4 = CShaderProgram::EmitIF((CShaderProgram *)this);
            goto LAB_1018f200;
          }
          if (0x10500000 < uVar7) {
            if (uVar7 == 0x10600000) {
              iVar4 = CShaderProgram::EmitLOG((CShaderProgram *)this);
            }
            else if (uVar7 == 0x10700000) {
              iVar4 = CShaderProgram::EmitRSQ((CShaderProgram *)this);
            }
            else {
              if (uVar7 == 0x10d00000) {
                if ((*(byte *)&this->field_0x70 & 0x10) == 0) {
LAB_1018edd8:
                  iVar4 = -0x7fffbfff;
                  goto LAB_1018f200;
                }
                uVar9 = 0x5b;
              }
              else {
                if (uVar7 != 0x10e00000) goto LAB_1018f25b;
                if ((*(byte *)&this->field_0x70 & 0x10) == 0) goto LAB_1018edd8;
                uVar9 = 0x5c;
              }
LAB_1018ee3d:
              iVar4 = CShaderProgram::EmitInstSimple((CShaderProgram *)this,uVar9,0x60f00000);
            }
            goto LAB_1018f200;
          }
          if (uVar7 == 0x10500000) {
            iVar4 = CShaderProgram::EmitEXP((CShaderProgram *)this);
            goto LAB_1018f200;
          }
          if (uVar7 != 0) {
            if (uVar7 == 0x10000000) goto LAB_1018ed8a;
            if (uVar7 == 0x10100000) {
              iVar4 = CShaderProgram::EmitNEG((CShaderProgram *)this);
            }
            else {
              if (uVar7 != 0x10300000) {
                if (uVar7 == 0x10400000) {
                  uVar9 = 0x13;
                  goto LAB_1018ee3d;
                }
                goto LAB_1018f25b;
              }
              iVar4 = CShaderProgram::EmitRCP((CShaderProgram *)this);
            }
            goto LAB_1018f200;
          }
        }
LAB_1018f207:
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)((int)&this->field_0x8 + 4));
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::C30Program::ViolatesPortConstraints
// Address: 1018f2a0   Size: 884 bytes
// Mangled: ?ViolatesPortConstraints@C30Program@D3DXShader@@MAEHPAVCInstruction@2@PAI@Z
// ==========================================================================
/* protected: virtual int __thiscall D3DXShader::C30Program::ViolatesPortConstraints(class
   D3DXShader::CInstruction *,unsigned int *) */

int __thiscall
D3DXShader::C30Program::ViolatesPortConstraints
          (C30Program *this,CInstruction *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  CNodeVariable *pCVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  int local_cc;
  uint local_c8;
  uint local_b8;
  uint local_b0;
  uint local_ac;
  uint local_9c;
  uint auStack_98 [18];
  uint auStack_50 [18];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(auStack_50 + 0x13);
  if (param_1 != (CInstruction *)0x0) {
    uVar6 = *(uint *)param_1->pad_0x0 & 0xfff00000;
    if ((uVar6 != 0) && (uVar6 != 0x20700000)) {
      uVar7 = *(uint *)param_1->pad_0x0 & 0xfffff;
      local_b8 = *(uint *)(param_1->pad_0x0 + 4) / uVar7;
      if ((uVar6 == 0x70500000) || ((uVar6 == 0x70600000 || (uVar6 == 0x70700000)))) {
        local_b8 = 2;
      }
      if (1 < local_b8) {
        iVar5 = *(int *)&this->field_0x80;
        iVar4 = *(int *)&this->field_0x88;
        iVar1 = *(int *)((int)&this->field_0x78 + 4);
        local_b0 = 0;
        auStack_50[iVar5] = 0;
        auStack_50[iVar4] = 0;
        auStack_50[iVar1] = 0;
        iVar2 = *(int *)(this->pad_0x90 + 4);
        auStack_98[iVar5] = 1;
        auStack_98[iVar4] = 3;
        auStack_50[iVar2] = 0;
        auStack_98[iVar1] = 1;
        auStack_98[iVar2] = 1;
        local_c8 = 0;
        local_ac = 0;
        local_cc = 0;
        do {
          iVar5 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                          *(int *)(local_cc + *(int *)&param_1->field_0x8) * 4);
          iVar4 = *(int *)(*(int *)&this->field_0x10 + *(int *)(iVar5 + 4) * 4);
          if ((*(int *)(iVar5 + 0x6c) != 0x11) || ((*(byte *)(iVar4 + 4) & 0x10) == 0)) {
            uVar6 = *(uint *)(iVar4 + 4);
            if ((uVar6 & 0x280) == 0x200) {
              iVar4 = *(int *)((int)&this->field_0x78 + 4);
            }
            else if ((char)uVar6 < '\0') {
              iVar4 = *(int *)(this->pad_0x90 + 4);
            }
            else {
              if ((uVar6 & 0x210) == 0x10) {
                pCVar3 = this->vftable->SemanticType;
                uVar9 = *(undefined4 *)(iVar5 + 0x6c);
                CNodeVariable::Print(pCVar3);
                iVar4 = (*(code *)pCVar3)(uVar9);
                if (iVar4 != 0xffff) {
                  iVar4 = *(int *)&this->field_0x80;
                  goto LAB_1018f450;
                }
              }
              iVar4 = *(int *)&this->field_0x88;
            }
LAB_1018f450:
            uVar6 = 0;
            local_9c = 0;
            if (local_ac != 0) {
              piVar8 = *(int **)&param_1->field_0x8;
              do {
                iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar8 * 4);
                if (((*(int *)(iVar5 + 4) == *(int *)(iVar1 + 4)) &&
                    (*(int *)(iVar5 + 8) == *(int *)(iVar1 + 8))) &&
                   (*(int *)(iVar5 + 0xc) == *(int *)(iVar1 + 0xc))) break;
                uVar6 = uVar6 + 1;
                piVar8 = piVar8 + uVar7;
              } while (uVar6 < local_ac);
              local_9c = uVar6;
            }
            if (((local_9c == local_ac) &&
                (auStack_50[iVar4] = auStack_50[iVar4] + 1, auStack_98[iVar4] < auStack_50[iVar4]))
               || ((*(int *)((int)&this->field_0x78 + 4) == iVar4 &&
                   (local_c8 = local_c8 + 1, 2 < local_c8)))) {
              if (param_2 != (uint *)0x0) {
                *param_2 = local_ac;
              }
              goto LAB_1018f5f5;
            }
          }
          local_ac = local_ac + 1;
          local_cc = local_cc + uVar7 * 4;
        } while (local_ac < local_b8);
        local_9c = 0;
        do {
          if ((*(uint *)param_1->pad_0x0 & 0xf0000000) == 0x60000000) {
            iVar5 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                            *(int *)(*(int *)&param_1->field_0x8 + local_9c) * 4);
            uVar9 = *(undefined4 *)(iVar5 + 0x6c);
            pCVar3 = this->vftable->SemanticType;
            CNodeVariable::Print(pCVar3);
            iVar4 = (*(code *)pCVar3)(uVar9);
            if ((iVar4 == 0x12) && (*(int *)(iVar5 + 4) == *(int *)&this->field_0x80)) {
              if (param_2 != (uint *)0x0) {
                *param_2 = local_b0;
              }
              break;
            }
          }
          local_9c = local_9c + uVar7 * 4;
          local_b0 = local_b0 + 1;
        } while (local_b0 < local_b8);
      }
    }
  }
LAB_1018f5f5:
  iVar5 = __security_check_cookie(local_8 ^ (uint)(auStack_50 + 0x13));
  return iVar5;
}

// ==========================================================================
// D3DXShader::C30Program::EmitDCL
// Address: 1018f620   Size: 1015 bytes
// Mangled: ?EmitDCL@C30Program@D3DXShader@@MAEJPAVCArgument@2@PAK@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::C30Program::EmitDCL(class D3DXShader::CArgument
   *,unsigned long *) */

long __thiscall D3DXShader::C30Program::EmitDCL(C30Program *this,CArgument *param_1,ulong *param_2)

{
  char cVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  D3DX_SEMANTIC *pDVar4;
  long lVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  CD3DXNEW *pCVar17;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  CArgument *local_44;
  uint local_40;
  char *local_3c;
  uint local_38 [4];
  char local_28 [31];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_28 + 0x24);
  local_44 = param_1;
  pCVar17 = *(CD3DXNEW **)((int)&param_1->field_0x68 + 4);
  pCVar2 = this->vftable->SemanticType;
  CNodeVariable::Print(pCVar2);
  local_3c = (char *)(*(code *)pCVar2)();
  uVar9 = *(uint *)((int)&param_1->field_0x68 + 4);
  pCVar2 = this->vftable->SemanticIndex;
  CNodeVariable::Print(pCVar2);
  local_4c = (*(code *)pCVar2)();
  pcVar6 = local_3c;
  if (*(int *)&this->field_0x158 != 0) {
    if (*(int *)((int)&param_1->field_0x68 + 4) == -1) goto LAB_1018f7e2;
    if (local_3c != &DAT_0000ffff) {
      if ((*(byte *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(param_1->pad_0x0 + 4) * 4) + 4) &
          0x10) == 0) {
        local_3c = "o_%s%d";
      }
      else {
        local_3c = "v_%s%d";
      }
      pDVar4 = CShaderProgram::FindSemantic((CShaderProgram *)this,(ulong)pcVar6);
      StringCbPrintfA(local_28,0x20,local_3c,*(undefined4 *)pDVar4,local_4c);
      local_9 = 0;
      lVar5 = CFragmentRegisterAllocator::AddElement
                        ((CFragmentRegisterAllocator *)((int)&this->field_0x1d0 + 4),local_28,
                         *(uint *)((int)&param_1->field_0x8 + 4),1);
      if (lVar5 < 0) goto LAB_1018f7e2;
      *(int *)&this->field_0x1f0 = *(int *)&this->field_0x1f0 + 1;
      if (((((*(byte *)((int)&this->field_0xc8 + 4) & 1) != 0) &&
           (iVar7 = *(int *)&param_1->field_0x60, iVar7 != 0)) && (*(int *)(iVar7 + 4) == 6)) &&
         (local_44 = *(CArgument **)(iVar7 + 0x14), *(int *)(local_44->pad_0x0 + 4) == 3)) {
        local_3c = *(char **)&local_44->field_0x18;
        pcVar6 = local_3c + 1;
        do {
          cVar1 = *local_3c;
          local_3c = local_3c + 1;
        } while (cVar1 != '\0');
        local_3c = local_3c + (3 - (int)pcVar6);
        pcVar6 = operator_new(uVar9,pCVar17);
        if (pcVar6 == (char *)0x0) goto LAB_1018f7e2;
        StringCbPrintfA(pcVar6,(uint)local_3c,"n_%s",*(undefined4 *)&local_44->field_0x18);
        local_44 = (CArgument *)
                   CFragmentRegisterAllocator::AddElement
                             ((CFragmentRegisterAllocator *)((int)&this->field_0x1d0 + 4),pcVar6,
                              *(uint *)((int)&param_1->field_0x8 + 4),1);
        BasePrivate::Delete(pcVar6);
        if ((int)local_44 < 0) goto LAB_1018f7e2;
        *(int *)&this->field_0x1f0 = *(int *)&this->field_0x1f0 + 1;
      }
    }
    if (param_2 != (ulong *)0x0) {
      *param_2 = *(ulong *)((int)&param_1->field_0x68 + 4);
    }
    goto LAB_1018f7e2;
  }
  local_40 = 0;
  switch(local_3c) {
  case (char *)0x0:
    goto LAB_1018f7e2;
  case (char *)0x1:
    uVar9 = 0;
    break;
  case (char *)0x2:
    uVar9 = 1;
    break;
  case (char *)0x3:
    uVar9 = 2;
    break;
  case (char *)0x4:
    uVar9 = 3;
    break;
  case (char *)0x5:
    uVar9 = 4;
    break;
  case (char *)0x6:
    uVar9 = 5;
    break;
  case (char *)0x7:
    uVar9 = 6;
    break;
  case (char *)0x8:
    uVar9 = 7;
    break;
  case (char *)0x9:
    uVar9 = 8;
    if (local_4c != 0) goto switchD_1018f7ad_caseD_f;
    goto LAB_1018f818;
  case (char *)0xa:
    uVar9 = 9;
    break;
  case (char *)0xb:
    uVar9 = 10;
    break;
  case (char *)0xc:
    uVar9 = 0xb;
    break;
  case (char *)0xd:
    uVar9 = 0xc;
    break;
  case (char *)0xe:
    uVar9 = 0xd;
    break;
  default:
    goto switchD_1018f7ad_caseD_f;
  case (char *)0x11:
    local_40 = 1;
  case (char *)0x12:
    uVar9 = 0x80000000;
  }
  if (local_4c < 0x10) {
LAB_1018f818:
    uVar12 = *(uint *)param_1->pad_0x0;
    uVar9 = uVar9 | (local_4c | 0xffff8000) << 0x10;
    local_4c = uVar9;
    lVar5 = CShaderProgram::EmitInst((CShaderProgram *)this,0x1f);
    if ((-1 < lVar5) && (lVar5 = CShaderProgram::Emit((CShaderProgram *)this,uVar9), -1 < lVar5)) {
      if ((*(byte *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(param_1->pad_0x0 + 4) * 4) + 4) &
          0x10) == 0) {
        pCVar2 = this->vftable->FindOutput;
        puVar14 = &local_40;
        puVar11 = &local_50;
        puVar13 = &local_54;
        CNodeVariable::Print(pCVar2);
        iVar7 = (*(code *)pCVar2)(param_1,puVar13,puVar11,puVar14);
        if (iVar7 < 0) goto LAB_1018f7e2;
        local_40 = 0;
      }
      else {
        pCVar2 = this->vftable->FindInput;
        local_40 = local_40 | (*(int *)&this->field_0x70 << 0x19) >> 0x1f;
        puVar14 = &local_50;
        puVar11 = &local_54;
        CNodeVariable::Print(pCVar2);
        iVar7 = (*(code *)pCVar2)(param_1,puVar11,puVar14);
        if (iVar7 < 0) goto LAB_1018f7e2;
      }
      local_38[0] = 0xffffffff;
      uVar9 = 0;
      local_38[1] = 0xffffffff;
      local_38[2] = 0xffffffff;
      local_38[3] = 0xffffffff;
      if (*(int *)&this->field_0x8 != 0) {
        piVar10 = *(int **)((int)&this->field_0x10 + 4);
        iVar7 = *(int *)(local_44->pad_0x0 + 4);
        do {
          iVar3 = *piVar10;
          if (iVar7 == *(int *)(iVar3 + 4)) {
            if ((*(int *)&local_44->field_0x8 == *(int *)(iVar3 + 8)) &&
               (*(int *)((int)&local_44->field_0x8 + 4) == *(int *)(iVar3 + 0xc))) {
              local_38[*(int *)(iVar3 + 0x10)] = uVar9;
            }
            iVar7 = *(int *)(local_44->pad_0x0 + 4);
          }
          uVar9 = uVar9 + 1;
          piVar10 = piVar10 + 1;
        } while (uVar9 < *(uint *)&this->field_0x8);
      }
      local_3c = (char *)0x0;
      iVar7 = 0;
      uVar9 = 0;
      do {
        if (local_38[uVar9] != 0xffffffff) {
          local_38[iVar7] = local_38[uVar9];
          iVar7 = iVar7 + 1;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < 4);
      pCVar2 = this->vftable->DestMask;
      puVar14 = &local_48;
      puVar11 = local_38;
      uVar9 = local_40;
      CNodeVariable::Print(pCVar2);
      iVar7 = (*(code *)pCVar2)(puVar11,iVar7,puVar14,uVar9);
      if (-1 < iVar7) {
        uVar16 = 0;
        uVar15 = 4;
        pCVar2 = this->vftable->MakeSemantic;
        CNodeVariable::Print(pCVar2);
        uVar8 = (*(code *)pCVar2)(uVar15,uVar16);
        uVar9 = local_4c;
        if ((local_4c & 0x7fffffff) == uVar8) {
          local_48 = local_48 | 0xf0000;
        }
        local_48 = local_48 & 0xffefffff;
        if (((*(byte *)&this->field_0x70 & 0x40) == 0) &&
           (((*(byte *)((int)&this->field_0xc8 + 4) & 0x20) != 0 ||
            ((*(uint *)local_44->pad_0x0 & 0x2000000) != 0)))) {
          local_48 = local_48 | 0x200000;
        }
        uVar15 = 0;
        pCVar2 = this->vftable->EmitDest;
        uVar8 = ((local_50 | 0xfffffff8) << 0x14 | local_50 & 0x18) << 8 | local_54 & 0x7ff |
                uVar12 >> 2 & 0x400000;
        uVar12 = local_48;
        CNodeVariable::Print(pCVar2);
        iVar7 = (*(code *)pCVar2)(uVar8,uVar12,uVar15);
        if (-1 < iVar7) {
          pCVar2 = this->vftable->EmitSize;
          CNodeVariable::Print(pCVar2);
          iVar7 = (*(code *)pCVar2)();
          if (((-1 < iVar7) &&
              (lVar5 = CShaderProgram::ValidateInst((CShaderProgram *)this), -1 < lVar5)) &&
             (param_2 != (ulong *)0x0)) {
            *param_2 = uVar9;
          }
        }
      }
    }
  }
  else {
switchD_1018f7ad_caseD_f:
  }
LAB_1018f7e2:
  lVar5 = __security_check_cookie(local_8 ^ (uint)(local_28 + 0x24));
  return lVar5;
}

// ==========================================================================
// D3DXShader::C30Program::SrcSwizzle
// Address: 1018fa70   Size: 83 bytes
// Mangled: ?SrcSwizzle@C30Program@D3DXShader@@MAEJPAIIKPAK@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::C30Program::SrcSwizzle(unsigned int *,unsigned
   int,unsigned long,unsigned long *) */

long __thiscall
D3DXShader::C30Program::SrcSwizzle
          (C30Program *this,uint *param_1,uint param_2,ulong param_3,ulong *param_4)

{
  CNodeVariable *this_00;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  
  this_00 = this->vftable->SemanticType;
  uVar3 = *(undefined4 *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *param_1 * 4) + 0x6c);
  CNodeVariable::Print(this_00);
  iVar1 = (*(code *)this_00)(uVar3);
  if (iVar1 == 0x11) {
    *param_4 = 0xe40000;
    lVar2 = 0;
  }
  else {
    lVar2 = CShaderProgram::SrcSwizzle((CShaderProgram *)this,param_1,param_2,param_3,param_4);
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::C30Program::DestRegister
// Address: 1018fad0   Size: 75 bytes
// Mangled: ?DestRegister@C30Program@D3DXShader@@MAEJPAVCArgument@2@PAK1PAH@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::C30Program::DestRegister(class
   D3DXShader::CArgument *,unsigned long *,unsigned long *,int *) */

long __thiscall
D3DXShader::C30Program::DestRegister
          (C30Program *this,CArgument *param_1,ulong *param_2,ulong *param_3,int *param_4)

{
  CNodeVariable *this_00;
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  
  lVar1 = CShaderProgram::DestRegister((CShaderProgram *)this,param_1,param_2,param_3,param_4);
  if (-1 < lVar1) {
    this_00 = this->vftable->SemanticType;
    uVar3 = *(undefined4 *)((int)&param_1->field_0x68 + 4);
    CNodeVariable::Print(this_00);
    iVar2 = (*(code *)this_00)(uVar3);
    if (iVar2 == 0x11) {
      *param_4 = 1;
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::C30Program::DestMask
// Address: 1018fb30   Size: 362 bytes
// Mangled: ?DestMask@C30Program@D3DXShader@@MAEJPAIIPAKH@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::C30Program::DestMask(unsigned int *,unsigned
   int,unsigned long *,int) */

long __thiscall
D3DXShader::C30Program::DestMask
          (C30Program *this,uint *param_1,uint param_2,ulong *param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint local_c;
  uint local_8;
  
  uVar3 = 0;
  if (param_4 == 0) {
    local_c = 0;
    uVar4 = (*(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *param_1 * 4) + 0x3c) & 0x200
            ) << 0xb;
    local_8 = uVar4;
    if (param_2 != 0) {
      do {
        local_8 = 0;
        iVar2 = *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + (int)param_1[local_c] * 4)
                        + 0x10);
        if (iVar2 == 0) {
          local_8 = 0x10000;
        }
        else if (iVar2 == 1) {
          local_8 = 0x20000;
        }
        else if (iVar2 == 2) {
          local_8 = 0x40000;
        }
        else if (iVar2 == 3) {
          local_8 = 0x80000;
        }
        if ((uVar4 & local_8) != 0) {
          CProgram::Error((CProgram *)param_1[local_c],(CNode *)this,
                          *(uint *)(*(int *)&this->field_0x100 + 0x3c),(char *)0x12d5,
                          "internal error: overlapping output writes");
        }
        uVar4 = uVar4 | local_8;
        local_c = local_c + 1;
      } while (local_c < param_2);
      goto LAB_1018fbe7;
    }
  }
  else {
    uVar4 = 0xf0000;
LAB_1018fbe7:
    local_8 = uVar4;
  }
  if ((*(byte *)&this->field_0x70 & 0x40) == 0) {
    if ((*(byte *)((int)&this->field_0xc8 + 4) & 0x20) == 0) {
      uVar4 = 0;
      bVar5 = param_2 == 0;
      if (param_2 != 0) {
        do {
          puVar1 = *(uint **)(*(int *)((int)&this->field_0x10 + 4) + param_1[uVar4] * 4);
          if (((*puVar1 & 0x2000000) == 0) &&
             ((((*(byte *)(*(int *)(*(int *)&this->field_0x10 + puVar1[1] * 4) + 4) & 1) == 0 ||
               (puVar1[0x12] == 0xffffffff)) || (puVar1[0x15] != 0xffffffff)))) break;
          uVar4 = uVar4 + 1;
        } while (uVar4 < param_2);
        bVar5 = uVar4 == param_2;
      }
      if (!bVar5) goto LAB_1018fc54;
    }
    local_8 = local_8 | 0x200000;
  }
LAB_1018fc54:
  if ((((*(byte *)((int)&this->field_0xc8 + 4) & 1) != 0) && (*(int *)(this->pad_0x110 + 0x14) != 0)
      ) && (param_2 != 0)) {
    do {
      puVar1 = param_1 + uVar3;
      iVar2 = *(int *)&this->field_0x128 * 6 + uVar3;
      uVar3 = uVar3 + 1;
      *(uint *)(*(int *)(this->pad_0x110 + 0x14) + -0x10 + iVar2 * 4) = *puVar1;
    } while (uVar3 < param_2);
  }
  *param_3 = local_8;
  return 0;
}

// ==========================================================================
// D3DXShader::C30Program::GetArgumentName
// Address: 1018fca0   Size: 178 bytes
// Mangled: ?GetArgumentName@C30Program@D3DXShader@@MAEXPAVCArgument@2@PADI@Z
// ==========================================================================
/* protected: virtual void __thiscall D3DXShader::C30Program::GetArgumentName(class
   D3DXShader::CArgument *,char *,unsigned int) */

void __thiscall
D3DXShader::C30Program::GetArgumentName
          (C30Program *this,CArgument *param_1,char *param_2,uint param_3)

{
  undefined **ppuVar1;
  CNodeVariable *pCVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  
  if ((*(int *)(param_1->pad_0x0 + 4) == *(int *)&this->field_0x80) ||
     (*(int *)(param_1->pad_0x0 + 4) == *(int *)((int)&this->field_0x80 + 4))) {
    uVar4 = *(undefined4 *)((int)&param_1->field_0x68 + 4);
    pCVar2 = this->vftable->SemanticType;
    CNodeVariable::Print(pCVar2);
    puVar3 = (undefined *)(*(code *)pCVar2)(uVar4);
    ppuVar6 = &g_30InputOutput;
    puVar5 = DAT_101d3c78;
    while ((puVar5 != (undefined *)0xffffffff && (puVar5 != puVar3))) {
      ppuVar1 = ppuVar6 + 0xd;
      ppuVar6 = ppuVar6 + 9;
      puVar5 = *ppuVar1;
    }
    if (ppuVar6[4] != (undefined *)0xffffffff) {
      pCVar2 = this->vftable->SemanticIndex;
      uVar4 = *(undefined4 *)((int)&param_1->field_0x68 + 4);
      CNodeVariable::Print(pCVar2);
      uVar4 = (*(code *)pCVar2)(uVar4);
      StringCbPrintfA(param_2,param_3,"%s%s%u",
                      **(undefined4 **)
                        (*(int *)&this->field_0x10 + *(int *)(param_1->pad_0x0 + 4) * 4),*ppuVar6,
                      uVar4);
      param_2[param_3 - 1] = '\0';
      return;
    }
  }
  CProgram::GetArgumentName((CProgram *)this,param_1,param_2,param_3);
  return;
}

// ==========================================================================
// D3DXShader::C30Program::ConstrainPortsArgumentTest
// Address: 1018fd60   Size: 155 bytes
// Mangled: ?ConstrainPortsArgumentTest@C30Program@D3DXShader@@MAEJPAVCInstruction@2@I@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::C30Program::ConstrainPortsArgumentTest(class
   D3DXShader::CInstruction *,unsigned int) */

long __thiscall
D3DXShader::C30Program::ConstrainPortsArgumentTest
          (C30Program *this,CInstruction *param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = *(uint *)param_1->pad_0x0 & 0xfff00000;
  if (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                       *(int *)(*(int *)&param_1->field_0x8 +
                               (*(uint *)param_1->pad_0x0 & 0xfffff) * param_2 * 4) * 4) + 0x6c) ==
      0x11) {
    if (uVar2 == 0x30000000) {
      bVar3 = param_2 == 0;
LAB_1018fdcc:
      if (!bVar3) goto LAB_1018fd91;
    }
    else if (uVar2 < 0x73800001) {
      if (((uVar2 != 0x73800000) && (uVar2 != 0x10f00000)) &&
         ((uVar2 != 0x73500000 && (uVar2 != 0x73600000)))) {
        bVar3 = uVar2 == 0x73700000;
        goto LAB_1018fdcc;
      }
    }
    else if (((uVar2 != 0x74400000) && (uVar2 != 0x74500000)) && (uVar2 != 0x74600000)) {
      return (uint)(uVar2 == 0x74700000);
    }
    lVar1 = 1;
  }
  else {
LAB_1018fd91:
    lVar1 = 0;
  }
  return lVar1;
}

