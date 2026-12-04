// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CVSProgram
#include "../types.h"

// ==========================================================================
// D3DXShader::CVSProgram::`vector_deleting_destructor'
// Address: 101795a0   Size: 40 bytes
// Mangled: ??_ECVSProgram@D3DXShader@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall D3DXShader::CVSProgram::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
D3DXShader::CVSProgram::_vector_deleting_destructor_(CVSProgram *this,uint param_1)

{
  this->vftable = (CVSProgram_vtbl *)&_vftable_;
  CShaderProgram::~CShaderProgram((CShaderProgram *)this);
  if ((param_1 & 1) != 0) {
    BasePrivate::Delete(this);
  }
  return this;
}

// ==========================================================================
// D3DXShader::CVSProgram::InitCaps
// Address: 101795d0   Size: 366 bytes
// Mangled: ?InitCaps@CVSProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CVSProgram::InitCaps(void) */

long __thiscall D3DXShader::CVSProgram::InitCaps(CVSProgram *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)&this->field_0xc8;
  uVar2 = *(uint *)&this->field_0x70;
  *(int *)&this->field_0x108 = iVar1;
  *(uint *)&this->field_0x70 = uVar2 | 0x40;
  if (iVar1 == -0x1feff) {
    uVar3 = *(uint *)((int)&this->field_0x68 + 4) | 0x1000000;
    *(undefined4 *)((int)&this->field_0x60 + 4) = 10;
    uVar2 = uVar2 | 0x2042;
  }
  else {
    if (iVar1 != -0x1fe00) {
      if (iVar1 == -0x1fdfe) {
        uVar3 = *(uint *)((int)&this->field_0x68 + 4) | 0x40200100;
        *(undefined4 *)&this->field_0x30 = 1;
        uVar4 = 0xd;
        *(undefined4 *)&this->field_0x60 = 0x10;
        uVar2 = uVar2 | 0x44;
        *(undefined4 *)&this->field_0x40 = 0x10;
        *(undefined4 *)&this->field_0x68 = 0xff;
        *(undefined4 *)((int)&this->field_0x60 + 4) = 1;
        *(undefined4 *)(this->pad_0x48 + 0xc) = 8;
        *(undefined4 *)&this->field_0x58 = 0x18;
        *(undefined4 *)((int)&this->field_0x58 + 4) = 1;
        *(undefined4 *)&this->field_0xc8 = 0xfffe0201;
      }
      else {
        if (iVar1 != -0x1fd01) {
          CProgram::Error((CProgram *)this,(CNode *)this,0,(char *)0x0,
                          "internal error: no profile exists for this vertex shader version");
          return -0x7fffbffb;
        }
        *(undefined4 *)&this->field_0x68 = 0xff;
        *(undefined4 *)(this->pad_0x48 + 0xc) = 0x10;
        *(undefined4 *)&this->field_0x30 = 1;
        uVar4 = 0x20;
        *(undefined4 *)&this->field_0x60 = 0x800;
        *(undefined4 *)&this->field_0x40 = 0x800;
        *(undefined4 *)((int)&this->field_0x60 + 4) = 1;
        uVar3 = *(uint *)((int)&this->field_0x68 + 4) | 0x40200100;
        *(undefined4 *)&this->field_0x58 = 0x18;
        uVar2 = uVar2 | 0x44;
        *(undefined4 *)((int)&this->field_0x58 + 4) = 4;
      }
      goto LAB_10179710;
    }
    uVar3 = *(uint *)((int)&this->field_0x68 + 4) | 0x200100;
    *(undefined4 *)&this->field_0x30 = 1;
    *(undefined4 *)&this->field_0x60 = 0x10;
    uVar2 = uVar2 | 0x42;
    *(undefined4 *)&this->field_0x40 = 0x10;
    *(undefined4 *)&this->field_0x68 = 0xff;
    *(undefined4 *)((int)&this->field_0x60 + 4) = 1;
    *(undefined4 *)(this->pad_0x48 + 0xc) = 8;
    *(undefined4 *)((int)&this->field_0x58 + 4) = 1;
  }
  uVar4 = 0xc;
LAB_10179710:
  *(uint *)((int)&this->field_0x68 + 4) = uVar3;
  *(uint *)&this->field_0x70 = uVar2 | 0x300;
  *(undefined4 *)&this->field_0x38 = 0x2000;
  *(undefined4 *)((int)&this->field_0x28 + 4) = uVar4;
  *(undefined4 *)&this->field_0x28 = 0x10;
  *(uint *)((int)&this->field_0x68 + 4) = uVar3 | 0x40;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0x10;
  *(undefined4 *)&this->field_0x1d0 = uVar4;
  return 0;
}

// ==========================================================================
// D3DXShader::CVSProgram::ValidateOutput
// Address: 10179750   Size: 444 bytes
// Mangled: ?ValidateOutput@CVSProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CVSProgram::ValidateOutput(void) */

long __thiscall D3DXShader::CVSProgram::ValidateOutput(CVSProgram *this)

{
  int iVar1;
  CNodeVariable *pCVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  CProgram *this_00;
  uint uVar8;
  undefined4 uVar9;
  CProgram *local_2c;
  uint local_1c;
  int local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  if (*(int *)&this->field_0x158 == 0) {
    bVar3 = false;
    local_18[0] = 0;
    this_00 = (CProgram *)0x0;
    bVar4 = false;
    local_1c = 0;
    local_2c = (CProgram *)0x0;
    local_18[1] = 0;
    local_18[2] = 0;
    local_18[3] = 0;
    uVar8 = 0;
    if (*(int *)&this->field_0x8 != 0) {
      do {
        iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + (int)local_2c * 4);
        if ((*(byte *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar1 + 4) * 4) + 4) & 0x20) !=
            0) {
          uVar9 = *(undefined4 *)(iVar1 + 0x6c);
          pCVar2 = this->vftable->SemanticType;
          CNodeVariable::Print(pCVar2);
          iVar5 = (*(code *)pCVar2)(uVar9);
          pCVar2 = this->vftable->SemanticIndex;
          uVar9 = *(undefined4 *)(iVar1 + 0x6c);
          CNodeVariable::Print(pCVar2);
          iVar6 = (*(code *)pCVar2)(uVar9);
          if (iVar5 == 1) {
            if (iVar6 == 0) {
              local_1c = *(uint *)(iVar1 + 0x60);
              local_18[*(int *)(iVar1 + 0x10)] = 1;
            }
          }
          else if (iVar5 == 5) {
            if (((iVar6 == 0) && (*(int *)(iVar1 + 0x10) != 0)) && (!bVar4)) {
              CProgram::Error((CProgram *)0x0,(CNode *)this,*(uint *)(iVar1 + 0x60),(char *)0x11bc,
                              "PSIZE must be a scalar");
              bVar4 = true;
            }
          }
          else if (((iVar5 == 0xc) && (iVar6 == 0)) && ((*(int *)(iVar1 + 0x10) != 0 && (!bVar3))))
          {
            CProgram::Error((CProgram *)0x0,(CNode *)this,*(uint *)(iVar1 + 0x60),(char *)0x11bc,
                            "FOG must be a scalar");
            bVar3 = true;
          }
        }
        this_00 = (CProgram *)((int)&local_2c->vftable + 1);
        uVar8 = local_1c;
        local_2c = this_00;
      } while (this_00 < *(CProgram **)&this->field_0x8);
    }
    if ((byte)((~-(local_18[0] == 0) & 1U) + (~-(local_18[2] == 0) & 1U) +
              (~-(local_18[1] == 0) & 1U) + (~-(local_18[3] == 0) & 1U)) != '\x04') {
      CProgram::Error(this_00,(CNode *)this,uVar8,(char *)0x11bd,
                      "vertex shader must minimally write all four components of POSITION");
    }
  }
  lVar7 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar7;
}

// ==========================================================================
// D3DXShader::CVSProgram::FindOutput
// Address: 10179920   Size: 220 bytes
// Mangled: ?FindOutput@CVSProgram@D3DXShader@@MAEJPAVCArgument@2@AAK1PAH@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CVSProgram::FindOutput(class D3DXShader::CArgument
   *,unsigned long &,unsigned long &,int *) */

long __thiscall
D3DXShader::CVSProgram::FindOutput
          (CVSProgram *this,CArgument *param_1,ulong *param_2,ulong *param_3,int *param_4)

{
  CNodeVariable *pCVar1;
  int iVar2;
  ulong uVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)((int)&param_1->field_0x68 + 4);
  pCVar1 = this->vftable->SemanticType;
  CNodeVariable::Print(pCVar1);
  iVar2 = (*(code *)pCVar1)(uVar4);
  uVar4 = *(undefined4 *)((int)&param_1->field_0x68 + 4);
  pCVar1 = this->vftable->SemanticIndex;
  CNodeVariable::Print(pCVar1);
  uVar3 = (*(code *)pCVar1)(uVar4);
  *param_2 = uVar3;
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (iVar2 == 1) {
    if (*param_2 == 0) {
      *param_3 = 4;
      *param_2 = 0;
      return 0;
    }
    return -0x7fffbffb;
  }
  if (iVar2 == 5) {
    if (*param_2 != 0) {
      return -0x7fffbffb;
    }
    *param_3 = 4;
    *param_2 = 2;
  }
  else {
    if (iVar2 != 0xc) {
      if (iVar2 == 0xb) {
        if (*param_2 < 2) {
          *param_3 = 5;
          return 0;
        }
        return -0x7fffbffb;
      }
      if (iVar2 == 6) {
        if (*param_2 < 8) {
          *param_3 = 6;
          return 0;
        }
        return -0x7fffbffb;
      }
      if (iVar2 == 0xffff) {
        *param_3 = 0;
        return 0;
      }
      return -0x7fffbffb;
    }
    if (*param_2 != 0) {
      return -0x7fffbffb;
    }
    *param_3 = 4;
    *param_2 = 1;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 1;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CVSProgram::FindInput
// Address: 10179a10   Size: 93 bytes
// Mangled: ?FindInput@CVSProgram@D3DXShader@@MAEJPAVCArgument@2@AAK1@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CVSProgram::FindInput(class D3DXShader::CArgument
   *,unsigned long &,unsigned long &) */

long __thiscall
D3DXShader::CVSProgram::FindInput(CVSProgram *this,CArgument *param_1,ulong *param_2,ulong *param_3)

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
  else {
    *param_3 = 1;
    uVar3 = *(ulong *)((int)&param_1->field_0x8 + 4);
  }
  *param_2 = uVar3;
  return 0;
}

// ==========================================================================
// D3DXShader::CVSProgram::GenerateCode
// Address: 10179a80   Size: 35 bytes
// Mangled: ?GenerateCode@CVSProgram@D3DXShader@@UAEJPAPAUID3DXBuffer@@@Z
// ==========================================================================
/* public: virtual long __thiscall D3DXShader::CVSProgram::GenerateCode(struct ID3DXBuffer * *) */

long __thiscall D3DXShader::CVSProgram::GenerateCode(CVSProgram *this,ID3DXBuffer **param_1)

{
  long lVar1;
  
  *(uint *)(this->pad_0x140 + 0x14) = (uint)(0x100 < *(ushort *)&this->field_0xc8);
  lVar1 = CShaderProgram::GenerateCode((CShaderProgram *)this,param_1);
  return lVar1;
}

// ==========================================================================
// D3DXShader::CVSProgram::VSMatchDST
// Address: 10179aa9   Size: 1873 bytes
// Mangled: ?VSMatchDST@CVSProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CVSProgram::VSMatchDST(void) */

long __thiscall D3DXShader::CVSProgram::VSMatchDST(CVSProgram *this)

{
  uint *puVar1;
  CProgram *pCVar2;
  int iVar3;
  int iVar4;
  CInstruction *this_00;
  bool bVar5;
  uint uVar6;
  CInstruction *pCVar7;
  long lVar8;
  bool bVar9;
  uint uVar10;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar11;
  CProgram *pCVar12;
  int *piVar13;
  CProgram *pCVar14;
  uint extraout_EDX;
  int iVar15;
  CD3DXNEW *unaff_ESI;
  CProgram *pCVar16;
  CProgram *pCVar17;
  uint unaff_EDI;
  int iVar18;
  char *pcVar19;
  CProgram *local_60;
  uint local_5c;
  int *local_50;
  CProgram *local_4c;
  uint *local_48;
  CProgram *local_40;
  uint *local_3c;
  int *local_38;
  CProgram *local_34;
  int *local_30;
  CProgram *local_2c;
  int aiStack_28 [4];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  puVar1 = *(uint **)&this->field_0x100;
  pCVar16 = (CProgram *)(*puVar1 & 0xfffff);
  local_60 = (CProgram *)0x1;
  if (pCVar16 != (CProgram *)0x0) {
    uVar11 = puVar1[1];
    local_5c = 0;
    if (uVar11 / (uint)pCVar16 != 0) {
      do {
        local_34 = (CProgram *)0xffffffff;
        local_2c = (CProgram *)0x0;
        local_18[0] = 0xffffffff;
        local_40 = (CProgram *)0x0;
        local_38 = (int *)0x0;
        local_3c = (uint *)0x0;
        local_18[1] = 0xffffffff;
        local_48 = (uint *)0x0;
        pCVar17 = (CProgram *)0xffffffff;
        local_18[2] = 0xffffffff;
        local_18[3] = 0xffffffff;
        if (pCVar16 != (CProgram *)0x0) {
          local_50 = (int *)(*(int *)(*(int *)&this->field_0x100 + 8) + local_5c * (int)pCVar16 * 4)
          ;
          local_4c = pCVar16;
          do {
            pCVar2 = (CProgram *)*local_50;
            iVar18 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + (int)pCVar2 * 4);
            iVar15 = *(int *)(iVar18 + 0x10);
            if (iVar15 == 0) {
              uVar6 = *(uint *)(iVar18 + 0x48);
              if ((uVar6 != 0xffffffff) && (local_40 == (CProgram *)0x0)) {
                local_40 = *(CProgram **)(*(int *)&this->field_0x18 + uVar6 * 4);
LAB_10179c7a:
                local_18[(int)local_2c] = uVar6;
                aiStack_28[(int)local_2c] = (int)pCVar2;
                goto LAB_10179be3;
              }
            }
            else if (iVar15 == 1) {
              uVar6 = *(uint *)(iVar18 + 0x48);
              if ((uVar6 != 0xffffffff) && (local_38 == (int *)0x0)) {
                local_38 = *(int **)(*(int *)&this->field_0x18 + uVar6 * 4);
                goto LAB_10179c7a;
              }
            }
            else if (iVar15 == 2) {
              if (pCVar17 == (CProgram *)0xffffffff) {
                local_18[(int)local_2c] = 0xffffffff;
                iVar18 = *(int *)(iVar18 + 0x48);
                aiStack_28[(int)local_2c] = (int)pCVar2;
                pCVar17 = pCVar2;
                if (iVar18 != -1) {
                  local_3c = *(uint **)(*(int *)&this->field_0x18 + iVar18 * 4);
                  if ((*local_3c & 0xfff00000) == 0x10000000) {
                    uVar10 = 0;
                    uVar6 = *local_3c & 0xfffff;
                    if (uVar6 != 0) {
                      local_30 = (int *)local_3c[4];
                      do {
                        if ((CProgram *)*local_30 == pCVar2) {
                          pCVar17 = *(CProgram **)(local_3c[2] + uVar10 * 4);
                          break;
                        }
                        local_30 = local_30 + 1;
                        uVar10 = uVar10 + 1;
                      } while (uVar10 < uVar6);
                    }
                  }
                  else {
                    local_3c = (uint *)0x0;
                  }
                }
                goto LAB_10179be3;
              }
            }
            else if ((iVar15 == 3) && (local_34 == (CProgram *)0xffffffff)) {
              local_18[(int)local_2c] = 0xffffffff;
              iVar18 = *(int *)(iVar18 + 0x48);
              aiStack_28[(int)local_2c] = (int)pCVar2;
              local_34 = pCVar2;
              if (iVar18 != -1) {
                local_48 = *(uint **)(*(int *)&this->field_0x18 + iVar18 * 4);
                if ((*local_48 & 0xfff00000) == 0x10000000) {
                  uVar10 = 0;
                  uVar6 = *local_48 & 0xfffff;
                  if (uVar6 != 0) {
                    local_30 = (int *)local_48[4];
                    do {
                      if ((CProgram *)*local_30 == pCVar2) {
                        local_34 = *(CProgram **)(local_48[2] + uVar10 * 4);
                        break;
                      }
                      local_30 = local_30 + 1;
                      uVar10 = uVar10 + 1;
                    } while (uVar10 < uVar6);
                  }
                }
                else {
                  local_48 = (uint *)0x0;
                }
              }
LAB_10179be3:
              local_2c = (CProgram *)((int)&local_2c->vftable + 1);
            }
            pCVar2 = local_2c;
            local_50 = local_50 + 1;
            local_4c = (CProgram *)((int)&local_4c[-1].field_0xe0 + 7);
          } while (local_4c != (CProgram *)0x0);
          if ((local_2c == pCVar16) && ((CProgram *)0x1 < local_2c)) {
            pCVar12 = (CProgram *)0x0;
            if (local_38 != (int *)0x0) {
              if (*local_38 == 0x20500001) {
                if (((pCVar17 != (CProgram *)0xffffffff) && (pCVar17 != *(CProgram **)local_38[2]))
                   && (pCVar17 != (CProgram *)((int *)local_38[2])[1])) {
                  pCVar12 = (CProgram *)0x1;
                }
                if (local_34 != (CProgram *)0xffffffff) {
                  piVar13 = (int *)local_38[2];
                  pCVar14 = (CProgram *)*piVar13;
                  if ((local_34 != pCVar14) && (local_34 != (CProgram *)piVar13[1])) {
                    pCVar12 = local_60;
                  }
                  if (pCVar17 != (CProgram *)0xffffffff) {
                    if (local_34 == pCVar17) {
                      if (pCVar14 != (CProgram *)piVar13[1]) {
                        pCVar12 = (CProgram *)0x1;
                      }
                    }
                    else if (pCVar14 == (CProgram *)piVar13[1]) goto LAB_10179d27;
                  }
                }
              }
              else {
LAB_10179d27:
                pCVar12 = (CProgram *)0x1;
              }
            }
            if (((local_40 == (CProgram *)0x0) ||
                (((*(int *)local_40 == 0x10000001 &&
                  (iVar18 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                    **(int **)((int)local_40 + 8) * 4),
                  (*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar18 + 4) * 4) + 4) &
                  0x100) != 0)) && (*(double *)(iVar18 + 0x20) == 1.0)))) &&
               (pCVar12 == (CProgram *)0x0)) {
              local_4c = (CProgram *)0x0;
              do {
                uVar6 = local_18[(int)local_4c];
                if (uVar6 != 0xffffffff) {
                  bVar9 = true;
                  local_30 = (int *)(puVar1[2] + local_5c * (int)pCVar16 * 4);
                  local_40 = pCVar16;
                  local_2c = pCVar16;
                  do {
                    iVar18 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + *local_30 * 4);
                    bVar5 = false;
                    if (*(uint *)(this->pad_0xd0 + 0x2c) <= *(uint *)(iVar18 + 0x50)) {
                      bVar5 = bVar9;
                    }
                    bVar9 = false;
                    if (*(uint *)(iVar18 + 0x4c) <= uVar6) {
                      bVar9 = bVar5;
                    }
                    if (((local_3c == (uint *)0x0) && (*(int *)(iVar18 + 0x10) == 2)) ||
                       ((local_48 == (uint *)0x0 && (*(int *)(iVar18 + 0x10) == 3)))) {
                      local_40 = (CProgram *)((int)&local_40[-1].field_0xe0 + 7);
                    }
                    else if (*(uint *)(iVar18 + 0x54) < uVar6) {
                      bVar9 = false;
                    }
                    local_30 = local_30 + 1;
                    local_2c = (CProgram *)((int)&local_2c[-1].field_0xe0 + 7);
                  } while (local_2c != (CProgram *)0x0);
                  pCVar12 = (CProgram *)0x0;
                  do {
                    if (local_18[(int)pCVar12] != 0xffffffff) {
                      iVar18 = *(int *)(*(int *)&this->field_0x18 + local_18[(int)pCVar12] * 4);
                      iVar15 = *(int *)(iVar18 + 4);
                      if (iVar15 != 0) {
                        piVar13 = *(int **)(iVar18 + 8);
                        do {
                          iVar18 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar13 * 4);
                          if (((local_18[(int)local_4c] < *(uint *)(iVar18 + 0x48)) &&
                              (*(int *)(iVar18 + 0x48) != -1)) ||
                             (*(uint *)(iVar18 + 0x50) < local_18[(int)local_4c])) {
                            bVar9 = false;
                          }
                          piVar13 = piVar13 + 1;
                          iVar15 = iVar15 + -1;
                        } while (iVar15 != 0);
                      }
                    }
                    pCVar12 = (CProgram *)((int)&pCVar12->vftable + 1);
                  } while (pCVar12 < pCVar2);
                  if (bVar9) {
                    if ((CProgram *)&DAT_00000002 <= local_40) {
                      pCVar7 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
                      if ((pCVar7 == (CInstruction *)0x0) ||
                         (pCVar7 = (CInstruction *)CInstruction::CInstruction(pCVar7),
                         pCVar7 == (CInstruction *)0x0)) goto LAB_1017a1eb;
                      lVar8 = CInstruction::Initialize
                                        (pCVar7,(uint)local_40 & 0xfffff | 0x70900000,
                                         (int)local_40 * 2,(uint)local_40,0);
                      uVar11 = extraout_ECX;
                      if (-1 < lVar8) {
                        lVar8 = CInstruction::Instance(pCVar7,*(CInstruction **)&this->field_0x100);
                        uVar11 = extraout_ECX_00;
                        if (-1 < lVar8) {
                          pCVar16 = (CProgram *)0x0;
                          iVar18 = (int)local_40 << 2;
                          goto LAB_10179fa7;
                        }
                      }
                      CInstruction::_scalar_deleting_destructor_(pCVar7,uVar11);
                      goto LAB_1017a1eb;
                    }
                    break;
                  }
                }
                local_4c = (CProgram *)((int)&local_4c->vftable + 1);
              } while (local_4c < pCVar2);
            }
          }
        }
        local_5c = local_5c + 1;
      } while (local_5c < uVar11 / (uint)pCVar16);
    }
  }
  goto LAB_1017a1eb;
LAB_10179fa7:
  do {
    if (local_38 == (int *)0x0) {
      if (local_34 == (CProgram *)0xffffffff) {
        pCVar12 = pCVar17;
        if (pCVar17 != (CProgram *)0xffffffff) goto LAB_1017a00b;
      }
      else {
        pCVar12 = local_34;
        if (pCVar17 == (CProgram *)0xffffffff) {
LAB_1017a00b:
          *(CProgram **)(*(int *)&pCVar7->field_0x8 + (int)pCVar16 * 4) = pCVar12;
          *(CProgram **)(iVar18 + *(int *)&pCVar7->field_0x8) = pCVar12;
          goto LAB_1017a017;
        }
      }
      pcVar19 = "internal error: DST test failure";
      CProgram::Error(pCVar12,(CNode *)this,*(uint *)(*(int *)&this->field_0x100 + 0x3c),
                      (char *)0x12d9);
      CInstruction::_scalar_deleting_destructor_(pCVar7,(uint)pcVar19);
      goto LAB_1017a1eb;
    }
    *(undefined4 *)(*(int *)&pCVar7->field_0x8 + (int)pCVar16 * 4) = *(undefined4 *)local_38[2];
    *(undefined4 *)(iVar18 + *(int *)&pCVar7->field_0x8) = *(undefined4 *)(local_38[2] + 4);
LAB_1017a017:
    pCVar16 = (CProgram *)((int)&pCVar16->vftable + 1);
    iVar18 = iVar18 + 4;
  } while (pCVar16 < local_40);
  pCVar12 = (CProgram *)0x0;
  pCVar16 = (CProgram *)0x0;
  do {
    iVar18 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + aiStack_28[(int)pCVar16] * 4);
    if (((local_3c != (uint *)0x0) || (*(int *)(iVar18 + 0x10) != 2)) &&
       ((local_48 != (uint *)0x0 || (*(int *)(iVar18 + 0x10) != 3)))) {
      *(int *)(*(int *)&pCVar7->field_0x10 + (int)pCVar12 * 4) = aiStack_28[(int)pCVar16];
      pCVar12 = (CProgram *)((int)&pCVar12->vftable + 1);
    }
    if (local_40 < pCVar12) {
      CProgram::Error(pCVar16,(CNode *)this,*(uint *)(*(int *)&this->field_0x100 + 0x3c),
                      (char *)0x12da,"internal error: DST test failure");
      uVar11 = extraout_ECX_02;
LAB_1017a1d2:
      CInstruction::_scalar_deleting_destructor_(pCVar7,uVar11);
      goto LAB_1017a1eb;
    }
    pCVar16 = (CProgram *)((int)&pCVar16->vftable + 1);
  } while (pCVar16 < pCVar2);
  pCVar16 = *(CProgram **)((int)&pCVar7->field_0x8 + 4);
  pCVar12 = (CProgram *)0x0;
  if (pCVar16 != (CProgram *)0x0) {
    do {
      pCVar14 = local_60;
      if (local_60 < pCVar16) {
        do {
          iVar18 = *(int *)((int)&this->field_0x10 + 4);
          iVar15 = *(int *)&pCVar7->field_0x10;
          iVar3 = *(int *)(iVar18 + *(int *)(iVar15 + (int)pCVar12 * 4) * 4);
          iVar4 = *(int *)(iVar15 + (int)pCVar14 * 4);
          iVar18 = *(int *)(iVar18 + iVar4 * 4);
          if (*(uint *)(iVar18 + 0x10) < *(uint *)(iVar3 + 0x10)) {
            *(undefined4 *)(iVar15 + (int)pCVar14 * 4) = *(undefined4 *)(iVar15 + (int)pCVar12 * 4);
            *(int *)(*(int *)&pCVar7->field_0x10 + (int)pCVar12 * 4) = iVar4;
          }
          if (*(int *)(iVar3 + 0x10) == *(int *)(iVar18 + 0x10)) {
            CProgram::Error(pCVar12,(CNode *)this,*(uint *)(*(int *)&this->field_0x100 + 0x3c),
                            (char *)0x12db,"internal error: multiple write to same output");
            uVar11 = extraout_ECX_01;
            goto LAB_1017a1d2;
          }
          pCVar16 = *(CProgram **)((int)&pCVar7->field_0x8 + 4);
          pCVar14 = (CProgram *)((int)&pCVar14->vftable + 1);
        } while (pCVar14 < pCVar16);
      }
      pCVar12 = (CProgram *)((int)&pCVar12->vftable + 1);
      local_60 = (CProgram *)((int)&local_60->vftable + 1);
    } while (pCVar12 < pCVar16);
  }
  pCVar16 = (CProgram *)0x0;
  do {
    if (local_18[(int)pCVar16] != 0xffffffff) {
      **(undefined4 **)(*(int *)&this->field_0x18 + local_18[(int)pCVar16] * 4) = 0;
    }
    pCVar16 = (CProgram *)((int)&pCVar16->vftable + 1);
  } while (pCVar16 < pCVar2);
  if (local_3c != (uint *)0x0) {
    if (*local_3c == 0x10000001) {
      *local_3c = 0;
    }
    else if (*local_3c == 0x10000002) {
      piVar13 = (int *)local_3c[2];
      if (((CProgram *)*piVar13 == pCVar17) && ((CProgram *)piVar13[1] == local_34)) {
        *local_3c = 0;
      }
      if (((CProgram *)piVar13[1] == pCVar17) && ((CProgram *)*piVar13 == local_34)) {
        *local_3c = 0;
      }
    }
  }
  if (local_48 != (uint *)0x0) {
    if (*local_48 == 0x10000001) {
LAB_1017a13a:
      *local_48 = 0;
    }
    else if (*local_48 == 0x10000002) {
      piVar13 = (int *)local_48[2];
      if (((CProgram *)*piVar13 == pCVar17) && ((CProgram *)piVar13[1] == local_34)) {
        *local_48 = 0;
      }
      if (((CProgram *)piVar13[1] == pCVar17) && ((CProgram *)*piVar13 == local_34))
      goto LAB_1017a13a;
    }
  }
  this_00 = *(CInstruction **)(*(int *)&this->field_0x18 + uVar6 * 4);
  if (this_00 != (CInstruction *)0x0) {
    CInstruction::_scalar_deleting_destructor_(this_00,(uint)this_00);
    uVar6 = extraout_EDX;
  }
  *(CInstruction **)(*(int *)&this->field_0x18 + uVar6 * 4) = pCVar7;
LAB_1017a1eb:
  lVar8 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar8;
}

// ==========================================================================
// D3DXShader::CVSProgram::Translate
// Address: 1017a200   Size: 1338 bytes
// Mangled: ?Translate@CVSProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CVSProgram::Translate(void) */

long __thiscall D3DXShader::CVSProgram::Translate(CVSProgram *this)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  CVSProgram *extraout_ECX;
  CVSProgram *extraout_ECX_00;
  CVSProgram *extraout_ECX_01;
  CVSProgram *extraout_ECX_02;
  CVSProgram *extraout_ECX_03;
  CVSProgram *extraout_ECX_04;
  CVSProgram *extraout_ECX_05;
  CVSProgram *extraout_ECX_06;
  CVSProgram *pCVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  
  uVar6 = 0;
  puVar8 = (uint *)((int)&this->field_0x8 + 4);
  uVar2 = 0;
  pCVar5 = this;
  if (*puVar8 != 0) {
    do {
      iVar4 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar6;
      pCVar5 = *(CVSProgram **)(iVar4 + uVar6 * 4);
      *(CVSProgram **)&this->field_0x100 = pCVar5;
      uVar2 = (uint)pCVar5->vftable & 0xfff00000;
      if (uVar2 == 0x10400000) {
        if ((*(uint *)&this->field_0x70 & 0x2000) != 0) {
          pCVar5->vftable =
               (CVSProgram_vtbl *)(*(uint *)((int)&pCVar5->field_0x8 + 4) & 0xfffff | 0x71000000);
        }
      }
      else if (uVar2 == 0x11400000) {
        lVar3 = CShaderProgram::MatchBREAK((CShaderProgram *)this);
        pCVar5 = extraout_ECX;
        if (lVar3 < 0) {
          return lVar3;
        }
      }
      uVar2 = *puVar8;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar2);
  }
  if ((*(byte *)((int)&this->field_0xc8 + 4) & 4) == 0) {
    uVar6 = 0;
    if (uVar2 != 0) {
      do {
        iVar4 = *(int *)&this->field_0x18;
        *(uint *)(this->pad_0xd0 + 0x2c) = uVar6;
        puVar8 = *(uint **)(iVar4 + uVar6 * 4);
        *(uint **)&this->field_0x100 = puVar8;
        uVar2 = *puVar8 & 0xfff00000;
        if (uVar2 == 0x10100000) {
          iVar4 = CShaderProgram::MatchNEG((CShaderProgram *)this,1);
          pCVar5 = extraout_ECX_06;
LAB_1017a32f:
          if (iVar4 < 0) {
            return iVar4;
          }
        }
        else {
          if (uVar2 == 0x10500000) {
            if (*(ushort *)&this->field_0xc8 < 0x200) {
LAB_1017a321:
              iVar4 = 1;
            }
            else {
              iVar4 = CShaderProgram::MatchPOW((CShaderProgram *)this);
              pCVar5 = extraout_ECX_05;
            }
            goto LAB_1017a32f;
          }
          if (uVar2 == 0x10f00000) {
            iVar4 = CShaderProgram::MatchIF2((CShaderProgram *)this);
            pCVar5 = extraout_ECX_04;
            goto LAB_1017a32f;
          }
          if (uVar2 == 0x11400000) {
            iVar4 = CShaderProgram::MatchBREAK((CShaderProgram *)this);
            pCVar5 = extraout_ECX_03;
            goto LAB_1017a32f;
          }
          if (uVar2 == 0x20100000) {
            if (*(ushort *)&this->field_0xc8 < 0x200) goto LAB_1017a321;
            iVar4 = CShaderProgram::MatchMAX((CShaderProgram *)this);
            pCVar5 = extraout_ECX_02;
            goto LAB_1017a32f;
          }
          if (uVar2 == 0x20400000) {
            iVar4 = CShaderProgram::MatchComplexMad((CShaderProgram *)this,(int)pCVar5);
            pCVar5 = extraout_ECX_01;
            goto LAB_1017a32f;
          }
          if (uVar2 == 0x20500000) {
            iVar4 = CShaderProgram::MatchRepeatedNRM((CShaderProgram *)this);
            pCVar5 = extraout_ECX_00;
            goto LAB_1017a32f;
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)((int)&this->field_0x8 + 4));
    }
    puVar8 = (uint *)((int)&this->field_0x8 + 4);
    lVar3 = CProgram::RemoveDeadCode((CProgram *)this);
    if (lVar3 < 0) {
      return lVar3;
    }
    CShaderProgram::Reset((CShaderProgram *)this);
    uVar6 = 0;
    uVar2 = 0;
    if (*puVar8 != 0) {
      do {
        iVar4 = *(int *)&this->field_0x18;
        *(uint *)(this->pad_0xd0 + 0x2c) = uVar6;
        puVar1 = *(uint **)(iVar4 + uVar6 * 4);
        *(uint **)&this->field_0x100 = puVar1;
        uVar2 = *puVar1 & 0xfff00000;
        if (uVar2 == 0x20500000) {
          if (0x1ff < *(ushort *)&this->field_0xc8) {
            iVar4 = CShaderProgram::MatchNRM((CShaderProgram *)this);
            goto LAB_1017a405;
          }
        }
        else {
          if (uVar2 == 0x70300000) {
            if (*(ushort *)&this->field_0xc8 < 0x200) {
              iVar4 = 1;
            }
            else {
              iVar4 = CShaderProgram::MatchLRP2((CShaderProgram *)this,1);
            }
          }
          else if ((uVar2 == 0x73500000) || (uVar2 == 0x73600000)) {
            lVar3 = CShaderProgram::MatchNEEQ((CShaderProgram *)this);
            if (lVar3 < 0) {
              return lVar3;
            }
            iVar4 = CShaderProgram::MatchNEEQ2((CShaderProgram *)this);
          }
          else {
            if ((uVar2 != 0x74600000) && (uVar2 != 0x74700000)) goto LAB_1017a40d;
            lVar3 = CShaderProgram::MatchBREAK_NEEQ((CShaderProgram *)this);
            if (lVar3 < 0) {
              return lVar3;
            }
            iVar4 = CShaderProgram::MatchBREAK_NEEQ2((CShaderProgram *)this);
          }
LAB_1017a405:
          if (iVar4 < 0) {
            return iVar4;
          }
        }
LAB_1017a40d:
        uVar2 = *puVar8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar2);
    }
    uVar7 = 0;
    uVar6 = 0;
    if (uVar2 != 0) {
      do {
        iVar4 = *(int *)&this->field_0x18;
        *(uint *)(this->pad_0xd0 + 0x2c) = uVar7;
        puVar8 = *(uint **)(iVar4 + uVar7 * 4);
        *(uint **)&this->field_0x100 = puVar8;
        uVar2 = *puVar8 & 0xfff00000;
        if (uVar2 < 0x74400001) {
          if (uVar2 == 0x74400000) goto LAB_1017a47d;
          if ((((uVar2 != 0x73500000) && (uVar2 != 0x73600000)) && (uVar2 != 0x73700000)) &&
             (uVar2 != 0x73800000)) goto LAB_1017a48c;
          iVar4 = CShaderProgram::MatchIFCOND((CShaderProgram *)this);
LAB_1017a484:
          if (iVar4 < 0) {
            return iVar4;
          }
        }
        else if (((uVar2 == 0x74500000) || (uVar2 == 0x74600000)) || (uVar2 == 0x74700000)) {
LAB_1017a47d:
          iVar4 = CShaderProgram::MatchBREAK_COND((CShaderProgram *)this);
          goto LAB_1017a484;
        }
LAB_1017a48c:
        uVar6 = *(uint *)((int)&this->field_0x8 + 4);
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar6);
    }
    uVar2 = 0;
    if (uVar6 != 0) {
      do {
        iVar4 = *(int *)&this->field_0x18;
        *(uint *)(this->pad_0xd0 + 0x2c) = uVar2;
        puVar8 = *(uint **)(iVar4 + uVar2 * 4);
        *(uint **)&this->field_0x100 = puVar8;
        if (((*puVar8 & 0xfff00000) == 0x73700000) &&
           (lVar3 = CShaderProgram::MatchNEZero((CShaderProgram *)this), lVar3 < 0)) {
          return lVar3;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)((int)&this->field_0x8 + 4));
    }
  }
  puVar8 = (uint *)((int)&this->field_0x8 + 4);
  CShaderProgram::Reset((CShaderProgram *)this);
  uVar6 = 0;
  uVar2 = 0;
  if (*puVar8 != 0) {
    do {
      iVar4 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar6;
      puVar1 = *(uint **)(iVar4 + uVar6 * 4);
      *(uint **)&this->field_0x100 = puVar1;
      uVar2 = *puVar1 & 0xfff00000;
      if ((uVar2 == 0x74600000) || (uVar2 == 0x74700000)) {
        lVar3 = CShaderProgram::MatchBREAK_NEEQ((CShaderProgram *)this);
        if (lVar3 < 0) {
          return lVar3;
        }
        lVar3 = CShaderProgram::MatchBREAK_NEEQ2((CShaderProgram *)this);
        if (lVar3 < 0) {
          return lVar3;
        }
      }
      uVar2 = *puVar8;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar2);
  }
  uVar7 = 0;
  uVar6 = 0;
  if (uVar2 != 0) {
    do {
      iVar4 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar7;
      puVar8 = *(uint **)(iVar4 + uVar7 * 4);
      *(uint **)&this->field_0x100 = puVar8;
      uVar2 = *puVar8 & 0xfff00000;
      if ((((uVar2 == 0x74400000) || (uVar2 == 0x74500000)) || (uVar2 == 0x74600000)) ||
         (uVar2 == 0x74700000)) {
        CShaderProgram::MatchBREAK_COND((CShaderProgram *)this);
      }
      uVar6 = *(uint *)((int)&this->field_0x8 + 4);
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar6);
  }
  uVar7 = 0;
  uVar2 = 0;
  if (uVar6 != 0) {
    do {
      iVar4 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar7;
      puVar8 = *(uint **)(iVar4 + uVar7 * 4);
      *(uint **)&this->field_0x100 = puVar8;
      if (((*puVar8 & 0xfff00000) == 0x20900000) &&
         (lVar3 = CShaderProgram::FoldBreak((CShaderProgram *)this), lVar3 < 0)) {
        return lVar3;
      }
      uVar2 = *(uint *)((int)&this->field_0x8 + 4);
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar2);
  }
  uVar7 = 0;
  uVar6 = 0;
  if (uVar2 != 0) {
    do {
      iVar4 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar7;
      puVar8 = *(uint **)(iVar4 + uVar7 * 4);
      *(uint **)&this->field_0x100 = puVar8;
      if (((*puVar8 & 0xfff00000) == 0x11400000) &&
         (lVar3 = CShaderProgram::MatchBREAK2((CShaderProgram *)this), lVar3 < 0)) {
        return lVar3;
      }
      uVar6 = *(uint *)((int)&this->field_0x8 + 4);
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar6);
  }
  uVar2 = 0;
  if (uVar6 != 0) {
    do {
      iVar4 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar2;
      puVar8 = *(uint **)(iVar4 + uVar2 * 4);
      *(uint **)&this->field_0x100 = puVar8;
      if ((((*puVar8 & 0xfff00000) == 0x70300000) && (0x1ff < *(ushort *)&this->field_0xc8)) &&
         (lVar3 = CShaderProgram::MatchLRP2((CShaderProgram *)this,0), lVar3 < 0)) {
        return lVar3;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)((int)&this->field_0x8 + 4));
  }
  puVar8 = (uint *)((int)&this->field_0x8 + 4);
  CShaderProgram::Reset((CShaderProgram *)this);
  uVar2 = 0;
  if (*puVar8 != 0) {
    do {
      iVar4 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar2;
      puVar1 = *(uint **)(iVar4 + uVar2 * 4);
      *(uint **)&this->field_0x100 = puVar1;
      uVar6 = *puVar1 & 0xfff00000;
      if (((uVar6 == 0x10300000) || (uVar6 == 0x10500000)) ||
         ((uVar6 == 0x10600000 || ((uVar6 == 0x10700000 || (uVar6 == 0x50000000)))))) {
        iVar4 = CShaderProgram::MatchRepMov((CShaderProgram *)this);
LAB_1017a6b5:
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else if (uVar6 == 0x70300000) {
        if (*(ushort *)&this->field_0xc8 < 0x200) {
          iVar4 = 1;
        }
        else {
          iVar4 = CShaderProgram::MatchLRP((CShaderProgram *)this);
        }
        goto LAB_1017a6b5;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *puVar8);
  }
  puVar8 = (uint *)((int)&this->field_0x8 + 4);
  CShaderProgram::Reset((CShaderProgram *)this);
  uVar2 = 0;
  if (*puVar8 != 0) {
    do {
      iVar4 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar2;
      puVar1 = *(uint **)(iVar4 + uVar2 * 4);
      *(uint **)&this->field_0x100 = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x50300000) &&
         (lVar3 = CShaderProgram::MatchSINCOS((CShaderProgram *)this), lVar3 < 0)) {
        return lVar3;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *puVar8);
  }
  lVar3 = CProgram::RemoveDeadCode((CProgram *)this);
  if ((((-1 < lVar3) && (lVar3 = CProgram::RemoveDuplicateArguments((CProgram *)this), -1 < lVar3))
      && (lVar3 = CProgram::CompactInstructions((CProgram *)this), -1 < lVar3)) &&
     (lVar3 = CProgram::CompactArguments((CProgram *)this), -1 < lVar3)) {
    CShaderProgram::Reset((CShaderProgram *)this);
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CVSProgram::PatternMatch
// Address: 1017a740   Size: 690 bytes
// Mangled: ?PatternMatch@CVSProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CVSProgram::PatternMatch(void) */

long __thiscall D3DXShader::CVSProgram::PatternMatch(CVSProgram *this)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  CProgram *this_00;
  uint local_10;
  
  if (*(int *)((int)&this->field_0x58 + 4) != 0) {
    bVar3 = false;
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
          bVar3 = (bool)(bVar3 | lVar5 == 0);
        }
        uVar8 = *(int *)(this->pad_0xd0 + 0x2c) + 1;
        *(uint *)(this->pad_0xd0 + 0x2c) = uVar8;
      } while (uVar8 < *(uint *)((int)&this->field_0x8 + 4));
      if (bVar3) {
        CShaderProgram::Reset((CShaderProgram *)this);
      }
    }
  }
  if ((*(byte *)((int)&this->field_0xc8 + 4) & 4) == 0) {
    uVar8 = 0;
    if (*(int *)((int)&this->field_0x8 + 4) != 0) {
      do {
        iVar2 = *(int *)&this->field_0x18;
        *(uint *)(this->pad_0xd0 + 0x2c) = uVar8;
        *(undefined4 *)&this->field_0x100 = *(undefined4 *)(iVar2 + uVar8 * 4);
        lVar5 = VSMatchDST(this);
        if (lVar5 == 0) {
          CShaderProgram::Reset((CShaderProgram *)this);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)((int)&this->field_0x8 + 4));
      uVar8 = 0;
      if (*(int *)((int)&this->field_0x8 + 4) != 0) {
        do {
          iVar2 = *(int *)&this->field_0x18;
          *(uint *)(this->pad_0xd0 + 0x2c) = uVar8;
          puVar1 = *(uint **)(iVar2 + uVar8 * 4);
          *(uint **)&this->field_0x100 = puVar1;
          if (((*puVar1 & 0xfff00000) == 0x50000000) && (lVar5 = VSMatchDOT(this), lVar5 < 0)) {
            return lVar5;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)((int)&this->field_0x8 + 4));
      }
    }
    CShaderProgram::Reset((CShaderProgram *)this);
    uVar8 = 0;
    if (*(int *)((int)&this->field_0x8 + 4) != 0) {
      do {
        iVar2 = *(int *)&this->field_0x18;
        *(uint *)(this->pad_0xd0 + 0x2c) = uVar8;
        puVar1 = *(uint **)(iVar2 + uVar8 * 4);
        *(uint **)&this->field_0x100 = puVar1;
        uVar6 = *puVar1 & 0xfff00000;
        if (((((uVar6 == 0x10300000) || (uVar6 == 0x10500000)) || (uVar6 == 0x10600000)) ||
            ((uVar6 == 0x10700000 || (uVar6 == 0x50000000)))) &&
           (lVar5 = CShaderProgram::MatchRepMov((CShaderProgram *)this), lVar5 < 0)) {
          return lVar5;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)((int)&this->field_0x8 + 4));
    }
  }
  if (*(int *)&this->field_0x30 != 0) {
    uVar8 = 0;
    do {
      bVar3 = true;
      if (0xf < uVar8) goto LAB_1017a93a;
      uVar6 = *(uint *)((int)&this->field_0x8 + 4);
      local_10 = 0;
      bVar4 = bVar3;
      if (uVar6 != 0) {
        do {
          *(undefined4 *)&this->field_0x100 =
               *(undefined4 *)(*(int *)&this->field_0x18 + local_10 * 4);
          lVar5 = CShaderProgram::ResolveAddress((CShaderProgram *)this);
          if (lVar5 < 0) {
            return lVar5;
          }
          bVar3 = false;
          if (lVar5 != 0) {
            bVar3 = bVar4;
          }
          uVar7 = CBaseProgram::CopyInstruction
                            ((CBaseProgram *)this,*(CInstruction **)&this->field_0x100);
          if ((int)uVar7 < 0) {
            return uVar7;
          }
          **(undefined4 **)&this->field_0x100 = 0;
          local_10 = local_10 + 1;
          bVar4 = bVar3;
        } while (local_10 < uVar6);
      }
      lVar5 = CProgram::CompactInstructions((CProgram *)this);
      if (lVar5 < 0) {
        return lVar5;
      }
      uVar8 = uVar8 + 1;
    } while (!bVar3);
    if (0xf < uVar8) {
LAB_1017a93a:
      bVar3 = true;
      uVar8 = *(uint *)((int)&this->field_0x8 + 4);
      uVar6 = 0;
      if (uVar8 != 0) {
        do {
          *(undefined4 *)&this->field_0x100 = *(undefined4 *)(*(int *)&this->field_0x18 + uVar6 * 4)
          ;
          lVar5 = CShaderProgram::ResolveAddress((CShaderProgram *)this);
          if (lVar5 < 0) {
            return lVar5;
          }
          if (lVar5 == 0) {
            CProgram::Error(this_00,(CNode *)this,*(uint *)(*(int *)&this->field_0x100 + 0x3c),
                            (char *)0x11c9,"relative address refrences too deep");
            bVar3 = false;
          }
          uVar7 = CBaseProgram::CopyInstruction
                            ((CBaseProgram *)this,*(CInstruction **)&this->field_0x100);
          if ((int)uVar7 < 0) {
            return uVar7;
          }
          **(undefined4 **)&this->field_0x100 = 0;
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar8);
      }
      lVar5 = CProgram::CompactInstructions((CProgram *)this);
      if (lVar5 < 0) {
        return lVar5;
      }
      if (!bVar3) {
        return -0x7fffbffb;
      }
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
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CVSProgram::Constrain
// Address: 1017aa00   Size: 58 bytes
// Mangled: ?Constrain@CVSProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CVSProgram::Constrain(void) */

long __thiscall D3DXShader::CVSProgram::Constrain(CVSProgram *this)

{
  long lVar1;
  
  lVar1 = CShaderProgram::ConstrainPorts((CShaderProgram *)this);
  if (-1 < lVar1) {
    lVar1 = CProgram::RemoveDeadCode((CProgram *)this);
    if (-1 < lVar1) {
      lVar1 = CProgram::CompactArguments((CProgram *)this);
      if (-1 < lVar1) {
        lVar1 = CProgram::CompactInstructions((CProgram *)this);
        if (-1 < lVar1) {
          CShaderProgram::Reset((CShaderProgram *)this);
          lVar1 = 0;
        }
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CVSProgram::EmitInstructions
// Address: 1017aa40   Size: 1140 bytes
// Mangled: ?EmitInstructions@CVSProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CVSProgram::EmitInstructions(void) */

long __thiscall D3DXShader::CVSProgram::EmitInstructions(CVSProgram *this)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  ulong uVar7;
  uint local_8;
  
  uVar6 = 0;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    do {
      iVar4 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar6;
      *(undefined4 *)&this->field_0x100 = *(undefined4 *)(iVar4 + uVar6 * 4);
      CShaderProgram::SortInstruction((CShaderProgram *)this);
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)((int)&this->field_0x8 + 4));
    local_8 = 0;
    if (*(int *)((int)&this->field_0x8 + 4) != 0) {
      do {
        iVar4 = *(int *)&this->field_0x18;
        *(uint *)(this->pad_0xd0 + 0x2c) = local_8;
        puVar1 = *(uint **)(iVar4 + local_8 * 4);
        *(uint **)&this->field_0x100 = puVar1;
        uVar6 = puVar1[0xf];
        if ((uVar6 != 0) && (*(int *)(uVar6 + 4) == 0xd)) {
          *(uint *)((int)&this->field_0x100 + 4) = uVar6 + 0x30;
        }
        if ((*(ushort *)&this->field_0xc8 < 0x200) && ((*puVar1 & 0xfff00000) != 0)) {
          uVar6 = 0;
          if (puVar1[1] != 0) {
            piVar5 = (int *)puVar1[2];
            do {
              uVar2 = *(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar5 * 4) + 8);
              if (uVar2 != 0xffffffff) {
                lVar3 = EmitAddress(this,uVar2);
                if (lVar3 < 0) {
                  return lVar3;
                }
                break;
              }
              uVar6 = uVar6 + 1;
              piVar5 = piVar5 + 1;
            } while (uVar6 < puVar1[1]);
          }
        }
        uVar6 = **(uint **)&this->field_0x100 & 0xfff00000;
        if (uVar6 < 0x70600001) {
          if (uVar6 == 0x70600000) {
LAB_1017acba:
            iVar4 = CShaderProgram::EmitMAT((CShaderProgram *)this);
            goto LAB_1017ae76;
          }
          if (0x20300000 < uVar6) {
            if (uVar6 < 0x50300001) {
              if (uVar6 == 0x50300000) {
                iVar4 = CShaderProgram::EmitSINCOS((CShaderProgram *)this);
              }
              else {
                if (uVar6 == 0x20400000) {
                  uVar7 = 2;
                }
                else {
                  if (uVar6 != 0x20500000) {
                    if (uVar6 == 0x20700000) {
                      iVar4 = CShaderProgram::EmitENDIF((CShaderProgram *)this);
                    }
                    else {
                      if (uVar6 == 0x20800000) goto LAB_1017ae7d;
                      if (uVar6 == 0x20900000) goto LAB_1017aba0;
                      if (uVar6 != 0x50000000) {
                        if (uVar6 != 0x50100000) goto LAB_1017ae91;
                        uVar7 = 0x10;
                        goto LAB_1017ac02;
                      }
                      iVar4 = CShaderProgram::EmitDOT((CShaderProgram *)this);
                    }
                    goto LAB_1017ae76;
                  }
                  uVar7 = 5;
                }
LAB_1017ac02:
                iVar4 = CShaderProgram::EmitInstSimple((CShaderProgram *)this,uVar7,0x70600000);
              }
            }
            else {
              if (uVar6 == 0x70000000) {
                uVar7 = 0x23;
                goto LAB_1017ac02;
              }
              if (uVar6 == 0x70100000) {
                iVar4 = CShaderProgram::EmitLRP((CShaderProgram *)this);
              }
              else if (uVar6 == 0x70200000) {
                iVar4 = CShaderProgram::EmitNRM((CShaderProgram *)this);
              }
              else {
                if ((uVar6 != 0x70300000) && (uVar6 != 0x70400000)) {
                  if (uVar6 != 0x70500000) goto LAB_1017ae91;
                  goto LAB_1017acba;
                }
                iVar4 = CShaderProgram::EmitMAD((CShaderProgram *)this);
              }
            }
            goto LAB_1017ae76;
          }
          if (uVar6 == 0x20300000) {
            uVar7 = 0xd;
            goto LAB_1017ac02;
          }
          if (0x10700000 < uVar6) {
            if (uVar6 == 0x10f00000) {
LAB_1017adb9:
              iVar4 = CShaderProgram::EmitIF((CShaderProgram *)this);
            }
            else {
              if (uVar6 != 0x11200000) {
                if (uVar6 == 0x11300000) goto LAB_1017ae7d;
                if (uVar6 != 0x11500000) {
                  if (uVar6 == 0x20000000) {
                    uVar7 = 10;
                  }
                  else if (uVar6 == 0x20100000) {
                    uVar7 = 0xb;
                  }
                  else {
                    if (uVar6 != 0x20200000) goto LAB_1017ae91;
                    uVar7 = 0xc;
                  }
                  goto LAB_1017ac02;
                }
              }
LAB_1017aba0:
              iVar4 = CShaderProgram::EmitMOV((CShaderProgram *)this);
            }
            goto LAB_1017ae76;
          }
          if (uVar6 == 0x10700000) {
            iVar4 = CShaderProgram::EmitRSQ((CShaderProgram *)this);
            goto LAB_1017ae76;
          }
          if (uVar6 != 0) {
            if (uVar6 == 0x10000000) goto LAB_1017aba0;
            if (uVar6 == 0x10100000) {
              iVar4 = CShaderProgram::EmitNEG((CShaderProgram *)this);
            }
            else if (uVar6 == 0x10300000) {
              iVar4 = CShaderProgram::EmitRCP((CShaderProgram *)this);
            }
            else {
              if (uVar6 == 0x10400000) {
                uVar7 = 0x13;
                goto LAB_1017ac02;
              }
              if (uVar6 == 0x10500000) {
                iVar4 = VSEmitEXP(this);
              }
              else {
                if (uVar6 != 0x10600000) goto LAB_1017ae91;
                iVar4 = VSEmitLOG(this);
              }
            }
            goto LAB_1017ae76;
          }
        }
        else {
          if (uVar6 < 0x73a00001) {
            if (uVar6 == 0x73a00000) {
LAB_1017adad:
              iVar4 = CShaderProgram::EmitANDIF((CShaderProgram *)this);
            }
            else if (uVar6 < 0x73300001) {
              if (uVar6 == 0x73300000) {
LAB_1017ad45:
                iVar4 = CShaderProgram::EmitANDELSE((CShaderProgram *)this);
              }
              else {
                if (uVar6 == 0x70700000) goto LAB_1017acba;
                if (uVar6 == 0x70900000) {
                  uVar7 = 0x11;
                  goto LAB_1017ac02;
                }
                if (uVar6 == 0x70d00000) {
                  iVar4 = CShaderProgram::EmitPOW((CShaderProgram *)this);
                }
                else if (uVar6 == 0x71000000) {
                  iVar4 = VSEmitFRC(this);
                }
                else {
                  if (uVar6 == 0x73000000) {
                    iVar4 = 0;
                  }
                  else {
                    if (uVar6 == 0x73100000) goto LAB_1017ad45;
                    if (uVar6 != 0x73200000) goto LAB_1017ae91;
                    iVar4 = 1;
                  }
                  iVar4 = CShaderProgram::EmitANDIFBOOL((CShaderProgram *)this,iVar4);
                }
              }
            }
            else {
              if (uVar6 != 0x73400000) {
                if ((((uVar6 == 0x73500000) || (uVar6 == 0x73600000)) || (uVar6 == 0x73700000)) ||
                   (uVar6 == 0x73800000)) goto LAB_1017adb9;
                if (uVar6 != 0x73900000) goto LAB_1017ae91;
                goto LAB_1017adad;
              }
              iVar4 = CShaderProgram::EmitANDENDIF((CShaderProgram *)this);
            }
          }
          else if (uVar6 < 0x74200001) {
            if (uVar6 == 0x74200000) {
              iVar4 = CShaderProgram::EmitLOOP((CShaderProgram *)this);
            }
            else {
              if ((uVar6 == 0x73b00000) || (uVar6 == 0x73c00000)) goto LAB_1017adad;
              if (((uVar6 == 0x73d00000) || (uVar6 == 0x73e00000)) ||
                 ((uVar6 == 0x73f00000 || (uVar6 == 0x74000000)))) goto LAB_1017ad45;
              if (uVar6 != 0x74100000) goto LAB_1017ae91;
              iVar4 = CShaderProgram::EmitLOOP_INC((CShaderProgram *)this);
            }
          }
          else if ((((uVar6 == 0x74400000) || (uVar6 == 0x74500000)) || (uVar6 == 0x74600000)) ||
                  (uVar6 == 0x74700000)) {
            if ((*(byte *)&this->field_0x70 & 4) == 0) goto LAB_1017ae91;
            iVar4 = CShaderProgram::EmitBREAK((CShaderProgram *)this);
          }
          else if (uVar6 == 0x74a00000) {
            iVar4 = CShaderProgram::EmitENDLOOP_INC((CShaderProgram *)this);
          }
          else {
            if (uVar6 != 0x74b00000) goto LAB_1017ae91;
            iVar4 = CShaderProgram::EmitENDLOOP((CShaderProgram *)this);
          }
LAB_1017ae76:
          if (iVar4 == -0x7fffbfff) {
LAB_1017ae91:
            CProgram::Error(*(CProgram **)&this->field_0x100,(CNode *)this,
                            *(uint *)((int)&(*(CProgram **)&this->field_0x100)->field_0x38 + 4),
                            (char *)0x11b4,"cannot map expression to vertex shader instruction set")
            ;
            return -0x7fffbfff;
          }
        }
LAB_1017ae7d:
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)((int)&this->field_0x8 + 4));
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CVSProgram::EmitSize
// Address: 1017aec0   Size: 47 bytes
// Mangled: ?EmitSize@CVSProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CVSProgram::EmitSize(void) */

long __thiscall D3DXShader::CVSProgram::EmitSize(CVSProgram *this)

{
  uint *puVar1;
  
  if (0x1ff < *(ushort *)&this->field_0xc8) {
    puVar1 = (uint *)(*(int *)((int)&this->field_0x108 + 4) + *(int *)&this->field_0x118 * 4);
    *puVar1 = *puVar1 | ((*(int *)&this->field_0x110 - *(int *)&this->field_0x118) + -1) * 0x1000000
    ;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CVSProgram::VSMatchDOT
// Address: 1017aef5   Size: 978 bytes
// Mangled: ?VSMatchDOT@CVSProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CVSProgram::VSMatchDOT(void) */

long __thiscall D3DXShader::CVSProgram::VSMatchDOT(CVSProgram *this)

{
  CInstruction *pCVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  CNodeVariable *pCVar5;
  bool bVar6;
  CInstruction *pCVar7;
  long lVar8;
  CInstruction *pCVar9;
  int iVar10;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar11;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  CInstruction *extraout_ECX_04;
  uint uVar12;
  long extraout_EDX;
  int *piVar13;
  int extraout_EDX_00;
  uint extraout_EDX_01;
  CD3DXNEW *unaff_ESI;
  uint uVar14;
  uint unaff_EDI;
  undefined4 uVar15;
  uint local_10;
  CInstruction *local_c;
  CInstruction *local_8;
  
  local_8 = *(CInstruction **)&this->field_0x100;
  uVar14 = *(uint *)local_8->pad_0x0 & 0xfffff;
  if (uVar14 < 3) {
    return 0;
  }
  local_c = CShaderProgram::FindMatch
                      ((CShaderProgram *)this,0x10000002,local_8,(uint *)0x0,(uint)this,1);
  if ((((local_c == (CInstruction *)0x0) &&
       (local_c = CShaderProgram::FindMatch
                            ((CShaderProgram *)this,0x10000003,local_8,(uint *)0x0,extraout_ECX,1),
       local_c == (CInstruction *)0x0)) &&
      (local_c = CShaderProgram::FindMatch
                           ((CShaderProgram *)this,0x10000004,local_8,(uint *)0x0,extraout_ECX_00,1)
      , local_c == (CInstruction *)0x0)) ||
     (pCVar1 = local_c,
     *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + **(int **)&local_c->field_0x10 * 4) +
             4) != *(int *)((int)&this->field_0x80 + 4))) {
LAB_1017b09c:
    if ((uVar14 == 3) && (0x1ff < *(ushort *)&this->field_0xc8)) {
      pCVar1 = *(CInstruction **)&this->field_0x100;
      piVar2 = *(int **)&pCVar1->field_0x8;
      if (((*piVar2 == piVar2[3]) &&
          (((piVar2[1] == piVar2[4] && (piVar2[2] == piVar2[5])) &&
           (pCVar7 = CShaderProgram::FindMatch
                               ((CShaderProgram *)this,0x10700001,pCVar1,(uint *)0x0,(uint)piVar2,1)
           , pCVar7 != (CInstruction *)0x0)))) &&
         ((local_8 = CShaderProgram::FindMatch
                               ((CShaderProgram *)this,0x20500003,pCVar7,&local_10,extraout_ECX_03,1
                               ), local_8 != (CInstruction *)0x0 ||
          (local_8 = CShaderProgram::FindMatch
                               ((CShaderProgram *)this,0x20500004,pCVar7,&local_10,0,1),
          local_8 != (CInstruction *)0x0)))) {
        piVar2 = *(int **)&pCVar1->field_0x8;
        iVar10 = *(int *)((int)&this->field_0x10 + 4);
        piVar13 = *(int **)&local_8->field_0x10;
        iVar3 = *(int *)(iVar10 + *piVar2 * 4);
        iVar10 = *(int *)(iVar10 + *piVar13 * 4);
        iVar4 = *(int *)&local_8->field_0x8;
        uVar14 = *(uint *)local_8->pad_0x0 & 0xfffff;
        if ((*(int *)(iVar4 + uVar14 * 4) == *piVar2) &&
           ((*(int *)(iVar4 + 4 + uVar14 * 4) == piVar2[1] &&
            (*(int *)(iVar4 + 8 + uVar14 * 4) == piVar2[2])))) {
          uVar11 = 0;
          if (uVar14 != 0) {
            do {
              if (*(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar13 * 4) + 0x10) !=
                  uVar11) {
                return 0;
              }
              uVar11 = uVar11 + 1;
              piVar13 = piVar13 + 1;
            } while (uVar11 < uVar14);
          }
          if ((*(int *)(iVar3 + 4) != *(int *)(iVar10 + 4)) ||
             (*(int *)(iVar3 + 0xc) != *(int *)(iVar10 + 0xc))) {
            pCVar9 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
            if (pCVar9 == (CInstruction *)0x0) {
              return -0x7ff8fff2;
            }
            pCVar9 = (CInstruction *)CInstruction::CInstruction(pCVar9);
            if (pCVar9 == (CInstruction *)0x0) {
              return -0x7ff8fff2;
            }
            local_c = pCVar9;
            lVar8 = CInstruction::Initialize(pCVar9,uVar14 | 0x70200000,uVar14,uVar14,0);
            if (lVar8 < 0) {
              return lVar8;
            }
            lVar8 = CInstruction::Instance(pCVar9,local_8);
            if (lVar8 < 0) {
              return lVar8;
            }
            memcpy(*(void **)&pCVar9->field_0x10,*(void **)(extraout_EDX_00 + 0x10),uVar14 << 2);
            memcpy(*(void **)&pCVar9->field_0x8,(void *)(*(int *)&local_8->field_0x8 + uVar14 * 4),
                   uVar14 << 2);
            pCVar5 = this->vftable->ViolatesPortConstraints;
            uVar15 = 0;
            pCVar9 = local_c;
            CNodeVariable::Print(pCVar5);
            iVar10 = (*(code *)pCVar5)(pCVar9,uVar15);
            pCVar9 = extraout_ECX_04;
            if (iVar10 == 0) {
              *(undefined4 *)pCVar1->pad_0x0 = 0;
              *(undefined4 *)pCVar7->pad_0x0 = 0;
              *(undefined4 *)local_8->pad_0x0 = 0;
              pCVar5 = this->vftable->ViolatesWriteLim;
              pCVar9 = local_c;
              uVar11 = local_10;
              CNodeVariable::Print(pCVar5);
              iVar10 = (*(code *)pCVar5)(pCVar9,uVar11);
              if (iVar10 == 0) {
                pCVar1 = *(CInstruction **)(*(int *)&this->field_0x18 + local_10 * 4);
                if (pCVar1 != (CInstruction *)0x0) {
                  CInstruction::_scalar_deleting_destructor_(pCVar1,(uint)pCVar1);
                  local_10 = extraout_EDX_01;
                }
                *(CInstruction **)(*(int *)&this->field_0x18 + local_10 * 4) = local_c;
                return 0;
              }
              *(undefined4 *)pCVar1->pad_0x0 = 0x50000003;
              *(undefined4 *)pCVar7->pad_0x0 = 0x10700001;
              *(uint *)local_8->pad_0x0 = uVar14 | 0x20500000;
              pCVar9 = pCVar1;
            }
            CInstruction::_scalar_deleting_destructor_(local_c,(uint)pCVar9);
          }
        }
      }
    }
  }
  else {
    uVar11 = 0;
    uVar12 = *(uint *)local_c->pad_0x0 & 0xfffff;
    if (uVar12 != 0) {
      local_10 = *(uint *)&local_c->field_0x8;
      bVar6 = true;
      do {
        iVar10 = *(int *)(local_10 + uVar11 * 4);
        if ((iVar10 != **(int **)&local_8->field_0x10) ||
           ((*(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar10 * 4) + 0x34) &
            0x1ffe00) != 0)) {
          bVar6 = false;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar12);
      if (!bVar6) goto LAB_1017b09c;
    }
    pCVar7 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
    if ((pCVar7 == (CInstruction *)0x0) ||
       (pCVar7 = (CInstruction *)CInstruction::CInstruction(pCVar7), pCVar7 == (CInstruction *)0x0))
    {
      return -0x7ff8fff2;
    }
    lVar8 = CInstruction::Initialize
                      (pCVar7,uVar14 | 0x50000000,*(uint *)(local_8->pad_0x0 + 4),
                       *(uint *)((int)&pCVar1->field_0x8 + 4),0);
    uVar14 = extraout_ECX_01;
    if ((lVar8 < 0) ||
       (lVar8 = CInstruction::Instance(pCVar7,local_8), uVar14 = extraout_ECX_02, lVar8 < 0)) {
      CInstruction::_scalar_deleting_destructor_(pCVar7,uVar14);
      return extraout_EDX;
    }
    memcpy(*(void **)&pCVar7->field_0x10,*(void **)&pCVar1->field_0x10,
           *(int *)((int)&pCVar7->field_0x8 + 4) << 2);
    memcpy(*(void **)&pCVar7->field_0x8,*(void **)&local_8->field_0x8,
           *(int *)(pCVar7->pad_0x0 + 4) << 2);
    *(undefined4 *)pCVar1->pad_0x0 = 0;
    pCVar1 = *(CInstruction **)&this->field_0x100;
    if (pCVar1 != (CInstruction *)0x0) {
      CInstruction::_scalar_deleting_destructor_(pCVar1,(uint)pCVar1);
    }
    *(CInstruction **)(*(int *)&this->field_0x18 + *(int *)(this->pad_0xd0 + 0x2c) * 4) = pCVar7;
    *(CInstruction **)&this->field_0x100 = pCVar7;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CVSProgram::ViolatesPortConstraints
// Address: 1017b2d0   Size: 617 bytes
// Mangled: ?ViolatesPortConstraints@CVSProgram@D3DXShader@@MAEHPAVCInstruction@2@PAI@Z
// ==========================================================================
/* protected: virtual int __thiscall D3DXShader::CVSProgram::ViolatesPortConstraints(class
   D3DXShader::CInstruction *,unsigned int *) */

int __thiscall
D3DXShader::CVSProgram::ViolatesPortConstraints
          (CVSProgram *this,CInstruction *param_1,uint *param_2)

{
  int iVar1;
  CNodeVariable *this_00;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  uint local_b8;
  int local_b4;
  uint local_ac;
  uint auStack_98 [18];
  uint auStack_50 [18];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(auStack_50 + 0x13);
  if (param_1 != (CInstruction *)0x0) {
    uVar4 = *(uint *)param_1->pad_0x0 & 0xfff00000;
    if ((uVar4 != 0) && (uVar4 != 0x20700000)) {
      uVar5 = *(uint *)param_1->pad_0x0 & 0xfffff;
      local_b8 = *(uint *)(param_1->pad_0x0 + 4) / uVar5;
      if ((uVar4 == 0x70500000) || ((uVar4 == 0x70600000 || (uVar4 == 0x70700000)))) {
        local_b8 = 2;
      }
      if (1 < local_b8) {
        iVar3 = *(int *)&this->field_0x80;
        uVar4 = 0;
        iVar2 = *(int *)&this->field_0x88;
        iVar1 = *(int *)(this->pad_0x78 + 4);
        local_ac = 0;
        auStack_50[iVar3] = 0;
        auStack_98[iVar3] = 1;
        auStack_50[iVar2] = 0;
        auStack_98[iVar2] = 3;
        auStack_50[iVar1] = 0;
        auStack_98[iVar1] = 1;
        local_b4 = 0;
        do {
          iVar3 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                          *(int *)(*(int *)&param_1->field_0x8 + local_b4) * 4);
          uVar6 = *(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar3 + 4) * 4) + 4);
          if ((uVar6 & 0x280) == 0x200) {
            iVar2 = *(int *)(this->pad_0x78 + 4);
          }
          else if ((char)uVar6 < '\0') {
            iVar2 = *(int *)(this->pad_0x90 + 4);
          }
          else {
            if ((uVar6 & 0x210) == 0x10) {
              this_00 = this->vftable->SemanticType;
              uVar8 = *(undefined4 *)(iVar3 + 0x6c);
              CNodeVariable::Print(this_00);
              iVar2 = (*(code *)this_00)(uVar8);
              if (iVar2 != 0xffff) {
                iVar2 = *(int *)&this->field_0x80;
                goto LAB_1017b43d;
              }
            }
            iVar2 = *(int *)&this->field_0x88;
          }
LAB_1017b43d:
          uVar6 = 0;
          if (uVar4 != 0) {
            piVar7 = *(int **)&param_1->field_0x8;
            do {
              iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar7 * 4);
              if (((*(int *)(iVar3 + 4) == *(int *)(iVar1 + 4)) &&
                  (*(int *)(iVar3 + 8) == *(int *)(iVar1 + 8))) &&
                 (*(int *)(iVar3 + 0xc) == *(int *)(iVar1 + 0xc))) break;
              piVar7 = piVar7 + uVar5;
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar4);
          }
          if (((uVar6 == uVar4) &&
              (auStack_50[iVar2] = auStack_50[iVar2] + 1, auStack_98[iVar2] < auStack_50[iVar2])) ||
             ((0x1ff < *(ushort *)&this->field_0xc8 &&
              ((*(int *)(this->pad_0x78 + 4) == iVar2 && (local_ac = local_ac + 1, 2 < local_ac)))))
             ) {
            if (param_2 != (uint *)0x0) {
              *param_2 = uVar4;
            }
            break;
          }
          uVar4 = uVar4 + 1;
          local_b4 = local_b4 + uVar5 * 4;
        } while (uVar4 < local_b8);
      }
    }
  }
  iVar3 = __security_check_cookie(local_8 ^ (uint)(auStack_50 + 0x13));
  return iVar3;
}

// ==========================================================================
// D3DXShader::CVSProgram::ViolatesWriteLim
// Address: 1017b540   Size: 94 bytes
// Mangled: ?ViolatesWriteLim@CVSProgram@D3DXShader@@MAEHPAVCInstruction@2@I@Z
// ==========================================================================
/* protected: virtual int __thiscall D3DXShader::CVSProgram::ViolatesWriteLim(class
   D3DXShader::CInstruction *,unsigned int) */

int __thiscall
D3DXShader::CVSProgram::ViolatesWriteLim(CVSProgram *this,CInstruction *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0;
  if (*(uint *)(param_1->pad_0x0 + 4) != 0) {
    iVar5 = *(int *)((int)&this->field_0x10 + 4);
    piVar3 = *(int **)&param_1->field_0x8;
    do {
      iVar1 = *(int *)(iVar5 + *piVar3 * 4);
      iVar5 = *(int *)((int)&this->field_0x10 + 4);
      if (*(int *)&this->field_0x88 == *(int *)(iVar1 + 4)) {
        uVar2 = *(uint *)(iVar1 + 0x50);
        if ((uVar2 < param_2) &&
           ((**(uint **)(*(int *)&this->field_0x18 + uVar2 * 4) & 0xfff00000) != 0)) {
          return 1;
        }
        iVar5 = *(int *)((int)&this->field_0x10 + 4);
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar4 < *(uint *)(param_1->pad_0x0 + 4));
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CVSProgram::EmitDCL
// Address: 1017b5f0   Size: 817 bytes
// Mangled: ?EmitDCL@CVSProgram@D3DXShader@@MAEJPAVCArgument@2@PAK@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CVSProgram::EmitDCL(class D3DXShader::CArgument
   *,unsigned long *) */

long __thiscall D3DXShader::CVSProgram::EmitDCL(CVSProgram *this,CArgument *param_1,ulong *param_2)

{
  char cVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  CShaderProgram *pCVar4;
  uint uVar5;
  D3DX_SEMANTIC *pDVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  CArgument *pCVar13;
  undefined4 *puVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  CD3DXNEW *pCVar19;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_3c;
  uint *local_38;
  CShaderProgram *local_34;
  CArgument *local_30;
  ulong local_2c;
  char local_28 [16];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_38 = param_2;
  pCVar19 = *(CD3DXNEW **)((int)&param_1->field_0x68 + 4);
  local_30 = param_1;
  pCVar2 = this->vftable->SemanticType;
  local_34 = (CShaderProgram *)this;
  CNodeVariable::Print(pCVar2);
  local_2c = (*(code *)pCVar2)();
  uVar16 = *(uint *)((int)&param_1->field_0x68 + 4);
  pCVar2 = this->vftable->SemanticIndex;
  CNodeVariable::Print(pCVar2);
  uVar5 = (*(code *)pCVar2)();
  if (*(int *)&this->field_0x158 != 0) {
    if (*(int *)((int)&param_1->field_0x68 + 4) == -1) goto switchD_1017b756_default;
    if (local_2c != 0xffff) {
      pDVar6 = CShaderProgram::FindSemantic((CShaderProgram *)this,local_2c);
      StringCbPrintfA(local_28,0x20,"v_%s%d",*(undefined4 *)pDVar6,uVar5);
      local_18[3] = local_18[3] & 0xffffff;
      lVar7 = CFragmentRegisterAllocator::AddElement
                        ((CFragmentRegisterAllocator *)((int)&this->field_0x1d0 + 4),local_28,
                         *(uint *)((int)&param_1->field_0x8 + 4),1);
      if (lVar7 < 0) goto switchD_1017b756_default;
      *(int *)&this->field_0x1f0 = *(int *)&this->field_0x1f0 + 1;
      if (((((*(byte *)((int)&this->field_0xc8 + 4) & 1) != 0) &&
           (iVar10 = *(int *)&param_1->field_0x60, iVar10 != 0)) && (*(int *)(iVar10 + 4) == 6)) &&
         (local_30 = *(CArgument **)(iVar10 + 0x14), *(int *)(local_30->pad_0x0 + 4) == 3)) {
        pcVar9 = *(char **)&local_30->field_0x18;
        pcVar8 = pcVar9 + 1;
        do {
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        local_34 = (CShaderProgram *)(pcVar9 + (3 - (int)pcVar8));
        pcVar8 = operator_new(uVar16,pCVar19);
        if (pcVar8 == (char *)0x0) goto switchD_1017b756_default;
        StringCbPrintfA(pcVar8,(uint)local_34,"n_%s",*(undefined4 *)&local_30->field_0x18);
        local_30 = (CArgument *)
                   CFragmentRegisterAllocator::AddElement
                             ((CFragmentRegisterAllocator *)((int)&this->field_0x1d0 + 4),pcVar8,
                              *(uint *)((int)&param_1->field_0x8 + 4),1);
        BasePrivate::Delete(pcVar8);
        if ((int)local_30 < 0) goto switchD_1017b756_default;
        *(int *)&this->field_0x1f0 = *(int *)&this->field_0x1f0 + 1;
      }
    }
    if (local_38 != (uint *)0x0) {
      *local_38 = *(uint *)((int)&param_1->field_0x68 + 4);
    }
    goto switchD_1017b756_default;
  }
  switch(local_2c) {
  case 0:
    goto switchD_1017b756_default;
  case 1:
    uVar16 = 0;
    break;
  case 2:
    uVar16 = 1;
    break;
  case 3:
    uVar16 = 2;
    break;
  case 4:
    uVar16 = 3;
    break;
  case 5:
    uVar16 = 4;
    break;
  case 6:
    uVar16 = 5;
    break;
  case 7:
    uVar16 = 6;
    break;
  case 8:
    uVar16 = 7;
    break;
  case 9:
    uVar16 = 8;
    if (uVar5 != 0) goto switchD_1017b756_default;
    goto LAB_1017b7b3;
  case 10:
    uVar16 = 9;
    break;
  case 0xb:
    uVar16 = 10;
    break;
  case 0xc:
    uVar16 = 0xb;
    break;
  case 0xd:
    uVar16 = 0xc;
    break;
  case 0xe:
    uVar16 = 0xd;
    break;
  default:
    goto switchD_1017b756_default;
  }
  if (uVar5 < 0x10) {
LAB_1017b7b3:
    uVar16 = uVar16 | (uVar5 | 0xffff8000) << 0x10;
    local_44 = uVar16;
    lVar7 = CShaderProgram::EmitInst((CShaderProgram *)this,0x1f);
    if (-1 < lVar7) {
      lVar7 = CShaderProgram::Emit((CShaderProgram *)this,uVar16);
      pCVar4 = local_34;
      if (-1 < lVar7) {
        if ((*(byte *)((int)&this->field_0xc8 + 4) & 1) != 0) {
          local_18[0] = 0xffffffff;
          uVar5 = 0;
          local_18[1] = 0xffffffff;
          local_18[2] = 0xffffffff;
          local_18[3] = 0xffffffff;
          local_2c = *(ulong *)&local_34->field_0x8;
          if (local_2c != 0) {
            piVar11 = *(int **)((int)&local_34->field_0x10 + 4);
            iVar10 = *(int *)(local_30->pad_0x0 + 4);
            do {
              iVar3 = *piVar11;
              if (((iVar10 == *(int *)(iVar3 + 4)) &&
                  (*(int *)&local_30->field_0x8 == *(int *)(iVar3 + 8))) &&
                 (*(int *)((int)&local_30->field_0x8 + 4) == *(int *)(iVar3 + 0xc))) {
                local_18[*(int *)(iVar3 + 0x10)] = uVar5;
              }
              uVar5 = uVar5 + 1;
              piVar11 = piVar11 + 1;
            } while (uVar5 < local_2c);
            uVar16 = local_44;
          }
          local_3c = 0;
          iVar10 = 0;
          uVar5 = 0;
          do {
            if (local_18[uVar5] != 0xffffffff) {
              local_18[iVar10] = local_18[uVar5];
              iVar10 = iVar10 + 1;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < 4);
          uVar17 = 1;
          pCVar2 = local_34->vftable->DestMask;
          puVar14 = &local_3c;
          puVar12 = local_18;
          CNodeVariable::Print(pCVar2);
          iVar10 = (*(code *)pCVar2)(puVar12,iVar10,puVar14,uVar17);
          this = (CVSProgram *)pCVar4;
          if (iVar10 < 0) goto switchD_1017b756_default;
        }
        pCVar2 = ((CShaderProgram *)this)->vftable->FindInput;
        puVar12 = &local_48;
        puVar15 = &local_4c;
        pCVar13 = local_30;
        CNodeVariable::Print(pCVar2);
        iVar10 = (*(code *)pCVar2)(pCVar13,puVar15,puVar12);
        if (-1 < iVar10) {
          uVar18 = 0;
          uVar17 = 0xf0000;
          pCVar2 = ((CShaderProgram *)this)->vftable->EmitDest;
          uVar5 = ((local_48 | 0xfffffff8) << 0x14 | local_48 & 0x18) << 8 | local_4c & 0x7ff;
          CNodeVariable::Print(pCVar2);
          iVar10 = (*(code *)pCVar2)(uVar5,uVar17,uVar18);
          if (-1 < iVar10) {
            pCVar2 = ((CShaderProgram *)this)->vftable->EmitSize_0x60;
            CNodeVariable::Print(pCVar2);
            iVar10 = (*(code *)pCVar2)();
            if (((-1 < iVar10) &&
                (lVar7 = CShaderProgram::ValidateInst((CShaderProgram *)this), -1 < lVar7)) &&
               (local_38 != (uint *)0x0)) {
              *local_38 = uVar16;
            }
          }
        }
      }
    }
  }
switchD_1017b756_default:
  lVar7 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar7;
}

// ==========================================================================
// D3DXShader::CVSProgram::VSEmitFRC
// Address: 1017b966   Size: 788 bytes
// Mangled: ?VSEmitFRC@CVSProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CVSProgram::VSEmitFRC(void) */

long __thiscall D3DXShader::CVSProgram::VSEmitFRC(CVSProgram *this)

{
  CNodeVariable *pCVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  ulong extraout_ECX;
  ulong uVar8;
  ulong extraout_ECX_00;
  ulong extraout_ECX_01;
  ulong extraout_ECX_02;
  ulong extraout_ECX_03;
  ulong uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18 [4];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 5);
  bVar2 = false;
  uVar8 = *(ulong *)&this->field_0x100;
  if (*(uint *)(uVar8 + 4) < *(uint *)(uVar8 + 0xc)) {
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 4;
    pCVar1 = this->vftable->TempRegister;
    puVar6 = local_18;
    uVar10 = *(undefined4 *)(this->pad_0xd0 + 0x2c);
    CNodeVariable::Print(pCVar1);
    iVar3 = (*(code *)pCVar1)(uVar10,puVar6,uVar11,uVar12,uVar13);
    if ((-1 < iVar3) &&
       (lVar4 = CShaderProgram::EmitInstComplex
                          ((CShaderProgram *)this,0x4e,local_18 + 1,1,
                           *(uint **)(*(int *)&this->field_0x100 + 8),(uint *)0x0,(uint *)0x0,1,
                           extraout_ECX,0,extraout_ECX,0), -1 < lVar4)) {
      iVar3 = *(int *)&this->field_0x100;
      uVar8 = 0;
      uVar5 = 0;
      if (*(int *)(iVar3 + 0xc) != 0) {
        do {
          local_18[uVar8] = local_18[1];
          uVar8 = uVar8 + 1;
          uVar5 = *(uint *)(iVar3 + 0xc);
        } while (uVar8 < uVar5);
      }
      CShaderProgram::EmitInstComplex
                ((CShaderProgram *)this,1,*(uint **)(iVar3 + 0x10),uVar5,local_18,(uint *)0x0,
                 (uint *)0x0,uVar5,uVar8,0,uVar8,0);
    }
  }
  else {
    local_28 = 0;
    do {
      local_20 = 0;
      if (*(int *)(uVar8 + 0xc) != 0) {
        local_24 = 1;
        local_1c = 2;
        do {
          puVar6 = (uint *)(local_20 * 4 + *(int *)(uVar8 + 0x10));
          iVar3 = *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *puVar6 * 4) + 0x10);
          if ((iVar3 == 1) && (local_1c < *(uint *)(uVar8 + 0xc))) {
            if (local_28 == 1) {
              puVar7 = (uint *)(*(int *)(uVar8 + 8) + local_20 * 4);
              uVar9 = 0x4e;
LAB_1017ba9f:
              lVar4 = CShaderProgram::EmitInstComplex
                                ((CShaderProgram *)this,uVar9,puVar6,1,puVar7,(uint *)0x0,
                                 (uint *)0x0,1,uVar8,0,uVar8,0);
              if (lVar4 < 0) goto LAB_1017bc6b;
            }
LAB_1017bab4:
            local_20 = local_20 + 1;
            local_1c = local_1c + 1;
            local_24 = local_24 + 1;
          }
          else {
            if (*(uint *)(uVar8 + 0xc) <= local_24) {
              if (local_28 != 0) goto LAB_1017bab4;
              if (!bVar2) {
                uVar13 = 0;
                uVar12 = 0;
                uVar11 = 4;
                pCVar1 = this->vftable->TempRegister;
                puVar6 = local_18;
                uVar10 = *(undefined4 *)(this->pad_0xd0 + 0x2c);
                CNodeVariable::Print(pCVar1);
                iVar3 = (*(code *)pCVar1)(uVar10,puVar6,uVar11,uVar12,uVar13);
                if (iVar3 < 0) goto LAB_1017bc6b;
                bVar2 = true;
                uVar8 = extraout_ECX_00;
              }
              lVar4 = CShaderProgram::EmitInstComplex
                                ((CShaderProgram *)this,0x4e,local_18 + 1,1,
                                 (uint *)(*(int *)(*(int *)&this->field_0x100 + 8) + local_20 * 4),
                                 (uint *)0x0,(uint *)0x0,1,uVar8,0,uVar8,0);
              if (-1 < lVar4) {
                puVar7 = local_18 + 1;
                puVar6 = (uint *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + local_20 * 4);
                uVar9 = 1;
                uVar8 = extraout_ECX_01;
                goto LAB_1017ba9f;
              }
              goto LAB_1017bc6b;
            }
            if ((iVar3 == 0) &&
               (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + puVar6[1] * 4) + 0x10) == 1
               )) {
              if (local_28 == 1) {
                puVar6 = (uint *)(*(int *)(uVar8 + 8) + local_20 * 4);
                puVar7 = (uint *)(*(int *)(uVar8 + 0x10) + local_20 * 4);
                uVar9 = 0x13;
LAB_1017bc2c:
                lVar4 = CShaderProgram::EmitInstComplex
                                  ((CShaderProgram *)this,uVar9,puVar7,2,puVar6,(uint *)0x0,
                                   (uint *)0x0,2,uVar8,0,uVar8,0);
                if (lVar4 < 0) goto LAB_1017bc6b;
              }
            }
            else if (local_28 == 0) {
              if (!bVar2) {
                uVar13 = 0;
                uVar12 = 0;
                uVar11 = 4;
                pCVar1 = this->vftable->TempRegister;
                puVar6 = local_18;
                uVar10 = *(undefined4 *)(this->pad_0xd0 + 0x2c);
                CNodeVariable::Print(pCVar1);
                iVar3 = (*(code *)pCVar1)(uVar10,puVar6,uVar11,uVar12,uVar13);
                if (iVar3 < 0) goto LAB_1017bc6b;
                bVar2 = true;
                uVar8 = extraout_ECX_02;
              }
              lVar4 = CShaderProgram::EmitInstComplex
                                ((CShaderProgram *)this,0x13,local_18,2,
                                 (uint *)(*(int *)(*(int *)&this->field_0x100 + 8) + local_20 * 4),
                                 (uint *)0x0,(uint *)0x0,2,uVar8,0,uVar8,0);
              if (-1 < lVar4) {
                puVar6 = local_18;
                puVar7 = (uint *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + local_20 * 4);
                uVar9 = 1;
                uVar8 = extraout_ECX_03;
                goto LAB_1017bc2c;
              }
              goto LAB_1017bc6b;
            }
            local_1c = local_1c + 2;
            local_20 = local_20 + 2;
            local_24 = local_24 + 2;
          }
          uVar8 = *(ulong *)&this->field_0x100;
        } while (local_20 < *(uint *)(uVar8 + 0xc));
      }
      local_28 = local_28 + 1;
    } while (local_28 < 2);
  }
LAB_1017bc6b:
  lVar4 = __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
  return lVar4;
}

// ==========================================================================
// D3DXShader::CVSProgram::VSEmitEXP
// Address: 1017bc80   Size: 554 bytes
// Mangled: ?VSEmitEXP@CVSProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CVSProgram::VSEmitEXP(void) */

long __thiscall D3DXShader::CVSProgram::VSEmitEXP(CVSProgram *this)

{
  CNodeVariable *pCVar1;
  byte *pbVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong extraout_ECX;
  uint *puVar7;
  ulong extraout_ECX_00;
  ulong extraout_ECX_01;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint local_20;
  uint local_18 [4];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 5);
  uVar10 = 0;
  iVar4 = *(int *)&this->field_0x100;
  uVar5 = *(uint *)(iVar4 + 0xc);
  if (uVar5 != 0) {
    piVar9 = *(int **)(iVar4 + 0x10);
    do {
      if ((**(uint **)(*(int *)((int)&this->field_0x10 + 4) + *piVar9 * 4) & 0x2000000) == 0) break;
      uVar10 = uVar10 + 1;
      piVar9 = piVar9 + 1;
    } while (uVar10 < uVar5);
  }
  if (uVar10 < uVar5) {
    uVar10 = *(uint *)(iVar4 + 4);
    puVar8 = *(uint **)(iVar4 + 8);
    puVar7 = *(uint **)(iVar4 + 0x10);
    uVar12 = 0xe;
  }
  else {
    if (*(ushort *)&this->field_0xc8 < 0x200) {
      bVar3 = false;
      if (*(uint *)(iVar4 + 4) < uVar5) {
        uVar16 = 0;
        uVar15 = 0;
        uVar14 = 4;
        pCVar1 = this->vftable->TempRegister;
        puVar8 = local_18;
        uVar13 = *(undefined4 *)(this->pad_0xd0 + 0x2c);
        CNodeVariable::Print(pCVar1);
        iVar4 = (*(code *)pCVar1)(uVar13,puVar8,uVar14,uVar15,uVar16);
        if ((-1 < iVar4) &&
           (lVar6 = CShaderProgram::EmitInstComplex
                              ((CShaderProgram *)this,0x4e,local_18 + 2,1,
                               *(uint **)(*(int *)&this->field_0x100 + 8),(uint *)0x0,(uint *)0x0,1,
                               extraout_ECX,0,extraout_ECX,0), -1 < lVar6)) {
          iVar4 = *(int *)&this->field_0x100;
          uVar12 = 0;
          uVar5 = 0;
          if (*(int *)(iVar4 + 0xc) != 0) {
            do {
              local_18[uVar12] = local_18[2];
              uVar12 = uVar12 + 1;
              uVar5 = *(uint *)(iVar4 + 0xc);
            } while (uVar12 < uVar5);
          }
          CShaderProgram::EmitInstComplex
                    ((CShaderProgram *)this,1,*(uint **)(iVar4 + 0x10),uVar5,local_18,(uint *)0x0,
                     (uint *)0x0,uVar5,uVar12,0,uVar12,0);
        }
      }
      else {
        local_20 = 0;
        if (uVar5 != 0) {
          do {
            puVar8 = (uint *)(*(int *)(iVar4 + 8) + local_20 * 4);
            puVar7 = (uint *)(*(int *)(iVar4 + 0x10) + local_20 * 4);
            uVar12 = *(ulong *)((int)&this->field_0x10 + 4);
            pbVar2 = *(byte **)(uVar12 + *puVar8 * 4);
            iVar4 = *(int *)(*(int *)(uVar12 + *puVar7 * 4) + 0x10);
            if (iVar4 == 0) {
              if ((*pbVar2 & 2) == 0) goto LAB_1017be2d;
LAB_1017bddd:
              uVar11 = 0x4e;
            }
            else {
              if ((iVar4 == 2) || ((iVar4 == 3 && (((byte)*(undefined4 *)pbVar2 & 0xc) == 0xc))))
              goto LAB_1017bddd;
LAB_1017be2d:
              if (!bVar3) {
                uVar16 = 0;
                uVar15 = 0;
                uVar14 = 4;
                pCVar1 = this->vftable->TempRegister;
                puVar8 = local_18;
                uVar13 = *(undefined4 *)(this->pad_0xd0 + 0x2c);
                CNodeVariable::Print(pCVar1);
                iVar4 = (*(code *)pCVar1)(uVar13,puVar8,uVar14,uVar15,uVar16);
                if (iVar4 < 0) break;
                bVar3 = true;
                uVar12 = extraout_ECX_00;
              }
              lVar6 = CShaderProgram::EmitInstComplex
                                ((CShaderProgram *)this,0x4e,local_18 + 2,1,
                                 (uint *)(*(int *)(*(int *)&this->field_0x100 + 8) + local_20 * 4),
                                 (uint *)0x0,(uint *)0x0,1,uVar12,0,uVar12,0);
              if (lVar6 < 0) break;
              puVar8 = local_18 + 2;
              puVar7 = (uint *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + local_20 * 4);
              uVar11 = 1;
              uVar12 = extraout_ECX_01;
            }
            lVar6 = CShaderProgram::EmitInstComplex
                              ((CShaderProgram *)this,uVar11,puVar7,1,puVar8,(uint *)0x0,(uint *)0x0
                               ,1,uVar12,0,uVar12,0);
            if (lVar6 < 0) break;
            iVar4 = *(int *)&this->field_0x100;
            local_20 = local_20 + 1;
          } while (local_20 < *(uint *)(iVar4 + 0xc));
        }
      }
      goto LAB_1017be0b;
    }
    uVar10 = *(uint *)(iVar4 + 4);
    puVar8 = *(uint **)(iVar4 + 8);
    puVar7 = *(uint **)(iVar4 + 0x10);
    uVar12 = 0x4e;
  }
  CShaderProgram::EmitInstScalar
            ((CShaderProgram *)this,uVar12,puVar7,puVar8,uVar5,uVar10,uVar5,uVar5);
LAB_1017be0b:
  lVar6 = __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
  return lVar6;
}

// ==========================================================================
// D3DXShader::CVSProgram::VSEmitLOG
// Address: 1017beb0   Size: 544 bytes
// Mangled: ?VSEmitLOG@CVSProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CVSProgram::VSEmitLOG(void) */

long __thiscall D3DXShader::CVSProgram::VSEmitLOG(CVSProgram *this)

{
  CNodeVariable *pCVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulong *puVar5;
  uint *puVar6;
  long lVar7;
  ulong extraout_ECX;
  ulong extraout_ECX_00;
  ulong extraout_ECX_01;
  int *piVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  uint *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint local_20;
  uint local_18 [4];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 5);
  uVar9 = 0;
  iVar3 = *(int *)&this->field_0x100;
  uVar4 = *(uint *)(iVar3 + 0xc);
  if (uVar4 != 0) {
    piVar8 = *(int **)(iVar3 + 0x10);
    do {
      if ((**(uint **)(*(int *)((int)&this->field_0x10 + 4) + *piVar8 * 4) & 0x2000000) == 0) break;
      uVar9 = uVar9 + 1;
      piVar8 = piVar8 + 1;
    } while (uVar9 < uVar4);
  }
  if (uVar9 < uVar4) {
    uVar9 = *(uint *)(iVar3 + 4);
    puVar6 = *(uint **)(iVar3 + 8);
    puVar12 = *(uint **)(iVar3 + 0x10);
    uVar11 = 0xf;
  }
  else {
    if (*(ushort *)&this->field_0xc8 < 0x200) {
      bVar2 = false;
      if (*(uint *)(iVar3 + 4) < uVar4) {
        uVar16 = 0;
        uVar15 = 0;
        uVar14 = 4;
        pCVar1 = this->vftable->TempRegister;
        puVar6 = local_18;
        uVar13 = *(undefined4 *)(this->pad_0xd0 + 0x2c);
        CNodeVariable::Print(pCVar1);
        iVar3 = (*(code *)pCVar1)(uVar13,puVar6,uVar14,uVar15,uVar16);
        if ((-1 < iVar3) &&
           (lVar7 = CShaderProgram::EmitInstComplex
                              ((CShaderProgram *)this,0x4f,local_18 + 2,1,
                               *(uint **)(*(int *)&this->field_0x100 + 8),(uint *)0x0,(uint *)0x0,1,
                               extraout_ECX,0,extraout_ECX,0), -1 < lVar7)) {
          iVar3 = *(int *)&this->field_0x100;
          uVar11 = 0;
          uVar4 = 0;
          if (*(int *)(iVar3 + 0xc) != 0) {
            do {
              local_18[uVar11] = local_18[2];
              uVar11 = uVar11 + 1;
              uVar4 = *(uint *)(iVar3 + 0xc);
            } while (uVar11 < uVar4);
          }
          CShaderProgram::EmitInstComplex
                    ((CShaderProgram *)this,1,*(uint **)(iVar3 + 0x10),uVar4,local_18,(uint *)0x0,
                     (uint *)0x0,uVar4,uVar11,0,uVar11,0);
        }
      }
      else {
        local_20 = 0;
        if (uVar4 != 0) {
          do {
            puVar5 = (ulong *)(*(int *)(iVar3 + 0x10) + local_20 * 4);
            uVar11 = *puVar5;
            if (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar11 * 4) + 0x10) == 2) {
              puVar6 = (uint *)(*(int *)(iVar3 + 8) + local_20 * 4);
              uVar10 = 0x4f;
            }
            else {
              if (!bVar2) {
                uVar16 = 0;
                uVar15 = 0;
                uVar14 = 4;
                pCVar1 = this->vftable->TempRegister;
                puVar6 = local_18;
                uVar13 = *(undefined4 *)(this->pad_0xd0 + 0x2c);
                CNodeVariable::Print(pCVar1);
                iVar3 = (*(code *)pCVar1)(uVar13,puVar6,uVar14,uVar15,uVar16);
                if (iVar3 < 0) break;
                bVar2 = true;
                uVar11 = extraout_ECX_00;
              }
              lVar7 = CShaderProgram::EmitInstComplex
                                ((CShaderProgram *)this,0x4f,local_18 + 2,1,
                                 (uint *)(*(int *)(*(int *)&this->field_0x100 + 8) + local_20 * 4),
                                 (uint *)0x0,(uint *)0x0,1,uVar11,0,uVar11,0);
              if (lVar7 < 0) break;
              puVar6 = local_18 + 2;
              puVar5 = (ulong *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + local_20 * 4);
              uVar10 = 1;
              uVar11 = extraout_ECX_01;
            }
            lVar7 = CShaderProgram::EmitInstComplex
                              ((CShaderProgram *)this,uVar10,puVar5,1,puVar6,(uint *)0x0,(uint *)0x0
                               ,1,uVar11,0,uVar11,0);
            if (lVar7 < 0) break;
            iVar3 = *(int *)&this->field_0x100;
            local_20 = local_20 + 1;
          } while (local_20 < *(uint *)(iVar3 + 0xc));
        }
      }
      goto LAB_1017c0c1;
    }
    uVar9 = *(uint *)(iVar3 + 4);
    puVar6 = *(uint **)(iVar3 + 8);
    puVar12 = *(uint **)(iVar3 + 0x10);
    uVar11 = 0x4f;
  }
  CShaderProgram::EmitInstScalar
            ((CShaderProgram *)this,uVar11,puVar12,puVar6,uVar4,uVar9,uVar4,uVar4);
LAB_1017c0c1:
  lVar7 = __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
  return lVar7;
}

// ==========================================================================
// D3DXShader::CVSProgram::EmitAddress
// Address: 1017c0d6   Size: 313 bytes
// Mangled: ?EmitAddress@CVSProgram@D3DXShader@@IAEJI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CVSProgram::EmitAddress(unsigned int) */

long __thiscall D3DXShader::CVSProgram::EmitAddress(CVSProgram *this,uint param_1)

{
  CNodeVariable *pCVar1;
  long lVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar5 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + param_1 * 4);
  if (*(ushort *)&this->field_0xc8 < 0x101) {
    CProgram::Error((CProgram *)param_1,(CNode *)this,*(uint *)(*(int *)&this->field_0x100 + 0x3c),
                    (char *)0x119f,"relative addressing not supported in vs_1_0 instruction set");
    lVar2 = -0x7fffbfff;
  }
  else if ((*(int *)(iVar5 + 8) == -1) ||
          (lVar2 = EmitAddress(this,*(uint *)(iVar5 + 8)), -1 < lVar2)) {
    if (*(uint *)&this->field_0x138 == param_1) {
      lVar2 = 0;
    }
    else {
      lVar2 = CShaderProgram::EmitInst((CShaderProgram *)this,1);
      if (-1 < lVar2) {
        uVar9 = 0;
        uVar8 = 0x10000;
        pCVar1 = this->vftable->EmitDest;
        uVar7 = 0xb0000000;
        CNodeVariable::Print(pCVar1);
        lVar2 = (*(code *)pCVar1)(uVar7,uVar8,uVar9);
        if (-1 < lVar2) {
          pCVar1 = this->vftable->SrcRegister;
          puVar4 = &local_8;
          puVar6 = &local_10;
          CNodeVariable::Print(pCVar1);
          lVar2 = (*(code *)pCVar1)(iVar5,puVar6,puVar4);
          if (-1 < lVar2) {
            pCVar1 = this->vftable->SrcSwizzle;
            puVar4 = &local_c;
            uVar8 = 0x10000;
            uVar7 = 1;
            puVar3 = &param_1;
            CNodeVariable::Print(pCVar1);
            lVar2 = (*(code *)pCVar1)(puVar3,uVar7,uVar8,puVar4);
            if (-1 < lVar2) {
              pCVar1 = this->vftable->EmitSrc;
              CNodeVariable::Print(pCVar1);
              lVar2 = (*(code *)pCVar1)(local_10,local_c,local_8);
              if (-1 < lVar2) {
                pCVar1 = this->vftable->EmitSize;
                CNodeVariable::Print(pCVar1);
                lVar2 = (*(code *)pCVar1)();
                if ((-1 < lVar2) &&
                   (lVar2 = CShaderProgram::ValidateInst((CShaderProgram *)this), -1 < lVar2)) {
                  *(uint *)&this->field_0x138 = param_1;
                  lVar2 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return lVar2;
}

