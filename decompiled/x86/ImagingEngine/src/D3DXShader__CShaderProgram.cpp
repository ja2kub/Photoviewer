// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CShaderProgram
#include "../types.h"

// ==========================================================================
// D3DXShader::CShaderProgram::CShaderProgram
// Address: 101a6b3a   Size: 228 bytes
// Mangled: ??0CShaderProgram@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CShaderProgram::CShaderProgram(void) */

undefined4 * __thiscall D3DXShader::CShaderProgram::CShaderProgram(CShaderProgram *this)

{
  int iVar1;
  undefined4 *extraout_EDX;
  undefined4 *puVar2;
  
  CProgram::CProgram((CProgram *)this);
  *extraout_EDX = &_vftable_;
  puVar2 = extraout_EDX + 0x6d;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = extraout_EDX + 0x75;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  extraout_EDX[0x58] = 0xffffffff;
  extraout_EDX[0x3f] = 0;
  extraout_EDX[0x40] = 0;
  extraout_EDX[0x41] = 0;
  extraout_EDX[0x59] = 0xffffffff;
  extraout_EDX[0x5a] = 0xffffffff;
  extraout_EDX[0x5b] = 0xffffffff;
  extraout_EDX[0x62] = 0xffffffff;
  extraout_EDX[0x43] = 0;
  extraout_EDX[0x44] = 0;
  extraout_EDX[0x45] = 0;
  extraout_EDX[0x49] = 0;
  extraout_EDX[0x4a] = 0;
  extraout_EDX[0x4b] = 0;
  extraout_EDX[0x4c] = 0;
  extraout_EDX[0x4d] = 0;
  extraout_EDX[0x42] = 0;
  extraout_EDX[0x6c] = 0;
  extraout_EDX[0x56] = 0;
  extraout_EDX[0x7c] = 0;
  extraout_EDX[0x74] = 0;
  extraout_EDX[0x7d] = 0;
  extraout_EDX[0x3a] = 0xffff0000;
  extraout_EDX[0x3b] = 0x10;
  extraout_EDX[0x39] = 0xffff;
  extraout_EDX[0x3e] = 0;
  extraout_EDX[0x3c] = 0;
  extraout_EDX[0x3d] = 0;
  extraout_EDX[99] = 0;
  return extraout_EDX;
}

// ==========================================================================
// D3DXShader::CShaderProgram::`vector_deleting_destructor'
// Address: 101a6c30   Size: 34 bytes
// Mangled: ??_ECShaderProgram@D3DXShader@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall D3DXShader::CShaderProgram::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
D3DXShader::CShaderProgram::_vector_deleting_destructor_(CShaderProgram *this,uint param_1)

{
  ~CShaderProgram(this);
  if ((param_1 & 1) != 0) {
    BasePrivate::Delete(this);
  }
  return this;
}

// ==========================================================================
// D3DXShader::CShaderProgram::~CShaderProgram
// Address: 101a6c58   Size: 102 bytes
// Mangled: ??1CShaderProgram@D3DXShader@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall D3DXShader::CShaderProgram::~CShaderProgram(void) */

void __thiscall D3DXShader::CShaderProgram::~CShaderProgram(CShaderProgram *this)

{
  void *pvVar1;
  CNodeVariable *this_00;
  int *piVar2;
  
  pvVar1 = *(void **)(this->pad_0x108 + 4);
  this->vftable = (CShaderProgram_vtbl *)&_vftable_;
  BasePrivate::Delete(pvVar1);
  BasePrivate::Delete(*(void **)((int)&this->field_0x120 + 4));
  piVar2 = *(int **)&this->field_0x1b0;
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2);
    *(undefined4 *)&this->field_0x1b0 = 0;
  }
  CFragmentRegisterAllocator::~CFragmentRegisterAllocator
            ((CFragmentRegisterAllocator *)((int)&this->field_0x1d0 + 4));
  CFragmentRegisterAllocator::~CFragmentRegisterAllocator
            ((CFragmentRegisterAllocator *)((int)&this->field_0x1b0 + 4));
  CProgram::~CProgram((CProgram *)this);
  return;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MakeSemantic
// Address: 101a6cd0   Size: 33 bytes
// Mangled: ?MakeSemantic@CShaderProgram@D3DXShader@@MAEKKK@Z
// ==========================================================================
/* protected: virtual unsigned long __thiscall D3DXShader::CShaderProgram::MakeSemantic(unsigned
   long,unsigned long) */

ulong __thiscall
D3DXShader::CShaderProgram::MakeSemantic(CShaderProgram *this,ulong param_1,ulong param_2)

{
  return param_2 << ((byte)*(undefined4 *)((int)&this->field_0xe8 + 4) & 0x1f) |
         *(uint *)((int)&this->field_0xe0 + 4) & param_1;
}

// ==========================================================================
// D3DXShader::CShaderProgram::SemanticType
// Address: 101a6d00   Size: 18 bytes
// Mangled: ?SemanticType@CShaderProgram@D3DXShader@@MAEKK@Z
// ==========================================================================
/* protected: virtual unsigned long __thiscall D3DXShader::CShaderProgram::SemanticType(unsigned
   long) */

ulong __thiscall D3DXShader::CShaderProgram::SemanticType(CShaderProgram *this,ulong param_1)

{
  return *(uint *)((int)&this->field_0xe0 + 4) & param_1;
}

// ==========================================================================
// D3DXShader::CShaderProgram::SemanticIndex
// Address: 101a6d20   Size: 26 bytes
// Mangled: ?SemanticIndex@CShaderProgram@D3DXShader@@MAEKK@Z
// ==========================================================================
/* protected: virtual unsigned long __thiscall D3DXShader::CShaderProgram::SemanticIndex(unsigned
   long) */

ulong __thiscall D3DXShader::CShaderProgram::SemanticIndex(CShaderProgram *this,ulong param_1)

{
  return (*(uint *)&this->field_0xe8 & param_1) >>
         ((byte)*(undefined4 *)((int)&this->field_0xe8 + 4) & 0x1f);
}

// ==========================================================================
// D3DXShader::CShaderProgram::ComputeSwizzle
// Address: 101a6d40   Size: 493 bytes
// Mangled: ?ComputeSwizzle@CShaderProgram@D3DXShader@@IAEJPAVCInstruction@2@PAII11IH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::ComputeSwizzle(class
   D3DXShader::CInstruction *,unsigned int *,unsigned int,unsigned int *,unsigned int *,unsigned
   int,int) */

long __thiscall
D3DXShader::CShaderProgram::ComputeSwizzle
          (CShaderProgram *this,CInstruction *param_1,uint *param_2,uint param_3,uint *param_4,
          uint *param_5,uint param_6,int param_7)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint local_44;
  uint local_30;
  uint local_28 [9];
  
  local_28[8] = ___security_cookie ^ (uint)(local_28 + 9);
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  uVar4 = *(uint *)param_1->pad_0x0;
  uVar3 = uVar4 & 0xfff00000;
  if ((uVar3 == 0x50000000) || (uVar3 == 0x70800000)) {
    uVar3 = 0;
    uVar8 = 0;
    do {
      uVar6 = 0xff;
      if (uVar8 < (uVar4 & 0xfffff)) {
        uVar6 = uVar8;
      }
      param_5[uVar8] = uVar6;
      uVar8 = uVar8 + 1;
    } while (uVar8 < 4);
    if (param_3 != 0) {
      do {
        iVar7 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + param_2[uVar3] * 4);
        if (((param_2[uVar3] != **(uint **)&param_1->field_0x10) ||
            (*(uint *)(iVar7 + 0x3c) != param_6)) &&
           ((*(uint *)(iVar7 + 0x38) != **(uint **)&param_1->field_0x10 ||
            (*(uint *)(iVar7 + 0x3c) != param_6)))) break;
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_3);
    }
  }
  else {
    local_44 = 0;
    if (param_3 != 0) {
      iVar7 = *(int *)((int)&this->field_0x10 + 4);
      puVar10 = param_4;
      do {
        uVar4 = 0;
        bVar2 = false;
        iVar9 = *(int *)(iVar7 + *(int *)(((int)param_2 - (int)param_4) + (int)puVar10) * 4);
        if (param_7 == 0) {
          local_30 = local_44;
LAB_101a6de5:
          uVar3 = *(uint *)((int)&param_1->field_0x8 + 4);
          if (uVar3 == 0) goto LAB_101a6eba;
          iVar1 = *(int *)&param_1->field_0x10;
          uVar8 = param_2[local_30];
          do {
            uVar6 = *(uint *)(iVar1 + uVar4 * 4);
            if (((uVar8 == uVar6) && (*(uint *)(iVar9 + 0x3c) == param_6)) ||
               ((*(uint *)(iVar9 + 0x38) == uVar6 && (*(uint *)(iVar9 + 0x3c) == param_6)))) {
              local_28[local_30] = uVar4;
              bVar2 = true;
              local_28[uVar4 + 4] = 1;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar3);
          if (!bVar2) goto LAB_101a6eba;
        }
        else {
          local_30 = *puVar10;
          if (local_30 < 4) goto LAB_101a6de5;
        }
        local_44 = local_44 + 1;
        puVar10 = puVar10 + 1;
      } while (local_44 < param_3);
    }
    if (param_7 == 0) {
      uVar4 = 0;
      uVar3 = *(uint *)param_1->pad_0x0 & 0xfffff;
      if (uVar3 != 0) {
        do {
          if (local_28[uVar4 + 4] == 0) goto LAB_101a6eba;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar3);
      }
    }
    iVar9 = (int)param_4 - (int)param_5;
    iVar7 = 4;
    do {
      uVar4 = *(uint *)(iVar9 + (int)param_5);
      if (uVar4 < 4) {
        uVar4 = local_28[uVar4];
      }
      else {
        uVar4 = 0xff;
      }
      *param_5 = uVar4;
      param_5 = param_5 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
LAB_101a6eba:
  lVar5 = __security_check_cookie(local_28[8] ^ (uint)(local_28 + 9));
  return lVar5;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchComplexTree
// Address: 101a6f33   Size: 1759 bytes
// Mangled: ?MatchComplexTree@CShaderProgram@D3DXShader@@IAEJPAVCInstruction@2@PBUD3DX_MATCHENTRY@2@PAPAV32@PAI33IH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchComplexTree(class
   D3DXShader::CInstruction *,struct D3DXShader::D3DX_MATCHENTRY const *,class
   D3DXShader::CInstruction * *,unsigned int *,unsigned int *,unsigned int *,unsigned int,int) */

long __thiscall
D3DXShader::CShaderProgram::MatchComplexTree
          (CShaderProgram *this,CInstruction *param_1,D3DX_MATCHENTRY *param_2,
          CInstruction **param_3,uint *param_4,uint *param_5,uint *param_6,uint param_7,int param_8)

{
  CInstruction *pCVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  CInstruction *pCVar5;
  CProgram *this_00;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint local_1dc;
  int *local_1d8;
  uint local_1d4;
  int local_1cc;
  uint local_1c8;
  uint local_1c0;
  uint local_1bc;
  uint local_1b8;
  uint local_1b4;
  CShaderProgram *local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  D3DX_MATCHENTRY *local_1a0;
  int local_19c;
  uint local_198 [40];
  int local_f8 [40];
  CInstruction *local_58 [16];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_18[0] = 0;
  iVar8 = 0;
  local_1a0 = param_2;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_1b0 = this;
  memset(local_f8,0,0xa0);
  uVar9 = 0;
  local_1b8 = 0;
  local_1a8 = *(uint *)param_1->pad_0x0 & 0xfffff;
  if (((local_1a8 <= param_7) || (param_8 != 0)) &&
     ((*(uint *)param_1->pad_0x0 & 0xfff00000) == *(uint *)(param_2 + 4))) {
    local_1dc = 1;
    if (*(int *)param_2 == 0) {
      local_1dc = 1;
      if (param_8 != 0) {
        local_1dc = 2;
      }
    }
    local_1d4 = 0;
    do {
      local_1c0 = 0;
      if (*(uint *)(param_2 + 0x1c) != 0xffffffff) {
        do {
          uVar9 = *param_4;
          local_1ac = uVar9;
          memcpy(local_58,param_3,uVar9 << 2);
          memset(local_f8,0xff,0xa0);
          memset(local_198,0xff,0xa0);
          local_19c = 0;
          local_1b4 = 0;
          local_1b8 = uVar9;
          if (*(uint *)(param_2 + 8) != 0) {
            do {
              uVar9 = local_1b4;
              if (3 < *param_6) goto LAB_101a7601;
              local_1a4 = local_1b4 * local_1a8;
              iVar8 = *(int *)(*(int *)((int)&local_1b0->field_0x10 + 4) +
                              *(int *)(*(int *)&param_1->field_0x8 + (*param_6 + local_1a4) * 4) * 4
                              );
              uVar7 = local_1b4;
              if (local_1c0 != 0) {
                uVar7 = 1 - local_1b4;
              }
              uVar7 = *(uint *)(local_1a0 + uVar7 * 4 + 0xc);
              if (uVar7 < 0x10) {
                if ((*(int *)(iVar8 + 0x48) != -1) &&
                   (lVar3 = ComputeSwizzle(local_1b0,
                                           *(CInstruction **)
                                            (*(int *)&local_1b0->field_0x18 +
                                            *(int *)(iVar8 + 0x48) * 4),
                                           (uint *)(*(int *)&param_1->field_0x8 + local_1a4 * 4),
                                           local_1a8,param_6,local_18,
                                           *(uint *)(local_1a0 +
                                                    (uVar7 - *(uint *)local_1a0) * 0x20 + 0x18),
                                           param_8), lVar3 == 0)) {
                  if (*(uint *)local_1a0 <= uVar7) {
                    local_19c = MatchComplexTree(local_1b0,
                                                 *(CInstruction **)
                                                  (*(int *)&local_1b0->field_0x18 +
                                                  *(int *)(iVar8 + 0x48) * 4),
                                                 local_1a0 + (uVar7 - *(uint *)local_1a0) * 0x20,
                                                 local_58,&local_1b8,local_198,local_18,param_7,
                                                 param_8);
                    goto LAB_101a71f0;
                  }
                  CProgram::Error(this_00,(CNode *)local_1b0,0,(char *)0x0,
                                  "internal error: next match table entry index is negative");
                }
                local_19c = 1;
                local_1ac = local_1b8;
                param_2 = local_1a0;
                goto LAB_101a7256;
              }
              if (9 < uVar7 - 0x10) goto LAB_101a7601;
              uVar10 = 0;
              piVar4 = local_f8 + (uVar7 - 0x10) * 4;
              do {
                if (param_6[uVar10] < local_1a8) {
                  iVar8 = *(int *)(*(int *)&param_1->field_0x8 + (param_6[uVar10] + local_1a4) * 4);
                }
                else {
                  iVar8 = -1;
                }
                *piVar4 = iVar8;
                uVar10 = uVar10 + 1;
                piVar4 = piVar4 + 1;
              } while (uVar10 < 4);
LAB_101a71f0:
            } while ((local_19c != 1) &&
                    (local_1b4 = uVar9 + 1, local_1b4 < *(uint *)(local_1a0 + 8)));
            local_1ac = local_1b8;
            param_2 = local_1a0;
          }
LAB_101a7256:
          local_1a4 = 0;
          if (*(uint *)(param_2 + 8) != 0) {
            do {
              uVar9 = local_1a4;
              if (local_1c0 != 0) {
                uVar9 = 1 - local_1a4;
              }
              if (0xf < *(uint *)(param_2 + uVar9 * 4 + 0xc)) {
                uVar9 = 0;
                if (local_1ac != 0) {
                  local_1b4 = local_1a4 * local_1a8 * 4;
                  do {
                    uVar7 = 0;
                    if (local_1a8 != 0) {
                      pCVar5 = local_58[uVar9];
                      uVar10 = local_1b4;
                      do {
                        uVar6 = 0;
                        if (*(int *)((int)&pCVar5->field_0x8 + 4) != 0) {
                          piVar4 = *(int **)&local_58[uVar9]->field_0x10;
                          do {
                            if (*(int *)(uVar10 + *(int *)&param_1->field_0x8) == *piVar4) {
                              local_19c = 1;
                              goto LAB_101a7326;
                            }
                            uVar6 = uVar6 + 1;
                            piVar4 = piVar4 + 1;
                          } while (uVar6 < *(uint *)((int)&local_58[uVar9]->field_0x8 + 4));
                          pCVar5 = local_58[uVar9];
                        }
                        uVar7 = uVar7 + 1;
                        uVar10 = uVar10 + 4;
                      } while (uVar7 < local_1a8);
                    }
LAB_101a7326:
                    uVar9 = uVar9 + 1;
                    param_2 = local_1a0;
                  } while (uVar9 < local_1ac);
                }
              }
              local_1a4 = local_1a4 + 1;
            } while (local_1a4 < *(uint *)(param_2 + 8));
          }
          uVar9 = local_1ac;
          if (local_19c == 0) {
            if ((local_1d4 != 0) || (*(uint *)param_2 != 0)) goto LAB_101a759a;
            local_1bc = 0;
            if (local_1ac != 0) {
              do {
                pCVar5 = local_58[local_1bc];
                local_1a4 = 0;
                if (*(int *)((int)&pCVar5->field_0x8 + 4) != 0) {
                  do {
                    if (*(int *)((int)&local_1b0->field_0x8 + 4) != 0) {
                      local_1d8 = *(int **)&local_1b0->field_0x18;
                      local_1cc = *(int *)((int)&local_1b0->field_0x8 + 4);
                      do {
                        pCVar1 = (CInstruction *)*local_1d8;
                        if ((pCVar1 != (CInstruction *)0x0) && (*(int *)pCVar1->pad_0x0 != 0)) {
                          uVar7 = 0;
                          local_1b4 = 0;
                          if (*(int *)(pCVar1->pad_0x0 + 4) != 0) {
                            iVar8 = *(int *)(*(int *)&pCVar5->field_0x10 + local_1a4 * 4);
                            do {
                              iVar2 = *(int *)(*(int *)&pCVar1->field_0x8 + uVar7 * 4);
                              if ((iVar2 == iVar8) ||
                                 (*(int *)(*(int *)(*(int *)((int)&local_1b0->field_0x10 + 4) +
                                                   iVar2 * 4) + 0x38) == iVar8)) {
                                local_1b4 = 1;
                              }
                              uVar7 = uVar7 + 1;
                            } while (uVar7 < *(uint *)(pCVar1->pad_0x0 + 4));
                          }
                          uVar7 = 0;
                          if (pCVar1 != param_1) {
                            uVar7 = local_1b4;
                          }
                          if (uVar7 != 0) {
                            uVar6 = 0;
                            uVar10 = uVar7;
                            do {
                              uVar7 = 0;
                              if (pCVar1 != local_58[uVar6]) {
                                uVar7 = uVar10;
                              }
                              uVar6 = uVar6 + 1;
                              uVar10 = uVar7;
                            } while (uVar6 < local_1ac);
                          }
                          if (uVar7 != 0) {
                            local_19c = 1;
                          }
                        }
                        local_1d8 = local_1d8 + 1;
                        local_1cc = local_1cc + -1;
                      } while (local_1cc != 0);
                    }
                    local_1a4 = local_1a4 + 1;
                  } while (local_1a4 < *(uint *)((int)&pCVar5->field_0x8 + 4));
                }
                local_1bc = local_1bc + 1;
              } while (local_1bc < local_1ac);
            }
            local_1c8 = 0;
            do {
              iVar8 = local_f8[local_1c8];
              if ((iVar8 != -1) && (local_1bc = 0, local_1ac != 0)) {
                do {
                  uVar10 = 0;
                  uVar7 = *(uint *)((int)&local_58[local_1bc]->field_0x8 + 4);
                  if (uVar7 != 0) {
                    do {
                      iVar2 = *(int *)(*(int *)&local_58[local_1bc]->field_0x10 + uVar10 * 4);
                      if ((iVar8 == iVar2) ||
                         (*(int *)(*(int *)(*(int *)((int)&local_1b0->field_0x10 + 4) + iVar8 * 4) +
                                  0x38) == iVar2)) {
                        local_19c = 1;
                      }
                      uVar10 = uVar10 + 1;
                    } while (uVar10 < uVar7);
                  }
                  local_1bc = local_1bc + 1;
                } while (local_1bc < local_1ac);
              }
              local_1c8 = local_1c8 + 1;
            } while (local_1c8 < 0x28);
            if (local_19c == 0) goto LAB_101a759a;
            param_2 = local_1a0;
          }
          local_1c0 = local_1c0 + 1;
          iVar8 = local_19c;
        } while (local_1c0 < *(uint *)(param_2 + 0x1c) + 1);
      }
      if (iVar8 == 0) {
LAB_101a759a:
        memcpy(param_3,local_58,uVar9 * 4);
        param_3[uVar9] = param_1;
        *param_4 = local_1b8 + 1;
        uVar9 = 0;
        do {
          iVar8 = *(int *)((int)local_f8 + uVar9);
          if ((iVar8 != -1) || (iVar8 = *(int *)((int)local_198 + uVar9), iVar8 != -1)) {
            *(int *)((int)param_5 + uVar9) = iVar8;
          }
          uVar9 = uVar9 + 4;
        } while (uVar9 < 0xa0);
        break;
      }
      local_1d4 = local_1d4 + 1;
    } while (local_1d4 < local_1dc);
  }
LAB_101a7601:
  lVar3 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::SuppressAdditionalErrors
// Address: 101a7618   Size: 137 bytes
// Mangled: ?SuppressAdditionalErrors@CShaderProgram@D3DXShader@@IAEJPAK@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::SuppressAdditionalErrors(unsigned long *)
    */

long __thiscall
D3DXShader::CShaderProgram::SuppressAdditionalErrors(CShaderProgram *this,ulong *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = *param_1 + 1;
  if (uVar4 < *(uint *)&this->field_0x8) {
    piVar3 = (int *)(*(int *)((int)&this->field_0x10 + 4) + uVar4 * 4);
    iVar1 = *piVar3;
    do {
      uVar2 = *(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(*piVar3 + 4) * 4) + 4);
      if (((((uVar2 & 0x210) != 0x10) && ((uVar2 & 0x20) == 0)) ||
          (*(int *)(*(int *)(iVar1 + 0x68) + 0x24) != *(int *)(*(int *)(*piVar3 + 0x68) + 0x24))) ||
         (*(int *)(*(int *)(iVar1 + 0x68) + 0x20) != *(int *)(*(int *)(*piVar3 + 0x68) + 0x20)))
      break;
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar4 < *(uint *)&this->field_0x8);
  }
  *param_1 = uVar4 - 1;
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::ValidateArguments
// Address: 101a76b0   Size: 605 bytes
// Mangled: ?ValidateArguments@CShaderProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CShaderProgram::ValidateArguments(void) */

long __thiscall D3DXShader::CShaderProgram::ValidateArguments(CShaderProgram *this)

{
  CNodeVariable *this_00;
  CArgument *pCVar1;
  CArgument *pCVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  CProgram *this_01;
  ulong uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *local_218;
  ulong local_210;
  char local_209;
  char local_208 [256];
  char local_108 [256];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_108 + 0x104);
  local_209 = '\0';
  local_210 = 0;
  if (*(int *)&this->field_0x8 != 0) {
    do {
      uVar6 = local_210;
      iVar3 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + local_210 * 4);
      uVar5 = *(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar3 + 4) * 4) + 4);
      if (((uVar5 & 0x210) == 0x10) || ((uVar5 & 0x20) != 0)) {
        uVar8 = 0;
        this_00 = this->vftable->IndexSemantic;
        CNodeVariable::Print(this_00);
        iVar3 = (*(code *)this_00)(iVar3,uVar8);
        if (iVar3 < 0) {
          SuppressAdditionalErrors(this,&local_210);
          local_209 = '\x01';
          uVar6 = local_210;
        }
      }
      uVar5 = *(uint *)&this->field_0x8;
      local_210 = uVar6 + 1;
    } while (local_210 < uVar5);
    if ((local_209 == '\0') && (local_210 = 0, uVar5 != 0)) {
      do {
        pCVar1 = *(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + local_210 * 4);
        uVar7 = *(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(pCVar1->pad_0x0 + 4) * 4) +
                         4);
        if ((((uVar7 & 0x210) == 0x10) || ((uVar7 & 0x20) != 0)) &&
           (uVar7 = local_210 + 1, uVar7 < uVar5)) {
          local_218 = (undefined4 *)(*(int *)((int)&this->field_0x10 + 4) + uVar7 * 4);
          do {
            pCVar2 = (CArgument *)*local_218;
            if ((((*(int *)(pCVar2->pad_0x0 + 4) == *(int *)(pCVar1->pad_0x0 + 4)) &&
                 (*(int *)&pCVar2->field_0x70 == *(int *)&pCVar1->field_0x70)) &&
                (*(int *)((int)&pCVar2->field_0x68 + 4) == *(int *)((int)&pCVar1->field_0x68 + 4)))
               && (((*(uint *)pCVar2->pad_0x0 ^ *(uint *)pCVar1->pad_0x0) & 0x1000000) != 0)) {
              CBaseProgram::CreateArgumentErrorString((CBaseProgram *)this,pCVar1,local_208,0x100);
              CBaseProgram::CreateArgumentErrorString((CBaseProgram *)this,pCVar2,local_108,0x100);
              CProgram::Error(this_01,(CNode *)this,*(uint *)&pCVar1->field_0x68,(char *)0x1195,
                              "Inconsistent semantic definition: %s and %s",local_208,local_108);
              SuppressAdditionalErrors(this,&local_210);
              local_209 = '\x01';
              break;
            }
            uVar7 = uVar7 + 1;
            local_218 = local_218 + 1;
          } while (uVar7 < uVar5);
        }
        uVar5 = *(uint *)&this->field_0x8;
        local_210 = local_210 + 1;
      } while (local_210 < uVar5);
    }
  }
  lVar4 = __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
  return lVar4;
}

// ==========================================================================
// D3DXShader::CShaderProgram::GenerateCode
// Address: 101a7920   Size: 3771 bytes
// Mangled: ?GenerateCode@CShaderProgram@D3DXShader@@UAEJPAPAUID3DXBuffer@@@Z
// ==========================================================================
/* public: virtual long __thiscall D3DXShader::CShaderProgram::GenerateCode(struct ID3DXBuffer * *)
    */

long __thiscall D3DXShader::CShaderProgram::GenerateCode(CShaderProgram *this,ID3DXBuffer **param_1)

{
  uint *puVar1;
  ID3DXBuffer *pIVar2;
  CShaderProgram_vtbl *pCVar3;
  int iVar4;
  bool bVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  HMODULE hModule;
  CNodeVariable *pCVar9;
  int *piVar10;
  void *pvVar11;
  uint uVar12;
  CProgram *pCVar13;
  size_t sVar14;
  void *pvVar15;
  uint extraout_ECX;
  uint uVar16;
  CProgram *this_00;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  ID3DXBuffer *pIVar17;
  CD3DXNEW *unaff_ESI;
  int iVar18;
  ID3DXBuffer *pIVar19;
  uint unaff_EDI;
  uint *puVar20;
  ID3DXBuffer *pIVar21;
  longlong lVar22;
  code *pcVar23;
  CShaderProgram *pCVar24;
  char *pcVar25;
  undefined4 uVar26;
  char *pcVar27;
  undefined4 uVar28;
  void *local_58;
  uint local_54;
  void *local_50;
  CProgram *pCStack_4c;
  void *local_48;
  ID3DXBuffer *local_44;
  ID3DXBuffer *local_40;
  void *local_3c;
  ID3DXBuffer *local_38;
  void *local_34;
  void *local_2c;
  void *local_28;
  void *local_24;
  int *piStack_20;
  CProgram *local_1c;
  ID3DXBuffer *pIStack_18;
  undefined4 auStack_14 [4];
  
  local_54 = 0;
  *(undefined4 *)((int)&this->field_0x100 + 4) = 0;
  local_44 = (ID3DXBuffer *)0x0;
  local_1c = (CProgram *)0x0;
  local_38 = (ID3DXBuffer *)0x0;
  local_34 = (void *)0x0;
  local_3c = (void *)0x0;
  local_58 = (void *)0x0;
  local_48 = (void *)0x0;
  local_2c = (void *)0x0;
  local_24 = (void *)0x0;
  local_40 = (ID3DXBuffer *)0x0;
  local_50 = (void *)0x0;
  local_28 = (void *)0x0;
  lVar6 = CProgram::GenerateCode((CProgram *)this,param_1);
  if (lVar6 < 0) goto LAB_101a7ba3;
  uVar7 = CBaseProgram::AddPool((CBaseProgram *)this,"i",0x40311,0xffffffff,extraout_ECX);
  *(uint *)(this->pad_0x178 + 0xc) = uVar7;
  if (uVar7 == 0xffffffff) goto LAB_101a79a1;
  pCVar9 = this->vftable->ValidateArguments;
  CNodeVariable::Print(pCVar9);
  iVar8 = (*(code *)pCVar9)();
  if (-1 < iVar8) {
    piVar10 = *(int **)&this->field_0x1b0;
    *(undefined4 *)(this->pad_0x108 + 4) = 0;
    *(undefined4 *)&this->field_0x110 = 0;
    *(undefined4 *)((int)&this->field_0x110 + 4) = 0;
    *(undefined4 *)((int)&this->field_0x118 + 4) = 0;
    *(undefined4 *)&this->field_0x120 = 0;
    if (piVar10 != (int *)0x0) {
      pCVar9 = *(CNodeVariable **)(*piVar10 + 8);
      CNodeVariable::Print(pCVar9);
      (*(code *)pCVar9)(piVar10);
      *(undefined4 *)&this->field_0x1b0 = 0;
    }
    if (((*(byte *)((int)&this->field_0xc8 + 4) & 2) == 0) &&
       (((hModule = GetModuleHandleA("d3d9.dll"), hModule != (HMODULE)0x0 ||
         (hModule = LoadLibraryA("d3d9.dll"), hModule != (HMODULE)0x0)) &&
        (pCVar9 = (CNodeVariable *)GetProcAddress(hModule,"Direct3DShaderValidatorCreate9"),
        pCVar9 != (CNodeVariable *)0x0)))) {
      CNodeVariable::Print(pCVar9);
      piVar10 = (int *)(*(code *)pCVar9)();
      *(int **)&this->field_0x1b0 = piVar10;
      if (piVar10 != (int *)0x0) {
        uVar26 = 1;
        pcVar23 = ValidationError;
        pCVar9 = *(CNodeVariable **)(*piVar10 + 0xc);
        pCVar24 = this;
        CNodeVariable::Print(pCVar9);
        lVar6 = (*(code *)pCVar9)(piVar10,pcVar23,pCVar24,uVar26);
        if (lVar6 < 0) goto LAB_101a7ba3;
      }
    }
    uVar7 = 0;
    if ((*(byte *)((int)&this->field_0xc8 + 4) & 1) != 0) {
      pvVar11 = operator_new(unaff_EDI,unaff_ESI);
      *(void **)((int)&this->field_0x120 + 4) = pvVar11;
      if (pvVar11 == (void *)0x0) goto LAB_101a79a1;
      iVar8 = *(int *)((int)&this->field_0x8 + 4);
      *(undefined4 *)&this->field_0x128 = 0;
      *(int *)((int)&this->field_0x128 + 4) = iVar8 * 2;
    }
    *(undefined4 *)&this->field_0x138 = 0xffffffff;
    uVar16 = 0;
    *(undefined4 *)((int)&this->field_0x148 + 4) = 0;
    if (*(int *)&this->field_0x8 != 0) {
      do {
        iVar8 = uVar16 * 4;
        uVar16 = uVar16 + 1;
        *(undefined4 *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar8) + 0x30) = 0;
        uVar12 = *(uint *)&this->field_0x8;
      } while (uVar16 < uVar12);
      piStack_20 = (int *)0x0;
      if (uVar12 != 0) {
        do {
          puVar20 = *(uint **)(*(int *)((int)&this->field_0x10 + 4) + (int)piStack_20 * 4);
          iVar8 = *(int *)(*(int *)&this->field_0x10 + puVar20[1] * 4);
          if ((*puVar20 & 0x10000000) == 0) {
            if (((*(uint *)(iVar8 + 4) & 0x210) == 0x10) || ((*(byte *)(iVar8 + 4) & 0x20) != 0)) {
              uVar26 = 0;
              pCVar9 = this->vftable->IndexSemantic;
              CNodeVariable::Print(pCVar9);
              (*(code *)pCVar9)(puVar20,uVar26);
              uVar12 = *(uint *)&this->field_0x8;
            }
            if ((*(byte *)(iVar8 + 4) & 0x80) != 0) {
              uVar7 = uVar7 + 1;
            }
          }
          piStack_20 = (int *)((int)piStack_20 + 1);
        } while (piStack_20 < uVar12);
      }
    }
    uVar16 = *(uint *)(this->pad_0x48 + 4);
    if (uVar16 < uVar7) {
      iVar8 = _D3DXGetTargetDescByVersion_12(*(void **)&this->field_0xc8,auStack_14);
      if (-1 < iVar8) {
        if (uVar16 == 0) {
          CProgram::Error(this_00,(CNode *)this,0,(char *)0x11c1,
                          "%s target does not support texture lookups",auStack_14[0]);
        }
        else {
          CProgram::Error(this_00,(CNode *)this,0,(char *)0x119e,
                          "maximum number of samplers exceeded. %s target can have a maximum of %i samplers"
                          ,auStack_14[0],uVar16);
        }
      }
    }
    else {
      if (((((uint)*(void **)&this->field_0xc8 & 0xffff0000) == 0xfffe0000) &&
          (lVar6 = CombineConstants(this,*(uint *)&this->field_0x80,*(uint *)&this->field_0x28,0x10,
                                    0x204,'v'), lVar6 < 0)) ||
         (((*(uint *)&this->field_0xc8 & 0xffff0000) == 0xffff0000 &&
          (lVar6 = CombineConstants(this,0xffffffff,*(uint *)(this->pad_0x48 + 4),0x80,0,'s'),
          lVar6 < 0)))) goto LAB_101a7ba3;
      iVar8 = *(int *)&this->field_0x8;
      if (iVar8 != 0) {
        piStack_20 = *(int **)((int)&this->field_0x10 + 4);
        do {
          puVar20 = (uint *)*piStack_20;
          uVar7 = local_54;
          pIVar17 = local_44;
          pCVar13 = local_1c;
          if ((*puVar20 & 0x10000000) == 0) {
            uVar16 = puVar20[1];
            puVar1 = puVar20 + 3;
            if (((*(uint *)&this->field_0x88 != uVar16) ||
                (pCVar13 = (CProgram *)(*puVar1 + 1), *puVar1 + 1 <= local_1c)) &&
               (((*(uint *)&this->field_0x80 != uVar16 ||
                 (uVar7 = *puVar1 + 1, pCVar13 = local_1c, *puVar1 + 1 <= local_54)) &&
                ((((*(uint *)((int)&this->field_0x80 + 4) != uVar16 ||
                   (uVar7 = local_54, pIVar17 = (ID3DXBuffer *)(*puVar1 + 1), pCVar13 = local_1c,
                   (ID3DXBuffer *)(*puVar1 + 1) <= local_44)) &&
                  (uVar7 = local_54, pIVar17 = local_44, pCVar13 = local_1c,
                  (*(byte *)(*(int *)(*(int *)&this->field_0x10 + uVar16 * 4) + 4) & 0x80) != 0)) &&
                 (local_38 < (ID3DXBuffer *)(puVar20[3] + 1))))))) {
              local_38 = (ID3DXBuffer *)(puVar20[3] + 1);
            }
          }
          local_1c = pCVar13;
          local_44 = pIVar17;
          local_54 = uVar7;
          piStack_20 = piStack_20 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      local_58 = operator_new(unaff_EDI,unaff_ESI);
      if (((local_58 == (void *)0x0) ||
          (local_48 = operator_new(unaff_EDI,unaff_ESI), local_48 == (void *)0x0)) ||
         ((local_2c = operator_new(unaff_EDI,unaff_ESI), local_2c == (void *)0x0 ||
          ((local_24 = operator_new(unaff_EDI,unaff_ESI), local_24 == (void *)0x0 ||
           (local_40 = operator_new(unaff_EDI,unaff_ESI), local_40 == (ID3DXBuffer *)0x0))))))
      goto LAB_101a79a1;
      memset(local_58,0,local_54 << 2);
      memset(local_48,0,(int)local_44 << 2);
      memset(local_2c,0,(int)local_38 << 2);
      uVar16 = 0;
      uVar7 = 0;
      if (*(int *)&this->field_0x8 != 0) {
        do {
          pCVar13 = *(CProgram **)(*(int *)((int)&this->field_0x10 + 4) + uVar16 * 4);
          if (((uint)pCVar13->vftable & 0x10000000) == 0) {
            iVar8 = *(int *)&pCVar13->field_0x4;
            if (*(int *)((int)&this->field_0x80 + 4) == iVar8) {
              if (*(int *)(pCVar13->pad_0x40 + 0x2c) == -1) {
                pcVar27 = "internal error: output register missing semantic";
LAB_101a80fa:
                pcVar25 = (char *)0x0;
                goto LAB_101a80fc;
              }
              pvVar11 = local_48;
            }
            else if (*(int *)&this->field_0x80 == iVar8) {
              if (*(int *)(pCVar13->pad_0x40 + 0x2c) == -1) {
                pcVar27 = "internal error: input register missing semantic";
                goto LAB_101a80fa;
              }
              pvVar11 = local_58;
            }
            else {
              if ((*(byte *)(*(int *)(*(int *)&this->field_0x10 + iVar8 * 4) + 4) & 0x80) == 0)
              goto LAB_101a7ecb;
              pvVar11 = local_2c;
            }
            *(CProgram **)((int)pvVar11 + *(int *)((int)&pCVar13->field_0x8 + 4) * 4) = pCVar13;
          }
LAB_101a7ecb:
          uVar7 = *(uint *)&this->field_0x8;
          uVar16 = uVar16 + 1;
        } while (uVar16 < uVar7);
      }
      uVar16 = 0;
      if (uVar7 != 0) {
        do {
          iVar8 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar16 * 4);
          if ((*(int *)&this->field_0x80 == *(int *)(iVar8 + 4)) && (uVar7 = 0, local_54 != 0)) {
            do {
              iVar18 = *(int *)((int)local_58 + uVar7 * 4);
              if ((iVar18 != 0) && (*(int *)(iVar8 + 0x6c) == *(int *)(iVar18 + 0x6c))) {
                *(uint *)(iVar8 + 0xc) = uVar7;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < local_54);
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(uint *)&this->field_0x8);
      }
      memset(local_58,0,local_54 << 2);
      uVar7 = 0;
      if (*(int *)&this->field_0x8 != 0) {
        do {
          iVar8 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar7 * 4);
          if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar8 + 4) * 4) + 4) & 0x214)
              == 0x10) {
            *(int *)((int)local_58 + *(int *)(iVar8 + 0xc) * 4) = iVar8;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(uint *)&this->field_0x8);
      }
      uVar16 = 0;
      uVar7 = 0;
      pIStack_18 = (ID3DXBuffer *)0x0;
      if (local_54 != 0) {
        do {
          puVar20 = *(uint **)((int)local_58 + uVar7 * 4);
          if ((puVar20 != (uint *)0x0) && ((*puVar20 & 0x10000000) == 0)) {
            uVar16 = uVar16 + 1;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < local_54);
        pIStack_18 = (ID3DXBuffer *)uVar16;
      }
      lVar6 = PortConstraints(this);
      if (lVar6 < 0) goto LAB_101a7ba3;
      pCVar9 = this->vftable->ValidateOutput_0x2c;
      CNodeVariable::Print(pCVar9);
      lVar6 = (*(code *)pCVar9)();
      if (lVar6 < 0) goto LAB_101a7ba3;
      if (((*(byte *)((int)&this->field_0xc8 + 4) & 4) == 0) ||
         (uVar7 = extraout_ECX_00, (*(uint *)((int)&this->field_0x68 + 4) & 0x200000) != 0)) {
        lVar6 = Reset(this);
        if (lVar6 < 0) goto LAB_101a7ba3;
        pCVar9 = this->vftable->ValidateOutput_0x28;
        CNodeVariable::Print(pCVar9);
        lVar6 = (*(code *)pCVar9)();
        uVar7 = extraout_ECX_01;
        if (lVar6 < 0) goto LAB_101a7ba3;
      }
      if (*(int *)((int)&this->field_0x188 + 4) != 0) {
        uVar7 = CBaseProgram::AddPool((CBaseProgram *)this,"l",0x351,0xffffffff,uVar7);
        if (uVar7 == 0xffffffff) goto LAB_101a79a1;
        uVar16 = 0;
        puVar20 = (uint *)&this->field_0x190;
        do {
          uVar12 = CBaseProgram::AddArgument
                             ((CBaseProgram *)this,uVar7,uVar16 >> 2,uVar16 & 3,
                              (double)CONCAT44(unaff_EDI,
                                               (int)((ulonglong)(&DAT_10033d68)[uVar16] >> 0x20)));
          *puVar20 = uVar12;
          if (uVar12 == 0xffffffff) goto LAB_101a79a1;
          uVar16 = uVar16 + 1;
          puVar20 = puVar20 + 1;
        } while (uVar16 < 8);
      }
      lVar6 = CombineConstants(this,*(uint *)((int)&this->field_0x78 + 4),*(uint *)&this->field_0x38
                               ,0x200,0x42080,'c');
      if (((lVar6 < 0) ||
          (lVar6 = CombineConstants(this,*(uint *)(this->pad_0x98 + 4),*(uint *)&this->field_0x60,
                                    0x2200,0x80,'b'), lVar6 < 0)) ||
         (lVar6 = CombineConstants(this,*(uint *)&this->field_0xb0,*(uint *)&this->field_0x40,
                                   0x40200,0x80,'i'), lVar6 < 0)) goto LAB_101a7ba3;
      *(undefined4 *)((int)&this->field_0x100 + 4) = 0;
      if (*(int *)((int)&this->field_0x8 + 4) == 0) {
        uVar26 = 0;
      }
      else {
        uVar26 = **(undefined4 **)&this->field_0x18;
      }
      *(undefined4 *)&this->field_0x100 = uVar26;
      pCVar3 = this->vftable;
      *(undefined4 *)((int)&this->field_0xf8 + 4) = 0;
      pCVar9 = pCVar3->EmitSize;
      CNodeVariable::Print(pCVar9);
      lVar6 = (*(code *)pCVar9)();
      if (lVar6 < 0) goto LAB_101a7ba3;
      iVar8 = *(int *)&this->field_0x8;
      iVar18 = 0;
      pCStack_4c = (CProgram *)0x0;
      if (iVar8 != 0) {
        piVar10 = *(int **)((int)&this->field_0x10 + 4);
        do {
          iVar4 = *(int *)(*(int *)&this->field_0x10 + *(int *)(*piVar10 + 4) * 4);
          if ((((*(uint *)(iVar4 + 4) & 0x100) != 0) && (*(int *)(*piVar10 + 8) == -1)) &&
             (((*(uint *)(iVar4 + 4) & 0x800) == 0 || (*(int *)&this->field_0x158 != 0)))) {
            iVar18 = iVar18 + 1;
          }
          piVar10 = piVar10 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      local_50 = operator_new(unaff_EDI,unaff_ESI);
      if (local_50 == (void *)0x0) {
LAB_101a79a1:
        lVar6 = -0x7ff8fff2;
        goto LAB_101a7ba3;
      }
      local_34 = operator_new(unaff_EDI,unaff_ESI);
      if (local_34 != (void *)0x0) {
        memset(local_50,0,iVar18 << 4);
        memset(local_34,0,iVar18 << 2);
        uVar7 = 0;
        if (*(int *)&this->field_0x8 != 0) {
          do {
            iVar8 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar7 * 4);
            iVar18 = *(int *)(*(int *)&this->field_0x10 + *(int *)(iVar8 + 4) * 4);
            if (((((*(uint *)(iVar18 + 4) & 0x100) != 0) && (*(int *)(iVar8 + 8) == -1)) &&
                ((*(int *)(iVar8 + 0x38) == -1 && ((*(uint *)(iVar18 + 4) & 0x40000) == 0)))) &&
               (((*(uint *)(iVar18 + 4) & 0x800) == 0 || (*(int *)&this->field_0x158 != 0)))) {
              uVar16 = 0;
              if (pCStack_4c != (CProgram *)0x0) {
                do {
                  if (*(int *)((int)local_34 + uVar16 * 4) == *(int *)(iVar8 + 0xc)) break;
                  uVar16 = uVar16 + 1;
                } while (uVar16 < pCStack_4c);
              }
              if ((CProgram *)uVar16 == pCStack_4c) {
                pCStack_4c = (CProgram *)((int)pCStack_4c + 1);
                *(undefined4 *)(uVar16 * 4 + (int)local_34) = *(undefined4 *)(iVar8 + 0xc);
              }
              *(float *)((int)local_50 + (*(int *)(iVar8 + 0x10) + uVar16 * 4) * 4) =
                   (float)*(double *)(iVar8 + 0x20);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(uint *)&this->field_0x8);
          local_1c = (CProgram *)0x0;
          if (pCStack_4c != (CProgram *)0x0) {
            piStack_20 = local_50;
            do {
              pCVar9 = this->vftable->EmitDEF;
              uVar26 = *(undefined4 *)((int)local_34 + (int)local_1c * 4);
              piVar10 = piStack_20;
              CNodeVariable::Print(pCVar9);
              lVar6 = (*(code *)pCVar9)(uVar26,piVar10);
              if (lVar6 < 0) goto LAB_101a7ba3;
              local_1c = (CProgram *)((int)local_1c + 1);
              piStack_20 = (int *)((int)piStack_20 + 0x10);
            } while (local_1c < pCStack_4c);
          }
        }
        iVar8 = *(int *)&this->field_0x8;
        iVar18 = 0;
        pCStack_4c = (CProgram *)0x0;
        if (iVar8 != 0) {
          piVar10 = *(int **)((int)&this->field_0x10 + 4);
          do {
            if (((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(*piVar10 + 4) * 4) + 4) &
                 0x100) != 0) && (*(int *)(*piVar10 + 8) == -1)) {
              iVar18 = iVar18 + 1;
            }
            piVar10 = piVar10 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        local_28 = operator_new(unaff_EDI,unaff_ESI);
        if (local_28 == (void *)0x0) goto LAB_101a79a1;
        local_3c = operator_new(unaff_EDI,unaff_ESI);
        if (local_3c != (void *)0x0) {
          memset(local_28,0,iVar18 << 4);
          memset(local_3c,0,iVar18 << 2);
          local_1c = (CProgram *)0x0;
          if (*(int *)&this->field_0x8 != 0) {
            do {
              iVar8 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + (int)local_1c * 4);
              iVar18 = *(int *)(*(int *)&this->field_0x10 + *(int *)(iVar8 + 4) * 4);
              if (((((*(uint *)(iVar18 + 4) & 0x100) != 0) && (*(int *)(iVar8 + 8) == -1)) &&
                  (*(int *)(iVar8 + 0x38) == -1)) && ((*(uint *)(iVar18 + 4) & 0x40000) != 0)) {
                pCVar13 = (CProgram *)0x0;
                if (pCStack_4c != (CProgram *)0x0) {
                  do {
                    if (*(int *)((int)local_3c + (int)pCVar13 * 4) == *(int *)(iVar8 + 0xc)) break;
                    pCVar13 = (CProgram *)((int)&pCVar13->vftable + 1);
                  } while (pCVar13 < pCStack_4c);
                }
                if (pCVar13 == pCStack_4c) {
                  pCStack_4c = (CProgram *)((int)&pCStack_4c->vftable + 1);
                  *(undefined4 *)((int)pCVar13 * 4 + (int)local_3c) = *(undefined4 *)(iVar8 + 0xc);
                }
                lVar22 = __dtol3();
                *(int *)((int)local_28 + (*(int *)(iVar8 + 0x10) + (int)pCVar13 * 4) * 4) =
                     (int)lVar22;
              }
              local_1c = (CProgram *)((int)local_1c + 1);
            } while (local_1c < *(uint *)&this->field_0x8);
          }
          pCVar13 = (CProgram *)0x0;
          local_1c = (CProgram *)0x0;
          if (pCStack_4c != (CProgram *)0x0) {
            piStack_20 = local_28;
            do {
              uVar26 = *(undefined4 *)((int)local_3c + (int)local_1c * 4);
              pCVar9 = this->vftable->EmitDEFi;
              piVar10 = piStack_20;
              CNodeVariable::Print(pCVar9);
              lVar6 = (*(code *)pCVar9)(uVar26,piVar10);
              if (lVar6 < 0) goto LAB_101a7ba3;
              pCVar13 = (CProgram *)((int)&local_1c->vftable + 1);
              piStack_20 = (int *)((int)piStack_20 + 0x10);
              local_1c = pCVar13;
            } while (pCVar13 < pCStack_4c);
          }
          if (*(uint *)((int)&this->field_0x40 + 4) < pIStack_18) {
            pcVar27 = "maximum number of inputs exceeded";
            pcVar25 = (char *)0x119a;
LAB_101a80fc:
            uVar7 = 0;
LAB_101a80fe:
            CProgram::Error(pCVar13,(CNode *)this,uVar7,pcVar25,pcVar27);
          }
          else {
            bVar5 = false;
            if (local_54 != 0) {
              pIStack_18 = local_24;
              bVar5 = false;
              do {
                puVar20 = *(uint **)(((int)local_58 - (int)local_24) + (int)pIStack_18);
                if ((puVar20 != (uint *)0x0) && ((*puVar20 & 0x10000000) == 0)) {
                  pCVar9 = this->vftable->ShowCursor_0x44;
                  pIVar17 = pIStack_18;
                  CNodeVariable::Print(pCVar9);
                  iVar8 = (*(code *)pCVar9)(puVar20,pIVar17);
                  if (iVar8 < 0) {
                    bVar5 = true;
                  }
                }
                pIStack_18 = (ID3DXBuffer *)((int)pIStack_18 + 4);
                local_54 = local_54 - 1;
              } while (local_54 != 0);
            }
            pCVar9 = this->vftable->FindObjectDims;
            CNodeVariable::Print(pCVar9);
            lVar6 = (*(code *)pCVar9)();
            if (lVar6 < 0) goto LAB_101a7ba3;
            pIStack_18 = (ID3DXBuffer *)0x0;
            if (local_38 != (ID3DXBuffer *)0x0) {
              do {
                iVar8 = *(int *)((int)local_2c + (int)pIStack_18 * 4);
                if (iVar8 != 0) {
                  pCVar9 = this->vftable->GetPriority_0x48;
                  CNodeVariable::Print(pCVar9);
                  iVar8 = (*(code *)pCVar9)(iVar8);
                  if (iVar8 < 0) {
                    bVar5 = true;
                  }
                }
                pIStack_18 = pIStack_18 + 1;
              } while (pIStack_18 < local_38);
            }
            if (local_44 != (ID3DXBuffer *)0x0) {
              pIStack_18 = local_40;
              if (*(int *)&this->field_0x70 << 0x18 < 0) {
                pIVar17 = local_44;
                do {
                  iVar8 = *(int *)(pIStack_18 + ((int)local_48 - (int)local_40));
                  if (iVar8 != 0) {
                    pCVar9 = this->vftable->ShowCursor_0x44;
                    pIVar21 = pIStack_18;
                    CNodeVariable::Print(pCVar9);
                    iVar8 = (*(code *)pCVar9)(iVar8,pIVar21);
                    if (iVar8 < 0) {
                      bVar5 = true;
                    }
                  }
                  pIStack_18 = pIStack_18 + 4;
                  pIVar17 = pIVar17 + -1;
                } while (pIVar17 != (ID3DXBuffer *)0x0);
              }
              else {
                pIVar17 = local_44;
                do {
                  iVar8 = *(int *)(pIStack_18 + ((int)local_48 - (int)local_40));
                  if (iVar8 != 0) {
                    uVar28 = 0;
                    uVar26 = 0;
                    pCVar9 = this->vftable->DestRegister;
                    pIVar21 = pIStack_18;
                    CNodeVariable::Print(pCVar9);
                    iVar8 = (*(code *)pCVar9)(iVar8,pIVar21,uVar26,uVar28);
                    if (iVar8 < 0) {
                      bVar5 = true;
                    }
                  }
                  pIStack_18 = pIStack_18 + 4;
                  pIVar17 = pIVar17 + -1;
                } while (pIVar17 != (ID3DXBuffer *)0x0);
              }
            }
            if (!bVar5) {
              pIVar17 = (ID3DXBuffer *)0x0;
              if (local_44 != (ID3DXBuffer *)0x0) {
                pCVar13 = (CProgram *)((int)local_48 - (int)local_40);
                pIVar21 = local_40;
                do {
                  pIVar2 = pIVar21 + (int)pCVar13;
                  if ((*(int *)pIVar2 != 0) &&
                     (pIStack_18 = (ID3DXBuffer *)0x0, pIVar17 != (ID3DXBuffer *)0x0)) {
                    pCVar13 = (CProgram *)((int)local_48 - (int)local_40);
                    pIVar19 = local_40;
                    do {
                      if ((*(int *)(pIVar19 + (int)pCVar13) != 0) &&
                         (*(int *)pIVar21 == *(int *)pIVar19)) {
                        pcVar27 = "overlapping output semantics";
                        pcVar25 = (char *)0x1198;
                        uVar7 = *(uint *)(*(int *)pIVar2 + 0x68);
                        goto LAB_101a80fe;
                      }
                      pIStack_18 = pIStack_18 + 1;
                      pIVar19 = pIVar19 + 4;
                    } while (pIStack_18 < pIVar17);
                  }
                  pIVar17 = pIVar17 + 1;
                  pIVar21 = pIVar21 + 4;
                } while (pIVar17 < local_44);
              }
              if (((*(uint *)((int)&this->field_0x68 + 4) & 0x400000) != 0) ||
                 (lVar6 = Reset(this), -1 < lVar6)) {
                pCVar9 = this->vftable->ValidateOutput;
                CNodeVariable::Print(pCVar9);
                lVar6 = (*(code *)pCVar9)();
                if ((((-1 < lVar6) &&
                     ((((*(int *)&this->field_0xe0 == 0 || (lVar6 = EmitPreShader(this), -1 < lVar6)
                        ) && (lVar6 = EmitSymbolTable(this), -1 < lVar6)) &&
                      (((*(byte *)((int)&this->field_0xc8 + 4) & 1) == 0 ||
                       (lVar6 = EmitDebugInfo(this), -1 < lVar6)))))) &&
                    (lVar6 = Emit(this,0xffff), -1 < lVar6)) &&
                   (lVar6 = ValidateInst(this), -1 < lVar6)) {
                  piVar10 = *(int **)&this->field_0x1b0;
                  if ((piVar10 != (int *)0x0) && (*(int *)((int)&this->field_0xd0 + 4) == 0)) {
                    pCVar9 = *(CNodeVariable **)(*piVar10 + 0x14);
                    CNodeVariable::Print(pCVar9);
                    lVar6 = (*(code *)pCVar9)(piVar10);
                    if (lVar6 < 0) goto LAB_101a7ba3;
                  }
                  if (param_1 != (ID3DXBuffer **)0x0) {
                    lVar6 = D3DXCore::CBuffer::Create(unaff_EDI,(CBuffer **)unaff_ESI);
                    if (lVar6 < 0) goto LAB_101a7ba3;
                    sVar14 = *(int *)&this->field_0x110 << 2;
                    pvVar11 = *(void **)(this->pad_0x108 + 4);
                    pCVar9 = *(CNodeVariable **)(*(int *)pIStack_18 + 0xc);
                    pIVar17 = pIStack_18;
                    CNodeVariable::Print(pCVar9);
                    pvVar15 = (void *)(*(code *)pCVar9)(pIVar17);
                    memcpy(pvVar15,pvVar11,sVar14);
                    *param_1 = pIStack_18;
                  }
                  lVar6 = 0;
                }
              }
              goto LAB_101a7ba3;
            }
          }
        }
      }
    }
  }
  lVar6 = -0x7fffbffb;
LAB_101a7ba3:
  BasePrivate::Delete(local_58);
  BasePrivate::Delete(local_48);
  BasePrivate::Delete(local_24);
  BasePrivate::Delete(local_40);
  BasePrivate::Delete((void *)0x0);
  BasePrivate::Delete(local_50);
  BasePrivate::Delete(local_34);
  BasePrivate::Delete(local_2c);
  BasePrivate::Delete(local_28);
  BasePrivate::Delete(local_3c);
  BasePrivate::Delete(*(void **)(this->pad_0x108 + 4));
  *(undefined4 *)(this->pad_0x108 + 4) = 0;
  BasePrivate::Delete(*(void **)((int)&this->field_0x120 + 4));
  *(undefined4 *)((int)&this->field_0x120 + 4) = 0;
  piVar10 = *(int **)&this->field_0x1b0;
  if (piVar10 != (int *)0x0) {
    pCVar9 = *(CNodeVariable **)(*piVar10 + 8);
    CNodeVariable::Print(pCVar9);
    (*(code *)pCVar9)(piVar10);
    *(undefined4 *)&this->field_0x1b0 = 0;
  }
  return lVar6;
}

// ==========================================================================
// D3DXShader::CShaderProgram::ColorParents
// Address: 101a87e1   Size: 74 bytes
// Mangled: ?ColorParents@CShaderProgram@D3DXShader@@IAEJPAPAVCInstruction@2@PAV32@I@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::ColorParents(class
   D3DXShader::CInstruction * *,class D3DXShader::CInstruction *,unsigned int) */

long __thiscall
D3DXShader::CShaderProgram::ColorParents
          (CShaderProgram *this,CInstruction **param_1,CInstruction *param_2,uint param_3)

{
  uint uVar1;
  
  if (*(uint *)((int)&param_2->field_0x20 + 4) != param_3) {
    uVar1 = 0;
    *(uint *)((int)&param_2->field_0x20 + 4) = param_3;
    if (*(int *)((int)&param_2->field_0x10 + 4) != 0) {
      do {
        ColorParents(this,param_1,param_1[*(int *)(*(int *)&param_2->field_0x18 + uVar1 * 4)],
                     param_3);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)((int)&param_2->field_0x10 + 4));
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::ColorParents2
// Address: 101a8831   Size: 73 bytes
// Mangled: ?ColorParents2@CShaderProgram@D3DXShader@@IAEJPAPAVCInstruction@2@PAV32@I@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::ColorParents2(class
   D3DXShader::CInstruction * *,class D3DXShader::CInstruction *,unsigned int) */

long __thiscall
D3DXShader::CShaderProgram::ColorParents2
          (CShaderProgram *this,CInstruction **param_1,CInstruction *param_2,uint param_3)

{
  uint uVar1;
  
  if (*(int *)&param_2->field_0x28 != 1) {
    uVar1 = 0;
    *(undefined4 *)&param_2->field_0x28 = 1;
    if (*(int *)((int)&param_2->field_0x10 + 4) != 0) {
      do {
        ColorParents2(this,param_1,param_1[*(int *)(*(int *)&param_2->field_0x18 + uVar1 * 4)],1);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)((int)&param_2->field_0x10 + 4));
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::ColorChildren2
// Address: 101a8880   Size: 73 bytes
// Mangled: ?ColorChildren2@CShaderProgram@D3DXShader@@IAEJPAPAVCInstruction@2@PAV32@I@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::ColorChildren2(class
   D3DXShader::CInstruction * *,class D3DXShader::CInstruction *,unsigned int) */

long __thiscall
D3DXShader::CShaderProgram::ColorChildren2
          (CShaderProgram *this,CInstruction **param_1,CInstruction *param_2,uint param_3)

{
  uint uVar1;
  
  if (*(int *)&param_2->field_0x28 != 2) {
    uVar1 = 0;
    *(undefined4 *)&param_2->field_0x28 = 2;
    if (*(int *)((int)&param_2->field_0x18 + 4) != 0) {
      do {
        ColorChildren2(this,param_1,param_1[*(int *)(*(int *)&param_2->field_0x20 + uVar1 * 4)],2);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)((int)&param_2->field_0x18 + 4));
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::FindPoolName
// Address: 101a88cf   Size: 183 bytes
// Mangled: ?FindPoolName@CShaderProgram@D3DXShader@@IAEJPBDPAPBDDI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::FindPoolName(char const *,char const *
   *,char,unsigned int) */

long __thiscall
D3DXShader::CShaderProgram::FindPoolName
          (CShaderProgram *this,char *param_1,char **param_2,char param_3,uint param_4)

{
  CProgram *pCVar1;
  int iVar2;
  CProgram *this_00;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  *param_2 = (char *)0x0;
  if (*param_1 != '\0') {
    do {
      while (iVar2 = __o_isalnum(), iVar2 == 0) {
        param_1 = param_1 + 1;
      }
      iVar2 = __o_tolower();
      if (iVar2 == param_3) {
        if (*param_2 == (char *)0x0) {
          *param_2 = param_1;
          return 0;
        }
        this_00 = (CProgram *)0x0;
        uVar3 = 0;
        if (*(int *)&this->field_0x8 != 0) {
          do {
            pCVar1 = *(CProgram **)(*(int *)((int)&this->field_0x10 + 4) + uVar3 * 4);
            if (*(uint *)&pCVar1->field_0x4 == param_4) {
              this_00 = pCVar1;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)&this->field_0x8);
          uVar4 = 0;
          if (this_00 != (CProgram *)0x0) {
            uVar4 = *(uint *)(this_00->pad_0x40 + 0x20);
          }
        }
        CProgram::Error(this_00,(CNode *)this,uVar4,(char *)0x119d,
                        "cannot bind the same variable to multiple constants in the same constant bank"
                       );
        return -0x7fffbffb;
      }
      while (iVar2 = __o_isalnum(), iVar2 != 0) {
        param_1 = param_1 + 1;
      }
    } while (*param_1 != '\0');
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader::CShaderProgram::CombineConstants
// Address: 101a898c   Size: 2125 bytes
// Mangled: ?CombineConstants@CShaderProgram@D3DXShader@@IAEJIIKKD@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::CombineConstants(unsigned int,unsigned
   int,unsigned long,unsigned long,char) */

long __thiscall
D3DXShader::CShaderProgram::CombineConstants
          (CShaderProgram *this,uint param_1,uint param_2,ulong param_3,ulong param_4,char param_5)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  CProgram *this_00;
  CProgram *pCVar9;
  uint uVar10;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  uint uVar11;
  CProgram *pCVar12;
  uint *puVar13;
  char *pcVar14;
  char *pcVar15;
  char *local_2c;
  CProgram *local_28;
  uint *local_24;
  uint local_20;
  CShaderProgram *local_1c;
  uint *local_18;
  int *local_14;
  CProgram *local_10;
  void *local_c;
  int *local_8;
  
  uVar11 = 0;
  local_18 = (uint *)0x0;
  local_c = (void *)0x0;
  if (*(int *)&this->field_0x4 != 0) {
    do {
      iVar5 = *(int *)(*(int *)&this->field_0x10 + uVar11 * 4);
      uVar8 = *(uint *)(iVar5 + 4);
      *(undefined4 *)(iVar5 + 0x10) = 0;
      if ((uVar8 & 0x400) == 0) {
        *(undefined4 *)(iVar5 + 8) = 0;
        uVar10 = 0;
        if (*(int *)&this->field_0x8 != 0) {
          do {
            iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar10 * 4);
            if ((*(uint *)(iVar1 + 4) == uVar11) &&
               (uVar3 = *(int *)(iVar1 + 0xc) + 1, *(uint *)(iVar5 + 8) < uVar3)) {
              *(uint *)(iVar5 + 8) = uVar3;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < *(uint *)&this->field_0x8);
        }
        if ((uVar8 & 0x900) == 0x100) {
          uVar8 = uVar8 & 0xffffffbf;
          *(uint *)(iVar5 + 4) = uVar8;
        }
        if ((uVar8 & 0xa10) == 0x10) {
          uVar8 = uVar8 & 0xffffffbf;
          *(uint *)(iVar5 + 4) = uVar8;
        }
        if (((uVar8 & 0x880) == 0x80) && (*(int *)(iVar5 + 8) == 1)) {
          *(uint *)(iVar5 + 4) = uVar8 & 0xffffffbf;
        }
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(uint *)&this->field_0x4);
  }
  piVar7 = (int *)&this->field_0x10;
  local_24 = (uint *)&this->field_0x4;
  local_1c = this;
  local_8 = piVar7;
  local_14 = operator_new(unaff_EDI,unaff_ESI);
  if (local_14 != (int *)0x0) {
    memset(local_14,0,param_2 * 0xc);
    local_20 = 0;
    uVar11 = 0;
    if (*(int *)&this->field_0x4 != 0) {
      do {
        local_10 = *(CProgram **)(*piVar7 + local_20 * 4);
        uVar11 = *(uint *)&local_10->field_0x4;
        if (((((uVar11 & param_3) == param_3) && ((param_4 & uVar11) == 0)) &&
            ((uVar11 & 0x840) == 0x840)) && (*(int *)&local_10->field_0x8 != 0)) {
          *(undefined4 *)&local_10->field_0x10 = 0xffffffff;
          pCVar12 = (CProgram *)0x1;
          uVar11 = 0;
          local_28 = (CProgram *)0x1;
          if (*(int *)&this->field_0x8 != 0) {
            do {
              puVar2 = *(uint **)(*(int *)((int)&this->field_0x10 + 4) + uVar11 * 4);
              if (puVar2[1] == local_20) {
                pCVar12 = (CProgram *)((uint)pCVar12 & -(uint)((*puVar2 & 0x10000000) != 0));
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < *(uint *)&this->field_0x8);
            local_28 = pCVar12;
          }
          lVar4 = FindPoolName(this,(char *)local_10->vftable,&local_2c,param_5,local_20);
          pcVar14 = local_2c;
          if (lVar4 < 0) {
            if (local_28 == (CProgram *)0x0) goto LAB_101a91b2;
          }
          else {
            if (((local_2c != (char *)0x0) && (iVar5 = __o_tolower(), param_5 == iVar5)) &&
               (iVar5 = __o_isdigit(), iVar5 != 0)) {
              pcVar14 = pcVar14 + 2;
              while (iVar5 = __o_isdigit(), iVar5 != 0) {
                pcVar14 = pcVar14 + 1;
              }
              if ((*pcVar14 == '\0') || (*pcVar14 == ';')) {
                uVar6 = atoi();
                *(undefined4 *)&local_10->field_0x10 = uVar6;
              }
            }
            if ((param_2 <= *(uint *)&local_10->field_0x10) && (local_28 == (CProgram *)0x0)) {
              CProgram::Error((CProgram *)param_2,(CNode *)this,0,(char *)0x119d,
                              "invalid register semantic \'%s\', or variable must be bound to multiple register banks (%c register binding required)"
                              ,local_10->vftable,(int)param_5);
              goto LAB_101a914c;
            }
            uVar11 = 0;
            pCVar12 = local_10;
            if (*(int *)&local_10->field_0x8 != 0) {
              do {
                this_00 = (CProgram *)0x0;
                local_28 = *(CProgram **)&this->field_0x8;
                uVar8 = *(int *)&pCVar12->field_0x10 + uVar11;
                if (local_28 != (CProgram *)0x0) {
                  pCVar12 = local_28;
                  do {
                    puVar2 = *(uint **)(*(int *)((int)&this->field_0x10 + 4) + (int)this_00 * 4);
                    if (((puVar2[1] == local_20) && (uVar11 == puVar2[3])) &&
                       (pCVar12 = this_00, (*puVar2 & 0x10000000) == 0)) break;
                    this_00 = (CProgram *)((int)&this_00->vftable + 1);
                  } while (this_00 < local_28);
                  this = local_1c;
                  if (pCVar12 == *(CProgram **)&local_1c->field_0x8) {
LAB_101a8cb0:
                    pCVar12 = local_10;
                  }
                  else {
                    puVar2 = *(uint **)(*(int *)((int)&local_1c->field_0x10 + 4) + (int)pCVar12 * 4)
                    ;
                    uVar10 = *puVar2 & 0x10000000;
                    if (uVar10 == 0) {
                      if (param_2 <= uVar8) {
                        this = local_1c;
                        if (param_5 == 'b') goto LAB_101a8e1c;
                        if (param_5 == 'c') goto LAB_101a8e0d;
                        param_2 = (uint)this_00;
                        if (param_5 == 'i') goto LAB_101a8f13;
                        if (param_5 != 's') {
                          if (param_5 == 'v') goto LAB_101a8c44;
                          goto LAB_101a914c;
                        }
                        pcVar15 = "maximum sampler register index exceeded";
                        pcVar14 = (char *)0x119e;
                        goto LAB_101a9141;
                      }
                    }
                    else if (param_2 <= uVar8) goto LAB_101a8cb0;
                    puVar13 = (uint *)(local_14 + uVar8 * 3);
                    if (((uVar10 == 0) && (*puVar13 != 0)) && (puVar13[2] != 0)) {
                      CProgram::Error((CProgram *)0x0,(CNode *)local_1c,0,(char *)0x1194,
                                      "overlapping register semantics not yet implemented \'%c%u\'",
                                      (int)param_5,*(int *)&local_10->field_0x10 + uVar11);
                    }
                    *puVar13 = local_20;
                    puVar13[1] = uVar11;
                    pCVar12 = local_10;
                    if ((*puVar2 & 0x10000000) == 0) {
                      puVar13[2] = 1;
                    }
                  }
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < *(uint *)&pCVar12->field_0x8);
            }
          }
          piVar7 = local_8;
        }
        local_20 = local_20 + 1;
        uVar11 = *local_24;
      } while (local_20 < uVar11);
      piVar7 = (int *)&this->field_0x10;
      local_24 = (uint *)&this->field_0x4;
      local_8 = piVar7;
    }
    if (uVar11 != 0) {
      piVar7 = (int *)*piVar7;
      local_28 = (CProgram *)0x0;
      do {
        uVar8 = *(uint *)(*piVar7 + 4);
        if ((((uVar8 & param_3) == param_3) && ((param_4 & uVar8) == 0)) &&
           (((uVar8 & 0x840) == 0x40 && (*(int *)(*piVar7 + 8) != 0)))) {
          local_28 = (CProgram *)((int)&local_28->vftable + 1);
        }
        piVar7 = piVar7 + 1;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      local_24 = (uint *)&local_1c->field_0x4;
      piVar7 = (int *)&local_1c->field_0x10;
      this = local_1c;
      local_8 = piVar7;
    }
    local_18 = operator_new(unaff_EDI,unaff_ESI);
    if (local_18 != (uint *)0x0) {
      pCVar12 = (CProgram *)0x0;
      uVar11 = 0;
      local_28 = (CProgram *)0x0;
      if (*(int *)&this->field_0x4 != 0) {
        do {
          iVar5 = *(int *)(*piVar7 + uVar11 * 4);
          uVar8 = *(uint *)(iVar5 + 4);
          if (((((uVar8 & param_3) == param_3) && ((param_4 & uVar8) == 0)) &&
              ((uVar8 & 0x840) == 0x40)) && (*(int *)(iVar5 + 8) != 0)) {
            local_18[(int)pCVar12] = uVar11;
            pCVar12 = (CProgram *)((int)&pCVar12->vftable + 1);
          }
          uVar11 = uVar11 + 1;
          piVar7 = local_8;
        } while (uVar11 < *local_24);
        piVar7 = (int *)&local_1c->field_0x10;
        this = local_1c;
        local_28 = pCVar12;
        local_8 = piVar7;
      }
      pCVar12 = local_28;
      HeapSort((_func_int_uint_uint_void_ptr *)local_28,(uint *)this,unaff_EDI,unaff_ESI);
      local_10 = (CProgram *)0x0;
      if (pCVar12 != (CProgram *)0x0) {
        local_24 = local_18;
        do {
          local_20 = *(uint *)(*piVar7 + *local_24 * 4);
          pCVar9 = (CProgram *)0x0;
          this_00 = pCVar9;
          if (param_2 != 0) {
            do {
              this_00 = pCVar9;
              if (pCVar9 < param_2) {
                piVar7 = local_14 + (int)pCVar9 * 3;
                do {
                  if (*piVar7 == 0) break;
                  this_00 = (CProgram *)((int)&this_00->vftable + 1);
                  piVar7 = piVar7 + 3;
                } while (this_00 < param_2);
              }
              pCVar9 = this_00;
              if (this_00 < param_2) {
                piVar7 = local_14 + (int)this_00 * 3;
                do {
                  if (*piVar7 != 0) break;
                  pCVar9 = (CProgram *)((int)&pCVar9->vftable + 1);
                  piVar7 = piVar7 + 3;
                } while (pCVar9 < param_2);
              }
            } while (((uint)((int)pCVar9 - (int)this_00) < *(uint *)(local_20 + 8)) &&
                    (this_00 = pCVar9, pCVar9 < param_2));
            pCVar12 = local_28;
            this = local_1c;
          }
          if (param_2 < this_00->pad_0x40 + *(int *)(local_20 + 8) + -0x40) {
            if (param_5 == 'v') goto LAB_101a8c44;
            if (param_5 == 'c') goto LAB_101a8e0d;
            if (param_5 == 's') goto LAB_101a8ef4;
            if (param_5 == 'b') goto LAB_101a8e1c;
            param_2 = (uint)this_00;
            if (param_5 == 'i') goto LAB_101a8f13;
            goto LAB_101a914c;
          }
          uVar11 = 0;
          if (*(int *)(local_20 + 8) != 0) {
            piVar7 = local_14 + (int)this_00 * 3 + 2;
            do {
              uVar8 = *local_24;
              piVar7[-1] = uVar11;
              uVar11 = uVar11 + 1;
              piVar7[-2] = uVar8;
              *piVar7 = 1;
              piVar7 = piVar7 + 3;
            } while (uVar11 < *(uint *)(local_20 + 8));
            pCVar12 = local_28;
            this = local_1c;
          }
          local_10 = (CProgram *)((int)&local_10->vftable + 1);
          *(CProgram **)(local_20 + 0x10) = this_00;
          local_24 = local_24 + 1;
          piVar7 = local_8;
        } while (local_10 < pCVar12);
        local_8 = (int *)&this->field_0x10;
      }
      uVar11 = 0;
      if (*(int *)&this->field_0x8 != 0) {
        do {
          iVar5 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar11 * 4);
          piVar7 = (int *)(iVar5 + 0xc);
          *piVar7 = *piVar7 + *(int *)(*(int *)(*local_8 + *(int *)(iVar5 + 4) * 4) + 0x10);
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(uint *)&this->field_0x8);
        local_8 = (int *)&this->field_0x10;
      }
      uVar8 = 0;
      uVar11 = 0;
      if (*(int *)&this->field_0x4 != 0) {
        do {
          iVar5 = *(int *)(*local_8 + uVar8 * 4);
          *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + *(int *)(iVar5 + 0x10);
          *(undefined4 *)(iVar5 + 0x10) = 0;
          uVar8 = uVar8 + 1;
          uVar11 = *(uint *)&this->field_0x4;
        } while (uVar8 < uVar11);
        local_8 = (int *)&this->field_0x10;
      }
      uVar8 = 0;
      piVar7 = local_8;
      if (uVar11 != 0) {
        do {
          iVar5 = *(int *)(*piVar7 + uVar8 * 4);
          if ((((*(uint *)(iVar5 + 4) & param_3) == param_3) &&
              ((*(uint *)(iVar5 + 4) & param_4) == 0)) && ((*(uint *)(iVar5 + 4) & 0x840) == 0)) {
            local_c = (void *)0x0;
            if (*(int *)(iVar5 + 8) != 0) {
              local_c = operator_new(unaff_EDI,unaff_ESI);
              if (local_c == (void *)0x0) goto LAB_101a91ad;
              memset(local_c,0xff,*(int *)(iVar5 + 8) << 2);
              local_28 = (CProgram *)0x0;
              if (*(int *)&this->field_0x8 != 0) {
                do {
                  iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + (int)local_28 * 4);
                  if (*(uint *)(iVar1 + 4) == uVar8) {
                    if (*(int *)((int)local_c + *(int *)(iVar1 + 0xc) * 4) == -1) {
                      uVar11 = 0;
                      if (param_2 != 0) {
                        piVar7 = local_14;
                        do {
                          if ((*piVar7 == 0) ||
                             ((piVar7[2] == 0 && ((*(uint *)(iVar5 + 4) & 0x100) != 0)))) break;
                          uVar11 = uVar11 + 1;
                          piVar7 = piVar7 + 3;
                        } while (uVar11 < param_2);
                        this = local_1c;
                        if (uVar11 < param_2) {
                          local_14[uVar11 * 3] = uVar8;
                          local_14[uVar11 * 3 + 1] = *(int *)(iVar1 + 0xc);
                          local_14[uVar11 * 3 + 2] = 1;
                          *(uint *)((int)local_c + *(int *)(iVar1 + 0xc) * 4) = uVar11;
                          goto LAB_101a9087;
                        }
                      }
                      this_00 = (CProgram *)param_2;
                      if (param_5 == 'v') goto LAB_101a8c44;
                      if (param_5 == 'c') goto LAB_101a8e0d;
                      if (param_5 == 's') goto LAB_101a8ef4;
                      if (param_5 == 'b') goto LAB_101a8e1c;
                      if (param_5 != 'i') goto LAB_101a914c;
                      pcVar15 = 
                      "maximum iterator register index exceeded - Try reducing number of loops and depth of loops"
                      ;
                      goto LAB_101a913c;
                    }
LAB_101a9087:
                    *(undefined4 *)(iVar1 + 0xc) =
                         *(undefined4 *)((int)local_c + *(int *)(iVar1 + 0xc) * 4);
                  }
                  local_28 = (CProgram *)((int)&local_28->vftable + 1);
                } while (local_28 < *(CProgram **)&this->field_0x8);
              }
              BasePrivate::Delete(local_c);
              piVar7 = local_8;
            }
          }
          local_c = (void *)0x0;
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)&this->field_0x4);
        local_8 = (int *)&this->field_0x10;
      }
      if (param_1 != 0xffffffff) {
        uVar11 = 0;
        if (*(int *)&this->field_0x8 != 0) {
          do {
            iVar5 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar11 * 4);
            uVar8 = *(uint *)(*(int *)(*local_8 + *(int *)(iVar5 + 4) * 4) + 4);
            if (((uVar8 & param_3) == param_3) && ((param_4 & uVar8) == 0)) {
              if ((uVar8 & 0x100) == 0) {
                *(uint *)(iVar5 + 4) = param_1;
              }
              else {
                if ((uVar8 & 0x40000) == 0) {
                  if ((uVar8 & 0x800) != 0) goto LAB_101a9166;
                  uVar6 = *(undefined4 *)&this->field_0x78;
                }
                else {
                  uVar6 = *(undefined4 *)(this->pad_0x178 + 0xc);
                }
                *(undefined4 *)(iVar5 + 4) = uVar6;
              }
            }
LAB_101a9166:
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(uint *)&this->field_0x8);
          local_8 = (int *)&this->field_0x10;
        }
        *(undefined4 *)(*(int *)(*local_8 + param_1 * 4) + 0x10) = 0;
        *(uint *)(*(int *)(*local_8 + param_1 * 4) + 8) = param_2;
        if (param_1 == *(uint *)((int)&this->field_0x78 + 4)) {
          *(undefined4 *)(*(int *)(*local_8 + *(int *)&this->field_0x78 * 4) + 0x10) = 0;
          *(uint *)(*(int *)(*local_8 + *(int *)&this->field_0x78 * 4) + 8) = param_2;
        }
      }
      lVar4 = 0;
      goto LAB_101a91b2;
    }
  }
LAB_101a91ad:
  lVar4 = -0x7ff8fff2;
  goto LAB_101a91b2;
LAB_101a8c44:
  pcVar15 = "maximum input register index exceeded";
  pcVar14 = (char *)0x119a;
  goto LAB_101a9141;
LAB_101a8e0d:
  pcVar15 = "maximum constant register index exceeded - Try reducing number of constants referenced"
  ;
  pcVar14 = (char *)0x119b;
  goto LAB_101a9141;
LAB_101a8ef4:
  pcVar15 = "maximum sampler register index exceeded";
  pcVar14 = (char *)0x11c2;
  goto LAB_101a9141;
LAB_101a8e1c:
  pcVar15 = "maximum boolean register index exceeded - Try reducing number of constant branches";
  pcVar14 = (char *)0x11c6;
  goto LAB_101a9141;
LAB_101a8f13:
  pcVar15 = "maximum iterator register index exceeded - Try reducing number of loops";
LAB_101a913c:
  pcVar14 = (char *)0x11c7;
  this_00 = (CProgram *)param_2;
LAB_101a9141:
  CProgram::Error(this_00,(CNode *)this,0,pcVar14,pcVar15);
LAB_101a914c:
  lVar4 = -0x7fffbffb;
LAB_101a91b2:
  BasePrivate::Delete(local_14);
  BasePrivate::Delete(local_18);
  BasePrivate::Delete(local_c);
  return lVar4;
}

// ==========================================================================
// D3DXShader::CShaderProgram::Reset
// Address: 101a91df   Size: 52 bytes
// Mangled: ?Reset@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::Reset(void) */

long __thiscall D3DXShader::CShaderProgram::Reset(CShaderProgram *this)

{
  long lVar1;
  long lVar2;
  
  *(undefined4 *)&this->field_0x138 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x138 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x140 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x140 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x148 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x148 + 4) = 0;
  *(undefined4 *)&this->field_0x150 = 0;
  lVar1 = CProgram::ReadWriteInfo((CProgram *)this);
  lVar2 = 0;
  if (lVar1 < 0) {
    lVar2 = lVar1;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::IndexSemantic
// Address: 101a9220   Size: 645 bytes
// Mangled: ?IndexSemantic@CShaderProgram@D3DXShader@@UAEJPAVCArgument@2@H@Z
// ==========================================================================
/* public: virtual long __thiscall D3DXShader::CShaderProgram::IndexSemantic(class
   D3DXShader::CArgument *,int) */

long __thiscall
D3DXShader::CShaderProgram::IndexSemantic(CShaderProgram *this,CArgument *param_1,int param_2)

{
  CNodeVariable *pCVar1;
  short *psVar2;
  short sVar3;
  CRegisterEntryNode *pCVar4;
  uint uVar5;
  char *pcVar6;
  long lVar7;
  int iVar8;
  short *psVar9;
  CProgram *pCVar10;
  CProgram *extraout_ECX;
  CProgram *extraout_ECX_00;
  D3DX_SEMANTIC *pDVar11;
  ushort uVar12;
  undefined4 uVar13;
  char *pcVar14;
  undefined4 uVar15;
  int local_20c;
  char local_208 [512];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_208 + 0x204);
  local_20c = 0;
  if (*(int *)&param_1->field_0x68 == 0) {
    *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 | 0x40000000;
    uVar15 = 0;
    uVar13 = 0;
    pCVar1 = this->vftable->MakeSemantic;
    CNodeVariable::Print(pCVar1);
    uVar13 = (*(code *)pCVar1)(uVar13,uVar15);
    *(undefined4 *)((int)&param_1->field_0x68 + 4) = uVar13;
    goto LAB_101a941e;
  }
  psVar2 = *(short **)(*(int *)&param_1->field_0x68 + 0x18);
  iVar8 = *(int *)(*(int *)&this->field_0x10 + *(int *)(param_1->pad_0x0 + 4) * 4);
  if (*(int *)&this->field_0x158 != 0) {
    psVar9 = psVar2;
    do {
      sVar3 = *psVar9;
      psVar9 = (short *)((int)psVar9 + 1);
    } while ((char)sVar3 != '\0');
    pCVar10 = (CProgram *)((int)psVar9 - ((int)psVar2 + 1));
    if (((CProgram *)&DAT_00000002 < pCVar10) && (*psVar2 == 0x5f72)) {
      if (4 < *(uint *)&param_1->field_0x70) {
        CProgram::Error(pCVar10,(CNode *)this,*(uint *)&param_1->field_0x68,(char *)0x11bf,
                        "multi-register semantics are not allowed in fragments \'%s\'",psVar2);
      }
      pCVar4 = CFragmentRegisterAllocator::GetElement
                         ((CFragmentRegisterAllocator *)((int)&this->field_0x1b0 + 4),(char *)psVar2
                         );
      if (pCVar4 == (CRegisterEntryNode *)0x0) {
        lVar7 = CFragmentRegisterAllocator::AddElement
                          ((CFragmentRegisterAllocator *)((int)&this->field_0x1b0 + 4),
                           (char *)psVar2,*(uint *)&this->field_0x1d0,1);
        if (lVar7 < 0) goto LAB_101a941e;
        iVar8 = *(int *)&this->field_0x1d0;
        *(int *)&this->field_0x1d0 = iVar8 + 1;
      }
      else {
        iVar8 = *(int *)(pCVar4->pad_0x0 + 4);
      }
      uVar13 = 0xffff;
      pCVar1 = this->vftable->MakeSemantic;
      CNodeVariable::Print(pCVar1);
      uVar13 = (*(code *)pCVar1)(uVar13,iVar8);
      *(undefined4 *)((int)&param_1->field_0x68 + 4) = uVar13;
      goto LAB_101a941e;
    }
  }
  if ((*(int *)((int)&param_1->field_0x68 + 4) == -1) ||
     (((*(uint *)param_1->pad_0x0 & 0x40000000) == 0 || (param_2 != 0)))) {
    uVar5 = *(uint *)(iVar8 + 4) & 0x210;
    if ((*(byte *)&this->field_0x70 & 0x40) == 0) {
      if (uVar5 == 0x10) {
        lVar7 = IndexSemanticFromTable
                          (this,param_1,*(D3DX_SEMANTIC **)((int)&this->field_0xf0 + 4),1,&local_20c
                          );
        if ((-1 < lVar7) && (*(int *)&this->field_0x28 == 2)) {
          uVar13 = *(undefined4 *)((int)&param_1->field_0x68 + 4);
          pCVar1 = this->vftable->SemanticType;
          CNodeVariable::Print(pCVar1);
          iVar8 = (*(code *)pCVar1)(uVar13);
          if (iVar8 == 0xb) {
            *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 | 0x114;
            param_1->field_0x20 = 0;
            param_1->field_0x28 = 0x3ff0000000000000;
          }
        }
        goto LAB_101a941e;
      }
      if ((*(byte *)(iVar8 + 4) & 0x20) == 0) goto LAB_101a941e;
      uVar12 = 1;
      pDVar11 = *(D3DX_SEMANTIC **)&this->field_0xf8;
    }
    else {
      if (uVar5 == 0x10) {
        lVar7 = IndexSemanticFromTable
                          (this,param_1,*(D3DX_SEMANTIC **)&this->field_0xf0,2,&local_20c);
        if (((lVar7 < 0) || (*(int *)((int)&param_1->field_0x68 + 4) != 10)) ||
           (*(int *)&param_1->field_0x10 != 0)) goto LAB_101a941e;
        pcVar6 = CBaseProgram::GetArgumentType((CBaseProgram *)this,param_1);
        pcVar14 = "Invalid %s semantics - POSITIONT0";
        pCVar10 = extraout_ECX_00;
        goto LAB_101a9386;
      }
      if ((*(byte *)(iVar8 + 4) & 0x20) == 0) goto LAB_101a941e;
      uVar12 = 2;
      pDVar11 = *(D3DX_SEMANTIC **)((int)&this->field_0xf0 + 4);
    }
    IndexSemanticFromTable(this,param_1,pDVar11,uVar12,&local_20c);
  }
  else {
    CBaseProgram::CreateArgumentErrorString((CBaseProgram *)this,param_1,local_208,0x200);
    pcVar6 = local_208;
    pcVar14 = "invalid %s";
    pCVar10 = extraout_ECX;
LAB_101a9386:
    CProgram::Error(pCVar10,(CNode *)this,*(uint *)&param_1->field_0x68,(char *)0x1196,pcVar14,
                    pcVar6);
  }
LAB_101a941e:
  lVar7 = __security_check_cookie(local_8 ^ (uint)(local_208 + 0x204));
  return lVar7;
}

// ==========================================================================
// D3DXShader::CShaderProgram::ValidateOutput
// Address: 101a94b0   Size: 6 bytes
// Mangled: ?ValidateOutput@CShaderProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CShaderProgram::ValidateOutput(void) */

long __thiscall D3DXShader::CShaderProgram::ValidateOutput(CShaderProgram *this)

{
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader::CShaderProgram::IndexSemanticFromTable
// Address: 101a94bc   Size: 573 bytes
// Mangled: ?IndexSemanticFromTable@CShaderProgram@D3DXShader@@IAEJPAVCArgument@2@PAUD3DX_SEMANTIC@2@GPAH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::IndexSemanticFromTable(class
   D3DXShader::CArgument *,struct D3DXShader::D3DX_SEMANTIC *,unsigned short,int *) */

long __thiscall
D3DXShader::CShaderProgram::IndexSemanticFromTable
          (CShaderProgram *this,CArgument *param_1,D3DX_SEMANTIC *param_2,ushort param_3,
          int *param_4)

{
  D3DX_SEMANTIC *pDVar1;
  bool bVar2;
  byte bVar7;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  byte *pbVar8;
  D3DX_SEMANTIC *pDVar9;
  char *unaff_ESI;
  uint unaff_EDI;
  D3DX_SEMANTIC *pDVar10;
  char *this_00;
  uint local_4c;
  byte local_48 [64];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_48 + 0x44);
  bVar2 = false;
  *param_4 = 0;
  *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 & 0xbfffffff;
  pcVar5 = *(char **)(*(int *)&param_1->field_0x68 + 0x18);
  StringCchCopyA(pcVar5,unaff_EDI,unaff_ESI);
  pbVar8 = local_48;
  uVar3 = (uint)local_48[0];
  if (local_48[0] != 0) {
    uVar3 = (uint)local_48[0] << 8;
    do {
      bVar7 = (byte)(uVar3 >> 8);
      uVar3 = (uint)bVar7;
      if (bVar7 == 0x5f) break;
      pbVar8 = pbVar8 + 1;
      bVar7 = *pbVar8;
      uVar3 = (uint)CONCAT11(bVar7,bVar7);
    } while (bVar7 != 0);
  }
  if ((char)uVar3 == '_') {
    *pbVar8 = 0;
    this_00 = "centroid";
    iVar4 = __stricmp(pbVar8 + 1);
    if (iVar4 != 0) {
      *param_4 = 1;
      uVar3 = *(uint *)&param_1->field_0x68;
      *(undefined4 *)((int)&param_1->field_0x68 + 4) = 0;
      CProgram::Error((CProgram *)this_00,(CNode *)this,uVar3,(char *)0x1196,
                      "invalid input semantic \'%s\', only _centroid allowed",pcVar5);
      goto LAB_101a96e1;
    }
    bVar2 = true;
  }
  pbVar8 = local_48;
  while (local_48[0] != 0) {
    iVar4 = __o_isalpha();
    if (iVar4 == 0) break;
    pbVar8 = pbVar8 + 1;
    local_48[0] = *pbVar8;
  }
  if (*pbVar8 == 0) {
    local_4c = 0;
  }
  else {
    local_4c = atoi();
  }
  if (*pbVar8 != 0) {
    *pbVar8 = 0;
    do {
      pbVar8 = pbVar8 + 1;
      if (*pbVar8 == 0) break;
      iVar4 = __o_isdigit();
    } while (iVar4 != 0);
  }
  if (*pbVar8 == 0) {
    local_4c = local_4c + (*(uint *)&param_1->field_0x70 >> 2);
  }
  else {
    local_4c = 0xffffffff;
  }
  pcVar5 = CBaseProgram::GetArgumentType((CBaseProgram *)this,param_1);
  pDVar10 = (D3DX_SEMANTIC *)0x0;
  if (*(int *)(param_2 + 0x10) != -1) {
    do {
      iVar4 = __stricmp(*(undefined4 *)param_2,local_48);
      if ((iVar4 == 0) &&
         (pDVar9 = param_2, pDVar10 = param_2, (*(ushort *)(param_2 + 4) & param_3) != 0)) break;
      pDVar9 = param_2 + 0x24;
      pDVar1 = param_2 + 0x34;
      param_2 = pDVar9;
    } while (*(int *)pDVar1 != -1);
    if ((pDVar10 != (D3DX_SEMANTIC *)0x0) && (*(int *)(pDVar9 + 0x10) != -1)) {
      if ((bVar2) && (((byte)pDVar10[8] & 1) == 0)) {
        *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 | 0x40000000;
      }
      if (*(int *)(pDVar10 + 0xc) != 0) {
        CProgram::Warning((CProgram *)0x40000000,(CNode *)this,*(uint *)&param_1->field_0x68,
                          (char *)0x1261,
                          "%s semantics \'%s\' has been deprecated; use \'%s%d\' instead",pcVar5,
                          local_48,*(undefined4 *)(pDVar10 + 0xc),local_4c);
      }
      if ((local_4c < *(uint *)(pDVar9 + 0x14)) || (*(uint *)(pDVar9 + 0x18) <= local_4c)) {
        *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 | 0x40000000;
      }
      if (*(uint *)&param_1->field_0x10 < *(uint *)(pDVar9 + 0x20)) {
        if ((*(ushort *)(pDVar10 + 4) & param_3) == 0) {
          *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 | 0x40000000;
        }
        *(uint *)((int)&param_1->field_0x68 + 4) =
             (*(int *)(pDVar10 + 0x1c) + local_4c) * 0x10000 | (uint)*(ushort *)(pDVar10 + 0x10);
        if (bVar2) {
          *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 | 0x1000000;
        }
      }
      else {
        *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 | 0x40000000;
        *param_4 = 1;
        CProgram::Error((CProgram *)0x40000000,(CNode *)this,*(uint *)&param_1->field_0x68,
                        (char *)0x11cb,"invalid type used for \'%s\' %s semantics",local_48,pcVar5);
      }
      goto LAB_101a96e1;
    }
  }
  *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 | 0x40000000;
  *(undefined4 *)((int)&param_1->field_0x68 + 4) = 0;
LAB_101a96e1:
  lVar6 = __security_check_cookie(local_8 ^ (uint)(local_48 + 0x44));
  return lVar6;
}

// ==========================================================================
// D3DXShader::CShaderProgram::PropCentroid
// Address: 101a9700   Size: 274 bytes
// Mangled: ?PropCentroid@CShaderProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CShaderProgram::PropCentroid(void) */

long __thiscall D3DXShader::CShaderProgram::PropCentroid(CShaderProgram *this)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint local_c;
  uint local_8;
  
  do {
    local_c = 0;
    local_8 = local_c;
    if (*(int *)((int)&this->field_0x8 + 4) == 0) break;
    do {
      bVar5 = false;
      iVar1 = *(int *)(*(int *)&this->field_0x18 + local_8 * 4);
      iVar6 = *(int *)(iVar1 + 4);
      if (iVar6 != 0) {
        iVar2 = *(int *)((int)&this->field_0x10 + 4);
        piVar7 = *(int **)(iVar1 + 8);
        do {
          puVar3 = *(uint **)(iVar2 + *piVar7 * 4);
          uVar8 = *puVar3;
          if ((*puVar3 & 0x1000000) != 0) {
            bVar5 = true;
          }
          if (puVar3[0xe] != 0xffffffff) {
            uVar8 = **(uint **)(iVar2 + puVar3[0xe] * 4);
          }
          if ((uVar8 & 0x1000000) != 0) {
            bVar5 = true;
          }
          piVar7 = piVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        if ((bVar5) && (*(int *)(iVar1 + 0xc) != 0)) {
          uVar8 = 0;
          do {
            puVar3 = *(uint **)(*(int *)((int)&this->field_0x10 + 4) +
                               *(int *)(*(int *)(iVar1 + 0x10) + uVar8 * 4) * 4);
            uVar4 = *puVar3;
            if ((uVar4 & 0x1000000) == 0) {
              local_c = 1;
              *puVar3 = uVar4 | 0x1000000;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(iVar1 + 0xc));
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)((int)&this->field_0x8 + 4));
  } while (local_c != 0);
  uVar8 = 0;
  if (*(int *)&this->field_0x8 != 0) {
    do {
      iVar1 = *(int *)((int)&this->field_0x10 + 4);
      puVar3 = *(uint **)(iVar1 + uVar8 * 4);
      if ((puVar3[0xe] != 0xffffffff) && ((**(uint **)(iVar1 + puVar3[0xe] * 4) & 0x1000000) != 0))
      {
        *puVar3 = *puVar3 | 0x1000000;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)&this->field_0x8);
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::ConstrainPorts
// Address: 101a9818   Size: 1486 bytes
// Mangled: ?ConstrainPorts@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::ConstrainPorts(void) */

long __thiscall D3DXShader::CShaderProgram::ConstrainPorts(CShaderProgram *this)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int extraout_ECX;
  CProgram *pCVar6;
  int *piVar7;
  CNodeVariable *pCVar8;
  uint unaff_EDI;
  uint uVar9;
  CInstruction *pCVar10;
  CArgument *pCVar11;
  CInstruction *pCVar12;
  CInstruction *pCVar13;
  undefined4 uVar14;
  CInstruction **ppCVar15;
  char *pcVar16;
  CProgram *pCStack_7c;
  CArgument *pCStack_78;
  int *local_74;
  CInstruction *pCStack_70;
  CInstruction *pCStack_6c;
  uint local_68;
  uint local_64;
  CInstruction *local_60;
  CInstruction *local_5c;
  int iStack_58;
  CShaderProgram *local_54;
  CInstruction *local_50;
  int local_4c;
  int local_48;
  CArgument *pCStack_44;
  CInstruction *local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  CInstruction *local_30;
  uint auStack_2c [10];
  
  auStack_2c[8] = ___security_cookie ^ (uint)&pCStack_7c;
  local_54 = this;
  lVar3 = Reset(this);
  if (-1 < lVar3) {
    uVar9 = 0;
    local_74 = (int *)((int)&this->field_0x10 + 4);
    uVar4 = 0;
    local_64 = 0;
    if (*(int *)&this->field_0x8 != 0) {
      do {
        iVar5 = *(int *)(*local_74 + uVar4 * 4);
        if ((*(int *)&this->field_0x88 == *(int *)(iVar5 + 4)) &&
           (uVar1 = *(uint *)(iVar5 + 0xc), uVar9 <= uVar1)) {
          uVar9 = uVar1 + 1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)&this->field_0x8);
      local_64 = uVar9;
    }
    local_30 = *(CInstruction **)((int)&this->field_0x8 + 4);
    local_5c = (CInstruction *)0x0;
    if (local_30 != (CInstruction *)0x0) {
      do {
        pCVar10 = *(CInstruction **)(*(int *)&this->field_0x18 + (int)local_5c * 4);
        local_50 = pCVar10;
        if ((*(uint *)pCVar10->pad_0x0 & 0xfff00000) != 0) {
          local_68 = *(uint *)pCVar10->pad_0x0 & 0xfffff;
          local_40 = (CInstruction *)(*(uint *)(pCVar10->pad_0x0 + 4) / local_68);
          iVar5 = *(int *)(*local_74 + **(int **)&pCVar10->field_0x10 * 4);
          local_4c = *(int *)(iVar5 + 0x14);
          local_48 = *(int *)(iVar5 + 0x18);
          pCVar8 = this->vftable->ShowCursor;
          while( true ) {
            ppCVar15 = &local_60;
            pCVar12 = pCVar10;
            CNodeVariable::Print(pCVar8);
            iVar5 = (*(code *)pCVar8)(pCVar12,ppCVar15);
            if ((iVar5 == 0) || ((*(uint *)pCVar10->pad_0x0 & 0xfff00000) == 0x74100000)) break;
            pCVar6 = *(CProgram **)
                      (*(int *)(*local_74 +
                               *(int *)(*(int *)&pCVar10->field_0x8 + (int)local_60 * local_68 * 4)
                               * 4) + 4);
            iStack_58 = *(int *)(*(int *)&this->field_0x10 + (int)pCVar6 * 4);
            if ((*(byte *)(iStack_58 + 4) & 2) != 0) {
              pcVar16 = "internal error: result violated port constraints";
LAB_101a9dbd:
              CProgram::Error(pCVar6,(CNode *)this,*(uint *)((int)&pCVar10->field_0x38 + 4),
                              (char *)0x0,pcVar16);
              goto LAB_101a9dd4;
            }
            pCStack_78 = (CArgument *)0x0;
            pCStack_6c = (CInstruction *)0x0;
            if (local_40 != (CInstruction *)0x0) {
              pCStack_7c = (CProgram *)0x0;
              do {
                pCStack_70 = *(CInstruction **)
                              (*(int *)&this->field_0x10 +
                              *(int *)(*(int *)(*local_74 +
                                               *(int *)(pCStack_7c->pad_0x40 +
                                                       *(int *)&pCVar10->field_0x8 + -0x40) * 4) + 4
                                      ) * 4);
                pCVar8 = this->vftable->ShowCursor_0x9c;
                pCVar12 = pCVar10;
                pCVar13 = pCStack_6c;
                CNodeVariable::Print(pCVar8);
                iVar5 = (*(code *)pCVar8)(pCVar12,pCVar13);
                if (iVar5 != 1) {
                  if ((pCStack_70->pad_0x0[4] & 0x40) != 0) {
                    if (((*(uint *)(iStack_58 + 4) ^ *(uint *)(pCStack_70->pad_0x0 + 4)) & 0x12bf)
                        == 0) {
                      if (local_68 != 0) {
                        pCStack_70 = (CInstruction *)*local_74;
                        pCVar6 = pCStack_7c;
                        uVar9 = local_68;
                        do {
                          if (pCStack_78 <
                              *(CArgument **)
                               (*(int *)(pCStack_70->pad_0x0 +
                                        *(int *)(pCVar6->pad_0x40 +
                                                *(int *)&pCVar10->field_0x8 + -0x40) * 4) + 0x5c)) {
                            pCStack_78 = *(CArgument **)
                                          (*(int *)(pCStack_70->pad_0x0 +
                                                   *(int *)(pCVar6->pad_0x40 +
                                                           *(int *)&pCVar10->field_0x8 + -0x40) * 4)
                                          + 0x5c);
                            local_60 = pCStack_6c;
                          }
                          pCVar6 = (CProgram *)&pCVar6->field_0x4;
                          uVar9 = uVar9 - 1;
                          pCVar10 = local_50;
                        } while (uVar9 != 0);
                        this = local_54;
                      }
                    }
                  }
                }
                pCStack_6c = (CInstruction *)(pCStack_6c->pad_0x0 + 1);
                pCStack_7c = (CProgram *)(pCStack_7c->pad_0x40 + local_68 * 4 + -0x40);
              } while (pCStack_6c < local_40);
            }
            piVar7 = (int *)*local_74;
            iVar5 = piVar7[*(int *)(*(int *)&pCVar10->field_0x8 + (int)local_60 * local_68 * 4)];
            iStack_38 = *(int *)(iVar5 + 0xc);
            iStack_3c = *(int *)(iVar5 + 4);
            iStack_58 = *(int *)(iVar5 + 8);
            pCVar6 = *(CProgram **)(iVar5 + 0x3c);
            pCStack_7c = pCVar6;
            if ((*(byte *)(*(int *)(*(int *)&this->field_0x10 + iStack_3c * 4) + 4) & 0x40) == 0) {
              pcVar16 = "internal error: non-vectorized pool violated port constraints";
              goto LAB_101a9dbd;
            }
            pCStack_6c = (CInstruction *)0x0;
            uVar9 = 0;
            auStack_2c[4] = 0xffffffff;
            auStack_2c[5] = 0xffffffff;
            auStack_2c[6] = 0xffffffff;
            auStack_2c[7] = 0xffffffff;
            if (*(int *)&this->field_0x8 != 0) {
              do {
                iVar5 = *piVar7;
                if ((((*(int *)(iVar5 + 4) == iStack_3c) && (*(int *)(iVar5 + 0xc) == iStack_38)) &&
                    (*(int *)(iVar5 + 8) == iStack_58)) &&
                   (((*(int *)(iVar5 + 0x38) == -1 && (*(CProgram **)(iVar5 + 0x3c) == pCVar6)) &&
                    ((pCVar10 = *(CInstruction **)(iVar5 + 0x58), local_5c <= pCVar10 &&
                     (auStack_2c[*(int *)(iVar5 + 0x10) + 4] = uVar9, pCStack_6c <= pCVar10)))))) {
                  pCStack_6c = (CInstruction *)(pCVar10->pad_0x0 + 1);
                }
                uVar9 = uVar9 + 1;
                piVar7 = piVar7 + 1;
                this = local_54;
              } while (uVar9 < *(uint *)&local_54->field_0x8);
            }
            auStack_2c[0] = 0;
            uVar9 = 0;
            auStack_2c[1] = 0;
            auStack_2c[2] = 0;
            auStack_2c[3] = 0;
            pCStack_78 = (CArgument *)0x0;
            do {
              pCVar11 = pCStack_78;
              pCStack_70 = (CInstruction *)auStack_2c[(int)(pCStack_78->pad_0x0 + 4)];
              if (pCStack_70 != (CInstruction *)0xffffffff) {
                uVar4 = CBaseProgram::AddArgument
                                  ((CBaseProgram *)this,*(uint *)&this->field_0x88,local_64,
                                   (uint)pCStack_78,(double)((ulonglong)unaff_EDI << 0x20));
                auStack_2c[(int)pCVar11] = uVar4;
                if (uVar4 == 0xffffffff) goto LAB_101a9dd4;
                pCVar11 = *(CArgument **)(*local_74 + uVar4 * 4);
                lVar3 = CArgument::Instance(pCVar11,*(CArgument **)(*local_74 + (int)pCStack_70 * 4)
                                           );
                if (lVar3 < 0) goto LAB_101a9dd4;
                *(undefined4 *)&pCVar11->field_0x68 = 0;
                *(undefined4 *)((int)&pCVar11->field_0x68 + 4) = 0xffffffff;
                *(undefined4 *)&pCVar11->field_0x70 = 0;
                uVar9 = uVar9 + 1;
                *(int *)((int)&pCVar11->field_0x10 + 4) = local_4c;
                *(int *)&pCVar11->field_0x18 = local_48;
              }
              pCStack_78 = (CArgument *)(pCStack_78->pad_0x0 + 1);
            } while (pCStack_78 < (CArgument *)&DAT_00000004);
            uVar9 = CBaseProgram::AddInstruction
                              ((CBaseProgram *)this,uVar9 & 0xfffff | 0x10000000,uVar9,uVar9);
            if (uVar9 == 0xffffffff) goto LAB_101a9dd4;
            pCStack_70 = *(CInstruction **)(*(int *)&this->field_0x18 + uVar9 * 4);
            lVar3 = CInstruction::Instance(pCStack_70,local_50);
            pCVar10 = local_50;
            if (lVar3 < 0) goto LAB_101a9dd4;
            iVar5 = 0;
            uVar9 = 0;
            do {
              iVar2 = *(int *)((int)auStack_2c + uVar9 + 0x10);
              if (iVar2 != -1) {
                *(int *)(iVar5 + *(int *)(extraout_ECX + 8)) = iVar2;
                *(undefined4 *)(iVar5 + *(int *)(extraout_ECX + 0x10)) =
                     *(undefined4 *)((int)auStack_2c + uVar9);
                iVar5 = iVar5 + 4;
              }
              uVar9 = uVar9 + 4;
            } while (uVar9 < 0x10);
            local_64 = local_64 + 1;
            pCStack_70 = local_5c;
            if (local_5c < pCStack_6c) {
              do {
                pCVar11 = *(CArgument **)(*(int *)&this->field_0x18 + (int)pCStack_70 * 4);
                pCStack_78 = pCVar11;
                if ((*(uint *)pCVar11->pad_0x0 & 0xfff00000) != 0) {
                  iVar5 = *(int *)(*local_74 + **(int **)&pCVar11->field_0x10 * 4);
                  while( true ) {
                    iVar2 = *(int *)(iVar5 + 0x14);
                    if (iVar2 == -1) break;
                    if ((iVar2 == local_4c) && (*(int *)(iVar5 + 0x18) == local_48))
                    goto LAB_101a9c2e;
                    iVar5 = *(int *)(*local_74 + iVar2 * 4);
                  }
                  if ((local_4c == -1) && (*(int *)(iVar5 + 0x18) == local_48)) {
LAB_101a9c2e:
                    uVar14 = 0;
                    pCVar8 = this->vftable->ShowCursor;
                    CNodeVariable::Print(pCVar8);
                    iVar5 = (*(code *)pCVar8)(pCVar11,uVar14);
                    pCVar11 = pCStack_78;
                    if (((iVar5 != 0) && ((*(uint *)pCStack_78->pad_0x0 & 0xfff00000) != 0x74100000)
                        ) && (pCStack_7c = (CProgram *)0x0, *(int *)(pCStack_78->pad_0x0 + 4) != 0))
                    {
                      do {
                        pCStack_78 = (CArgument *)*local_74;
                        iStack_34 = *(int *)(pCStack_78->pad_0x0 +
                                            *(int *)(*(int *)&pCVar11->field_0x8 +
                                                    (int)pCStack_7c * 4) * 4);
                        if (((*(int *)(iStack_34 + 4) == iStack_3c) &&
                            (*(int *)(iStack_34 + 0xc) == iStack_38)) &&
                           (*(int *)(iStack_34 + 8) == iStack_58)) {
                          if (*(int *)(iStack_34 + 0x38) == -1) {
                            *(uint *)(*(int *)&pCVar11->field_0x8 + (int)pCStack_7c * 4) =
                                 auStack_2c[*(int *)(iStack_34 + 0x10)];
                          }
                          else {
                            pCStack_44 = *(CArgument **)
                                          (pCStack_78->pad_0x0 +
                                          auStack_2c[*(int *)(iStack_34 + 0x10)] * 4);
                            uVar9 = CBaseProgram::AddArgument
                                              ((CBaseProgram *)this,*(uint *)&this->field_0x88,
                                               *(uint *)((int)&pCStack_44->field_0x8 + 4),
                                               *(uint *)&pCStack_44->field_0x10,
                                               (double)((ulonglong)unaff_EDI << 0x20));
                            *(uint *)(*(int *)&pCVar11->field_0x8 + (int)pCStack_7c * 4) = uVar9;
                            iVar5 = *(int *)(*(int *)&pCVar11->field_0x8 + (int)pCStack_7c * 4);
                            if (iVar5 == -1) goto LAB_101a9dd4;
                            pCStack_78 = *(CArgument **)(*local_74 + iVar5 * 4);
                            lVar3 = CArgument::Instance(pCStack_78,pCStack_44);
                            if (lVar3 < 0) goto LAB_101a9dd4;
                            *(uint *)&pCStack_78->field_0x38 =
                                 auStack_2c[*(int *)(iStack_34 + 0x10)];
                            *(undefined4 *)((int)&pCStack_78->field_0x38 + 4) =
                                 *(undefined4 *)(iStack_34 + 0x3c);
                          }
                        }
                        pCStack_7c = (CProgram *)((int)&pCStack_7c->vftable + 1);
                      } while (pCStack_7c < *(CProgram **)(pCVar11->pad_0x0 + 4));
                    }
                  }
                }
                pCStack_70 = (CInstruction *)(pCStack_70->pad_0x0 + 1);
              } while (pCStack_70 < pCStack_6c);
            }
            pCVar8 = this->vftable->ShowCursor;
          }
          uVar9 = CBaseProgram::CopyInstruction((CBaseProgram *)this,pCVar10);
          if ((int)uVar9 < 0) break;
          *(undefined4 *)pCVar10->pad_0x0 = 0;
        }
        local_5c = (CInstruction *)(local_5c->pad_0x0 + 1);
      } while (local_5c < local_30);
    }
  }
LAB_101a9dd4:
  lVar3 = __security_check_cookie(auStack_2c[8] ^ (uint)&pCStack_7c);
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::PortConstraints
// Address: 101a9dec   Size: 693 bytes
// Mangled: ?PortConstraints@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::PortConstraints(void) */

long __thiscall D3DXShader::CShaderProgram::PortConstraints(CShaderProgram *this)

{
  uint uVar1;
  CInstruction *this_00;
  CNodeVariable *pCVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint extraout_ECX;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  CInstruction *pCVar10;
  int local_58;
  CInstruction *local_54;
  void *local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  int *local_40;
  int *local_3c;
  undefined4 local_38 [4];
  int local_28 [9];
  
  local_28[8] = ___security_cookie ^ (uint)(local_28 + 9);
  lVar3 = Reset(this);
  if (-1 < lVar3) {
    uVar1 = *(uint *)((int)&this->field_0x8 + 4);
    local_48 = 0;
    if (uVar1 != 0) {
      do {
        this_00 = *(CInstruction **)(*(int *)&this->field_0x18 + local_48 * 4);
        if ((*(uint *)this_00->pad_0x0 & 0xfff00000) != 0) {
          local_44 = *(uint *)this_00->pad_0x0 & 0xfffff;
          local_4c = 0;
          while( true ) {
            pCVar2 = this->vftable->ShowCursor;
            piVar7 = &local_58;
            pCVar10 = this_00;
            CNodeVariable::Print(pCVar2);
            iVar4 = (*(code *)pCVar2)(pCVar10,piVar7);
            uVar5 = local_44;
            if ((iVar4 == 0) || ((*(uint *)this_00->pad_0x0 & 0xfff00000) == 0x74100000)) break;
            if (*(uint *)((int)&this->field_0x148 + 4) <= local_48) {
              local_28[4] = 0xffffffff;
              local_28[5] = 0xffffffff;
              local_28[6] = 0xffffffff;
              local_28[7] = 0xffffffff;
              local_28[0] = -1;
              local_28[1] = 0xffffffff;
              local_28[2] = 0xffffffff;
              local_28[3] = 0xffffffff;
            }
            local_40 = (int *)0x0;
            if (local_44 == 1) {
              local_40 = (int *)0x3;
            }
            local_50 = (void *)(*(int *)&this_00->field_0x8 + local_58 * local_44 * 4);
            iVar4 = memcmp(local_50,local_28 + (int)local_40,local_44 << 2);
            if ((iVar4 != 0) ||
               ((*(int *)((int)&this_00->field_0x8 + 4) != 0 &&
                (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                  **(int **)&this_00->field_0x10 * 4) + 0x14) != -1)))) {
              uVar5 = CBaseProgram::AddInstruction
                                ((CBaseProgram *)this,uVar5 | 0x10000000,0xffffffff,0xffffffff);
              if (uVar5 == 0xffffffff) goto LAB_101aa08d;
              local_54 = *(CInstruction **)(*(int *)&this->field_0x18 + uVar5 * 4);
              lVar3 = CInstruction::Instance(local_54,this_00);
              if (lVar3 < 0) goto LAB_101aa08d;
              pCVar2 = this->vftable->TempRegister;
              piVar7 = local_28 + (int)(local_40 + 1);
              puVar9 = local_38;
              uVar5 = local_48;
              uVar8 = local_44;
              iVar4 = local_4c;
              local_3c = piVar7;
              CNodeVariable::Print(pCVar2);
              iVar4 = (*(code *)pCVar2)(uVar5,piVar7,uVar8,puVar9,iVar4);
              uVar5 = local_44;
              if (iVar4 < 0) goto LAB_101aa08d;
              iVar6 = *(int *)((int)&this->field_0x10 + 4);
              iVar4 = *(int *)(iVar6 + *local_3c * 4);
              local_3c = local_40;
              for (piVar7 = local_40; piVar7 < (int *)((int)local_40 + local_44);
                  piVar7 = (int *)((int)piVar7 + 1)) {
                local_3c = *(int **)(iVar6 + local_28[(int)(piVar7 + 1)] * 4);
                if (*(int *)((int)&this_00->field_0x8 + 4) != 0) {
                  local_3c[5] = *(int *)(*(int *)(iVar6 + **(int **)&this_00->field_0x10 * 4) + 0x14
                                        );
                  local_3c[6] = *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                                 **(int **)&this_00->field_0x10 * 4) + 0x18);
                  iVar6 = *(int *)((int)&this->field_0x10 + 4);
                }
              }
              local_38[local_4c] = *(undefined4 *)(iVar4 + 0xc);
              local_4c = local_4c + 1;
              memcpy(*(void **)&local_54->field_0x10,local_28 + (int)(local_40 + 1),local_44 << 2);
              memcpy(*(void **)&local_54->field_0x8,local_50,uVar5 << 2);
              memcpy(local_28 + (int)local_40,local_50,uVar5 << 2);
            }
            memcpy(local_50,local_28 + (int)(local_40 + 1),uVar5 << 2);
          }
          uVar5 = CBaseProgram::CopyInstruction((CBaseProgram *)this,this_00);
          if (uVar5 == 0xffffffff) goto LAB_101aa08d;
          CInstruction::_scalar_deleting_destructor_(this_00,extraout_ECX);
          *(undefined4 *)(*(int *)&this->field_0x18 + local_48 * 4) = 0;
        }
        local_48 = local_48 + 1;
      } while (local_48 < uVar1);
    }
    iVar4 = 0;
    uVar5 = *(uint *)((int)&this->field_0x8 + 4);
    uVar8 = uVar1;
    if (uVar1 < uVar5) {
      do {
        iVar6 = uVar8 * 4;
        uVar8 = uVar8 + 1;
        *(undefined4 *)(iVar4 + *(int *)&this->field_0x18) =
             *(undefined4 *)(*(int *)&this->field_0x18 + iVar6);
        iVar4 = iVar4 + 4;
        uVar5 = *(uint *)((int)&this->field_0x8 + 4);
      } while (uVar8 < uVar5);
    }
    *(uint *)((int)&this->field_0x8 + 4) = uVar5 - uVar1;
  }
LAB_101aa08d:
  lVar3 = __security_check_cookie(local_28[8] ^ (uint)(local_28 + 9));
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchBREAK2
// Address: 101aa0a7   Size: 363 bytes
// Mangled: ?MatchBREAK2@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchBREAK2(void) */

long __thiscall D3DXShader::CShaderProgram::MatchBREAK2(CShaderProgram *this)

{
  uint *puVar1;
  int iVar2;
  CArgument *this_00;
  undefined4 uVar3;
  CInstruction *pCVar4;
  long lVar5;
  uint uVar6;
  uint extraout_ECX;
  CInstruction *extraout_ECX_00;
  CInstruction *this_01;
  CInstruction *extraout_ECX_01;
  uint extraout_ECX_02;
  long extraout_EDX;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  CInstruction *pCVar7;
  
  uVar6 = **(uint **)&this->field_0x100;
  if (((uVar6 & 0xfff00000) != 0x11400000) || ((uVar6 & 0xfffff) != 1)) {
    return 1;
  }
  if ((*(byte *)&this->field_0x70 & 4) == 0) {
    CProgram::Error((CProgram *)0x1,(CNode *)this,(*(uint **)&this->field_0x100)[0xf],(char *)0x11c8
                    ,"cannot map general loop to this instruction set");
    return -0x7fffbffb;
  }
  pCVar4 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
  if ((pCVar4 == (CInstruction *)0x0) ||
     (pCVar4 = (CInstruction *)CInstruction::CInstruction(pCVar4), pCVar4 == (CInstruction *)0x0)) {
    return -0x7ff8fff2;
  }
  lVar5 = CInstruction::Initialize(pCVar4,0x74500001,2,1,0);
  uVar6 = extraout_ECX;
  if (lVar5 < 0) {
LAB_101aa137:
    CInstruction::_scalar_deleting_destructor_(pCVar4,uVar6);
    return extraout_EDX;
  }
  lVar5 = CInstruction::Instance(pCVar4,*(CInstruction **)&this->field_0x100);
  this_01 = extraout_ECX_00;
  pCVar7 = extraout_ECX_00;
  if (-1 < lVar5) {
    uVar6 = CBaseProgram::AddArgument
                      ((CBaseProgram *)this,0,0,0,(double)((ulonglong)unaff_EDI << 0x20));
    if (uVar6 != 0xffffffff) {
      iVar2 = *(int *)((int)&this->field_0x10 + 4);
      this_00 = *(CArgument **)(iVar2 + uVar6 * 4);
      CArgument::Initialize
                (this_00,*(CArgument **)(iVar2 + **(int **)(*(int *)&this->field_0x100 + 8) * 4));
      **(undefined4 **)&pCVar4->field_0x10 = **(undefined4 **)(*(int *)&this->field_0x100 + 0x10);
      **(undefined4 **)&pCVar4->field_0x8 = **(undefined4 **)(*(int *)&this->field_0x100 + 8);
      *(uint *)(*(int *)&pCVar4->field_0x8 + 4) = uVar6;
      if (*(int *)&this_00->field_0x38 == -1) {
        uVar3 = **(undefined4 **)(*(int *)&this->field_0x100 + 8);
        puVar1 = (uint *)((int)&this_00->field_0x38 + 4);
        *puVar1 = *puVar1 | 0x80000;
        *(undefined4 *)&this_00->field_0x38 = uVar3;
      }
      else {
        puVar1 = (uint *)((int)&this_00->field_0x38 + 4);
        *puVar1 = *puVar1 ^ 0x80000;
      }
      CInstruction::Initialize(*(CInstruction **)&this->field_0x100,pCVar4);
      uVar6 = extraout_ECX_02;
      goto LAB_101aa137;
    }
    this_01 = pCVar4;
    pCVar7 = extraout_ECX_01;
  }
  CInstruction::_scalar_deleting_destructor_(this_01,(uint)pCVar7);
  return lVar5;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchENDWHILE
// Address: 101aa218   Size: 545 bytes
// Mangled: ?MatchENDWHILE@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchENDWHILE(void) */

long __thiscall D3DXShader::CShaderProgram::MatchENDWHILE(CShaderProgram *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint local_1c;
  int local_14;
  int local_10;
  uint local_c;
  
  uVar11 = **(uint **)&this->field_0x100 & 0xfffff;
  if ((**(uint **)&this->field_0x100 & 0xfff00000) == 0x20800000) {
    bVar5 = false;
    bVar6 = false;
    local_1c = 0;
    local_14 = 0;
    do {
      uVar9 = 0;
      if (uVar11 != 0) {
        iVar1 = *(int *)((int)&this->field_0x10 + 4);
        piVar10 = *(int **)(*(int *)&this->field_0x100 + 0x10);
        piVar8 = (int *)(*(int *)(*(int *)&this->field_0x100 + 8) + local_14);
        do {
          iVar2 = *(int *)(iVar1 + *piVar10 * 4);
          iVar3 = *(int *)(iVar1 + *piVar8 * 4);
          bVar5 = bVar6;
          if ((((*(int *)(iVar3 + 4) != *(int *)(iVar2 + 4)) ||
               (*(int *)(iVar3 + 8) != *(int *)(iVar2 + 8))) ||
              (*(int *)(iVar3 + 0xc) != *(int *)(iVar2 + 0xc))) ||
             (*(int *)(iVar3 + 0x10) != *(int *)(iVar2 + 0x10))) break;
          uVar9 = uVar9 + 1;
          piVar10 = piVar10 + 1;
          piVar8 = piVar8 + 1;
        } while (uVar9 < uVar11);
      }
      if (uVar9 != uVar11) {
        uVar9 = CBaseProgram::AddInstruction((CBaseProgram *)this,uVar11 | 0x10000000,uVar11,uVar11)
        ;
        if (uVar9 == 0xffffffff) {
          return -0x7ff8fff2;
        }
        local_c = 0;
        iVar1 = *(int *)(*(int *)&this->field_0x18 + uVar9 * 4);
        if (uVar11 != 0) {
          local_10 = local_14;
          do {
            *(undefined4 *)(*(int *)(iVar1 + 8) + local_c * 4) =
                 *(undefined4 *)(local_10 + *(int *)(*(int *)&this->field_0x100 + 8));
            uVar7 = CBaseProgram::CopyArgument
                              ((CBaseProgram *)this,
                               *(CArgument **)
                                (*(int *)((int)&this->field_0x10 + 4) +
                                *(int *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + local_c * 4)
                                * 4));
            *(uint *)(local_10 + *(int *)(*(int *)&this->field_0x100 + 8)) = uVar7;
            *(uint *)(*(int *)(iVar1 + 0x10) + local_c * 4) = uVar7;
            iVar2 = *(int *)(*(int *)(iVar1 + 0x10) + local_c * 4);
            if (iVar2 == -1) {
              return -0x7ff8fff2;
            }
            iVar3 = *(int *)((int)&this->field_0x10 + 4);
            local_10 = local_10 + 4;
            *(undefined4 *)(*(int *)(iVar3 + iVar2 * 4) + 0x14) =
                 *(undefined4 *)
                  (*(int *)(iVar3 + *(int *)(*(int *)(iVar1 + 8) + local_c * 4) * 4) + 0x14);
            iVar4 = *(int *)((int)&this->field_0x10 + 4);
            iVar2 = local_c * 4;
            iVar3 = local_c * 4;
            local_c = local_c + 1;
            *(undefined4 *)(*(int *)(iVar4 + *(int *)(*(int *)(iVar1 + 0x10) + iVar3) * 4) + 0x18) =
                 *(undefined4 *)(*(int *)(iVar4 + *(int *)(*(int *)(iVar1 + 8) + iVar2) * 4) + 0x18)
            ;
          } while (local_c < uVar11);
        }
        while ((*(uint *)((int)&this->field_0xf8 + 4) < uVar9 ||
               ((uVar9 != 0 &&
                ((**(uint **)(*(int *)&this->field_0x18 + -4 + uVar9 * 4) & 0xfff00000) ==
                 0x20800000))))) {
          *(undefined4 *)(*(int *)&this->field_0x18 + uVar9 * 4) =
               *(undefined4 *)(*(int *)&this->field_0x18 + -4 + uVar9 * 4);
          uVar9 = uVar9 - 1;
        }
        *(int *)(*(int *)&this->field_0x18 + uVar9 * 4) = iVar1;
        piVar10 = (int *)((int)&this->field_0xf8 + 4);
        *piVar10 = *piVar10 + 1;
        bVar5 = true;
        bVar6 = true;
      }
      local_1c = local_1c + 1;
      local_14 = local_14 + uVar11 * 4;
    } while (local_1c < 2);
    uVar11 = (uint)!bVar5;
  }
  else {
    uVar11 = 1;
  }
  return uVar11;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchSINCOS
// Address: 101aa43f   Size: 414 bytes
// Mangled: ?MatchSINCOS@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchSINCOS(void) */

long __thiscall D3DXShader::CShaderProgram::MatchSINCOS(CShaderProgram *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  CInstruction *this_00;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint unaff_EDI;
  uint uVar7;
  
  iVar1 = *(int *)((int)&this->field_0x10 + 4);
  piVar2 = *(int **)(*(int *)&this->field_0x100 + 0x10);
  iVar3 = *(int *)(iVar1 + *piVar2 * 4);
  if ((((*(byte *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar3 + 4) * 4) + 4) & 1) == 0) ||
      (*(int *)(iVar3 + 0x3c) != 0)) || (*(int *)(*(int *)(iVar1 + piVar2[1] * 4) + 0x3c) != 0)) {
    uVar4 = 0;
    uVar6 = 0;
    if (*(int *)&this->field_0x8 != 0) {
      do {
        iVar3 = *(int *)(iVar1 + uVar4 * 4);
        if ((*(int *)&this->field_0x88 == *(int *)(iVar3 + 4)) &&
           (uVar7 = *(uint *)(iVar3 + 0xc), uVar6 <= uVar7)) {
          uVar6 = uVar7 + 1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)&this->field_0x8);
    }
    uVar7 = 0;
    uVar4 = CBaseProgram::AddInstruction((CBaseProgram *)this,0x10000004,4,4);
    if (uVar4 == 0xffffffff) {
      return -0x7ff8fff2;
    }
    this_00 = *(CInstruction **)(*(int *)&this->field_0x18 + uVar4 * 4);
    lVar5 = CInstruction::Instance(this_00,*(CInstruction **)&this->field_0x100);
    if (lVar5 < 0) {
      return lVar5;
    }
    do {
      uVar4 = CBaseProgram::AddArgument
                        ((CBaseProgram *)this,*(uint *)&this->field_0x88,uVar6,uVar7,
                         (double)((ulonglong)unaff_EDI << 0x20));
      if (uVar4 == 0xffffffff) {
        return -0x7ff8fff2;
      }
      iVar1 = *(int *)((int)&this->field_0x10 + 4);
      lVar5 = CArgument::Instance(*(CArgument **)(iVar1 + uVar4 * 4),
                                  *(CArgument **)
                                   (iVar1 + *(int *)(*(int *)(*(int *)&this->field_0x100 + 0x10) +
                                                    uVar7 * 4) * 4));
      if (lVar5 < 0) {
        return lVar5;
      }
      iVar1 = *(int *)((int)&this->field_0x10 + 4);
      *(undefined4 *)(*(int *)(iVar1 + uVar4 * 4) + 0x18) =
           *(undefined4 *)
            (*(int *)(iVar1 + *(int *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + uVar7 * 4) * 4)
            + 0x18);
      iVar1 = *(int *)((int)&this->field_0x10 + 4);
      *(undefined4 *)(*(int *)(iVar1 + uVar4 * 4) + 0x14) =
           *(undefined4 *)
            (*(int *)(iVar1 + *(int *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + uVar7 * 4) * 4)
            + 0x14);
      *(undefined4 *)(*(int *)&this_00->field_0x10 + uVar7 * 4) =
           *(undefined4 *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + uVar7 * 4);
      *(uint *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + uVar7 * 4) = uVar4;
      *(uint *)(*(int *)&this_00->field_0x8 + uVar7 * 4) = uVar4;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 4);
    for (uVar6 = *(int *)((int)&this->field_0x8 + 4) - 2;
        uVar4 = *(uint *)((int)&this->field_0xf8 + 4), uVar4 < uVar6; uVar6 = uVar6 - 1) {
      *(undefined4 *)(*(int *)&this->field_0x18 + 4 + uVar6 * 4) =
           *(undefined4 *)(*(int *)&this->field_0x18 + uVar6 * 4);
    }
    *(CInstruction **)(*(int *)&this->field_0x18 + 4 + uVar4 * 4) = this_00;
  }
  *(undefined4 *)((int)&this->field_0x188 + 4) = 1;
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::SortInstruction
// Address: 101aa659   Size: 191 bytes
// Mangled: ?SortInstruction@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::SortInstruction(void) */

long __thiscall D3DXShader::CShaderProgram::SortInstruction(CShaderProgram *this)

{
  CInstruction *this_00;
  int iVar1;
  int iVar2;
  long lVar3;
  CInstruction *this_01;
  CInstruction *this_02;
  uint uVar4;
  uint uVar5;
  uint unaff_ESI;
  CInstruction *unaff_EDI;
  uint local_c;
  
  this_00 = *(CInstruction **)&this->field_0x100;
  uVar4 = *(uint *)this_00->pad_0x0 & 0xfffff;
  if ((((uVar4 == *(uint *)((int)&this_00->field_0x8 + 4)) &&
       (iVar2 = CInstruction::IsSpecial(this_00), iVar2 == 0)) &&
      ((iVar2 = CInstruction::IsFlowControl(this_01), iVar2 == 0 ||
       (iVar2 = CInstruction::IsCopy(this_02), iVar2 != 0)))) && ((uVar4 < 5 && (uVar4 != 0)))) {
    local_c = 0;
    if (uVar4 != 0) {
      do {
        if (uVar4 - local_c != 1) {
          uVar5 = 0;
          do {
            iVar2 = *(int *)((int)&this->field_0x10 + 4);
            iVar1 = *(int *)(*(int *)&this->field_0x100 + 0x10);
            if (*(uint *)(*(int *)(iVar2 + *(int *)(iVar1 + 4 + uVar5 * 4) * 4) + 0x10) <
                *(uint *)(*(int *)(iVar2 + *(int *)(iVar1 + uVar5 * 4) * 4) + 0x10)) {
              ExchangeRow(unaff_EDI,unaff_ESI);
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uVar4 - local_c) - 1);
        }
        local_c = local_c + 1;
      } while (local_c < uVar4);
    }
    lVar3 = 0;
  }
  else {
    lVar3 = 1;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::ResolveAddress
// Address: 101aa71e   Size: 915 bytes
// Mangled: ?ResolveAddress@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::ResolveAddress(void) */

long __thiscall D3DXShader::CShaderProgram::ResolveAddress(CShaderProgram *this)

{
  uint *puVar1;
  int iVar2;
  CArgument *pCVar3;
  CArgument *this_00;
  uint uVar4;
  uint uVar5;
  long lVar6;
  CInstruction *pCVar7;
  int iVar8;
  CArgument *extraout_ECX;
  CArgument *pCVar9;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar10;
  CD3DXNEW *unaff_ESI;
  uint uVar11;
  uint unaff_EDI;
  uint uVar12;
  uint local_60;
  uint local_5c;
  int local_58;
  int local_54;
  int *local_50;
  uint *local_4c;
  int local_48 [4];
  uint local_38 [4];
  uint local_28 [4];
  int aiStack_18 [4];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(aiStack_18 + 5);
  puVar1 = *(uint **)&this->field_0x100;
  uVar11 = *puVar1 & 0xfffff;
  if (((uVar11 != 0) && (puVar1[1] != 0)) && (puVar1[3] != 0)) {
    uVar12 = 0;
    uVar4 = puVar1[1] / uVar11;
    local_4c = (uint *)0x0;
    uVar10 = 0;
    if (uVar4 != 0) {
      local_50 = (int *)puVar1[2];
      iVar8 = *(int *)((int)&this->field_0x10 + 4);
      do {
        iVar2 = *(int *)(*(int *)(iVar8 + *local_50 * 4) + 8);
        if (iVar2 != -1) {
          if ((*(byte *)(*(int *)(*(int *)&this->field_0x10 +
                                 *(int *)(*(int *)(iVar8 + iVar2 * 4) + 4) * 4) + 4) & 4) == 0) {
            uVar5 = 0;
            aiStack_18[uVar12] = iVar2;
            if (uVar10 != 0) {
              do {
                if (aiStack_18[uVar5] == aiStack_18[uVar10]) break;
                uVar5 = uVar5 + 1;
              } while (uVar5 < uVar10);
            }
            if (uVar5 == uVar10) {
              local_4c = (uint *)((int)local_4c + 1);
            }
            uVar12 = uVar12 + 1;
          }
          iVar8 = *(int *)((int)&this->field_0x10 + 4);
        }
        uVar10 = uVar10 + 1;
        local_50 = local_50 + uVar11;
      } while (uVar10 < uVar4);
      if (uVar12 != 0) {
        uVar10 = 0;
        if (uVar12 != 0) {
          do {
            uVar5 = 0;
            if (uVar10 != 0) {
              do {
                if (aiStack_18[uVar5] == aiStack_18[uVar10]) {
                  local_28[uVar10] = local_28[uVar5];
                  if (uVar5 < uVar10) goto LAB_101aa876;
                  break;
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 < uVar10);
            }
            uVar5 = uVar10;
            if (local_4c == (uint *)0x1) {
              uVar5 = 3;
            }
            uVar5 = CBaseProgram::AddArgument
                              ((CBaseProgram *)this,*(uint *)((int)&this->field_0x88 + 4),0,uVar5,
                               (double)((ulonglong)unaff_EDI << 0x20));
            local_28[uVar10] = uVar5;
            if (uVar5 == 0xffffffff) goto LAB_101aaaa2;
            iVar8 = *(int *)((int)&this->field_0x10 + 4);
            iVar2 = *(int *)(iVar8 + uVar5 * 4);
            *(undefined4 *)(iVar2 + 0x14) =
                 *(undefined4 *)
                  (*(int *)(iVar8 + **(int **)(*(int *)&this->field_0x100 + 0x10) * 4) + 0x14);
            *(undefined4 *)(iVar2 + 0x18) =
                 *(undefined4 *)
                  (*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                           **(int **)(*(int *)&this->field_0x100 + 0x10) * 4) + 0x18);
LAB_101aa876:
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar12);
        }
        local_4c = local_28;
        uVar10 = 0;
        local_60 = 0;
        local_5c = 0;
        local_58 = 0;
        do {
          iVar8 = *(int *)((int)&this->field_0x10 + 4);
          iVar2 = *(int *)(*(int *)(iVar8 + *(int *)(*(int *)(*(int *)&this->field_0x100 + 8) +
                                                    local_58) * 4) + 8);
          if ((iVar2 != -1) &&
             ((*(byte *)(*(int *)(*(int *)&this->field_0x10 +
                                 *(int *)(*(int *)(iVar8 + iVar2 * 4) + 4) * 4) + 4) & 4) == 0)) {
            local_50 = (int *)0x0;
            if (uVar11 != 0) {
              local_54 = local_58;
              do {
                pCVar3 = *(CArgument **)
                          (*(int *)((int)&this->field_0x10 + 4) +
                          *(int *)(*(int *)(*(int *)&this->field_0x100 + 8) + local_54) * 4);
                uVar10 = CBaseProgram::AddArgument
                                   ((CBaseProgram *)this,0,0,0,
                                    (double)((ulonglong)unaff_EDI << 0x20));
                if (uVar10 == 0xffffffff) goto LAB_101aaaa2;
                this_00 = *(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + uVar10 * 4);
                lVar6 = CArgument::Initialize(this_00,pCVar3);
                if (lVar6 < 0) goto LAB_101aaaa2;
                pCVar9 = extraout_ECX;
                if (*(int *)&extraout_ECX->field_0x38 != -1) {
                  uVar12 = CBaseProgram::AddArgument
                                     ((CBaseProgram *)this,0,0,0,
                                      (double)((ulonglong)unaff_EDI << 0x20));
                  if (uVar12 == 0xffffffff) goto LAB_101aaaa2;
                  iVar8 = *(int *)((int)&this->field_0x10 + 4);
                  pCVar9 = *(CArgument **)(iVar8 + uVar12 * 4);
                  CArgument::Initialize
                            (pCVar9,*(CArgument **)(iVar8 + *(int *)&pCVar3->field_0x38 * 4));
                  *(uint *)&this_00->field_0x38 = uVar12;
                  *(uint *)&pCVar9->field_0x8 = *local_4c;
                  pCVar9 = this_00;
                }
                *(uint *)&pCVar9->field_0x8 = *local_4c;
                *(uint *)(local_54 + *(int *)(*(int *)&this->field_0x100 + 8)) = uVar10;
                local_54 = local_54 + 4;
                local_50 = (int *)((int)local_50 + 1);
              } while (local_50 < uVar11);
              uVar10 = local_5c;
            }
            uVar10 = uVar10 + 1;
            local_4c = local_4c + 1;
            local_5c = uVar10;
          }
          local_60 = local_60 + 1;
          local_58 = local_58 + uVar11 * 4;
        } while (local_60 < uVar4);
        pCVar7 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
        if ((pCVar7 != (CInstruction *)0x0) &&
           (pCVar7 = (CInstruction *)CInstruction::CInstruction(pCVar7),
           pCVar7 != (CInstruction *)0x0)) {
          uVar11 = 0;
          uVar4 = 0;
          if (uVar10 != 0) {
            do {
              uVar12 = 0;
              if (uVar4 != 0) {
                do {
                  if (aiStack_18[uVar12] == aiStack_18[uVar4]) break;
                  uVar12 = uVar12 + 1;
                } while (uVar12 < uVar4);
              }
              if (uVar12 == uVar4) {
                local_38[uVar11] = local_28[uVar4];
                local_48[uVar11] = aiStack_18[uVar4];
                uVar11 = uVar11 + 1;
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < uVar10);
          }
          lVar6 = CInstruction::Initialize(pCVar7,uVar11 & 0xfffff | 0x10000000,uVar11,uVar11,0);
          uVar11 = extraout_ECX_00;
          if ((-1 < lVar6) &&
             (lVar6 = CInstruction::Instance(pCVar7,*(CInstruction **)&this->field_0x100),
             uVar11 = extraout_ECX_01, -1 < lVar6)) {
            memcpy(*(void **)&pCVar7->field_0x10,local_38,uVar10 << 2);
            memcpy(*(void **)&pCVar7->field_0x8,local_48,uVar10 << 2);
            uVar4 = CBaseProgram::AddInstruction((CBaseProgram *)this,pCVar7);
            uVar11 = extraout_ECX_02;
            if (-1 < (int)uVar4) goto LAB_101aaaa2;
          }
          CInstruction::_scalar_deleting_destructor_(pCVar7,uVar11);
        }
      }
    }
  }
LAB_101aaaa2:
  lVar6 = __security_check_cookie(local_8 ^ (uint)(aiStack_18 + 5));
  return lVar6;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchPOW
// Address: 101aaab7   Size: 334 bytes
// Mangled: ?MatchPOW@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchPOW(void) */

long __thiscall D3DXShader::CShaderProgram::MatchPOW(CShaderProgram *this)

{
  long lVar1;
  CInstruction *pCVar2;
  CInstruction *extraout_ECX;
  CInstruction *extraout_ECX_00;
  CInstruction *extraout_ECX_01;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  CInstruction *pCVar3;
  uint local_fc;
  CInstruction *local_f8 [16];
  uint local_b8 [4];
  undefined4 local_a8;
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_fc = 0;
  local_18[0] = 0;
  local_18[2] = 2;
  local_18[3] = 3;
  pCVar2 = *(CInstruction **)&this->field_0x100;
  local_18[1] = 1;
  if (((((*(uint *)pCVar2->pad_0x0 & 0xfffff) == 1) &&
       ((*(byte *)(*(int *)(*(int *)&this->field_0x10 +
                           *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                            **(int **)&pCVar2->field_0x10 * 4) + 4) * 4) + 4) & 0x20
        ) == 0)) &&
      (lVar1 = MatchComplexTree(this,pCVar2,(D3DX_MATCHENTRY *)&DAT_100347e8,local_f8,&local_fc,
                                local_b8,local_18,1,0), lVar1 == 0)) &&
     ((pCVar2 = CInstruction::operator_new(unaff_EDI,unaff_ESI), pCVar2 != (CInstruction *)0x0 &&
      (pCVar2 = (CInstruction *)CInstruction::CInstruction(pCVar2), pCVar2 != (CInstruction *)0x0)))
     ) {
    lVar1 = CInstruction::Initialize(pCVar2,0x70d00001,2,1,0);
    pCVar3 = extraout_ECX;
    if (-1 < lVar1) {
      lVar1 = CInstruction::Instance(pCVar2,*(CInstruction **)&this->field_0x100);
      if (lVar1 < 0) {
        pCVar2 = extraout_ECX_00;
        pCVar3 = extraout_ECX_00;
      }
      else {
        memcpy(*(void **)&pCVar2->field_0x10,*(void **)(*(int *)&this->field_0x100 + 0x10),
               *(int *)(*(int *)&this->field_0x100 + 0xc) << 2);
        **(undefined4 **)&pCVar2->field_0x8 = local_a8;
        *(uint *)(*(int *)&pCVar2->field_0x8 + 4) = local_b8[0];
        CInstruction::Initialize(*(CInstruction **)&this->field_0x100,pCVar2);
        pCVar3 = extraout_ECX_01;
      }
    }
    CInstruction::_scalar_deleting_destructor_(pCVar2,(uint)pCVar3);
  }
  lVar1 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar1;
}

// ==========================================================================
// D3DXShader::CShaderProgram::RemapSamplerMove
// Address: 101aac0b   Size: 126 bytes
// Mangled: ?RemapSamplerMove@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::RemapSamplerMove(void) */

long __thiscall D3DXShader::CShaderProgram::RemapSamplerMove(CShaderProgram *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = *(int *)((int)&this->field_0x10 + 4);
  uVar5 = **(uint **)&this->field_0x100 & 0xfffff;
  if ((*(byte *)(*(int *)(*(int *)&this->field_0x10 +
                         *(int *)(*(int *)(iVar2 + *(int *)(*(int *)(iVar2 + *(int *)(*(uint **)&
                                                  this->field_0x100)[2] * 4) + 0x30) * 4) + 4) * 4)
                + 4) & 0x80) == 0) {
    lVar4 = 1;
  }
  else {
    uVar6 = 0;
    if (uVar5 != 0) {
      do {
        iVar3 = *(int *)((int)&this->field_0x10 + 4);
        iVar2 = uVar6 * 4;
        iVar1 = uVar6 * 4;
        uVar6 = uVar6 + 1;
        *(undefined4 *)
         (*(int *)(iVar3 + *(int *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + iVar1) * 4) + 0x30
         ) = *(undefined4 *)
              (*(int *)(iVar3 + *(int *)(*(int *)(*(int *)&this->field_0x100 + 8) + iVar2) * 4) +
              0x30);
      } while (uVar6 < uVar5);
    }
    **(undefined4 **)&this->field_0x100 = 0;
    lVar4 = 0;
  }
  return lVar4;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchMinMax
// Address: 101aac8f   Size: 2392 bytes
// Mangled: ?MatchMinMax@CShaderProgram@D3DXShader@@IAEJPAPAVCInstruction@2@0PAI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchMinMax(class D3DXShader::CInstruction
   * *,class D3DXShader::CInstruction * *,unsigned int *) */

long __thiscall
D3DXShader::CShaderProgram::MatchMinMax
          (CShaderProgram *this,CInstruction **param_1,CInstruction **param_2,uint *param_3)

{
  long lVar1;
  int iVar2;
  CInstruction *extraout_ECX;
  CInstruction *extraout_ECX_00;
  CInstruction *extraout_ECX_01;
  CInstruction *extraout_ECX_02;
  int iVar3;
  CInstruction *extraout_ECX_03;
  uint uVar4;
  CInstruction *extraout_ECX_04;
  CInstruction *pCVar5;
  int extraout_EDX;
  int extraout_EDX_00;
  CD3DXNEW *unaff_ESI;
  uint uVar6;
  CInstruction **ppCVar7;
  uint unaff_EDI;
  CInstruction *pCVar8;
  int *piVar9;
  CInstruction *pCVar10;
  bool bVar11;
  uint local_154;
  int local_150;
  CInstruction **local_14c;
  int *local_148;
  int *local_144;
  CInstruction *local_140;
  int *local_13c;
  uint local_138;
  int *local_134;
  uint local_130;
  int local_12c;
  CShaderProgram *local_128;
  CInstruction *local_124;
  int *local_120;
  CInstruction *local_11c;
  int local_118;
  uint local_114;
  uint local_110;
  int local_10c;
  CInstruction *local_108;
  CInstruction *local_104;
  CInstruction *local_100;
  uint local_fc;
  CInstruction *local_f8 [16];
  uint local_b8 [4];
  uint local_a8 [4];
  uint auStack_98 [4];
  uint auStack_88 [28];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_14c = param_1;
  uVar4 = **(uint **)&this->field_0x100;
  pCVar8 = (CInstruction *)0x0;
  local_154 = 0;
  uVar6 = uVar4 & 0xfffff;
  local_18[0] = 0;
  local_118 = 0;
  local_18[1] = 1;
  local_18[2] = 2;
  local_18[3] = 3;
  local_128 = this;
  local_110 = uVar6;
  if ((uVar4 & 0xfff00000) != 0x30000000) goto LAB_101ab5d7;
  local_fc = 0;
  local_10c = 0;
  local_12c = 0;
  local_130 = 0;
  local_148 = (int *)((int)&this->field_0x10 + 4);
  local_144 = (int *)&this->field_0x10;
  local_120 = local_148;
  if (uVar6 == 0) {
    local_108 = (CInstruction *)0x0;
    local_124 = (CInstruction *)0x0;
    local_140 = (CInstruction *)0x0;
    local_100 = (CInstruction *)0x0;
LAB_101ab004:
    if (pCVar8 == (CInstruction *)0x0) {
      lVar1 = MatchComplexTree(local_128,*(CInstruction **)&local_128->field_0x100,
                               (D3DX_MATCHENTRY *)&DAT_100354c8,local_f8,&local_154,local_b8,
                               local_18,local_110,(uint)(local_14c == (CInstruction **)0x0));
      uVar4 = local_110;
      if (lVar1 == 0) {
        local_118 = 0;
        local_fc = 0;
        local_134 = (int *)0x0;
        do {
          uVar6 = local_fc;
          local_100 = (CInstruction *)0x0;
          do {
            local_114 = 0;
            if (local_110 != 0) {
              local_12c = *local_148;
              do {
                pCVar8 = (CInstruction *)local_b8[local_114 + (int)local_134];
                local_130 = local_a8[local_114 - (int)local_134];
                local_11c = *(CInstruction **)(local_12c + local_130 * 4);
                local_104 = (CInstruction *)auStack_98[(int)(local_100->pad_0x0 + local_114)];
                local_138 = auStack_88[local_114 - (int)local_100];
                iVar2 = *(int *)(local_12c + (int)local_104 * 4);
                local_10c = *(int *)(local_12c + local_138 * 4);
                local_150 = *(int *)(*local_144 + *(int *)(local_11c->pad_0x0 + 4) * 4);
                local_13c = *(int **)(*local_144 + *(int *)(local_10c + 4) * 4);
                pCVar5 = *(CInstruction **)(*(int *)(local_12c + (int)pCVar8 * 4) + 0x38);
                if ((((pCVar5 == local_104) || (*(CInstruction **)(iVar2 + 0x38) == pCVar8)) ||
                    ((pCVar5 != (CInstruction *)0xffffffff &&
                     (pCVar5 == *(CInstruction **)(iVar2 + 0x38))))) &&
                   (((*(uint *)(*(int *)(local_12c + (int)pCVar8 * 4) + 0x3c) ^ 0x80000) ==
                     *(uint *)(iVar2 + 0x3c) && (local_130 == local_138)))) {
                  iVar2 = 1;
LAB_101ab2d3:
                  iVar3 = 0;
                }
                else {
                  if (pCVar8 != local_104) {
                    iVar2 = 0;
                    goto LAB_101ab2d3;
                  }
                  if (((((*(uint *)&local_11c->field_0x38 == local_138) ||
                        (*(uint *)(local_10c + 0x38) == local_130)) ||
                       ((*(int *)&local_11c->field_0x38 != -1 &&
                        (*(uint *)&local_11c->field_0x38 == *(uint *)(local_10c + 0x38))))) &&
                      ((*(uint *)((int)&local_11c->field_0x38 + 4) ^ 0x80000) ==
                       *(uint *)(local_10c + 0x3c))) ||
                     ((((*(uint *)(local_150 + 4) & 0x100) != 0 && ((local_13c[1] & 0x100U) != 0))
                      && (*(double *)(local_10c + 0x20) == -(double)local_11c->field_0x20)))) {
                    iVar2 = 1;
                  }
                  else {
                    iVar2 = 0;
                  }
                  iVar3 = iVar2;
                }
                if (local_114 == 0) {
                  local_118 = iVar3;
                }
                else if (local_118 != iVar3) break;
                local_104 = local_140;
                local_13c = local_120;
                if (iVar2 == 0) break;
                local_114 = local_114 + 1;
                if (local_110 <= local_114) {
                  pCVar8 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
                  if ((pCVar8 == (CInstruction *)0x0) ||
                     (local_100 = (CInstruction *)CInstruction::CInstruction(pCVar8),
                     local_100 == (CInstruction *)0x0)) goto LAB_101ab5d7;
                  if (local_118 == 0) {
                    if (uVar6 == 0) goto LAB_101ab3f1;
LAB_101ab432:
                    bVar11 = uVar6 == 1;
                  }
                  else {
                    if (uVar6 == 1) {
LAB_101ab3f1:
                      lVar1 = CInstruction::Initialize
                                        (local_100,uVar4 | 0x70b00000,(uint)local_108,uVar4,0);
                      pCVar5 = local_100;
                      pCVar8 = local_100;
                      if (lVar1 < 0) goto LAB_101ab5bd;
                      uVar4 = local_110;
                      uVar6 = local_fc;
                      if (local_118 == 0) goto LAB_101ab432;
                    }
                    bVar11 = uVar6 == 0;
                  }
                  if (((!bVar11) ||
                      (lVar1 = CInstruction::Initialize
                                         (local_100,uVar4 | 0x70c00000,(uint)local_108,uVar4,0),
                      pCVar5 = local_100, pCVar8 = local_100, -1 < lVar1)) &&
                     (local_148 = (int *)CInstruction::Instance
                                                   (local_100,
                                                    *(CInstruction **)&local_128->field_0x100),
                     pCVar10 = local_100, pCVar5 = extraout_ECX_03, pCVar8 = extraout_ECX_03,
                     -1 < (int)local_148)) {
                    memcpy(*(void **)&local_100->field_0x10,
                           *(void **)(*(int *)(extraout_EDX_00 + 0x100) + 0x10),(size_t)local_124);
                    iVar2 = local_fc * 4;
                    local_fc = local_fc * 0x10;
                    memcpy(*(void **)&pCVar10->field_0x8,local_b8 + iVar2,(size_t)local_124);
                    memcpy(local_124->pad_0x0 + *(int *)&pCVar10->field_0x8,
                           (void *)((int)local_a8 - local_fc),(size_t)local_124);
                    iVar2 = *local_13c;
                    local_13c = *(int **)(iVar2 + **(int **)&pCVar10->field_0x8 * 4);
                    local_150 = *(int *)(iVar2 + *(int *)(local_104->pad_0x0 +
                                                         (int)*(int **)&pCVar10->field_0x8) * 4);
                    iVar2 = *(int *)(iVar2 + **(int **)&pCVar10->field_0x10 * 4);
                    local_11c = *(CInstruction **)(iVar2 + 4);
                    pCVar5 = (CInstruction *)(iVar2 + 0xc);
                    pCVar8 = pCVar10;
                    if (((local_11c != (CInstruction *)local_13c[1]) ||
                        (*(int *)pCVar5->pad_0x0 != local_13c[3])) &&
                       ((local_11c != *(CInstruction **)(local_150 + 4) ||
                        (*(int *)pCVar5->pad_0x0 != *(int *)(local_150 + 0xc))))) {
                      if (local_14c == (CInstruction **)0x0) {
                        CInstruction::Initialize
                                  (*(CInstruction **)
                                    (*(int *)&local_128->field_0x18 +
                                    *(int *)((int)&local_128->field_0xf8 + 4) * 4),pCVar10);
                        param_3 = (uint *)extraout_ECX_04;
                      }
                      else {
                        *local_14c = pCVar10;
                        local_118 = 0;
                        if (local_154 != 0) {
                          ppCVar7 = local_f8;
                          for (uVar4 = local_154; uVar4 != 0; uVar4 = uVar4 - 1) {
                            *param_2 = *ppCVar7;
                            ppCVar7 = ppCVar7 + 1;
                            param_2 = param_2 + 1;
                          }
                        }
                        pCVar10 = (CInstruction *)0x0;
                        *param_3 = local_154;
                      }
                      pCVar5 = (CInstruction *)param_3;
                      pCVar8 = pCVar10;
                      if (pCVar10 == (CInstruction *)0x0) goto LAB_101ab5d7;
                    }
                  }
                  goto LAB_101ab5bd;
                }
              } while( true );
            }
            local_100 = (CInstruction *)(local_100->pad_0x0 + 4);
          } while (local_100 < (CInstruction *)0x8);
          local_134 = local_134 + 1;
          local_fc = local_fc + 1;
        } while (local_134 < (int *)0x8);
      }
      goto LAB_101ab5d7;
    }
    lVar1 = CInstruction::Instance(pCVar8,*(CInstruction **)&local_128->field_0x100);
    pCVar10 = local_100;
    pCVar5 = extraout_ECX_01;
    if (-1 < lVar1) {
      memcpy(*(void **)&pCVar8->field_0x10,*(void **)(*(int *)(extraout_EDX + 0x100) + 0x10),
             (size_t)local_100);
      memcpy(*(void **)&pCVar8->field_0x8,*(void **)(*(int *)&local_128->field_0x100 + 8),
             (size_t)pCVar10);
      pCVar5 = pCVar10;
      if (local_fc == 0) {
        pCVar5 = (CInstruction *)(local_110 * 8);
      }
      memcpy(pCVar10->pad_0x0 + *(int *)&pCVar8->field_0x8,
             pCVar5->pad_0x0 + *(int *)(*(int *)&local_128->field_0x100 + 8),(size_t)pCVar10);
      CInstruction::Initialize
                (*(CInstruction **)
                  (*(int *)&local_128->field_0x18 + *(int *)((int)&local_128->field_0xf8 + 4) * 4),
                 pCVar8);
      pCVar5 = extraout_ECX_02;
    }
  }
  else {
    local_104 = (CInstruction *)(*(uint **)&this->field_0x100)[2];
    local_11c = (CInstruction *)(uVar6 * 2);
    piVar9 = (int *)(local_104->pad_0x0 + uVar6 * 8);
    local_140 = (CInstruction *)(uVar6 * 4);
    local_134 = (int *)(local_140->pad_0x0 + (int)local_104->pad_0x0);
    local_138 = uVar6;
    do {
      iVar2 = *(int *)(*local_148 + *local_134 * 4);
      iVar3 = *(int *)(*local_148 + *piVar9 * 4);
      pCVar5 = *(CInstruction **)(*local_144 + *(int *)(iVar3 + 4) * 4);
      if (((((*(uint *)(*(int *)(*local_144 + *(int *)(iVar2 + 4) * 4) + 4) & 0x100) == 0) ||
           (*(double *)(iVar2 + 0x20) != 0.0)) || (*(int *)(iVar2 + 8) != -1)) ||
         (*piVar9 != *(int *)local_104->pad_0x0)) {
        local_12c = 1;
      }
      else {
        local_fc = 1;
      }
      if ((((*(uint *)(pCVar5->pad_0x0 + 4) & 0x100) == 0) || (*(double *)(iVar3 + 0x20) != 0.0)) ||
         ((*(int *)(iVar3 + 8) != -1 || (*local_134 != *(int *)local_104->pad_0x0)))) {
        local_130 = 1;
      }
      else {
        local_10c = 1;
      }
      local_104 = (CInstruction *)(local_104->pad_0x0 + 4);
      local_134 = local_134 + 1;
      piVar9 = piVar9 + 1;
      local_138 = local_138 - 1;
    } while (local_138 != 0);
    pCVar8 = (CInstruction *)0x0;
    local_124 = local_140;
    local_108 = local_11c;
    local_114 = local_fc;
    local_100 = local_140;
    if ((local_fc == 0) || (local_12c != 0)) {
      local_104 = local_11c;
      if ((local_10c == 0) || (local_130 != 0)) goto LAB_101ab004;
      if (((param_1 != (CInstruction **)0x0) ||
          (pCVar8 = CInstruction::operator_new(unaff_EDI,unaff_ESI), pCVar8 == (CInstruction *)0x0))
         || (pCVar8 = (CInstruction *)CInstruction::CInstruction(pCVar8),
            pCVar8 == (CInstruction *)0x0)) goto LAB_101ab5d7;
      lVar1 = CInstruction::Initialize(pCVar8,uVar6 | 0x70c00000,(uint)local_11c,uVar6,0);
      local_108 = local_104;
      pCVar5 = extraout_ECX_00;
      if (-1 < lVar1) goto LAB_101aaf1e;
    }
    else {
      local_11c = pCVar5;
      pCVar8 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
      if ((pCVar8 == (CInstruction *)0x0) ||
         (pCVar8 = (CInstruction *)CInstruction::CInstruction(pCVar8), pCVar8 == (CInstruction *)0x0
         )) goto LAB_101ab5d7;
      lVar1 = CInstruction::Initialize(pCVar8,uVar6 | 0x70b00000,(uint)local_108,uVar6,0);
      pCVar5 = extraout_ECX;
      if (-1 < lVar1) {
        local_fc = local_114;
LAB_101aaf1e:
        goto LAB_101ab004;
      }
    }
  }
LAB_101ab5bd:
  CInstruction::_scalar_deleting_destructor_(pCVar8,(uint)pCVar5);
LAB_101ab5d7:
  lVar1 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar1;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchMinMax2
// Address: 101ab5ed   Size: 1235 bytes
// Mangled: ?MatchMinMax2@CShaderProgram@D3DXShader@@IAEJPAPAVCInstruction@2@0PAI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchMinMax2(class
   D3DXShader::CInstruction * *,class D3DXShader::CInstruction * *,unsigned int *) */

long __thiscall
D3DXShader::CShaderProgram::MatchMinMax2
          (CShaderProgram *this,CInstruction **param_1,CInstruction **param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  CInstruction *pCVar7;
  ulong uVar8;
  uint uVar9;
  uint *extraout_ECX;
  uint *extraout_ECX_00;
  uint *extraout_ECX_01;
  int *piVar10;
  uint *extraout_ECX_02;
  uint *puVar11;
  CD3DXNEW *unaff_ESI;
  CInstruction **ppCVar12;
  uint unaff_EDI;
  uint uVar13;
  uint local_14c;
  int *local_148;
  uint local_138;
  int local_134;
  int *local_130;
  int *local_12c;
  int *local_128;
  int *local_124;
  int *local_120;
  int *local_11c;
  int local_118;
  uint local_114;
  CShaderProgram *local_110;
  int *local_10c;
  CInstruction *local_108 [16];
  uint local_c8 [4];
  int local_b8 [4];
  int local_a8 [4];
  int local_98 [4];
  int local_88 [25];
  uint local_24 [5];
  
  local_24[4] = ___security_cookie ^ (uint)(local_24 + 5);
  local_138 = 0;
  local_24[0] = 0;
  local_134 = 0;
  uVar13 = *(uint *)(*(CInstruction **)&this->field_0x100)->pad_0x0 & 0xfffff;
  local_24[1] = 1;
  local_10c = (int *)(uint)(param_1 == (CInstruction **)0x0);
  local_24[2] = 2;
  local_24[3] = 3;
  local_110 = this;
  lVar6 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                           (D3DX_MATCHENTRY *)&DAT_10035368,local_108,&local_138,local_c8,local_24,
                           uVar13,(int)local_10c);
  if (lVar6 != 0) {
    local_134 = 1;
    lVar6 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                             (D3DX_MATCHENTRY *)&DAT_100353e8,local_108,&local_138,local_c8,local_24
                             ,uVar13,(int)local_10c);
    if (lVar6 != 0) goto LAB_101abaab;
  }
  local_114 = 0;
  local_10c = local_b8;
  local_130 = local_a8;
LAB_101ab707:
  local_12c = local_98;
  local_128 = local_88;
  local_14c = 0;
LAB_101ab724:
  uVar9 = 0;
  if (uVar13 != 0) {
    iVar2 = *(int *)((int)&this->field_0x10 + 4);
    local_148 = local_130;
    local_124 = local_128;
    local_120 = local_12c;
    local_11c = local_10c;
    do {
      iVar3 = *(int *)(iVar2 + local_c8[uVar9] * 4);
      local_118 = *(int *)(iVar2 + *local_11c * 4);
      iVar4 = *(int *)(iVar2 + *local_120 * 4);
      this = local_110;
      if (((((*(int *)(local_118 + 8) != -1) || (*(int *)(iVar3 + 8) != -1)) ||
           (*(int *)(iVar4 + 8) != -1)) ||
          ((iVar5 = *(int *)&local_110->field_0x10,
           (*(uint *)(*(int *)(iVar5 + *(int *)(local_118 + 4) * 4) + 4) & 0x100) == 0 ||
           ((*(uint *)(*(int *)(iVar5 + *(int *)(iVar4 + 4) * 4) + 4) & 0x100) == 0)))) ||
         (((*(uint *)(*(int *)(iVar5 + *(int *)(iVar3 + 4) * 4) + 4) & 0x100) == 0 ||
          ((9.999999747378752e-06 <
            ABS((*(double *)(iVar4 + 0x20) - *(double *)(local_118 + 0x20)) -
                *(double *)(iVar3 + 0x20)) || (*local_148 != *local_124)))))) break;
      local_11c = local_11c + 1;
      uVar9 = uVar9 + 1;
      local_120 = local_120 + 1;
      local_148 = local_148 + 1;
      local_124 = local_124 + 1;
    } while (uVar9 < uVar13);
  }
  if (uVar9 != uVar13) {
    local_128 = local_128 + -4;
    local_14c = local_14c + 1;
    local_12c = local_12c + 4;
    if (1 < local_14c) goto code_r0x101ab8ac;
    goto LAB_101ab724;
  }
  pCVar7 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
  if ((pCVar7 == (CInstruction *)0x0) ||
     (pCVar7 = (CInstruction *)CInstruction::CInstruction(pCVar7), pCVar7 == (CInstruction *)0x0))
  goto LAB_101abaab;
  if (local_134 == 0) {
    uVar8 = uVar13 | 0x70b00000;
LAB_101ab930:
    lVar6 = CInstruction::Initialize(pCVar7,uVar8,uVar13 * 2,uVar13,0);
    puVar11 = extraout_ECX_00;
    if ((lVar6 < 0) ||
       (lVar6 = CInstruction::Instance(pCVar7,*(CInstruction **)&local_110->field_0x100),
       puVar11 = extraout_ECX_01, lVar6 < 0)) goto LAB_101aba9a;
    local_10c = (int *)(uVar13 << 2);
    memcpy(*(void **)&pCVar7->field_0x10,*(void **)(*(int *)&local_110->field_0x100 + 0x10),
           (size_t)local_10c);
    memcpy(*(void **)&pCVar7->field_0x8,local_c8,uVar13 << 2);
    if (local_134 == 0) {
      piVar1 = (int *)(uVar13 * 8);
      piVar10 = (int *)(uVar13 << 2);
    }
    else {
      piVar10 = local_10c;
      piVar1 = local_10c;
    }
    memcpy((void *)((int)piVar10 + *(int *)&pCVar7->field_0x8),
           (void *)(*(int *)(*(int *)&local_110->field_0x100 + 8) + (int)piVar1),(size_t)piVar10);
    iVar2 = *(int *)((int)&local_110->field_0x10 + 4);
    iVar3 = *(int *)(iVar2 + **(int **)&pCVar7->field_0x8 * 4);
    local_114 = *(uint *)(iVar2 + *(int *)((int)*(int **)&pCVar7->field_0x8 + (int)local_10c) * 4);
    iVar2 = *(int *)(iVar2 + **(int **)&pCVar7->field_0x10 * 4);
    local_10c = *(int **)(iVar2 + 4);
    puVar11 = (uint *)(iVar2 + 0xc);
    if (((local_10c != *(int **)(iVar3 + 4)) || (*puVar11 != *(uint *)(iVar3 + 0xc))) &&
       ((local_10c != *(int **)(local_114 + 4) || (*puVar11 != *(uint *)(local_114 + 0xc)))))
    goto LAB_101aba4e;
  }
  else {
    puVar11 = extraout_ECX;
    if (param_1 == (CInstruction **)0x0) {
      uVar8 = uVar13 | 0x70c00000;
      goto LAB_101ab930;
    }
  }
  goto LAB_101aba9a;
code_r0x101ab8ac:
  local_10c = local_10c + 4;
  local_130 = local_130 + -4;
  local_114 = local_114 + 1;
  if (1 < local_114) goto LAB_101abaab;
  goto LAB_101ab707;
LAB_101aba4e:
  if (param_1 == (CInstruction **)0x0) {
    CInstruction::Initialize
              (*(CInstruction **)
                (*(int *)&local_110->field_0x18 + *(int *)((int)&local_110->field_0xf8 + 4) * 4),
               pCVar7);
    param_3 = extraout_ECX_02;
  }
  else {
    *param_1 = pCVar7;
    pCVar7 = (CInstruction *)0x0;
    if (local_138 != 0) {
      ppCVar12 = local_108;
      for (uVar13 = local_138; uVar13 != 0; uVar13 = uVar13 - 1) {
        *param_2 = *ppCVar12;
        ppCVar12 = ppCVar12 + 1;
        param_2 = param_2 + 1;
      }
    }
    *param_3 = local_138;
  }
  puVar11 = param_3;
  if (pCVar7 == (CInstruction *)0x0) goto LAB_101abaab;
LAB_101aba9a:
  CInstruction::_scalar_deleting_destructor_(pCVar7,(uint)puVar11);
LAB_101abaab:
  lVar6 = __security_check_cookie(local_24[4] ^ (uint)(local_24 + 5));
  return lVar6;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchSatModifier
// Address: 101abac6   Size: 3915 bytes
// Mangled: ?MatchSatModifier@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchSatModifier(void) */

long __thiscall D3DXShader::CShaderProgram::MatchSatModifier(CShaderProgram *this)

{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  undefined1 *puVar5;
  int iVar6;
  CInstruction *pCVar7;
  long lVar8;
  uint uVar9;
  CShaderProgram *pCVar10;
  long lVar11;
  CInstruction *pCVar12;
  int iVar13;
  int *piVar14;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined8 *puVar15;
  CInstruction *pCVar16;
  CInstruction *extraout_EDX;
  CShaderProgram *extraout_EDX_00;
  int iVar17;
  CD3DXNEW *unaff_ESI;
  CInstruction *pCVar18;
  uint unaff_EDI;
  bool bVar19;
  int *local_150;
  int *local_144;
  int *local_140;
  CInstruction *local_138;
  uint local_134;
  uint local_130;
  CInstruction *local_12c;
  int local_128;
  CShaderProgram *local_124;
  CInstruction *local_120;
  CInstruction *local_11c;
  CInstruction *local_118;
  CInstruction *local_114;
  CInstruction *local_110;
  undefined1 local_10c [16];
  CInstruction *local_fc [16];
  uint local_bc [4];
  undefined1 local_ac [16];
  CInstruction local_9c;
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_18[2] = 2;
  local_118 = (CInstruction *)0x0;
  local_18[0] = 0;
  local_130 = 0;
  local_138 = (CInstruction *)(*(uint *)(*(CInstruction **)&this->field_0x100)->pad_0x0 & 0xfffff);
  local_110 = (CInstruction *)0x0;
  local_128 = 0;
  local_12c = (CInstruction *)0x0;
  local_18[1] = 1;
  local_18[3] = 3;
  local_124 = this;
  iVar6 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                           (D3DX_MATCHENTRY *)&DAT_10035468,local_fc,&local_130,local_bc,local_18,
                           (uint)local_138,0);
  if (iVar6 == 1) {
    iVar6 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                             (D3DX_MATCHENTRY *)&DAT_100355c8,local_fc,&local_130,local_bc,local_18,
                             (uint)local_138,0);
    local_118 = (CInstruction *)0x1;
  }
  if (iVar6 == 0) {
    local_11c = (CInstruction *)0x0;
    local_140 = (int *)local_ac;
    local_134 = 0;
    pCVar18 = (CInstruction *)0x0;
    do {
      local_114 = (CInstruction *)0x0;
      if (local_138 == (CInstruction *)0x0) {
LAB_101abc7c:
        local_11c = (CInstruction *)((int)&local_9c + local_134 * -0x10);
        bVar19 = false;
        if (local_138 == (CInstruction *)0x0) goto LAB_101abcfd;
        break;
      }
      pCVar18 = local_138;
      piVar14 = local_140;
      do {
        iVar6 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar14 * 4);
        if ((((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar6 + 4) * 4) + 4) & 0x100)
              == 0) || (*(int *)(iVar6 + 8) != -1)) ||
           (*(double *)(iVar6 + 0x20) != (double)(int)local_118)) {
          local_114 = (CInstruction *)0x1;
        }
        piVar14 = piVar14 + 1;
        pCVar18 = (CInstruction *)((int)&pCVar18[-1].field_0x70 + 7);
      } while (pCVar18 != (CInstruction *)0x0);
      this = local_124;
      pCVar18 = local_12c;
      local_120 = local_138;
      if (local_114 == (CInstruction *)0x0) goto LAB_101abc7c;
      local_134 = local_134 + 1;
      local_140 = local_140 + 4;
    } while (local_134 < 2);
    bVar19 = false;
    pCVar18 = (CInstruction *)0x0;
    do {
      iVar6 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + local_bc[(int)pCVar18] * 4);
      if ((((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar6 + 4) * 4) + 4) & 0x100)
            != 0) && (*(int *)(iVar6 + 8) == -1)) &&
         (*(double *)(iVar6 + 0x20) == (double)(int)local_118)) {
        bVar19 = true;
      }
      pCVar18 = (CInstruction *)(pCVar18->pad_0x0 + 1);
    } while (pCVar18 < local_138);
    this = local_124;
    pCVar18 = local_12c;
LAB_101abcfd:
    pCVar16 = (CInstruction *)0x0;
    if (!bVar19) {
      pCVar16 = local_11c;
    }
    local_110 = pCVar16;
    if (pCVar16 == (CInstruction *)0x0) goto LAB_101aca02;
    pCVar12 = (CInstruction *)0x0;
    if (local_138 != (CInstruction *)0x0) {
      local_114 = *(CInstruction **)((int)&this->field_0x10 + 4);
      do {
        pCVar7 = (CInstruction *)0x0;
        if (pCVar18 != (CInstruction *)0x0) {
          do {
            if (*(uint *)(*(int *)(local_114->pad_0x0 +
                                  *(int *)(pCVar16->pad_0x0 + (int)pCVar12 * 4) * 4) + 0x48) ==
                local_18[(int)pCVar7]) break;
            pCVar7 = (CInstruction *)(pCVar7->pad_0x0 + 1);
          } while (pCVar7 < pCVar18);
        }
        if (pCVar7 == pCVar18) {
          local_18[(int)pCVar18] =
               *(uint *)(*(int *)(local_114->pad_0x0 +
                                 *(int *)(pCVar16->pad_0x0 + (int)pCVar12 * 4) * 4) + 0x48);
          pCVar18 = (CInstruction *)(pCVar18->pad_0x0 + 1);
        }
        pCVar12 = (CInstruction *)(pCVar12->pad_0x0 + 1);
      } while (pCVar12 < local_138);
      this = local_124;
      local_12c = pCVar18;
    }
  }
  else {
    local_138 = (CInstruction *)(*(uint *)(*(CInstruction **)&this->field_0x100)->pad_0x0 & 0xfffff)
    ;
    lVar11 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                              (D3DX_MATCHENTRY *)&DAT_10035628,local_fc,&local_130,local_bc,local_18
                              ,(uint)local_138,0);
    bVar19 = lVar11 == 1;
    if (bVar19) {
      lVar11 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                                (D3DX_MATCHENTRY *)&DAT_10035528,local_fc,&local_130,local_bc,
                                local_18,(uint)local_138,0);
    }
    local_134 = (uint)bVar19;
    if (lVar11 == 0) {
      pCVar18 = (CInstruction *)0x0;
      if (local_138 != (CInstruction *)0x0) {
        iVar6 = *(int *)((int)&this->field_0x10 + 4);
        pCVar16 = (CInstruction *)0x0;
        do {
          local_114 = *(CInstruction **)(iVar6 + local_bc[(int)pCVar18] * 4);
          iVar6 = *(int *)(iVar6 + *(int *)(local_ac + (int)pCVar18 * 4) * 4);
          if (*(int *)(local_9c.pad_0x0 + (int)pCVar18 * 4) !=
              *(int *)(local_9c.pad_0x48 + (int)pCVar18 * 4 + -0x18)) goto LAB_101aca02;
          if (*(int *)(local_9c.pad_0x0 + (int)pCVar18 * 4 + 0x10) !=
              *(int *)(local_9c.pad_0x48 + (int)pCVar18 * 4 + -8)) goto LAB_101aca02;
          if ((*(int *)(local_9c.pad_0x0 + (int)pCVar18 * 4 + 0x20) !=
               *(int *)(local_9c.pad_0x48 + (int)pCVar18 * 4 + 8)) ||
             (*(int *)(local_9c.pad_0x0 + (int)pCVar18 * 4) !=
              *(int *)(local_9c.pad_0x0 + (int)pCVar18 * 4 + 0x10))) goto LAB_101aca02;
          local_11c = *(CInstruction **)
                       (*(int *)((int)&this->field_0x10 + 4) +
                       *(int *)(local_9c.pad_0x0 + (int)pCVar18 * 4 + 0x20) * 4);
          iVar17 = *(int *)&this->field_0x10;
          if (((*(uint *)(*(int *)(iVar17 + *(int *)(local_114->pad_0x0 + 4) * 4) + 4) & 0x100) == 0
              ) || (((((*(uint *)(*(int *)(iVar17 + *(int *)(iVar6 + 4) * 4) + 4) & 0x100) == 0 ||
                      ((*(uint *)(*(int *)(iVar17 + *(int *)(local_11c->pad_0x0 + 4) * 4) + 4) &
                       0x100) == 0)) || ((double)local_114->field_0x20 != 1.0)) ||
                    ((*(double *)(iVar6 + 0x20) != (double)(int)(local_134 * 2 + -1) ||
                     ((double)local_11c->field_0x20 != 0.0)))))) goto LAB_101aca02;
          iVar6 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                          *(int *)(local_9c.pad_0x0 + (int)pCVar18 * 4) * 4);
          if (*(int *)(iVar6 + 4) != *(int *)&this->field_0x88) {
            local_128 = 1;
          }
          pCVar12 = (CInstruction *)0x0;
          if (pCVar16 != (CInstruction *)0x0) {
            do {
              if (*(uint *)(iVar6 + 0x48) == local_18[(int)pCVar12]) break;
              pCVar12 = (CInstruction *)(pCVar12->pad_0x0 + 1);
            } while (pCVar12 < pCVar16);
            this = local_124;
          }
          if ((pCVar12 == pCVar16) && (local_128 == 0)) {
            local_18[(int)pCVar16] = *(uint *)(iVar6 + 0x48);
            pCVar16 = (CInstruction *)(pCVar16->pad_0x0 + 1);
            local_12c = pCVar16;
          }
          iVar6 = *(int *)((int)&this->field_0x10 + 4);
          pCVar18 = (CInstruction *)(pCVar18->pad_0x0 + 1);
        } while (pCVar18 < local_138);
      }
      pCVar16 = &local_9c;
      local_110 = pCVar16;
    }
    else {
      if (lVar11 != 1) goto LAB_101aca02;
      lVar11 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                                (D3DX_MATCHENTRY *)&DAT_100356c8,local_fc,&local_130,local_bc,
                                local_18,(uint)local_138,0);
      pCVar18 = (CInstruction *)0x0;
      if (lVar11 == 0) {
        if (local_138 == (CInstruction *)0x0) {
          pCVar16 = (CInstruction *)0x0;
          this = this;
        }
        else {
          do {
            local_11c = (CInstruction *)0x0;
            if ((*(int *)(local_ac + (int)pCVar18 * 4) !=
                 *(int *)(local_9c.pad_0x0 + (int)pCVar18 * 4 + 0x10)) ||
               (*(int *)(local_9c.pad_0x0 + (int)pCVar18 * 4) !=
                *(int *)(local_9c.pad_0x0 + (int)pCVar18 * 4 + 0x20))) goto LAB_101aca02;
            iVar6 = *(int *)(local_9c.pad_0x48 + (int)pCVar18 * 4 + -0x18);
            if (iVar6 != *(int *)(local_9c.pad_0x48 + (int)pCVar18 * 4 + 8)) goto LAB_101aca02;
            if (*(int *)(local_9c.pad_0x48 + (int)pCVar18 * 4 + -8) !=
                *(int *)(local_9c.pad_0x48 + (int)pCVar18 * 4 + 0x18)) goto LAB_101aca02;
            bVar19 = false;
            local_118 = *(CInstruction **)(*(int *)((int)&this->field_0x10 + 4) + iVar6 * 4);
            local_110 = *(CInstruction **)
                         (*(int *)((int)&this->field_0x10 + 4) +
                         *(int *)(local_9c.pad_0x48 + (int)pCVar18 * 4 + -8) * 4);
            local_114 = *(CInstruction **)
                         (*(int *)&this->field_0x10 + *(int *)(local_118->pad_0x0 + 4) * 4);
            local_120 = *(CInstruction **)
                         (*(int *)&this->field_0x10 + *(int *)(local_110->pad_0x0 + 4) * 4);
            iVar17 = *(int *)(local_9c.pad_0x0 + (int)pCVar18 * 4);
            if ((((iVar6 == iVar17) && ((*(uint *)(local_120->pad_0x0 + 4) & 0x100) != 0)) &&
                ((double)local_110->field_0x20 == -1.0)) ||
               (((*(int *)(local_9c.pad_0x48 + (int)pCVar18 * 4 + -8) == iVar17 &&
                 ((*(uint *)(local_114->pad_0x0 + 4) & 0x100) != 0)) &&
                ((double)local_118->field_0x20 == -1.0)))) {
              pCVar16 = &local_9c;
            }
            else {
              iVar6 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                              *(int *)(local_ac + (int)pCVar18 * 4) * 4);
              iVar13 = *(int *)&local_118->field_0x38;
              if ((((iVar13 == *(int *)(local_ac + (int)pCVar18 * 4)) ||
                   ((iVar13 != -1 && (*(int *)(iVar6 + 0x38) == iVar13)))) &&
                  (*(uint *)((int)&local_118->field_0x38 + 4) == (*(uint *)(iVar6 + 0x3c) ^ 0x80000)
                  )) && (((*(uint *)(local_120->pad_0x0 + 4) & 0x100) != 0 &&
                         ((double)local_110->field_0x20 == 1.0)))) {
                bVar19 = true;
              }
              iVar13 = *(int *)&local_110->field_0x38;
              if ((((iVar13 != *(int *)(local_ac + (int)pCVar18 * 4)) &&
                   ((iVar13 == -1 || (*(int *)(iVar6 + 0x38) != iVar13)))) ||
                  ((*(uint *)((int)&local_110->field_0x38 + 4) !=
                    (*(uint *)(iVar6 + 0x3c) ^ 0x80000) ||
                   (((*(uint *)(local_114->pad_0x0 + 4) & 0x100) == 0 ||
                    ((double)local_118->field_0x20 != 1.0)))))) &&
                 (local_11c = (CInstruction *)0x1, !bVar19)) goto LAB_101aca02;
              local_11c = (CInstruction *)0x1;
              pCVar16 = (CInstruction *)local_ac;
            }
            local_114 = *(CInstruction **)
                         (*(int *)((int)&this->field_0x10 + 4) + local_bc[(int)pCVar18] * 4);
            if (local_11c == (CInstruction *)0x0) {
              iVar17 = *(int *)(local_ac + (int)pCVar18 * 4);
            }
            local_11c = *(CInstruction **)(*(int *)((int)&local_124->field_0x10 + 4) + iVar17 * 4);
            local_110 = pCVar16;
            if (((((*(uint *)(*(int *)(*(int *)&local_124->field_0x10 +
                                      *(int *)(local_114->pad_0x0 + 4) * 4) + 4) & 0x100) == 0) ||
                 ((double)local_114->field_0x20 != 0.0)) ||
                ((*(uint *)(*(int *)(*(int *)&local_124->field_0x10 +
                                    *(int *)(local_11c->pad_0x0 + 4) * 4) + 4) & 0x100) == 0)) ||
               ((double)local_11c->field_0x20 != 1.0)) goto LAB_101aca02;
            local_114 = *(CInstruction **)
                         (*(int *)((int)&local_124->field_0x10 + 4) +
                         *(int *)(pCVar16->pad_0x0 + (int)pCVar18 * 4) * 4);
            if (*(int *)(local_114->pad_0x0 + 4) != *(int *)&local_124->field_0x88) {
              local_128 = 1;
            }
            pCVar12 = (CInstruction *)0x0;
            if (local_12c != (CInstruction *)0x0) {
              local_120 = *(CInstruction **)local_114->pad_0x48;
              do {
                if (local_120 == (CInstruction *)local_18[(int)pCVar12]) break;
                pCVar12 = (CInstruction *)(pCVar12->pad_0x0 + 1);
              } while (pCVar12 < local_12c);
            }
            if ((pCVar12 == local_12c) && (local_128 == 0)) {
              local_18[(int)local_12c] = *(uint *)local_114->pad_0x48;
              local_12c = (CInstruction *)(local_12c->pad_0x0 + 1);
            }
            pCVar18 = (CInstruction *)(pCVar18->pad_0x0 + 1);
            this = local_124;
          } while (pCVar18 < local_138);
        }
      }
      else {
        local_118 = (CInstruction *)0x0;
        local_114 = (CInstruction *)0x0;
        if (((*(uint *)((int)&this->field_0x68 + 4) & 0x400000) == 0) ||
           ((lVar8 = MatchMinMax(this,&local_118,local_fc,&local_130), lVar8 != 0 &&
            (lVar8 = MatchMinMax2(this,&local_118,local_fc,&local_130), lVar8 != 0)))) {
          local_118 = *(CInstruction **)&this->field_0x100;
          local_fc[0] = local_118;
          local_130 = 1;
        }
        else {
          local_114 = local_118;
        }
        local_120 = local_118;
        if ((local_118 == (CInstruction *)0x0) ||
           ((*(uint *)local_118->pad_0x0 & 0xfff00000) != 0x70b00000)) {
        }
        else {
          local_138 = (CInstruction *)(*(uint *)local_118->pad_0x0 & 0xfffff);
          local_134 = 0;
          local_110 = (CInstruction *)((int)local_138 << 2);
          local_140 = (int *)0x0;
          do {
            local_11c = (CInstruction *)0x0;
            if (local_138 != (CInstruction *)0x0) {
              iVar6 = *(int *)((int)&local_124->field_0x10 + 4);
              local_11c = (CInstruction *)0x0;
              local_144 = (int *)(local_110->pad_0x0 + *(int *)&local_118->field_0x8);
              local_150 = (int *)(*(int *)&local_118->field_0x8 + (int)local_140);
              do {
                iVar17 = *local_150;
                pbVar2 = *(byte **)(iVar6 + iVar17 * 4);
                iVar13 = *(int *)(*(int *)((int)&local_124->field_0x10 + 4) + *local_144 * 4);
                if ((*(uint *)(pbVar2 + 0x3c) & 0x80000) == 0) {
                  bVar4 = *pbVar2 & 4;
                }
                else {
                  bVar4 = *pbVar2 & 8;
                }
                if ((((bVar4 == 0) ||
                     ((*(uint *)(*(int *)(*(int *)&local_124->field_0x10 + *(int *)(iVar13 + 4) * 4)
                                + 4) & 0x100) == 0)) || (*(double *)(iVar13 + 0x20) != 1.0)) ||
                   (*(int *)(iVar13 + 8) != -1)) break;
                iVar13 = *(int *)((int)&local_124->field_0x10 + 4);
                *(int *)(local_10c + (int)local_11c * 4) = iVar17;
                if (*(int *)(*(int *)(iVar13 + iVar17 * 4) + 4) != *(int *)&local_124->field_0x88) {
                  local_128 = 1;
                }
                local_11c = (CInstruction *)(local_11c->pad_0x0 + 1);
                local_150 = local_150 + 1;
                local_144 = local_144 + 1;
              } while (local_11c < local_138);
            }
            if (local_11c == local_138) {
              if (local_138 != (CInstruction *)0x0) {
                local_110 = *(CInstruction **)((int)&local_124->field_0x10 + 4);
                piVar14 = (int *)(*(int *)&local_118->field_0x8 + local_134 * (int)local_138 * 4);
                pCVar18 = local_138;
                do {
                  iVar6 = *(int *)(local_110->pad_0x0 + *piVar14 * 4);
                  pCVar16 = (CInstruction *)0x0;
                  if (*(int *)(iVar6 + 0x38) == -1) {
                    if (local_12c != (CInstruction *)0x0) {
                      do {
                        if (*(uint *)(iVar6 + 0x48) == local_18[(int)pCVar16]) break;
                        pCVar16 = (CInstruction *)(pCVar16->pad_0x0 + 1);
                      } while (pCVar16 < local_12c);
                    }
                    if ((pCVar16 == local_12c) && (local_128 == 0)) {
                      local_18[(int)local_12c] = *(uint *)(iVar6 + 0x48);
                      local_12c = (CInstruction *)(local_12c->pad_0x0 + 1);
                    }
                  }
                  else {
                    local_128 = 1;
                  }
                  piVar14 = piVar14 + 1;
                  pCVar18 = (CInstruction *)((int)&pCVar18[-1].field_0x70 + 7);
                } while (pCVar18 != (CInstruction *)0x0);
              }
              break;
            }
            local_134 = local_134 + 1;
            local_110 = (CInstruction *)((int)local_110 + (int)local_138 * -4);
            local_140 = (int *)((int)local_140 + (int)local_138 * 4);
          } while (local_134 < 2);
          if (local_134 == 2) goto LAB_101aca02;
          local_110 = (CInstruction *)local_10c;
          lVar11 = 0;
          this = local_124;
        }
        pCVar16 = local_110;
        if (local_114 != (CInstruction *)0x0) {
          CInstruction::_scalar_deleting_destructor_(local_114,(uint)local_114);
          pCVar16 = extraout_EDX;
        }
        if (lVar11 != 0) goto LAB_101aca02;
      }
    }
  }
  pCVar18 = (CInstruction *)0x0;
  if (local_12c != (CInstruction *)0x0) {
    do {
      if ((local_18[(int)pCVar18] == 0xffffffff) ||
         (local_114 = *(CInstruction **)(*(int *)&this->field_0x18 + local_18[(int)pCVar18] * 4),
         (*(uint *)local_114->pad_0x0 & 0xf0000000) == 0x60000000)) goto LAB_101ac8e1;
      iVar6 = 0;
      local_120 = (CInstruction *)0x0;
      if (local_138 != (CInstruction *)0x0) {
        do {
          if (*(int *)((int)&local_114->field_0x8 + 4) != 0) {
            piVar14 = *(int **)&local_114->field_0x10;
            iVar17 = *(int *)((int)&local_114->field_0x8 + 4);
            iVar13 = iVar6;
            do {
              iVar3 = *piVar14;
              piVar14 = piVar14 + 1;
              iVar6 = iVar13 + 1;
              if (iVar3 != *(int *)(pCVar16->pad_0x0 + (int)local_120 * 4)) {
                iVar6 = iVar13;
              }
              iVar17 = iVar17 + -1;
              iVar13 = iVar6;
            } while (iVar17 != 0);
            pCVar16 = local_110;
          }
          local_120 = (CInstruction *)(local_120->pad_0x0 + 1);
        } while (local_120 < local_138);
        this = local_124;
      }
      if (iVar6 != *(int *)((int)&local_114->field_0x8 + 4)) goto LAB_101ac8e1;
      pCVar18 = (CInstruction *)(pCVar18->pad_0x0 + 1);
    } while (pCVar18 < local_12c);
  }
  if (local_128 == 0) {
    pCVar18 = (CInstruction *)0x0;
    if (local_138 != (CInstruction *)0x0) {
      do {
        pCVar18 = (CInstruction *)(pCVar18->pad_0x0 + 1);
      } while (pCVar18 < local_138);
    }
    pCVar18 = *(CInstruction **)((int)&this->field_0x8 + 4);
    if (pCVar18 != (CInstruction *)0x0) {
      local_144 = *(int **)&this->field_0x18;
      pCVar12 = *(CInstruction **)((int)&this->field_0x8 + 4);
      local_118 = pCVar18;
      do {
        pCVar18 = (CInstruction *)*local_144;
        if (*(int *)pCVar18->pad_0x0 != 0) {
          uVar9 = 0;
          bVar19 = local_130 == 0;
          if (local_130 != 0) {
            do {
              if (pCVar18 == local_fc[uVar9]) break;
              uVar9 = uVar9 + 1;
            } while (uVar9 < local_130);
            bVar19 = uVar9 == local_130;
          }
          if (bVar19) {
            local_120 = *(CInstruction **)(pCVar18->pad_0x0 + 4);
            if (local_120 != (CInstruction *)0x0) {
              piVar14 = *(int **)&pCVar18->field_0x8;
              do {
                pCVar18 = (CInstruction *)0x0;
                if (local_138 != (CInstruction *)0x0) {
                  do {
                    puVar5 = pCVar16->pad_0x0;
                    if (*(int *)(puVar5 + (int)pCVar18 * 4) == *piVar14) {
LAB_101ac795:
                      local_128 = 1;
                    }
                    else {
                      pCVar16 = local_110;
                      if (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar14 * 4) +
                                  0x38) == *(int *)(puVar5 + (int)pCVar18 * 4)) goto LAB_101ac795;
                    }
                    pCVar18 = (CInstruction *)(pCVar18->pad_0x0 + 1);
                  } while (pCVar18 < local_138);
                }
                piVar14 = piVar14 + 1;
                local_120 = (CInstruction *)((int)&local_120[-1].field_0x70 + 7);
              } while (local_120 != (CInstruction *)0x0);
              local_120 = (CInstruction *)0x0;
              this = local_124;
            }
          }
          pCVar12 = local_118;
        }
        local_144 = local_144 + 1;
        pCVar12 = (CInstruction *)((int)&pCVar12[-1].field_0x70 + 7);
        local_118 = pCVar12;
      } while (pCVar12 != (CInstruction *)0x0);
      local_118 = (CInstruction *)0x0;
      pCVar18 = (CInstruction *)0x0;
      if (local_128 != 0) goto LAB_101ac8e1;
    }
    local_118 = pCVar18;
    local_120 = (CInstruction *)0x0;
    if (local_12c != (CInstruction *)0x0) {
      do {
        iVar6 = *(int *)(*(int *)&this->field_0x18 + local_18[(int)local_120] * 4);
        pCVar18 = *(CInstruction **)(*(int *)&this->field_0x100 + 0xc);
        local_114 = (CInstruction *)0x0;
        if (pCVar18 != (CInstruction *)0x0) {
          do {
            uVar9 = 0;
            if (*(int *)(iVar6 + 0xc) != 0) {
              iVar17 = *(int *)(local_110->pad_0x0 + (int)local_114 * 4);
              do {
                if (*(int *)(*(int *)(iVar6 + 0x10) + uVar9 * 4) == iVar17) {
                  *(undefined4 *)(*(int *)(iVar6 + 0x10) + uVar9 * 4) =
                       *(undefined4 *)
                        (*(int *)(*(int *)&this->field_0x100 + 0x10) + (int)local_114 * 4);
                  puVar1 = (uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                            *(int *)(*(int *)(iVar6 + 0x10) + uVar9 * 4) * 4) + 0x3c
                                   );
                  *puVar1 = *puVar1 | 0x200;
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < *(uint *)(iVar6 + 0xc));
            }
            local_114 = (CInstruction *)(local_114->pad_0x0 + 1);
          } while (local_114 < pCVar18);
        }
        local_120 = (CInstruction *)(local_120->pad_0x0 + 1);
      } while (local_120 < local_12c);
    }
    uVar9 = 0;
    if (local_130 != 0) {
      do {
        *(undefined4 *)local_fc[uVar9]->pad_0x0 = 0;
        uVar9 = uVar9 + 1;
      } while (uVar9 < local_130);
    }
  }
  else {
LAB_101ac8e1:
    pCVar18 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
    if (pCVar18 != (CInstruction *)0x0) {
      pCVar10 = (CShaderProgram *)CInstruction::CInstruction(pCVar18);
      local_124 = pCVar10;
      if (pCVar10 != (CShaderProgram *)0x0) {
        lVar11 = CInstruction::Initialize
                           ((CInstruction *)pCVar10,(uint)local_138 | 0x10000000,(uint)local_138,
                            (uint)local_138,0);
        uVar9 = extraout_ECX;
        if (-1 < lVar11) {
          lVar11 = CInstruction::Instance
                             ((CInstruction *)pCVar10,*(CInstruction **)&this->field_0x100);
          uVar9 = extraout_ECX_00;
          if (-1 < lVar11) {
            memcpy(*(void **)&local_124->field_0x8,local_110,(int)local_138 << 2);
            puVar15 = &local_124->field_0x10;
            memcpy(*(void **)puVar15,*(void **)(*(int *)&this->field_0x100 + 0x10),
                   (int)local_138 << 2);
            pCVar18 = (CInstruction *)0x0;
            if (local_138 != (CInstruction *)0x0) {
              do {
                puVar1 = (uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                          *(int *)(*(int *)puVar15 + (int)pCVar18 * 4) * 4) + 0x3c);
                *puVar1 = *puVar1 | 0x200;
                pCVar18 = (CInstruction *)(pCVar18->pad_0x0 + 1);
              } while (pCVar18 < local_138);
            }
            uVar9 = 0;
            if (local_130 != 0) {
              do {
                *(undefined4 *)local_fc[uVar9]->pad_0x0 = 0;
                uVar9 = uVar9 + 1;
              } while (uVar9 < local_130);
            }
            pCVar18 = *(CInstruction **)
                       (*(int *)&this->field_0x18 + *(int *)((int)&this->field_0xf8 + 4) * 4);
            pCVar10 = local_124;
            if (pCVar18 != (CInstruction *)0x0) {
              CInstruction::_scalar_deleting_destructor_(pCVar18,(uint)pCVar18);
              pCVar10 = extraout_EDX_00;
            }
            *(CShaderProgram **)
             (*(int *)&this->field_0x18 + *(int *)((int)&this->field_0xf8 + 4) * 4) = pCVar10;
            goto LAB_101aca02;
          }
        }
        CInstruction::_scalar_deleting_destructor_((CInstruction *)pCVar10,uVar9);
      }
    }
  }
LAB_101aca02:
  lVar11 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar11;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchSourceModifier
// Address: 101aca17   Size: 1942 bytes
// Mangled: ?MatchSourceModifier@CShaderProgram@D3DXShader@@IAEJIIPAIIPAVCInstruction@2@H@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchSourceModifier(unsigned int,unsigned
   int,unsigned int *,unsigned int,class D3DXShader::CInstruction *,int) */

long __thiscall
D3DXShader::CShaderProgram::MatchSourceModifier
          (CShaderProgram *this,uint param_1,uint param_2,uint *param_3,uint param_4,
          CInstruction *param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  CArgument *this_00;
  CArgument *pCVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  int *local_b4;
  CInstruction *local_ac;
  uint local_a0;
  uint local_9c;
  uint *local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  undefined4 auStack_88 [4];
  undefined4 auStack_78 [4];
  undefined4 auStack_68 [4];
  undefined4 auStack_58 [4];
  undefined4 auStack_48 [4];
  int local_38 [4];
  int local_28 [4];
  int local_18 [4];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 5);
  local_ac = param_5;
  if (param_5 == (CInstruction *)0x0) {
    local_ac = *(CInstruction **)&this->field_0x100;
  }
  iVar8 = *(int *)((int)&this->field_0x10 + 4);
  if (*(int *)&this->field_0x88 ==
      *(int *)(*(int *)(iVar8 + **(int **)&local_ac->field_0x10 * 4) + 4)) {
    puVar13 = *(uint **)&this->field_0x100;
    bVar5 = false;
    uVar7 = puVar13[3];
    if ((*puVar13 & 0xfffff) == uVar7) {
      local_9c = 0;
      if (uVar7 != 0) {
        piVar10 = *(int **)&local_ac->field_0x10;
        iVar6 = (int)param_3 - (int)piVar10;
        do {
          iVar1 = *(int *)(iVar8 + *(int *)((int)piVar10 + iVar6) * 4);
          if (((*(int *)((int)&this->field_0x68 + 4) << 0xe < 0) &&
              ((*(uint *)(iVar1 + 0x3c) & 0x200) != 0)) && (param_1 == 0x80000)) {
            bVar5 = true;
          }
          if (((*(uint *)(iVar1 + 0x3c) & 0x1f0000) != 0) &&
             ((~param_2 & *(uint *)(iVar1 + 0x3c) & 0x1f0000) != 0)) {
            if (param_1 != 0x80000) goto LAB_101ad0ee;
            bVar5 = true;
          }
          if ((*(uint *)(*(int *)(iVar8 + *piVar10 * 4) + 0x3c) & 0xfe00) != 0) goto LAB_101ad0ee;
          if (((*(byte *)((int)&this->field_0x68 + 4) & 0x10) != 0) &&
             ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar1 + 4) * 4) + 4) & 0x200)
              != 0)) {
            if ((*puVar13 & 0xfff00000) != 0x10100000) goto LAB_101ad0ee;
            bVar5 = true;
          }
          piVar10 = piVar10 + 1;
          local_9c = local_9c + 1;
        } while (local_9c < uVar7);
      }
      local_90 = 0;
      iVar8 = 0;
      if (*(int *)((int)&local_ac->field_0x8 + 4) != 0) {
        do {
          iVar8 = *(int *)((int)&this->field_0x10 + 4);
          iVar6 = *(int *)(iVar8 + *(int *)(*(int *)&local_ac->field_0x10 + local_90 * 4) * 4);
          iVar8 = *(int *)(iVar8 + *(int *)(((int)param_3 - (int)local_18) +
                                           (int)(local_18 + local_90)) * 4);
          local_18[local_90] = *(int *)(iVar6 + 8);
          local_28[local_90] = *(int *)(iVar6 + 0xc);
          local_38[local_90] = *(int *)(iVar6 + 0x10);
          auStack_48[local_90] = *(undefined4 *)(iVar6 + 0x14);
          auStack_58[local_90] = *(undefined4 *)(iVar6 + 0x18);
          auStack_68[local_90] = *(undefined4 *)(iVar6 + 0x3c);
          auStack_78[local_90] = *(undefined4 *)(iVar6 + 0x48);
          auStack_88[local_90] = *(undefined4 *)(iVar6 + 0x68);
          if (bVar5) {
            uVar7 = *(uint *)(iVar6 + 0x3c) ^ param_4;
          }
          else {
            *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar8 + 4);
            *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar8 + 8);
            *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar8 + 0xc);
            *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar8 + 0x10);
            *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar8 + 0x14);
            *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar8 + 0x18);
            *(undefined4 *)(iVar6 + 0x48) = *(undefined4 *)(iVar8 + 0x48);
            *(undefined4 *)(iVar6 + 0x68) = *(undefined4 *)(iVar8 + 0x68);
            uVar7 = *(uint *)(iVar8 + 0x3c) ^ param_4 | *(uint *)(iVar6 + 0x3c);
          }
          local_90 = local_90 + 1;
          *(uint *)(iVar6 + 0x3c) = uVar7;
        } while (local_90 < *(uint *)((int)&local_ac->field_0x8 + 4));
        iVar8 = *(int *)((int)&local_ac->field_0x8 + 4);
      }
      local_90 = 0;
      if (iVar8 != 0) {
        local_98 = *(uint **)&local_ac->field_0x10;
        do {
          lVar9 = ValidModifier(this,*local_98);
          if (lVar9 == 1) goto LAB_101ad090;
          local_90 = local_90 + 1;
          local_98 = local_98 + 1;
        } while (local_90 < *(uint *)((int)&local_ac->field_0x8 + 4));
      }
      local_98 = *(uint **)((int)&local_ac->field_0x8 + 4);
      uVar12 = 0xffffffff;
      uVar7 = 0xffffffff;
      local_90 = 0xffffffff;
      local_8c = 0;
      if (local_98 != (uint *)0x0) {
        iVar8 = *(int *)((int)&this->field_0x10 + 4);
        local_8c = 0;
        puVar13 = param_3;
        do {
          iVar6 = *(int *)(iVar8 + *(int *)((*(int *)&local_ac->field_0x10 - (int)param_3) +
                                           (int)puVar13) * 4);
          iVar1 = *(int *)(iVar8 + *puVar13 * 4);
          if (*(uint *)(iVar6 + 0x54) < uVar12) {
            uVar12 = *(uint *)(iVar6 + 0x54);
          }
          if (local_8c < *(uint *)(iVar6 + 0x58)) {
            local_8c = *(uint *)(iVar6 + 0x58);
          }
          if ((((*(int *)&this->field_0x88 == *(int *)(iVar1 + 4)) &&
               (*(int *)(((int)local_18 - (int)param_3) + (int)puVar13) == *(int *)(iVar1 + 8))) &&
              (*(int *)(((int)local_28 - (int)param_3) + (int)puVar13) == *(int *)(iVar1 + 0xc))) &&
             (*(int *)(((int)local_38 - (int)param_3) + (int)puVar13) == *(int *)(iVar1 + 0x10))) {
            if (*(uint *)(iVar6 + 0x50) < uVar7) {
              uVar7 = *(uint *)(iVar6 + 0x50);
            }
          }
          else if (*(uint *)(iVar1 + 0x50) < uVar7) {
            uVar7 = *(uint *)(iVar1 + 0x50);
          }
          puVar13 = puVar13 + 1;
          local_98 = (uint *)((int)local_98 + -1);
        } while (local_98 != (uint *)0x0);
        local_90 = uVar12;
      }
      if (((param_6 != 0) || (local_8c <= uVar7)) ||
         ((*(uint *)((int)&this->field_0x68 + 4) & 0x10000000) != 0)) {
        if (bVar5) {
          **(uint **)&this->field_0x100 = **(uint **)&this->field_0x100 & 0xfffff | 0x10000000;
          goto LAB_101ad0ee;
        }
        if (local_90 <= local_8c) {
          local_b4 = (int *)(*(int *)&this->field_0x18 + local_90 * 4);
          do {
            uVar7 = *(uint *)*local_b4;
            if (uVar7 != 0) {
              local_98 = (uint *)((uint *)*local_b4)[2];
              bVar5 = false;
              uVar12 = (int)local_98 + *(int *)(*local_b4 + 4) * 4;
              uVar11 = uVar7 & 0xfffff;
              if (local_98 < uVar12) {
                do {
                  local_94 = 0;
                  if (uVar11 != 0) {
                    iVar8 = *(int *)((int)&local_ac->field_0x8 + 4);
                    uVar14 = 0;
                    do {
                      local_9c = 0;
                      if (iVar8 != 0) {
                        piVar10 = *(int **)&local_ac->field_0x10;
                        do {
                          if (*piVar10 == *(int *)((int)local_98 + uVar14 * 4)) {
                            local_94 = local_94 + 1;
                            break;
                          }
                          local_9c = local_9c + 1;
                          piVar10 = piVar10 + 1;
                        } while (local_9c < *(uint *)((int)&local_ac->field_0x8 + 4));
                        iVar8 = *(int *)((int)&local_ac->field_0x8 + 4);
                      }
                      uVar14 = uVar14 + 1;
                    } while (uVar14 < uVar11);
                    if (local_94 != 0) {
                      if (((local_94 != uVar11) ||
                          (uVar14 = uVar7 & 0xfff00000, uVar14 == 0x70500000)) ||
                         ((uVar14 == 0x70600000 || (uVar14 == 0x70700000)))) goto LAB_101ad090;
                      bVar5 = true;
                    }
                  }
                  local_98 = (uint *)((int)local_98 + uVar11 * 4);
                } while (local_98 < uVar12);
                if (((bVar5) &&
                    (((((*(uint *)*local_b4 & 0xf0000000) == 0x60000000 ||
                       (uVar7 = *(uint *)*local_b4 & 0xfff00000, uVar7 == 0x10d00000)) ||
                      (uVar7 == 0x10e00000)) || (uVar7 == 0x11000000)))) &&
                   ((*(uint *)((int)&this->field_0x68 + 4) & 0x800000) == 0)) goto LAB_101ad090;
              }
            }
            local_90 = local_90 + 1;
            local_b4 = local_b4 + 1;
          } while (local_90 <= local_8c);
        }
        if (*(int *)((int)&this->field_0x158 + 4) == 0) {
          local_a0 = 0;
          if (*(int *)((int)&local_ac->field_0x8 + 4) != 0) {
            do {
              iVar8 = *(int *)((int)&this->field_0x10 + 4);
              this_00 = *(CArgument **)
                         (iVar8 + *(int *)(*(int *)&local_ac->field_0x10 + local_a0 * 4) * 4);
              pCVar4 = *(CArgument **)(iVar8 + param_3[local_a0] * 4);
              uVar7 = *(uint *)&pCVar4->field_0x38;
              if (*(uint *)&pCVar4->field_0x38 == 0xffffffff) {
                uVar7 = param_3[local_a0];
              }
              *(uint *)&this_00->field_0x38 = uVar7;
              uVar7 = *(uint *)pCVar4->pad_0x0;
              *(uint *)this_00->pad_0x0 = uVar7;
              if (param_4 == 0x80000) {
                if ((uVar7 & 4) != 0) {
                  uVar7 = uVar7 & 0xfffffffb | 8;
LAB_101ad16a:
                  *(uint *)this_00->pad_0x0 = uVar7;
                }
              }
              else if (param_4 == 0x100000) {
                uVar7 = uVar7 | 4;
                goto LAB_101ad16a;
              }
              CArgument::Instance(this_00,pCVar4);
              local_a0 = local_a0 + 1;
            } while (local_a0 < *(uint *)((int)&local_ac->field_0x8 + 4));
          }
          **(undefined4 **)&this->field_0x100 = 0;
          goto LAB_101ad0ee;
        }
        *(undefined4 *)((int)&this->field_0x158 + 4) = 2;
      }
LAB_101ad090:
      uVar7 = 0;
      if (*(int *)((int)&local_ac->field_0x8 + 4) != 0) {
        do {
          iVar8 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                          *(int *)(*(int *)&local_ac->field_0x10 + uVar7 * 4) * 4);
          uVar2 = auStack_78[uVar7];
          *(undefined4 *)(iVar8 + 4) = *(undefined4 *)&this->field_0x88;
          *(int *)(iVar8 + 8) = local_18[uVar7];
          *(int *)(iVar8 + 0xc) = local_28[uVar7];
          *(int *)(iVar8 + 0x10) = local_38[uVar7];
          *(undefined4 *)(iVar8 + 0x14) = auStack_48[uVar7];
          *(undefined4 *)(iVar8 + 0x18) = auStack_58[uVar7];
          uVar3 = auStack_68[uVar7];
          *(undefined4 *)(iVar8 + 0x48) = uVar2;
          uVar2 = auStack_88[uVar7];
          uVar7 = uVar7 + 1;
          *(undefined4 *)(iVar8 + 0x3c) = uVar3;
          *(undefined4 *)(iVar8 + 0x68) = uVar2;
        } while (uVar7 < *(uint *)((int)&local_ac->field_0x8 + 4));
      }
    }
  }
LAB_101ad0ee:
  lVar9 = __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
  return lVar9;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchNEG
// Address: 101ad1b3   Size: 64 bytes
// Mangled: ?MatchNEG@CShaderProgram@D3DXShader@@IAEJH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchNEG(int) */

long __thiscall D3DXShader::CShaderProgram::MatchNEG(CShaderProgram *this,int param_1)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)&this->field_0x100;
  *(undefined4 *)((int)&this->field_0x158 + 4) = 0;
  lVar2 = MatchSourceModifier(this,0x80000,0xe0000,*(uint **)(iVar1 + 8),0x80000,(CInstruction *)0x0
                              ,param_1);
  if (-1 < lVar2) {
    lVar2 = CompressOrigin(this);
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchABSModifier
// Address: 101ad1f9   Size: 135 bytes
// Mangled: ?MatchABSModifier@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchABSModifier(void) */

long __thiscall D3DXShader::CShaderProgram::MatchABSModifier(CShaderProgram *this)

{
  undefined4 *puVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  int *piVar5;
  
  uVar4 = 0;
  uVar2 = *(uint *)(*(int *)&this->field_0x100 + 4);
  puVar1 = (undefined4 *)(*(int *)&this->field_0x100 + 8);
  if (uVar2 != 0) {
    piVar5 = (int *)*puVar1;
    do {
      if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 +
                             *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar5 * 4) +
                                     4) * 4) + 4) & 0x200) != 0) {
        return 1;
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 < uVar2);
  }
  *(undefined4 *)((int)&this->field_0x158 + 4) = 0;
  lVar3 = MatchSourceModifier(this,0x100000,0,(uint *)*puVar1,0x100000,(CInstruction *)0x0,0);
  if (-1 < lVar3) {
    lVar3 = CompressOrigin(this);
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::CompressOrigin
// Address: 101ad286   Size: 87 bytes
// Mangled: ?CompressOrigin@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::CompressOrigin(void) */

long __thiscall D3DXShader::CShaderProgram::CompressOrigin(CShaderProgram *this)

{
  int iVar1;
  CArgument *this_00;
  CArgument *pCVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)&this->field_0x8 != 0) {
    do {
      iVar1 = *(int *)((int)&this->field_0x10 + 4);
      this_00 = *(CArgument **)(iVar1 + uVar4 * 4);
      if ((*(int *)&this_00->field_0x38 != -1) &&
         (pCVar2 = *(CArgument **)(iVar1 + *(int *)&this_00->field_0x38 * 4),
         *(int *)&pCVar2->field_0x38 != -1)) {
        uVar3 = *(uint *)((int)&this_00->field_0x38 + 4);
        do {
          uVar3 = uVar3 | *(uint *)((int)&pCVar2->field_0x38 + 4);
          *(uint *)((int)&this_00->field_0x38 + 4) = uVar3;
          iVar1 = *(int *)&pCVar2->field_0x38;
          pCVar2 = *(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + iVar1 * 4);
        } while (*(int *)&pCVar2->field_0x38 != -1);
        if (*(int *)&this_00->field_0x38 != iVar1) {
          *(int *)&this_00->field_0x38 = iVar1;
          CArgument::Instance(this_00,pCVar2);
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)&this->field_0x8);
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchRepMov
// Address: 101ad2e3   Size: 794 bytes
// Mangled: ?MatchRepMov@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchRepMov(void) */

long __thiscall D3DXShader::CShaderProgram::MatchRepMov(CShaderProgram *this)

{
  undefined8 *puVar1;
  uint *puVar2;
  int iVar3;
  CInstruction *this_00;
  int iVar4;
  int iVar5;
  int iVar6;
  CInstruction *this_01;
  uint uVar7;
  int *piVar8;
  CInstruction *pCVar9;
  long lVar10;
  CProgram *pCVar11;
  uint extraout_ECX;
  CProgram *this_02;
  long extraout_EDX;
  int iVar12;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  char *pcVar13;
  CProgram *local_c;
  CProgram *local_8;
  
  puVar2 = *(uint **)&this->field_0x100;
  uVar7 = *puVar2 & 0xfff00000;
  if (((((uVar7 == 0x50000000) || (uVar7 == 0x10500000)) || (uVar7 == 0x10600000)) ||
      ((uVar7 == 0x10300000 || (uVar7 == 0x10700000)))) && (puVar2[3] == 1)) {
    local_8 = (CProgram *)0x0;
    iVar3 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + *(int *)puVar2[4] * 4);
    if (*(int *)(iVar3 + 0x54) != -1) {
      local_c = (CProgram *)0x0;
      this_00 = *(CInstruction **)(*(int *)&this->field_0x18 + *(int *)(iVar3 + 0x54) * 4);
      if (*(int *)((int)&this_00->field_0x8 + 4) != 0) {
        piVar8 = *(int **)&this_00->field_0x10;
        iVar12 = *(int *)((int)&this_00->field_0x8 + 4);
        uVar7 = 0;
        do {
          iVar4 = *piVar8;
          piVar8 = piVar8 + 1;
          local_c = *(CProgram **)
                     (*(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar4 * 4) + 0x4c);
          if (local_c <= uVar7) {
            local_c = (CProgram *)uVar7;
          }
          iVar12 = iVar12 + -1;
          uVar7 = (uint)local_c;
        } while (iVar12 != 0);
      }
      iVar12 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + **(int **)&this_00->field_0x10 * 4);
      iVar4 = *(int *)(iVar12 + 4);
      if (((iVar4 == *(int *)(iVar3 + 4)) && (*(int *)(iVar12 + 0xc) == *(int *)(iVar3 + 0xc))) &&
         (*(int *)(iVar12 + 8) == *(int *)(iVar3 + 8))) {
        local_8 = (CProgram *)(uint)(*(int *)(iVar3 + 0x54) != *(int *)(iVar3 + 0x58));
      }
      if ((((local_c <= *(uint *)((int)&this->field_0xf8 + 4)) &&
           ((local_8 != (CProgram *)0x0 || (*(int *)(iVar3 + 0x54) == *(int *)(iVar3 + 0x58))))) &&
          (((*(byte *)((int)&this->field_0x68 + 4) & 1) == 0 ||
           ((*(int *)((int)&this_00->field_0x8 + 4) != 0 &&
            (iVar4 != *(int *)((int)&this->field_0x80 + 4))))))) &&
         (((*(uint *)this_00->pad_0x0 & 0xfff00000) == 0x10000000 &&
          ((*(byte *)(*(int *)(*(int *)&this->field_0x10 + iVar4 * 4) + 4) & 4) == 0)))) {
        uVar7 = 0;
        if (*(int *)(this_00->pad_0x0 + 4) != 0) {
          piVar8 = *(int **)&this_00->field_0x8;
          do {
            if (*piVar8 != *(int *)puVar2[4]) {
              return 1;
            }
            uVar7 = uVar7 + 1;
            piVar8 = piVar8 + 1;
          } while (uVar7 < *(uint *)(this_00->pad_0x0 + 4));
        }
        if (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                             **(int **)&this_00->field_0x8 * 4) + 0x3c) == 0) {
          pCVar9 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
          if ((pCVar9 == (CInstruction *)0x0) ||
             (pCVar9 = (CInstruction *)CInstruction::CInstruction(pCVar9),
             pCVar9 == (CInstruction *)0x0)) {
            return -0x7ff8fff2;
          }
          lVar10 = CInstruction::Initialize
                             (pCVar9,**(ulong **)&this->field_0x100,
                              (*(ulong **)&this->field_0x100)[1],
                              *(int *)((int)&this_00->field_0x8 + 4) + (int)local_8,1);
          if (lVar10 < 0) {
            CInstruction::_scalar_deleting_destructor_(pCVar9,extraout_ECX);
            return extraout_EDX;
          }
          puVar1 = &pCVar9->field_0x10;
          memcpy(*(void **)puVar1,*(void **)&this_00->field_0x10,
                 *(int *)((int)&this_00->field_0x8 + 4) << 2);
          if (local_8 != (CProgram *)0x0) {
            *(undefined4 *)(*(int *)puVar1 + *(int *)((int)&this_00->field_0x8 + 4) * 4) =
                 **(undefined4 **)(*(int *)&this->field_0x100 + 0x10);
          }
          local_c = (CProgram *)0x0;
          puVar2 = (uint *)((int)&pCVar9->field_0x8 + 4);
          pCVar11 = (CProgram *)*puVar2;
          if (pCVar11 != (CProgram *)0x0) {
            this_02 = (CProgram *)0x1;
            do {
              local_8 = this_02;
              if (this_02 < pCVar11) {
                do {
                  iVar3 = *(int *)puVar1;
                  iVar12 = *(int *)(iVar3 + (int)local_c * 4);
                  iVar4 = *(int *)((int)&this->field_0x10 + 4);
                  iVar5 = *(int *)(iVar4 + iVar12 * 4);
                  iVar6 = *(int *)(iVar3 + (int)local_8 * 4);
                  iVar4 = *(int *)(iVar4 + iVar6 * 4);
                  if (*(uint *)(iVar4 + 0x10) < *(uint *)(iVar5 + 0x10)) {
                    *(int *)(iVar3 + (int)local_8 * 4) = iVar12;
                    *(int *)(*(int *)puVar1 + (int)local_c * 4) = iVar6;
                  }
                  if (*(int *)(iVar5 + 0x10) == *(int *)(iVar4 + 0x10)) {
                    pcVar13 = "internal error: multiple write to same output";
                    CProgram::Error(this_02,(CNode *)this,
                                    *(uint *)(*(int *)&this->field_0x100 + 0x3c),(char *)0x12d6);
                    CInstruction::_scalar_deleting_destructor_(this_00,(uint)pcVar13);
                    return -0x7fffbffb;
                  }
                  local_8 = (CProgram *)((int)&local_8->vftable + 1);
                  pCVar11 = (CProgram *)*puVar2;
                } while (local_8 < pCVar11);
              }
              local_c = (CProgram *)((int)&local_c->vftable + 1);
              this_02 = (CProgram *)((int)&this_02->vftable + 1);
            } while (local_c < pCVar11);
          }
          memcpy(*(void **)&pCVar9->field_0x8,*(void **)(*(int *)&this->field_0x100 + 8),
                 *(int *)(*(int *)&this->field_0x100 + 4) << 2);
          this_01 = *(CInstruction **)
                     (*(int *)&this->field_0x18 + *(int *)((int)&this->field_0xf8 + 4) * 4);
          if (this_01 != (CInstruction *)0x0) {
            CInstruction::_scalar_deleting_destructor_(this_01,(uint)this_01);
          }
          *(CInstruction **)(*(int *)&this->field_0x18 + *(int *)((int)&this->field_0xf8 + 4) * 4) =
               pCVar9;
          *(undefined4 *)this_00->pad_0x0 = 0;
          return 0;
        }
      }
    }
  }
  return 1;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchIF2
// Address: 101ad603   Size: 1056 bytes
// Mangled: ?MatchIF2@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchIF2(void) */

long __thiscall D3DXShader::CShaderProgram::MatchIF2(CShaderProgram *this)

{
  double dVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  CInstruction *pCVar5;
  ulong uVar6;
  int *piVar7;
  CInstruction *extraout_ECX;
  CInstruction *extraout_ECX_00;
  CInstruction *extraout_ECX_01;
  uint uVar8;
  CInstruction *extraout_ECX_02;
  CInstruction *extraout_ECX_03;
  uint uVar9;
  uint uVar10;
  CD3DXNEW *unaff_ESI;
  uint *puVar11;
  uint unaff_EDI;
  uint *puVar12;
  CInstruction *pCVar13;
  uint local_110;
  int local_10c;
  CInstruction *local_108 [16];
  uint local_c8 [4];
  int local_b8 [4];
  uint local_a8 [4];
  uint local_98 [28];
  int local_28 [4];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_110 = 0;
  local_18[0] = 0;
  local_18[2] = 2;
  local_18[1] = 1;
  local_18[3] = 3;
  uVar10 = *(uint *)(*(CInstruction **)&this->field_0x100)->pad_0x0 & 0xfffff;
  lVar4 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                           (D3DX_MATCHENTRY *)&DAT_10034dc8,local_108,&local_110,local_c8,local_18,
                           uVar10,1);
  if (lVar4 == 0) {
    pCVar5 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
    if ((pCVar5 == (CInstruction *)0x0) ||
       (pCVar5 = (CInstruction *)CInstruction::CInstruction(pCVar5), pCVar5 == (CInstruction *)0x0))
    goto LAB_101ada14;
    uVar6 = uVar10 | 0x73600000;
LAB_101ad785:
    lVar4 = CInstruction::Initialize(pCVar5,uVar6,uVar10 * 2,uVar10,0);
    pCVar13 = extraout_ECX_01;
    if (-1 < lVar4) {
      lVar4 = CInstruction::Instance(pCVar5,*(CInstruction **)&this->field_0x100);
      pCVar5 = extraout_ECX;
      if (lVar4 < 0) {
LAB_101ad6d3:
        pCVar13 = pCVar5;
      }
      else {
        memcpy(*(void **)&extraout_ECX->field_0x10,*(void **)(*(int *)&this->field_0x100 + 0x10),
               uVar10 << 2);
        memcpy(*(void **)&extraout_ECX->field_0x8,local_c8,uVar10 << 2);
        piVar7 = local_b8;
LAB_101ad705:
        memcpy((void *)(*(int *)&pCVar5->field_0x8 + uVar10 * 4),piVar7,uVar10 * 4);
        CInstruction::Initialize(*(CInstruction **)&this->field_0x100,pCVar5);
        pCVar13 = extraout_ECX_00;
      }
    }
  }
  else {
    lVar4 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                             (D3DX_MATCHENTRY *)&DAT_10034c68,local_108,&local_110,local_c8,local_18
                             ,uVar10,1);
    if (lVar4 == 0) {
      pCVar5 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
      if ((pCVar5 == (CInstruction *)0x0) ||
         (pCVar5 = (CInstruction *)CInstruction::CInstruction(pCVar5), pCVar5 == (CInstruction *)0x0
         )) goto LAB_101ada14;
      uVar6 = uVar10 | 0x73500000;
      goto LAB_101ad785;
    }
    lVar4 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                             (D3DX_MATCHENTRY *)&DAT_10034cc8,local_108,&local_110,local_c8,local_18
                             ,uVar10,1);
    if (lVar4 != 0) goto LAB_101ada14;
    local_110 = *(uint *)((int)&this->field_0x10 + 4);
    if (*(int *)(*(int *)(local_110 + local_a8[0] * 4) + 0x3c) == 0x80000) {
      uVar9 = 0;
      if (uVar10 != 0) {
        puVar11 = local_98;
        puVar12 = local_18;
        for (uVar8 = uVar10; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        do {
          local_28[uVar9] = *(int *)(*(int *)(local_110 + local_a8[uVar9] * 4) + 0x38);
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar10);
        goto LAB_101ad881;
      }
LAB_101ad86f:
      local_10c = 1;
      if (uVar10 != 0) goto LAB_101ad881;
    }
    else {
      if (*(int *)(*(int *)(local_110 + local_98[0] * 4) + 0x3c) != 0x80000) goto LAB_101ada14;
      uVar9 = 0;
      if (uVar10 == 0) goto LAB_101ad86f;
      puVar11 = local_a8;
      puVar12 = local_18;
      for (uVar8 = uVar10; uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      do {
        local_28[uVar9] = *(int *)(*(int *)(local_110 + local_98[uVar9] * 4) + 0x38);
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar10);
LAB_101ad881:
      local_10c = 1;
      uVar9 = 0;
      bVar3 = true;
      do {
        iVar2 = *(int *)(local_110 + local_c8[uVar9] * 4);
        if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar2 + 4) * 4) + 4) & 0x100)
            == 0) {
          local_10c = 0;
          bVar3 = false;
        }
        dVar1 = *(double *)(iVar2 + 0x20);
        if (dVar1 != 0.0) {
          local_10c = 0;
        }
        if (dVar1 != 1.0) {
          bVar3 = false;
        }
        iVar2 = *(int *)(local_110 + local_b8[uVar9] * 4);
        if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar2 + 4) * 4) + 4) & 0x100)
            == 0) {
          local_10c = 0;
          bVar3 = false;
        }
        dVar1 = *(double *)(iVar2 + 0x20);
        if (dVar1 != 1.0) {
          local_10c = 0;
        }
        if (dVar1 != 0.0) {
          bVar3 = false;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar10);
      if ((local_10c == 0) && (!bVar3)) goto LAB_101ada14;
    }
    pCVar5 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
    if ((pCVar5 == (CInstruction *)0x0) ||
       (pCVar5 = (CInstruction *)CInstruction::CInstruction(pCVar5), pCVar5 == (CInstruction *)0x0))
    goto LAB_101ada14;
    uVar9 = 0x73500000;
    if (local_10c != 0) {
      uVar9 = 0x73600000;
    }
    lVar4 = CInstruction::Initialize(pCVar5,uVar9 | uVar10,uVar10 * 2,uVar10,0);
    pCVar13 = extraout_ECX_02;
    if (-1 < lVar4) {
      lVar4 = CInstruction::Instance(pCVar5,*(CInstruction **)&this->field_0x100);
      pCVar5 = extraout_ECX_03;
      if (-1 < lVar4) {
        memcpy(*(void **)&extraout_ECX_03->field_0x10,*(void **)(*(int *)&this->field_0x100 + 0x10),
               uVar10 << 2);
        memcpy(*(void **)&extraout_ECX_03->field_0x8,local_18,uVar10 << 2);
        piVar7 = local_28;
        goto LAB_101ad705;
      }
      goto LAB_101ad6d3;
    }
  }
  CInstruction::_scalar_deleting_destructor_(pCVar5,(uint)pCVar13);
LAB_101ada14:
  lVar4 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar4;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchIF
// Address: 101ada29   Size: 812 bytes
// Mangled: ?MatchIF@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchIF(void) */

long __thiscall D3DXShader::CShaderProgram::MatchIF(CShaderProgram *this)

{
  undefined8 *puVar1;
  bool bVar2;
  long lVar3;
  CInstruction *pCVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar5;
  int iVar6;
  uint extraout_ECX_02;
  uint uVar7;
  CD3DXNEW *unaff_ESI;
  uint uVar8;
  int iVar9;
  uint unaff_EDI;
  uint uVar10;
  uint *puVar11;
  uint local_104;
  uint local_100;
  CInstruction *local_fc [16];
  uint local_bc [4];
  int local_ac;
  int local_9c;
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_18[2] = 2;
  local_18[1] = 1;
  uVar10 = 0;
  local_104 = 0;
  uVar5 = *(uint *)(*(CInstruction **)&this->field_0x100)->pad_0x0;
  uVar8 = uVar5 & 0xfffff;
  local_18[0] = 0;
  local_18[3] = 3;
  lVar3 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                           (D3DX_MATCHENTRY *)&DAT_10035088,local_fc,&local_104,local_bc,local_18,
                           uVar8,1);
  if (lVar3 != 0) goto LAB_101add46;
  local_100 = 0;
  if (uVar8 != 0) {
    iVar6 = *(int *)((int)&this->field_0x10 + 4);
    local_104 = 0;
    iVar9 = *(int *)(iVar6 + local_ac * 4);
    iVar6 = *(int *)(iVar6 + local_9c * 4);
    bVar2 = false;
    local_100 = *(uint *)&this->field_0x10;
    uVar7 = 0;
    if ((*(uint *)(*(int *)(local_100 + *(int *)(iVar9 + 4) * 4) + 4) & 0x100) == 0)
    goto LAB_101add46;
    do {
      if ((((*(uint *)(*(int *)(local_100 + *(int *)(iVar6 + 4) * 4) + 4) & 0x100) == 0) ||
          (*(int *)(iVar9 + 8) != -1)) || (*(int *)(iVar6 + 8) != -1)) goto LAB_101add46;
      if ((*(double *)(iVar9 + 0x20) == 1.0) && (*(double *)(iVar6 + 0x20) == 0.0)) {
        local_104 = 1;
      }
      else {
        if ((*(double *)(iVar6 + 0x20) != 1.0) || (*(double *)(iVar9 + 0x20) != 0.0))
        goto LAB_101add46;
        bVar2 = true;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar8);
    if (local_104 == 0) {
      local_100 = 0;
      if (bVar2) {
        local_100 = uVar8 | 0x73600000;
      }
    }
    else {
      if (bVar2) goto LAB_101add46;
      local_100 = uVar8 | 0x73500000;
    }
  }
  pCVar4 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
  if ((pCVar4 == (CInstruction *)0x0) ||
     (pCVar4 = (CInstruction *)CInstruction::CInstruction(pCVar4), pCVar4 == (CInstruction *)0x0))
  goto LAB_101add46;
  lVar3 = CInstruction::Initialize(pCVar4,local_100,uVar8 * 2,uVar8,0);
  uVar7 = extraout_ECX;
  if (-1 < lVar3) {
    lVar3 = CInstruction::Instance(pCVar4,*(CInstruction **)&this->field_0x100);
    uVar7 = extraout_ECX_00;
    if (-1 < lVar3) {
      memcpy(*(void **)&pCVar4->field_0x10,*(void **)(*(int *)&this->field_0x100 + 0x10),uVar8 << 2)
      ;
      memcpy(*(void **)&pCVar4->field_0x8,local_bc,uVar8 << 2);
      local_104 = CBaseProgram::AddArgument
                            ((CBaseProgram *)this,*(uint *)&this->field_0x78,0,0,
                             (double)((ulonglong)unaff_EDI << 0x20));
      uVar7 = extraout_ECX_01;
      if (local_104 != 0xffffffff) {
        if (uVar8 != 0) {
          if (3 < uVar8) {
            puVar1 = &pCVar4->field_0x8;
            iVar6 = *(int *)puVar1;
            if ((puVar1 < (undefined1 *)(iVar6 + uVar8 * 4)) ||
               ((undefined1 *)(iVar6 + -4 + uVar8 * 8) < puVar1)) {
              do {
                uVar10 = uVar10 + 4;
              } while (uVar10 < (uVar5 & 0xffffc));
              puVar11 = (uint *)(iVar6 + uVar8 * 4);
              for (uVar5 = uVar5 & 0xffffc; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar11 = local_104;
                puVar11 = puVar11 + 1;
              }
              if (uVar8 <= uVar10) goto LAB_101add28;
            }
          }
          iVar6 = (uVar10 + uVar8) * 4;
          iVar9 = uVar8 - uVar10;
          do {
            *(uint *)(iVar6 + *(int *)&pCVar4->field_0x8) = local_104;
            iVar6 = iVar6 + 4;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
LAB_101add28:
        CInstruction::Initialize(*(CInstruction **)&this->field_0x100,pCVar4);
        uVar7 = extraout_ECX_02;
      }
    }
  }
  CInstruction::_scalar_deleting_destructor_(pCVar4,uVar7);
LAB_101add46:
  lVar3 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchNEZero
// Address: 101add5b   Size: 214 bytes
// Mangled: ?MatchNEZero@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchNEZero(void) */

long __thiscall D3DXShader::CShaderProgram::MatchNEZero(CShaderProgram *this)

{
  int iVar1;
  CArgument *pCVar2;
  uint uVar3;
  long lVar4;
  CArgument *this_00;
  int extraout_ECX;
  uint unaff_EDI;
  
  if (((((**(uint **)&this->field_0x100 & 0xfffff) != 1) ||
       (iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                        *(int *)((*(uint **)&this->field_0x100)[2] + 4) * 4),
       (*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar1 + 4) * 4) + 4) & 0x100) == 0))
      || (*(int *)(iVar1 + 8) != -1)) || (*(double *)(iVar1 + 0x20) != 0.0)) {
    return 1;
  }
  uVar3 = CBaseProgram::AddArgument
                    ((CBaseProgram *)this,0,0,0,(double)((ulonglong)unaff_EDI << 0x20));
  if (uVar3 == 0xffffffff) {
    return -0x7ff8fff2;
  }
  iVar1 = *(int *)((int)&this->field_0x10 + 4);
  pCVar2 = *(CArgument **)(iVar1 + **(int **)(*(int *)&this->field_0x100 + 8) * 4);
  lVar4 = CArgument::Initialize(*(CArgument **)(iVar1 + uVar3 * 4),pCVar2);
  if (lVar4 < 0) {
    return lVar4;
  }
  lVar4 = CArgument::Instance(this_00,pCVar2);
  if (lVar4 < 0) {
    return lVar4;
  }
  *(uint *)(extraout_ECX + 0x3c) = *(uint *)(extraout_ECX + 0x3c) ^ 0x80000;
  if (*(int *)(extraout_ECX + 0x38) == -1) {
    *(undefined4 *)(extraout_ECX + 0x38) = **(undefined4 **)(*(int *)&this->field_0x100 + 8);
  }
  *(uint *)(*(int *)(*(int *)&this->field_0x100 + 8) + 4) = uVar3;
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchNEEQ
// Address: 101ade37   Size: 383 bytes
// Mangled: ?MatchNEEQ@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchNEEQ(void) */

long __thiscall D3DXShader::CShaderProgram::MatchNEEQ(CShaderProgram *this)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint local_fc;
  uint local_f8 [4];
  int aiStack_e8 [4];
  int local_d8 [32];
  CInstruction *local_58 [16];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_18[2] = 2;
  local_18[3] = 3;
  local_18[1] = 1;
  uVar5 = 0;
  local_fc = 0;
  uVar4 = *(uint *)(*(CInstruction **)&this->field_0x100)->pad_0x0 & 0xfffff;
  local_18[0] = 0;
  iVar1 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                           (D3DX_MATCHENTRY *)&DAT_10034f68,local_58,&local_fc,local_f8,local_18,
                           uVar4,1);
  bVar6 = iVar1 == 1;
  if (bVar6) {
    iVar1 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                             (D3DX_MATCHENTRY *)&DAT_10034e28,local_58,&local_fc,local_f8,local_18,
                             uVar4,1);
  }
  if (iVar1 == 0) {
    uVar3 = 0;
    if (uVar4 != 0) {
      local_fc = uVar4 << 2;
      do {
        if ((((aiStack_e8[uVar3] != local_d8[uVar3]) ||
             (iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                              *(int *)(*(int *)(*(int *)&this->field_0x100 + 8) + local_fc) * 4),
             (*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar1 + 4) * 4) + 4) & 0x100)
             == 0)) || (*(double *)(iVar1 + 0x20) != 0.0)) || (*(int *)(iVar1 + 8) != -1))
        goto LAB_101adfa7;
        local_fc = local_fc + 4;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
    if (bVar6) {
      uVar3 = uVar4 | 0x73700000;
    }
    else {
      uVar3 = uVar4 | 0x73800000;
    }
    **(uint **)&this->field_0x100 = uVar3;
    if (uVar4 != 0) {
      do {
        *(int *)(*(int *)(*(int *)&this->field_0x100 + 8) + uVar5 * 4) = aiStack_e8[uVar5];
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar4);
    }
  }
LAB_101adfa7:
  lVar2 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchNEEQ2
// Address: 101adfbc   Size: 384 bytes
// Mangled: ?MatchNEEQ2@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchNEEQ2(void) */

long __thiscall D3DXShader::CShaderProgram::MatchNEEQ2(CShaderProgram *this)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint unaff_EDI;
  uint uVar5;
  uint local_104;
  uint local_100;
  CInstruction *local_fc [16];
  uint local_bc [4];
  uint local_ac [4];
  uint auStack_9c [4];
  uint auStack_8c [29];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_18[2] = 2;
  local_18[3] = 3;
  local_18[1] = 1;
  uVar5 = 0;
  local_104 = 0;
  uVar4 = *(uint *)(*(CInstruction **)&this->field_0x100)->pad_0x0 & 0xfffff;
  local_18[0] = 0;
  local_100 = 0;
  iVar1 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                           (D3DX_MATCHENTRY *)&DAT_10034e88,local_fc,&local_104,local_bc,local_18,
                           uVar4,1);
  if (iVar1 == 1) {
    local_100 = 1;
    iVar1 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                             (D3DX_MATCHENTRY *)&DAT_10034d48,local_fc,&local_104,local_bc,local_18,
                             uVar4,1);
  }
  if (iVar1 == 0) {
    uVar2 = 0;
    if (uVar4 != 0) {
      do {
        if (((local_bc[uVar2] != local_ac[uVar2]) || (local_ac[uVar2] != auStack_9c[uVar2])) ||
           (local_bc[uVar2] != auStack_8c[uVar2])) goto LAB_101ae12d;
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar4);
    }
    if (local_100 == 0) {
      uVar2 = uVar4 | 0x73800000;
    }
    else {
      uVar2 = uVar4 | 0x73700000;
    }
    **(uint **)&this->field_0x100 = uVar2;
    local_100 = CBaseProgram::AddArgument
                          ((CBaseProgram *)this,*(uint *)&this->field_0x78,0,0,
                           (double)((ulonglong)unaff_EDI << 0x20));
    if ((local_100 != 0xffffffff) && (uVar4 != 0)) {
      iVar1 = uVar4 << 2;
      do {
        *(uint *)(*(int *)(*(int *)&this->field_0x100 + 8) + uVar5 * 4) = local_bc[uVar5];
        uVar5 = uVar5 + 1;
        *(uint *)(iVar1 + *(int *)(*(int *)&this->field_0x100 + 8)) = local_100;
        iVar1 = iVar1 + 4;
      } while (uVar5 < uVar4);
    }
  }
LAB_101ae12d:
  lVar3 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchIFCOND
// Address: 101ae142   Size: 600 bytes
// Mangled: ?MatchIFCOND@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchIFCOND(void) */

long __thiscall D3DXShader::CShaderProgram::MatchIFCOND(CShaderProgram *this)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int extraout_ECX;
  undefined4 unaff_EDI;
  CArgument *local_100;
  uint local_fc [4];
  undefined4 auStack_ec [4];
  int local_dc [32];
  CInstruction *local_5c [17];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_100 = (CArgument *)0x0;
  local_18[0] = 0;
  local_18[2] = 2;
  local_18[3] = 3;
  local_18[1] = 1;
  if ((*(uint *)(*(CInstruction **)&this->field_0x100)->pad_0x0 & 0xfffff) == 1) {
    iVar2 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                             (D3DX_MATCHENTRY *)&DAT_100350e8,local_5c,(uint *)&local_100,local_fc,
                             local_18,1,1);
    if (((iVar2 == 1) &&
        (iVar2 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                                  (D3DX_MATCHENTRY *)&DAT_10034fc8,local_5c,(uint *)&local_100,
                                  local_fc,local_18,1,1), iVar2 == 1)) &&
       (iVar2 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                                 (D3DX_MATCHENTRY *)&DAT_10035028,local_5c,(uint *)&local_100,
                                 local_fc,local_18,1,1), iVar2 == 1)) {
      iVar2 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                               (D3DX_MATCHENTRY *)&DAT_10034f08,local_5c,(uint *)&local_100,local_fc
                               ,local_18,1,1);
    }
    if (iVar2 == 0) {
      iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                      *(int *)(*(int *)(*(int *)&this->field_0x100 + 8) + 4) * 4);
      if ((((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar2 + 4) * 4) + 4) & 0x100)
            != 0) && (*(double *)(iVar2 + 0x20) == 0.0)) && (*(int *)(iVar2 + 8) == -1)) {
        iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + local_dc[0] * 4);
        bVar1 = false;
        if ((*(int *)(iVar2 + 8) == -1) &&
           ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar2 + 4) * 4) + 4) & 0x100)
            != 0)) {
          bVar1 = true;
        }
        iVar2 = 0;
        do {
          *(undefined4 *)(iVar2 + *(int *)(*(int *)&this->field_0x100 + 8)) =
               *(undefined4 *)((int)auStack_ec + iVar2);
          local_100 = *(CArgument **)
                       (*(int *)((int)&this->field_0x10 + 4) + *(int *)((int)local_dc + iVar2) * 4);
          uVar3 = CBaseProgram::AddArgument
                            ((CBaseProgram *)this,*(uint *)(local_100->pad_0x0 + 4),
                             *(uint *)((int)&local_100->field_0x8 + 4),
                             *(uint *)&local_100->field_0x10,
                             (double)CONCAT44(unaff_EDI,
                                              (int)((ulonglong)local_100->field_0x20 >> 0x20)));
          if (uVar3 == 0xffffffff) break;
          CArgument::Initialize
                    (*(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + uVar3 * 4),local_100);
          if (bVar1) {
            *(double *)(extraout_ECX + 0x20) = *(double *)(extraout_ECX + 0x20) * -1.0;
          }
          else {
            if (*(int *)(extraout_ECX + 0x38) == -1) {
              *(undefined4 *)(extraout_ECX + 0x38) = *(undefined4 *)((int)local_dc + iVar2);
            }
            *(uint *)(extraout_ECX + 0x3c) = *(uint *)(extraout_ECX + 0x3c) ^ 0x80000;
          }
          *(uint *)(*(int *)(*(int *)&this->field_0x100 + 8) + 4 + iVar2) = uVar3;
          uVar3 = iVar2 + 8;
          iVar2 = iVar2 + 4;
        } while (uVar3 < 8);
      }
    }
  }
  lVar4 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar4;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchBREAK
// Address: 101ae3a0   Size: 1247 bytes
// Mangled: ?MatchBREAK@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchBREAK(void) */

long __thiscall D3DXShader::CShaderProgram::MatchBREAK(CShaderProgram *this)

{
  double dVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  long lVar8;
  CInstruction *pCVar9;
  ulong uVar10;
  int *piVar11;
  CInstruction *extraout_ECX;
  CInstruction *pCVar12;
  CInstruction *extraout_ECX_00;
  CInstruction *this_00;
  CInstruction *extraout_ECX_01;
  uint uVar13;
  CInstruction *extraout_ECX_02;
  CInstruction *extraout_ECX_03;
  uint uVar14;
  uint uVar15;
  CD3DXNEW *unaff_ESI;
  uint *puVar16;
  uint unaff_EDI;
  uint *puVar17;
  uint local_10c;
  CInstruction *local_108 [16];
  uint local_c8 [4];
  int local_b8 [4];
  uint local_a8 [4];
  uint local_98 [28];
  int local_28 [4];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_10c = 0;
  local_18[0] = 0;
  local_18[1] = 1;
  local_18[2] = 2;
  uVar15 = *(uint *)(*(CInstruction **)&this->field_0x100)->pad_0x0 & 0xfffff;
  local_18[3] = 3;
  lVar8 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                           (D3DX_MATCHENTRY *)&DAT_100348c8,local_108,&local_10c,local_c8,local_18,
                           uVar15,1);
  if (lVar8 == 0) {
    pCVar9 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
    if ((pCVar9 == (CInstruction *)0x0) ||
       (pCVar9 = (CInstruction *)CInstruction::CInstruction(pCVar9), pCVar9 == (CInstruction *)0x0))
    goto LAB_101ae870;
    uVar10 = uVar15 | 0x74600000;
LAB_101ae449:
    lVar8 = CInstruction::Initialize(pCVar9,uVar10,uVar15 * 2,uVar15,0);
    pCVar12 = extraout_ECX;
    this_00 = pCVar9;
    if (lVar8 < 0) goto LAB_101ae457;
    lVar8 = CInstruction::Instance(pCVar9,*(CInstruction **)&this->field_0x100);
    this_00 = extraout_ECX_00;
    if (-1 < lVar8) {
      memcpy(*(void **)&pCVar9->field_0x10,*(void **)(*(int *)&this->field_0x100 + 0x10),uVar15 << 2
            );
      memcpy(*(void **)&pCVar9->field_0x8,local_c8,uVar15 << 2);
      piVar11 = local_b8;
LAB_101ae4af:
      memcpy((void *)(*(int *)&pCVar9->field_0x8 + uVar15 * 4),piVar11,uVar15 * 4);
      CInstruction::Initialize(*(CInstruction **)&this->field_0x100,pCVar9);
      pCVar12 = extraout_ECX_01;
      this_00 = pCVar9;
      goto LAB_101ae457;
    }
LAB_101ae479:
    pCVar12 = this_00;
  }
  else {
    lVar8 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                             (D3DX_MATCHENTRY *)&DAT_10034868,local_108,&local_10c,local_c8,local_18
                             ,uVar15,1);
    if (lVar8 == 0) {
      pCVar9 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
      if ((pCVar9 == (CInstruction *)0x0) ||
         (pCVar9 = (CInstruction *)CInstruction::CInstruction(pCVar9), pCVar9 == (CInstruction *)0x0
         )) goto LAB_101ae870;
      uVar10 = uVar15 | 0x74700000;
      goto LAB_101ae449;
    }
    lVar8 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                             (D3DX_MATCHENTRY *)&DAT_10034768,local_108,&local_10c,local_c8,local_18
                             ,uVar15,1);
    if (lVar8 != 0) goto LAB_101ae870;
    local_10c = *(uint *)((int)&this->field_0x10 + 4);
    iVar2 = *(int *)(local_10c + local_a8[0] * 4);
    iVar3 = *(int *)(iVar2 + 0x3c);
    if (iVar3 == 0x80000) {
      uVar14 = 0;
      if (uVar15 != 0) {
        puVar16 = local_98;
        puVar17 = local_18;
        for (uVar13 = uVar15; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar17 = *puVar16;
          puVar16 = puVar16 + 1;
          puVar17 = puVar17 + 1;
        }
        do {
          local_28[uVar14] = *(int *)(*(int *)(local_10c + local_a8[uVar14] * 4) + 0x38);
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar15);
        goto LAB_101ae6db;
      }
LAB_101ae615:
      bVar7 = true;
      if (uVar15 != 0) goto LAB_101ae6db;
    }
    else {
      iVar4 = *(int *)(local_10c + local_98[0] * 4);
      iVar5 = *(int *)(iVar4 + 0x3c);
      if (iVar5 == 0x80000) {
        uVar14 = 0;
        if (uVar15 == 0) goto LAB_101ae615;
        puVar16 = local_a8;
        puVar17 = local_18;
        for (uVar13 = uVar15; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar17 = *puVar16;
          puVar16 = puVar16 + 1;
          puVar17 = puVar17 + 1;
        }
        do {
          local_28[uVar14] = *(int *)(*(int *)(local_10c + local_98[uVar14] * 4) + 0x38);
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar15);
      }
      else {
        if (uVar15 != 1) goto LAB_101ae870;
        iVar2 = *(int *)(iVar2 + 0x48);
        if (iVar2 != -1) {
          puVar16 = *(uint **)(*(int *)&this->field_0x18 + iVar2 * 4);
          uVar14 = *puVar16;
          if ((((uVar14 & 0xfff00000) == 0x10100000) && ((uVar14 & 0xfffff) == 1)) && (iVar3 == 0))
          {
            local_18[0] = local_98[0];
            local_28[0] = *(int *)puVar16[2];
            goto LAB_101ae6db;
          }
        }
        iVar2 = *(int *)(iVar4 + 0x48);
        if (iVar2 == -1) goto LAB_101ae870;
        puVar16 = *(uint **)(*(int *)&this->field_0x18 + iVar2 * 4);
        uVar14 = *puVar16;
        if ((((uVar14 & 0xfff00000) != 0x10100000) || ((uVar14 & 0xfffff) != 1)) || (iVar5 != 0))
        goto LAB_101ae870;
        local_28[0] = *(int *)puVar16[2];
        local_18[0] = local_a8[0];
      }
LAB_101ae6db:
      bVar7 = true;
      uVar14 = 0;
      bVar6 = true;
      do {
        iVar2 = *(int *)(local_10c + local_c8[uVar14] * 4);
        if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar2 + 4) * 4) + 4) & 0x100)
            == 0) {
          bVar7 = false;
          bVar6 = false;
        }
        dVar1 = *(double *)(iVar2 + 0x20);
        if (dVar1 != 1.0) {
          bVar7 = false;
        }
        if (dVar1 != 0.0) {
          bVar6 = false;
        }
        iVar2 = *(int *)(local_10c + local_b8[uVar14] * 4);
        if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar2 + 4) * 4) + 4) & 0x100)
            == 0) {
          bVar7 = false;
          bVar6 = false;
        }
        dVar1 = *(double *)(iVar2 + 0x20);
        if (dVar1 != 0.0) {
          bVar7 = false;
        }
        if (dVar1 != 1.0) {
          bVar6 = false;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar15);
      if ((!bVar7) && (!bVar6)) goto LAB_101ae870;
    }
    pCVar9 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
    if ((pCVar9 == (CInstruction *)0x0) ||
       (pCVar9 = (CInstruction *)CInstruction::CInstruction(pCVar9), pCVar9 == (CInstruction *)0x0))
    goto LAB_101ae870;
    uVar14 = 0x74700000;
    if (bVar7) {
      uVar14 = 0x74600000;
    }
    lVar8 = CInstruction::Initialize(pCVar9,uVar14 | uVar15,uVar15 * 2,uVar15,0);
    pCVar12 = extraout_ECX_02;
    this_00 = pCVar9;
    if (-1 < lVar8) {
      lVar8 = CInstruction::Instance(pCVar9,*(CInstruction **)&this->field_0x100);
      this_00 = extraout_ECX_03;
      if (-1 < lVar8) {
        memcpy(*(void **)&pCVar9->field_0x10,*(void **)(*(int *)&this->field_0x100 + 0x10),
               uVar15 << 2);
        memcpy(*(void **)&pCVar9->field_0x8,local_18,uVar15 << 2);
        piVar11 = local_28;
        goto LAB_101ae4af;
      }
      goto LAB_101ae479;
    }
LAB_101ae457:
  }
  CInstruction::_scalar_deleting_destructor_(this_00,(uint)pCVar12);
LAB_101ae870:
  lVar8 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar8;
}

// ==========================================================================
// D3DXShader::CShaderProgram::FoldIterator
// Address: 101ae885   Size: 1588 bytes
// Mangled: ?FoldIterator@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::FoldIterator(void) */

long __thiscall D3DXShader::CShaderProgram::FoldIterator(CShaderProgram *this)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  CInstruction *pCVar4;
  uint uVar5;
  uint uVar6;
  CInstruction *pCVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint extraout_ECX;
  int iVar11;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar12;
  int extraout_EDX;
  int *piVar13;
  CD3DXNEW *unaff_ESI;
  int iVar14;
  uint unaff_EDI;
  uint *puVar15;
  uint local_218;
  int local_204;
  uint local_200;
  uint local_1fc;
  uint local_1f8;
  uint local_1f4;
  CInstruction *local_1f0;
  uint local_1ec [4];
  uint local_1dc;
  CInstruction *local_14c [16];
  CInstruction *local_10c [16];
  uint local_cc [4];
  int local_bc;
  int local_ac;
  uint local_28 [9];
  
  local_28[8] = ___security_cookie ^ (uint)(local_28 + 9);
  local_28[4] = 0;
  local_28[0] = 0;
  local_28[5] = 0xffffffff;
  local_28[6] = 0xffffffff;
  local_28[7] = 0xffffffff;
  local_28[1] = 0xffffffff;
  local_28[2] = 0xffffffff;
  local_28[3] = 0xffffffff;
  uVar10 = **(uint **)&this->field_0x100 & 0xfffff;
  if ((((**(uint **)&this->field_0x100 & 0xfff00000) == 0x20900000) &&
      (pCVar4 = CInstruction::operator_new(unaff_EDI,unaff_ESI), pCVar4 != (CInstruction *)0x0)) &&
     (pCVar4 = (CInstruction *)CInstruction::CInstruction(pCVar4), pCVar4 != (CInstruction *)0x0)) {
    lVar9 = CInstruction::Initialize(pCVar4,*(CInstruction **)&this->field_0x100);
    if (lVar9 < 0) {
      pCVar7 = pCVar4;
      uVar8 = extraout_ECX;
LAB_101ae926:
      CInstruction::_scalar_deleting_destructor_(pCVar7,uVar8);
    }
    else {
      *(undefined4 *)((int)&pCVar4->field_0x8 + 4) = 1;
      *(undefined4 *)(pCVar4->pad_0x0 + 4) = 2;
      *(undefined4 *)pCVar4->pad_0x0 = 0x20900001;
      local_218 = 0;
      if (uVar10 != 0) {
        local_204 = uVar10 << 2;
        do {
          **(undefined4 **)&pCVar4->field_0x10 =
               *(undefined4 *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + local_218 * 4);
          **(undefined4 **)&pCVar4->field_0x8 =
               *(undefined4 *)(*(int *)(*(int *)&this->field_0x100 + 8) + local_218 * 4);
          *(undefined4 *)(*(int *)&pCVar4->field_0x8 + 4) =
               *(undefined4 *)(local_204 + *(int *)(*(int *)&this->field_0x100 + 8));
          memset(local_cc,0xff,0xa0);
          local_1f0 = (CInstruction *)0x0;
          lVar9 = MatchComplexTree(this,pCVar4,(D3DX_MATCHENTRY *)&DAT_10033f48,local_10c,
                                   (uint *)&local_1f0,local_cc,local_28 + 4,1,1);
          if (((lVar9 == 0) ||
              (lVar9 = MatchComplexTree(this,pCVar4,(D3DX_MATCHENTRY *)&DAT_10034008,local_10c,
                                        (uint *)&local_1f0,local_cc,local_28 + 4,1,1), lVar9 == 0))
             && (iVar14 = local_bc, local_bc == local_ac)) {
            local_1f0 = (CInstruction *)0x0;
            lVar9 = MatchComplexTree(this,pCVar4,(D3DX_MATCHENTRY *)&DAT_10033e68,local_14c,
                                     (uint *)&local_1f0,local_1ec,local_28,1,1);
            if (lVar9 != 0) {
              MatchComplexTree(this,pCVar4,(D3DX_MATCHENTRY *)&DAT_10033ec8,local_14c,
                               (uint *)&local_1f0,local_1ec,local_28,1,1);
            }
            uVar8 = local_cc[0];
            if (local_1ec[0] == local_cc[0]) {
              uVar8 = local_1dc;
            }
            if (uVar8 != 0xffffffff) {
              iVar1 = *(int *)((int)&this->field_0x10 + 4);
              iVar2 = *(int *)(*(int *)(iVar1 + **(int **)&pCVar4->field_0x10 * 4) + 0x14);
              if ((iVar2 != -1) &&
                 (iVar2 = *(int *)(*(int *)(iVar1 + iVar2 * 4) + 0x48), iVar2 != -1)) {
                local_1f0 = *(CInstruction **)(*(int *)&this->field_0x18 + iVar2 * 4);
                if (*(int *)local_1f0->pad_0x0 == 0x11100001) {
                  iVar2 = *(int *)(iVar1 + local_cc[0] * 4);
                  iVar11 = *(int *)(iVar1 + iVar14 * 4);
                  if (*(int *)(iVar11 + 0x48) != -1) {
                    while (*(int *)(iVar11 + 8) == -1) {
                      puVar3 = *(uint **)(*(int *)&this->field_0x18 + *(int *)(iVar11 + 0x48) * 4);
                      if ((*puVar3 & 0xfff00000) != 0x10000000) break;
                      local_1f4 = 0;
                      uVar5 = *puVar3 & 0xfffff;
                      if (uVar5 == 0) break;
                      piVar13 = (int *)puVar3[4];
                      while (*piVar13 != iVar14) {
                        local_1f4 = local_1f4 + 1;
                        piVar13 = piVar13 + 1;
                        if (uVar5 <= local_1f4) goto LAB_101aebb6;
                      }
                      iVar14 = *(int *)(puVar3[2] + local_1f4 * 4);
                      iVar11 = *(int *)(iVar1 + iVar14 * 4);
                      if (*(int *)(iVar11 + 0x48) == -1) break;
                    }
                  }
LAB_101aebb6:
                  if (((((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar2 + 4) * 4) +
                                   4) & 0x100) != 0) &&
                       ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar11 + 4) * 4) +
                                  4) & 0x100) != 0)) && (*(double *)(iVar2 + 0x20) == 1.0)) &&
                     (*(double *)(iVar11 + 0x20) == 0.0)) {
                    local_1f8 = 0xffffffff;
                    iVar14 = *(int *)(iVar1 + uVar8 * 4);
                    local_1fc = *(uint *)(iVar14 + 0x54);
                    if (local_1fc <= *(uint *)(iVar14 + 0x58)) {
                      do {
                        iVar1 = *(int *)(*(int *)&this->field_0x18 + local_1fc * 4);
                        if ((*(int *)(iVar1 + 0xc) != 0) &&
                           (local_200 = 0, *(int *)(iVar1 + 4) != 0)) {
                          do {
                            iVar2 = *(int *)((int)&this->field_0x10 + 4);
                            iVar11 = *(int *)(iVar2 + *(int *)(*(int *)(iVar1 + 8) + local_200 * 4)
                                                      * 4);
                            uVar5 = *(uint *)(iVar11 + 8);
                            if ((uVar5 != 0xffffffff) &&
                               (iVar2 = *(int *)(*(int *)(iVar2 + uVar5 * 4) + 0x48), iVar2 != -1))
                            {
                              puVar3 = *(uint **)(*(int *)&this->field_0x18 + iVar2 * 4);
                              if ((*puVar3 & 0xfff00000) == 0x10000000) {
                                uVar12 = 0;
                                uVar6 = *puVar3 & 0xfffff;
                                if (uVar6 != 0) {
                                  puVar15 = (uint *)puVar3[4];
                                  do {
                                    if (*puVar15 == uVar5) {
                                      uVar5 = *(uint *)(puVar3[2] + uVar12 * 4);
                                      goto LAB_101aece3;
                                    }
                                    uVar12 = uVar12 + 1;
                                    puVar15 = puVar15 + 1;
                                  } while (uVar12 < uVar6);
                                }
                              }
                              else {
LAB_101aece3:
                                if (uVar5 == uVar8) {
                                  if (local_1f8 == 0xffffffff) {
                                    uVar5 = CBaseProgram::AddPool
                                                      ((CBaseProgram *)this,"al",0x15,0xffffffff,
                                                       uVar5);
                                    local_1f8 = CBaseProgram::AddArgument
                                                          ((CBaseProgram *)this,uVar5,0,0,
                                                           (double)((ulonglong)unaff_EDI << 0x20));
                                  }
                                  *(uint *)(iVar11 + 8) = local_1f8;
                                  if (*(int *)(iVar11 + 0x38) != -1) {
                                    *(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                                      *(int *)(iVar11 + 0x38) * 4) + 8) = local_1f8;
                                  }
                                }
                              }
                            }
                            local_200 = local_200 + 1;
                          } while (local_200 < *(uint *)(iVar1 + 4));
                        }
                        local_1fc = local_1fc + 1;
                      } while (local_1fc <= *(uint *)(iVar14 + 0x58));
                      if (local_1f8 != 0xffffffff) {
                        pCVar7 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
                        if ((pCVar7 == (CInstruction *)0x0) ||
                           (pCVar7 = (CInstruction *)CInstruction::CInstruction(pCVar7),
                           pCVar7 == (CInstruction *)0x0)) break;
                        lVar9 = CInstruction::Initialize(pCVar7,0x74100001,3,1,0);
                        uVar8 = extraout_ECX_00;
                        if (lVar9 < 0) goto LAB_101ae926;
                        lVar9 = CInstruction::Instance(pCVar7,local_1f0);
                        uVar8 = extraout_ECX_01;
                        if (lVar9 < 0) goto LAB_101ae926;
                        **(undefined4 **)&pCVar7->field_0x10 =
                             **(undefined4 **)&local_1f0->field_0x10;
                        **(undefined4 **)&pCVar7->field_0x8 = **(undefined4 **)&local_1f0->field_0x8
                        ;
                        iVar14 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                         **(int **)&local_1f0->field_0x8 * 4);
                        uVar8 = CBaseProgram::AddArgument
                                          ((CBaseProgram *)this,*(uint *)(iVar14 + 4),
                                           *(uint *)(iVar14 + 0xc),2,
                                           (double)((ulonglong)unaff_EDI << 0x20));
                        *(uint *)(*(int *)&pCVar7->field_0x8 + 4) = uVar8;
                        uVar8 = CBaseProgram::AddArgument
                                          ((CBaseProgram *)this,*(uint *)(iVar14 + 4),
                                           *(uint *)(iVar14 + 0xc),2,
                                           (double)CONCAT44(unaff_EDI,0x3ff00000));
                        *(uint *)(*(int *)&pCVar7->field_0x8 + 8) = uVar8;
                        CInstruction::Initialize(local_1f0,pCVar7);
                        CInstruction::_scalar_deleting_destructor_(pCVar7,extraout_ECX_02);
                        if (extraout_EDX < 0) break;
                      }
                    }
                  }
                }
              }
            }
          }
          local_204 = local_204 + 4;
          local_218 = local_218 + 1;
        } while (local_218 < uVar10);
      }
    }
  }
  lVar9 = __security_check_cookie(local_28[8] ^ (uint)(local_28 + 9));
  return lVar9;
}

// ==========================================================================
// D3DXShader::CShaderProgram::FoldBreak
// Address: 101aeebf   Size: 2691 bytes
// Mangled: ?FoldBreak@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::FoldBreak(void) */

long __thiscall D3DXShader::CShaderProgram::FoldBreak(CShaderProgram *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  CProgram *pCVar5;
  CArgument *this_00;
  CArgument *this_01;
  CArgument *pCVar6;
  bool bVar7;
  bool bVar8;
  CInstruction *pCVar9;
  CProgram *pCVar10;
  uint *puVar11;
  uint uVar12;
  CInstruction *pCVar13;
  long lVar14;
  uint uVar15;
  CProgram *extraout_ECX;
  uint uVar16;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  CProgram *pCVar17;
  int iVar18;
  int extraout_EDX;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  bool bVar19;
  D3DX_MATCHENTRY *pDVar20;
  uint *puVar21;
  uint local_228;
  uint local_220;
  uint *local_214;
  undefined4 *local_20c;
  uint local_208;
  CProgram *local_200;
  uint local_1fc;
  CProgram *local_1f8;
  int *local_1f4;
  uint local_1f0;
  CProgram *local_1ec [4];
  CProgram *local_1dc;
  CProgram *local_14c [4];
  CProgram *local_13c;
  CProgram *local_12c;
  CInstruction *local_ac [16];
  CInstruction *local_6c [17];
  uint local_28 [9];
  
  local_28[8] = ___security_cookie ^ (uint)(local_28 + 9);
  local_28[5] = 0xffffffff;
  local_28[6] = 0xffffffff;
  local_28[7] = 0xffffffff;
  local_28[1] = 0xffffffff;
  local_28[2] = 0xffffffff;
  local_28[3] = 0xffffffff;
  uVar15 = **(uint **)&this->field_0x100 & 0xfffff;
  local_28[4] = 0;
  local_28[0] = 0;
  if ((((**(uint **)&this->field_0x100 & 0xfff00000) != 0x20900000) ||
      (pCVar9 = CInstruction::operator_new(unaff_EDI,unaff_ESI), pCVar9 == (CInstruction *)0x0)) ||
     (pCVar9 = (CInstruction *)CInstruction::CInstruction(pCVar9), pCVar9 == (CInstruction *)0x0))
  goto LAB_101af933;
  local_1f0 = CInstruction::Initialize(pCVar9,*(CInstruction **)&this->field_0x100);
  pCVar17 = extraout_ECX;
  if (-1 < (int)local_1f0) {
    *(undefined4 *)(pCVar9->pad_0x0 + 4) = 2;
    *(undefined4 *)pCVar9->pad_0x0 = 0x20900001;
    *(undefined4 *)((int)&pCVar9->field_0x8 + 4) = 1;
    local_228 = 0;
    if (uVar15 != 0) {
      local_214 = (uint *)(uVar15 << 2);
LAB_101aefb4:
      **(undefined4 **)&pCVar9->field_0x10 =
           *(undefined4 *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + local_228 * 4);
      **(undefined4 **)&pCVar9->field_0x8 =
           *(undefined4 *)(*(int *)(*(int *)&this->field_0x100 + 8) + local_228 * 4);
      *(undefined4 *)(*(int *)&pCVar9->field_0x8 + 4) =
           *(undefined4 *)((int)local_214 + *(int *)(*(int *)&this->field_0x100 + 8));
      memset(local_14c,0xff,0xa0);
      local_1f0 = 0;
      bVar8 = false;
      bVar7 = false;
      bVar19 = false;
      local_1f0 = MatchComplexTree(this,pCVar9,(D3DX_MATCHENTRY *)&DAT_10034608,local_6c,&local_1f0,
                                   (uint *)local_14c,local_28 + 4,1,1);
      if (local_1f0 != 0) {
        local_1f0 = 0;
        lVar14 = MatchComplexTree(this,pCVar9,(D3DX_MATCHENTRY *)&DAT_10034468,local_6c,&local_1f0,
                                  (uint *)local_14c,local_28 + 4,1,1);
        if (lVar14 == 0) {
          bVar8 = true;
          local_1f0 = 0;
        }
        else {
          local_1f0 = 0;
          lVar14 = MatchComplexTree(this,pCVar9,(D3DX_MATCHENTRY *)&DAT_100342c8,local_6c,&local_1f0
                                    ,(uint *)local_14c,local_28 + 4,1,1);
          if (lVar14 == 0) {
            bVar7 = true;
            local_1f0 = 0;
          }
          else {
            local_1f0 = 0;
            local_1f0 = MatchComplexTree(this,pCVar9,(D3DX_MATCHENTRY *)&DAT_100340e8,local_6c,
                                         &local_1f0,(uint *)local_14c,local_28 + 4,1,1);
            bVar19 = local_1f0 == 0;
          }
        }
      }
      pCVar5 = local_13c;
      local_200 = local_13c;
      pCVar17 = local_13c;
      if ((local_13c != local_12c) || (local_1f0 != 0)) {
LAB_101af507:
        local_214 = (uint *)((int)local_214 + 4);
        local_228 = local_228 + 1;
        if (uVar15 <= local_228) goto LAB_101aef5b;
        goto LAB_101aefb4;
      }
      local_1f8 = *(CProgram **)((int)&this->field_0x10 + 4);
      iVar18 = *(int *)(*(int *)(local_1f8->pad_0x40 +
                                **(int **)&local_6c[0]->field_0x10 * 4 + -0x40) + 0x14);
      pCVar17 = local_1f8;
      if (iVar18 == -1) goto LAB_101af507;
      local_1f4 = (int *)0x0;
      piVar1 = *(int **)(*(int *)&this->field_0x18 +
                        *(int *)(*(int *)(local_1f8->pad_0x40 + iVar18 * 4 + -0x40) + 0x48) * 4);
      if (*piVar1 != 0x11100001) goto LAB_101af507;
      iVar18 = *(int *)piVar1[4];
      pCVar17 = *(CProgram **)(*(int *)(local_1f8->pad_0x40 + iVar18 * 4 + -0x40) + 0x54);
      pCVar10 = *(CProgram **)(*(int *)(local_1f8->pad_0x40 + iVar18 * 4 + -0x40) + 0x58);
      if (pCVar10 < pCVar17) goto LAB_101af507;
      local_20c = (undefined4 *)(*(int *)&this->field_0x18 + (int)pCVar17 * 4);
      do {
        piVar1 = (int *)*local_20c;
        if ((*(int *)(*(int *)(local_1f8->pad_0x40 + *(int *)piVar1[4] * 4 + -0x40) + 0x14) ==
             iVar18) && (*piVar1 == 0x74700001)) {
          if (local_1f4 != (int *)0x0) {
            CProgram::Error(pCVar17,(CNode *)this,0,(char *)0x12e3,
                            "internal error: multiple breaks found");
            goto LAB_101af933;
          }
          local_1f4 = piVar1;
        }
        pCVar17 = (CProgram *)((int)&pCVar17->vftable + 1);
        local_20c = local_20c + 1;
      } while (pCVar17 <= pCVar10);
      if (local_1f4 == (int *)0x0) goto LAB_101af507;
      local_1f8 = (CProgram *)0x0;
      if (bVar19) {
        puVar21 = local_28 + 4;
        pDVar20 = (D3DX_MATCHENTRY *)&DAT_10034208;
      }
      else if (bVar7) {
        puVar21 = local_28 + 4;
        pDVar20 = (D3DX_MATCHENTRY *)&DAT_100343c8;
      }
      else if (bVar8) {
        puVar21 = local_28 + 4;
        pDVar20 = (D3DX_MATCHENTRY *)&DAT_10034568;
      }
      else {
        puVar21 = local_28;
        pDVar20 = (D3DX_MATCHENTRY *)&DAT_100346e8;
      }
      local_1f0 = MatchComplexTree(this,pCVar9,pDVar20,local_ac,(uint *)&local_1f8,(uint *)local_1ec
                                   ,puVar21,1,1);
      pCVar10 = local_14c[0];
      if (local_1ec[0] == local_14c[0]) {
        pCVar10 = local_1dc;
      }
      pCVar17 = local_14c[0];
      if (pCVar10 == (CProgram *)0xffffffff) goto LAB_101af507;
      pCVar17 = (CProgram *)local_1f4[2];
      if ((CProgram *)pCVar17->vftable != pCVar10) goto LAB_101af507;
      iVar18 = *(int *)((int)&this->field_0x10 + 4);
      iVar2 = *(int *)(*(int *)(iVar18 + *(int *)local_1f4[4] * 4) + 0x14);
      if (iVar2 == -1) goto LAB_101af507;
      pCVar17 = *(CProgram **)
                 (*(int *)&this->field_0x18 + *(int *)(*(int *)(iVar18 + iVar2 * 4) + 0x48) * 4);
      local_1f8 = pCVar17;
      if (pCVar17->vftable != (CProgram_vtbl *)0x11100001) goto LAB_101af507;
      iVar2 = *(int *)&this->field_0x10;
      iVar3 = *(int *)(iVar18 + **(int **)&pCVar17->field_0x8 * 4);
      if (((*(uint *)(*(int *)(iVar2 + *(int *)(iVar3 + 4) * 4) + 4) & 0x100) == 0) ||
         (*(double *)(iVar3 + 0x20) !=
          (double)(float)((double)*(int *)&this->field_0x68 +
                         (double)(&__xmm_41f00000000000000000000000000000)
                                 [-(*(int *)&this->field_0x68 >> 0x1f)]))) goto LAB_101af507;
      pbVar4 = *(byte **)(iVar18 + *(int *)(local_1f4[2] + 4) * 4);
      iVar3 = *(int *)(iVar18 + (int)local_14c[0] * 4);
      iVar18 = *(int *)(iVar18 + (int)pCVar5 * 4);
      if (*(int *)(iVar18 + 0x48) != -1) {
        while (*(int *)(iVar18 + 8) == -1) {
          puVar21 = *(uint **)(*(int *)&this->field_0x18 + *(int *)(iVar18 + 0x48) * 4);
          if ((*puVar21 & 0xfff00000) != 0x10000000) break;
          uVar12 = *puVar21 & 0xfffff;
          uVar16 = 0;
          if (uVar12 == 0) break;
          puVar11 = (uint *)puVar21[4];
          while ((CProgram *)*puVar11 != local_200) {
            uVar16 = uVar16 + 1;
            puVar11 = puVar11 + 1;
            if (uVar12 <= uVar16) goto LAB_101af474;
          }
          local_200 = *(CProgram **)(puVar21[2] + uVar16 * 4);
          iVar18 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + (int)local_200 * 4);
          if (*(int *)(iVar18 + 0x48) == -1) break;
        }
      }
LAB_101af474:
      if ((((((*(uint *)(*(int *)(iVar2 + *(int *)(iVar3 + 4) * 4) + 4) & 0x100) == 0) ||
            ((*(uint *)(*(int *)(iVar2 + *(int *)(iVar18 + 4) * 4) + 4) & 0x100) == 0)) ||
           (*(double *)(iVar3 + 0x20) != 1.0)) ||
          ((*(double *)(iVar18 + 0x20) != 0.0 ||
           ((*(uint *)(*(int *)(iVar2 + *(int *)(pbVar4 + 4) * 4) + 4) & 0x200) == 0)))) ||
         (((*pbVar4 & 2) == 0 || ((*(int *)(pbVar4 + 0x10) != 0 || (*(int *)(pbVar4 + 8) != -1))))))
      goto LAB_101af507;
      local_1fc = 0xffffffff;
      **(int **)&pCVar17->field_0x8 = *(int *)(local_1f4[2] + 4);
      *local_1f4 = 0;
      pCVar5 = *(CProgram **)
                (*(int *)((int)&this->field_0x10 + 4) + **(int **)&pCVar17->field_0x10 * 4);
      local_208 = *(uint *)(pCVar5->pad_0x40 + 0x14);
      if (*(uint *)(pCVar5->pad_0x40 + 0x18) < local_208) goto LAB_101af87a;
      do {
        iVar18 = *(int *)(*(int *)&this->field_0x18 + local_208 * 4);
        if (((*(int *)(iVar18 + 0xc) != 0) &&
            (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + **(int **)(iVar18 + 0x10) * 4)
                     + 0x14) == *(int *)local_1f4[4])) && (local_220 = 0, *(int *)(iVar18 + 4) != 0)
           ) {
          do {
            local_20c = (undefined4 *)0xffffffff;
            iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                            *(int *)(*(int *)(iVar18 + 8) + local_220 * 4) * 4);
            uVar15 = *(uint *)(iVar2 + 8);
            if (uVar15 == 0xffffffff) {
LAB_101af6a9:
              if (local_20c == (undefined4 *)*(uint *)local_1f4[2]) {
                if (local_1fc == 0xffffffff) {
                  uVar15 = CBaseProgram::AddPool
                                     ((CBaseProgram *)this,"al",0x15,0xffffffff,(uint)local_20c);
                  local_1fc = CBaseProgram::AddArgument
                                        ((CBaseProgram *)this,uVar15,0,0,
                                         (double)((ulonglong)unaff_EDI << 0x20));
                }
                *(uint *)(iVar2 + 8) = local_1fc;
                if (*(int *)(iVar2 + 0x38) != -1) {
                  *(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                    *(int *)(iVar2 + 0x38) * 4) + 8) = local_1fc;
                }
              }
            }
            else {
              iVar3 = *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar15 * 4) + 0x48);
              if (iVar3 != -1) {
                puVar21 = *(uint **)(*(int *)&this->field_0x18 + iVar3 * 4);
                if ((*puVar21 & 0xfff00000) == 0x10000000) {
                  uVar12 = *puVar21 & 0xfffff;
                  uVar16 = 0;
                  if (uVar12 != 0) {
                    local_214 = (uint *)puVar21[4];
                    do {
                      if (*local_214 == uVar15) {
                        local_20c = (undefined4 *)*(uint *)(puVar21[2] + uVar16 * 4);
                        break;
                      }
                      local_214 = local_214 + 1;
                      uVar16 = uVar16 + 1;
                    } while (uVar16 < uVar12);
                  }
                }
                else {
                  local_20c = (undefined4 *)uVar15;
                }
                goto LAB_101af6a9;
              }
            }
            local_220 = local_220 + 1;
          } while (local_220 < *(uint *)(iVar18 + 4));
        }
        local_208 = local_208 + 1;
      } while (local_208 <= *(uint *)(pCVar5->pad_0x40 + 0x18));
      if (local_1fc != 0xffffffff) {
        uVar15 = CBaseProgram::AddArgument
                           ((CBaseProgram *)this,0,0,0,(double)((ulonglong)unaff_EDI << 0x20));
        uVar12 = CBaseProgram::AddArgument
                           ((CBaseProgram *)this,0,0,0,(double)((ulonglong)unaff_EDI << 0x20));
        if ((uVar15 == 0xffffffff) || (uVar12 == 0xffffffff)) goto LAB_101af933;
        iVar18 = *(int *)((int)&this->field_0x10 + 4);
        this_00 = *(CArgument **)(iVar18 + uVar15 * 4);
        this_01 = *(CArgument **)(iVar18 + uVar12 * 4);
        pCVar6 = *(CArgument **)(iVar18 + **(int **)&local_1f8->field_0x8 * 4);
        CArgument::Initialize(this_00,pCVar6);
        CArgument::Initialize(this_01,pCVar6);
        *(undefined4 *)&this_00->field_0x10 = 1;
        *(undefined4 *)&this_01->field_0x10 = 2;
        pCVar13 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
        if ((pCVar13 == (CInstruction *)0x0) ||
           (pCVar13 = (CInstruction *)CInstruction::CInstruction(pCVar13),
           pCVar13 == (CInstruction *)0x0)) goto LAB_101af933;
        lVar14 = CInstruction::Initialize(pCVar13,0x74100001,3,1,0);
        pCVar17 = local_1f8;
        uVar15 = extraout_ECX_00;
        if (-1 < lVar14) {
          lVar14 = CInstruction::Instance(pCVar13,(CInstruction *)local_1f8);
          uVar15 = extraout_ECX_01;
          if (-1 < lVar14) {
            **(undefined4 **)&pCVar13->field_0x10 = **(undefined4 **)&pCVar17->field_0x10;
            **(undefined4 **)&pCVar13->field_0x8 = **(undefined4 **)&pCVar17->field_0x8;
            *(undefined4 *)(*(int *)&pCVar13->field_0x8 + 4) = **(undefined4 **)&pCVar17->field_0x8;
            *(undefined4 *)(*(int *)&pCVar13->field_0x8 + 8) = **(undefined4 **)&pCVar17->field_0x8;
            local_1f0 = CInstruction::Initialize((CInstruction *)pCVar17,pCVar13);
            CInstruction::_scalar_deleting_destructor_(pCVar13,extraout_ECX_02);
            if (extraout_EDX < 0) goto LAB_101af933;
            goto LAB_101af87a;
          }
        }
        CInstruction::_scalar_deleting_destructor_(pCVar13,uVar15);
        goto LAB_101af933;
      }
LAB_101af87a:
      uVar15 = *(uint *)(pCVar5->pad_0x40 + 0x14);
      pCVar17 = pCVar5;
      if (uVar15 <= *(uint *)(pCVar5->pad_0x40 + 0x18)) {
        do {
          pCVar10 = *(CProgram **)(*(int *)&this->field_0x18 + uVar15 * 4);
          pCVar17 = pCVar10;
          if ((((uint)pCVar10->vftable & 0xfff00000) == 0x20800000) &&
             (pCVar17 = (CProgram *)local_1f4[4],
             *(CProgram_vtbl **)
              (*(int *)(*(int *)((int)&this->field_0x10 + 4) + **(int **)&pCVar10->field_0x8 * 4) +
              0x14) == ((CProgram *)local_1f4[4])->vftable)) {
            uVar12 = (uint)pCVar10->vftable & 0xfffff;
            pCVar10->vftable = (CProgram_vtbl *)(uVar12 | 0x10000000);
            *(uint *)((int)&pCVar10->field_0x8 + 4) = uVar12;
            *(uint *)&pCVar10->field_0x4 = uVar12;
            pCVar17 = pCVar10;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 <= *(uint *)(pCVar5->pad_0x40 + 0x18));
      }
      uVar15 = 0;
      if (*(int *)&this->field_0x8 != 0) {
        do {
          iVar18 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar15 * 4);
          pCVar17 = (CProgram *)local_1f4[4];
          if (*(CProgram_vtbl **)(iVar18 + 0x14) == pCVar17->vftable) {
            *(undefined4 *)(iVar18 + 0x14) = **(undefined4 **)&local_1f8->field_0x10;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < *(uint *)&this->field_0x8);
      }
    }
  }
LAB_101aef5b:
  CInstruction::_scalar_deleting_destructor_(pCVar9,(uint)pCVar17);
LAB_101af933:
  lVar14 = __security_check_cookie(local_28[8] ^ (uint)(local_28 + 9));
  return lVar14;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchBREAK_NEEQ
// Address: 101af948   Size: 383 bytes
// Mangled: ?MatchBREAK_NEEQ@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchBREAK_NEEQ(void) */

long __thiscall D3DXShader::CShaderProgram::MatchBREAK_NEEQ(CShaderProgram *this)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint local_fc;
  uint local_f8 [4];
  int aiStack_e8 [4];
  int local_d8 [32];
  CInstruction *local_58 [16];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_18[2] = 2;
  local_18[3] = 3;
  local_18[1] = 1;
  uVar5 = 0;
  local_fc = 0;
  uVar4 = *(uint *)(*(CInstruction **)&this->field_0x100)->pad_0x0 & 0xfffff;
  local_18[0] = 0;
  iVar1 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                           (D3DX_MATCHENTRY *)&DAT_10034a28,local_58,&local_fc,local_f8,local_18,
                           uVar4,1);
  bVar6 = iVar1 == 1;
  if (bVar6) {
    iVar1 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                             (D3DX_MATCHENTRY *)&DAT_10034a88,local_58,&local_fc,local_f8,local_18,
                             uVar4,1);
  }
  if (iVar1 == 0) {
    uVar3 = 0;
    if (uVar4 != 0) {
      local_fc = uVar4 << 2;
      do {
        if ((((aiStack_e8[uVar3] != local_d8[uVar3]) ||
             (iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                              *(int *)(*(int *)(*(int *)&this->field_0x100 + 8) + local_fc) * 4),
             (*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar1 + 4) * 4) + 4) & 0x100)
             == 0)) || (*(double *)(iVar1 + 0x20) != 0.0)) || (*(int *)(iVar1 + 8) != -1))
        goto LAB_101afab8;
        local_fc = local_fc + 4;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
    if (bVar6) {
      uVar3 = uVar4 | 0x74400000;
    }
    else {
      uVar3 = uVar4 | 0x74500000;
    }
    **(uint **)&this->field_0x100 = uVar3;
    if (uVar4 != 0) {
      do {
        *(int *)(*(int *)(*(int *)&this->field_0x100 + 8) + uVar5 * 4) = aiStack_e8[uVar5];
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar4);
    }
  }
LAB_101afab8:
  lVar2 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchBREAK_NEEQ2
// Address: 101afacd   Size: 384 bytes
// Mangled: ?MatchBREAK_NEEQ2@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchBREAK_NEEQ2(void) */

long __thiscall D3DXShader::CShaderProgram::MatchBREAK_NEEQ2(CShaderProgram *this)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint unaff_EDI;
  uint uVar5;
  uint local_104;
  uint local_100;
  CInstruction *local_fc [16];
  uint local_bc [4];
  uint local_ac [4];
  uint auStack_9c [4];
  uint auStack_8c [29];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_18[2] = 2;
  local_18[3] = 3;
  local_18[1] = 1;
  uVar5 = 0;
  local_104 = 0;
  uVar4 = *(uint *)(*(CInstruction **)&this->field_0x100)->pad_0x0 & 0xfffff;
  local_18[0] = 0;
  local_100 = 0;
  iVar1 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                           (D3DX_MATCHENTRY *)&DAT_10034928,local_fc,&local_104,local_bc,local_18,
                           uVar4,1);
  if (iVar1 == 1) {
    local_100 = 1;
    iVar1 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                             (D3DX_MATCHENTRY *)&DAT_100349a8,local_fc,&local_104,local_bc,local_18,
                             uVar4,1);
  }
  if (iVar1 == 0) {
    uVar2 = 0;
    if (uVar4 != 0) {
      do {
        if (((local_bc[uVar2] != local_ac[uVar2]) || (local_ac[uVar2] != auStack_9c[uVar2])) ||
           (local_bc[uVar2] != auStack_8c[uVar2])) goto LAB_101afc3e;
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar4);
    }
    if (local_100 == 0) {
      uVar2 = uVar4 | 0x74500000;
    }
    else {
      uVar2 = uVar4 | 0x74400000;
    }
    **(uint **)&this->field_0x100 = uVar2;
    local_100 = CBaseProgram::AddArgument
                          ((CBaseProgram *)this,*(uint *)&this->field_0x78,0,0,
                           (double)((ulonglong)unaff_EDI << 0x20));
    if ((local_100 != 0xffffffff) && (uVar4 != 0)) {
      iVar1 = uVar4 << 2;
      do {
        *(uint *)(*(int *)(*(int *)&this->field_0x100 + 8) + uVar5 * 4) = local_bc[uVar5];
        uVar5 = uVar5 + 1;
        *(uint *)(iVar1 + *(int *)(*(int *)&this->field_0x100 + 8)) = local_100;
        iVar1 = iVar1 + 4;
      } while (uVar5 < uVar4);
    }
  }
LAB_101afc3e:
  lVar3 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchBREAK_COND
// Address: 101afc53   Size: 600 bytes
// Mangled: ?MatchBREAK_COND@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchBREAK_COND(void) */

long __thiscall D3DXShader::CShaderProgram::MatchBREAK_COND(CShaderProgram *this)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int extraout_ECX;
  undefined4 unaff_EDI;
  CArgument *local_100;
  uint local_fc [4];
  undefined4 auStack_ec [4];
  int local_dc [32];
  CInstruction *local_5c [17];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_100 = (CArgument *)0x0;
  local_18[0] = 0;
  local_18[2] = 2;
  local_18[3] = 3;
  local_18[1] = 1;
  if ((*(uint *)(*(CInstruction **)&this->field_0x100)->pad_0x0 & 0xfffff) == 1) {
    iVar2 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                             (D3DX_MATCHENTRY *)&DAT_10034ba8,local_5c,(uint *)&local_100,local_fc,
                             local_18,1,1);
    if (((iVar2 == 1) &&
        (iVar2 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                                  (D3DX_MATCHENTRY *)&DAT_10034c08,local_5c,(uint *)&local_100,
                                  local_fc,local_18,1,1), iVar2 == 1)) &&
       (iVar2 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                                 (D3DX_MATCHENTRY *)&DAT_10034ae8,local_5c,(uint *)&local_100,
                                 local_fc,local_18,1,1), iVar2 == 1)) {
      iVar2 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                               (D3DX_MATCHENTRY *)&DAT_10034b48,local_5c,(uint *)&local_100,local_fc
                               ,local_18,1,1);
    }
    if (iVar2 == 0) {
      iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                      *(int *)(*(int *)(*(int *)&this->field_0x100 + 8) + 4) * 4);
      if ((((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar2 + 4) * 4) + 4) & 0x100)
            != 0) && (*(double *)(iVar2 + 0x20) == 0.0)) && (*(int *)(iVar2 + 8) == -1)) {
        iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + local_dc[0] * 4);
        bVar1 = false;
        if ((*(int *)(iVar2 + 8) == -1) &&
           ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar2 + 4) * 4) + 4) & 0x100)
            != 0)) {
          bVar1 = true;
        }
        iVar2 = 0;
        do {
          *(undefined4 *)(iVar2 + *(int *)(*(int *)&this->field_0x100 + 8)) =
               *(undefined4 *)((int)auStack_ec + iVar2);
          local_100 = *(CArgument **)
                       (*(int *)((int)&this->field_0x10 + 4) + *(int *)((int)local_dc + iVar2) * 4);
          uVar3 = CBaseProgram::AddArgument
                            ((CBaseProgram *)this,*(uint *)(local_100->pad_0x0 + 4),
                             *(uint *)((int)&local_100->field_0x8 + 4),
                             *(uint *)&local_100->field_0x10,
                             (double)CONCAT44(unaff_EDI,
                                              (int)((ulonglong)local_100->field_0x20 >> 0x20)));
          if (uVar3 == 0xffffffff) break;
          CArgument::Initialize
                    (*(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + uVar3 * 4),local_100);
          if (bVar1) {
            *(double *)(extraout_ECX + 0x20) = *(double *)(extraout_ECX + 0x20) * -1.0;
          }
          else {
            if (*(int *)(extraout_ECX + 0x38) == -1) {
              *(undefined4 *)(extraout_ECX + 0x38) = *(undefined4 *)((int)local_dc + iVar2);
            }
            *(uint *)(extraout_ECX + 0x3c) = *(uint *)(extraout_ECX + 0x3c) ^ 0x80000;
          }
          *(uint *)(*(int *)(*(int *)&this->field_0x100 + 8) + 4 + iVar2) = uVar3;
          uVar3 = iVar2 + 8;
          iVar2 = iVar2 + 4;
        } while (uVar3 < 8);
      }
    }
  }
  lVar4 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar4;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchRepeatedNRM
// Address: 101afeb1   Size: 518 bytes
// Mangled: ?MatchRepeatedNRM@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchRepeatedNRM(void) */

long __thiscall D3DXShader::CShaderProgram::MatchRepeatedNRM(CShaderProgram *this)

{
  CInstruction *pCVar1;
  CInstruction *pCVar2;
  long lVar3;
  CInstruction *pCVar4;
  CInstruction *pCVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *local_108;
  CInstruction *local_100;
  CInstruction *local_fc;
  uint local_f8 [4];
  uint local_e8 [4];
  uint auStack_d8 [32];
  CInstruction *local_58 [16];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_18[1] = 1;
  local_18[2] = 2;
  uVar7 = 0;
  local_100 = (CInstruction *)0x0;
  local_18[0] = 0;
  local_18[3] = 3;
  memset(local_f8,0xff,0xa0);
  uVar8 = *(uint *)(*(CInstruction **)&this->field_0x100)->pad_0x0 & 0xfffff;
  lVar3 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                           (D3DX_MATCHENTRY *)&DAT_100351c8,local_58,(uint *)&local_100,local_f8,
                           local_18,uVar8,1);
  if (lVar3 == 0) {
    pCVar2 = local_100 + -1;
    local_fc = (CInstruction *)0x0;
    pCVar5 = (CInstruction *)0x0;
    local_108 = (undefined1 *)0x0;
    pCVar4 = (CInstruction *)0x0;
    if (local_100 != (CInstruction *)0x3) {
      do {
        local_100 = pCVar4;
        pCVar1 = local_58[(int)local_108];
        uVar6 = *(uint *)pCVar1->pad_0x0 & 0xfff00000;
        if (uVar6 == 0x50000000) {
          if ((local_100 != (CInstruction *)0x0) && (local_100 != pCVar1)) goto LAB_101b00a8;
          pCVar4 = pCVar1;
LAB_101affa5:
        }
        else {
          pCVar4 = local_100;
          if (uVar6 == 0x20500000) {
            if ((pCVar5 == (CInstruction *)0x0) || (pCVar5 == pCVar1)) {
              pCVar5 = pCVar1;
              goto LAB_101affa5;
            }
            goto LAB_101b00a8;
          }
          if ((*(uint *)pCVar1->pad_0x0 & 0xfff00000) != 0x10700000) goto LAB_101affa5;
          if ((local_fc != (CInstruction *)0x0) && (local_fc != pCVar1)) goto LAB_101b00a8;
          local_fc = pCVar1;
        }
        local_108 = local_108 + 1;
      } while (local_108 < (undefined1 *)((int)&pCVar2->field_0x70 + 5U));
      if ((((pCVar4 != (CInstruction *)0x0) && (pCVar5 != (CInstruction *)0x0)) &&
          (local_fc != (CInstruction *)0x0)) &&
         (((*(uint *)pCVar4->pad_0x0 & 0xfffff) == uVar8 &&
          ((*(uint *)pCVar5->pad_0x0 & 0xfffff) == uVar8)))) {
        if (uVar8 != 0) {
          do {
            if ((local_f8[uVar7] != local_e8[uVar7]) || (local_f8[uVar7] != auStack_d8[uVar7]))
            goto LAB_101b00a8;
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar8);
        }
        memcpy(*(void **)(*(int *)&this->field_0x100 + 8),*(void **)&pCVar5->field_0x8,uVar8 << 3);
      }
    }
  }
LAB_101b00a8:
  lVar3 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchNRM
// Address: 101b00bd   Size: 626 bytes
// Mangled: ?MatchNRM@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchNRM(void) */

long __thiscall D3DXShader::CShaderProgram::MatchNRM(CShaderProgram *this)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  long lVar5;
  CInstruction *pCVar6;
  uint uVar7;
  CInstruction *extraout_ECX;
  CInstruction *extraout_ECX_00;
  CInstruction *extraout_ECX_01;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  uint uVar8;
  CInstruction *pCVar9;
  int *local_fc;
  CInstruction *local_f8 [16];
  uint local_b8 [4];
  uint local_a8 [4];
  uint auStack_98 [32];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_18[1] = 1;
  local_18[2] = 2;
  local_fc = (int *)0x0;
  local_18[0] = 0;
  local_18[3] = 3;
  memset(local_b8,0xff,0xa0);
  uVar8 = *(uint *)(*(CInstruction **)&this->field_0x100)->pad_0x0 & 0xfffff;
  lVar5 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                           (D3DX_MATCHENTRY *)&DAT_10035148,local_f8,(uint *)&local_fc,local_b8,
                           local_18,uVar8,0);
  if (2 < uVar8) {
    uVar7 = 0;
    local_fc = *(int **)(*(int *)&this->field_0x100 + 0x10);
    do {
      iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + *local_fc * 4);
      if (((*(byte *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar1 + 4) * 4) + 4) & 0x20) !=
           0) || (*(uint *)(iVar1 + 0x10) != uVar7)) goto LAB_101b0320;
      uVar7 = uVar7 + 1;
      local_fc = local_fc + 1;
    } while (uVar7 < uVar8);
    if (lVar5 == 0) {
      uVar7 = 0;
      do {
        uVar2 = local_b8[uVar7];
        if (((uVar2 != local_a8[uVar7]) || (uVar2 != auStack_98[uVar7])) ||
           ((*(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar2 * 4) + 0x10) != uVar7
            && ((*(byte *)((int)&this->field_0x68 + 4) & 2) != 0)))) goto LAB_101b0320;
        uVar7 = uVar7 + 1;
      } while (uVar7 < 3);
      if ((((local_a8[3] == -1) && (auStack_98[3] == -1)) &&
          (pCVar6 = CInstruction::operator_new(unaff_EDI,unaff_ESI), pCVar6 != (CInstruction *)0x0))
         && (pCVar6 = (CInstruction *)CInstruction::CInstruction(pCVar6),
            pCVar6 != (CInstruction *)0x0)) {
        lVar5 = CInstruction::Initialize(pCVar6,uVar8 | 0x70200000,uVar8,uVar8,0);
        pCVar9 = extraout_ECX;
        if (-1 < lVar5) {
          lVar5 = CInstruction::Instance(pCVar6,*(CInstruction **)&this->field_0x100);
          if (lVar5 < 0) {
            pCVar6 = extraout_ECX_00;
            pCVar9 = extraout_ECX_00;
          }
          else {
            memcpy(*(void **)&pCVar6->field_0x10,*(void **)(*(int *)&this->field_0x100 + 0x10),
                   uVar8 << 2);
            memcpy(*(void **)&pCVar6->field_0x8,local_b8,uVar8 << 2);
            uVar7 = 0;
            do {
              if ((*(byte *)((int)&this->field_0x68 + 4) & 2) != 0) {
                puVar3 = *(uint **)(*(int *)((int)&this->field_0x10 + 4) +
                                   *(int *)(*(int *)(*(int *)&this->field_0x100 + 8) + uVar7 * 4) *
                                   4);
                *puVar3 = *puVar3 | 0x80000000;
                iVar1 = *(int *)((int)&this->field_0x10 + 4);
                iVar4 = *(int *)(*(int *)(iVar1 + *(int *)(*(int *)(*(int *)&this->field_0x100 + 8)
                                                          + uVar7 * 4) * 4) + 0x38);
                if (iVar4 != -1) {
                  puVar3 = *(uint **)(iVar1 + iVar4 * 4);
                  *puVar3 = *puVar3 | 0x80000000;
                }
              }
              puVar3 = *(uint **)(*(int *)((int)&this->field_0x10 + 4) +
                                 *(int *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + uVar7 * 4) *
                                 4);
              *puVar3 = *puVar3 | 0x80000000;
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar8);
            CInstruction::Initialize(*(CInstruction **)&this->field_0x100,pCVar6);
            pCVar9 = extraout_ECX_01;
          }
        }
        CInstruction::_scalar_deleting_destructor_(pCVar6,(uint)pCVar9);
      }
    }
  }
LAB_101b0320:
  lVar5 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar5;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchComplexMad
// Address: 101b0335   Size: 1477 bytes
// Mangled: ?MatchComplexMad@CShaderProgram@D3DXShader@@IAEJH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchComplexMad(int) */

long __thiscall D3DXShader::CShaderProgram::MatchComplexMad(CShaderProgram *this,int param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  CInstruction *this_00;
  int *piVar5;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar6;
  uint uVar7;
  CD3DXNEW *unaff_ESI;
  uint uVar8;
  uint unaff_EDI;
  CInstruction *local_114;
  int local_110;
  int local_10c;
  uint local_104;
  CInstruction *local_100 [16];
  uint local_c0 [4];
  uint local_b0 [4];
  int local_a0 [33];
  uint local_1c [6];
  
  local_1c[4] = ___security_cookie ^ (uint)(local_1c + 6);
  local_114 = (CInstruction *)0x0;
  local_104 = 0;
  memset(local_c0,0,0xa0);
  local_1c[0] = 0;
  local_10c = 0;
  bVar2 = false;
  bVar3 = true;
  uVar8 = *(uint *)(*(CInstruction **)&this->field_0x100)->pad_0x0 & 0xfffff;
  local_1c[1] = 1;
  local_1c[2] = 2;
  local_1c[3] = 3;
  lVar4 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                           (D3DX_MATCHENTRY *)&DAT_100359c8,local_100,&local_104,local_c0,local_1c,
                           uVar8,0);
  if (lVar4 == 0) {
LAB_101b06eb:
    uVar6 = 0;
  }
  else {
    lVar4 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                             (D3DX_MATCHENTRY *)&DAT_10035a28,local_100,&local_104,local_c0,local_1c
                             ,uVar8,0);
    local_10c = 1;
    if (lVar4 == 0) goto LAB_101b06eb;
    local_10c = 0;
    lVar4 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                             (D3DX_MATCHENTRY *)&DAT_100359c8,local_100,&local_104,local_c0,local_1c
                             ,uVar8,1);
    if (lVar4 == 0) goto LAB_101b06eb;
    lVar4 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                             (D3DX_MATCHENTRY *)&DAT_10035a28,local_100,&local_104,local_c0,local_1c
                             ,uVar8,1);
    local_10c = 1;
    if (lVar4 == 0) goto LAB_101b06eb;
    local_10c = 0;
    lVar4 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                             (D3DX_MATCHENTRY *)&DAT_10035908,local_100,&local_104,local_c0,local_1c
                             ,uVar8,1);
    uVar6 = 0;
    if (uVar8 != 0) {
      do {
        if (local_c0[uVar6] != local_b0[uVar6]) {
          lVar4 = 1;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar8);
    }
    uVar6 = 0;
    if (lVar4 == 0) {
LAB_101b062c:
      bVar2 = true;
    }
    else {
      local_104 = 0;
      lVar4 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                               (D3DX_MATCHENTRY *)&DAT_10035968,local_100,&local_104,local_c0,
                               local_1c,uVar8,1);
      uVar6 = 0;
      local_10c = 1;
      if (uVar8 != 0) {
        do {
          if (local_c0[uVar6] != local_b0[uVar6]) {
            lVar4 = 1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar8);
      }
      uVar6 = 0;
      if (lVar4 == 0) goto LAB_101b062c;
      local_10c = 0;
      local_104 = 0;
      lVar4 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                               (D3DX_MATCHENTRY *)&DAT_10035848,local_100,&local_104,local_c0,
                               local_1c,uVar8,1);
      uVar6 = 0;
      if (uVar8 != 0) {
        do {
          if (local_c0[uVar6] != local_b0[uVar6]) {
            lVar4 = 1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar8);
      }
      uVar6 = 0;
      if (lVar4 == 0) goto LAB_101b062c;
      local_104 = 0;
      uVar6 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                               (D3DX_MATCHENTRY *)&DAT_100358a8,local_100,&local_104,local_c0,
                               local_1c,uVar8,1);
      uVar7 = 0;
      local_10c = 1;
      bVar2 = true;
      if (uVar8 != 0) {
        do {
          if (local_c0[uVar7] != local_b0[uVar7]) {
            uVar6 = 1;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar8);
        goto LAB_101b062c;
      }
    }
  }
  if (uVar6 == 0) {
    if (bVar2) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = 0;
        do {
          if (local_c0[uVar6] != local_b0[uVar6]) goto LAB_101b08e9;
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar8);
      }
      uVar7 = *(uint *)&this->field_0x160;
      if (uVar7 == 0xffffffff) {
        uVar6 = CBaseProgram::AddPool((CBaseProgram *)this,"c",0x311,1,uVar6);
        *(uint *)&this->field_0x170 = uVar6;
        if (uVar6 == 0xffffffff) goto LAB_101b08e9;
        uVar7 = CBaseProgram::AddArgument
                          ((CBaseProgram *)this,uVar6,0,0,(double)CONCAT44(unaff_EDI,0x40000000));
        *(uint *)&this->field_0x160 = uVar7;
        if (uVar7 == 0xffffffff) goto LAB_101b08e9;
      }
      uVar6 = 0;
      if (uVar8 != 0) {
        do {
          local_c0[uVar6] = uVar7;
          if (local_a0[uVar6] != local_a0[0]) {
            bVar3 = false;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar8);
      }
      iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + local_a0[0] * 4);
      if (((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar1 + 4) * 4) + 4) & 0x100) !=
           0) && (bVar3)) {
        uVar6 = 0;
        piVar5 = (int *)((int)&this->field_0x160 + 4);
        do {
          if (*piVar5 == -1) goto LAB_101b0760;
          if (*(double *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar5 * 4) + 0x20) ==
              *(double *)(iVar1 + 0x20)) break;
          uVar6 = uVar6 + 1;
          piVar5 = piVar5 + 1;
        } while (uVar6 < 3);
        if (uVar6 != 3) {
LAB_101b0760:
          if (*(int *)(this->pad_0x168 + uVar6 * 4 + -4) == -1) {
            uVar7 = CBaseProgram::AddArgument
                              ((CBaseProgram *)this,*(uint *)&this->field_0x170,0,uVar6 + 1,
                               (double)CONCAT44(unaff_EDI,
                                                (int)((ulonglong)*(undefined8 *)(iVar1 + 0x20) >>
                                                     0x20)));
            *(uint *)(this->pad_0x168 + uVar6 * 4 + -4) = uVar7;
            if (uVar7 == 0xffffffff) goto LAB_101b08e9;
          }
          if (uVar8 != 0) {
            iVar1 = *(int *)(this->pad_0x168 + uVar6 * 4 + -4);
            piVar5 = local_a0;
            for (uVar6 = uVar8; uVar6 != 0; uVar6 = uVar6 - 1) {
              *piVar5 = iVar1;
              piVar5 = piVar5 + 1;
            }
          }
        }
      }
    }
    this_00 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
    if ((this_00 == (CInstruction *)0x0) ||
       (local_114 = (CInstruction *)CInstruction::CInstruction(this_00),
       local_114 == (CInstruction *)0x0)) goto LAB_101b08e9;
    lVar4 = CInstruction::Initialize
                      (local_114,(local_10c + 0x703) * 0x100000 | uVar8,uVar8 * 3,uVar8,0);
    uVar6 = extraout_ECX;
    if (-1 < lVar4) {
      lVar4 = CInstruction::Instance(local_114,*(CInstruction **)&this->field_0x100);
      uVar6 = extraout_ECX_00;
      if (-1 < lVar4) {
        local_104 = 0;
        if (uVar8 != 0) {
          uVar6 = 0;
          local_110 = uVar8 << 2;
          local_10c = uVar8 << 3;
          do {
            *(undefined4 *)(*(int *)&local_114->field_0x10 + uVar6 * 4) =
                 *(undefined4 *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + uVar6 * 4);
            *(uint *)(*(int *)&local_114->field_0x8 + uVar6 * 4) = local_c0[uVar6];
            *(uint *)(local_110 + *(int *)&local_114->field_0x8) = local_b0[uVar6];
            piVar5 = local_a0 + uVar6;
            uVar6 = uVar6 + 1;
            *(int *)(local_10c + *(int *)&local_114->field_0x8) = *piVar5;
            local_110 = local_110 + 4;
            local_10c = local_10c + 4;
          } while (uVar6 < uVar8);
        }
        lVar4 = CInstruction::Initialize(*(CInstruction **)&this->field_0x100,local_114);
        uVar6 = extraout_ECX_01;
        if (-1 < lVar4) goto LAB_101b08c4;
      }
    }
  }
  else {
LAB_101b08c4:
    if (local_114 == (CInstruction *)0x0) goto LAB_101b08e9;
  }
  CInstruction::_scalar_deleting_destructor_(local_114,uVar6);
LAB_101b08e9:
  lVar4 = __security_check_cookie(local_1c[4] ^ (uint)(local_1c + 6));
  return lVar4;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchDP2Add
// Address: 101b0900   Size: 775 bytes
// Mangled: ?MatchDP2Add@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchDP2Add(void) */

long __thiscall D3DXShader::CShaderProgram::MatchDP2Add(CShaderProgram *this)

{
  int *piVar1;
  uint *puVar2;
  CNodeVariable *this_00;
  long lVar3;
  CInstruction *pCVar4;
  int iVar5;
  uint uVar6;
  CInstruction *extraout_ECX;
  int iVar7;
  CInstruction *pCVar8;
  CD3DXNEW *unaff_ESI;
  uint uVar9;
  int iVar10;
  uint unaff_EDI;
  int *piVar11;
  uint local_108;
  uint local_104;
  uint local_100;
  CInstruction *local_fc [16];
  uint local_bc;
  uint local_b8;
  uint local_ac;
  uint local_a8;
  undefined4 local_9c;
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_18[2] = 2;
  local_18[3] = 3;
  local_104 = 0;
  local_18[0] = 0;
  local_100 = 0;
  uVar9 = *(uint *)(*(CInstruction **)&this->field_0x100)->pad_0x0 & 0xfffff;
  local_18[1] = 1;
  lVar3 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                           (D3DX_MATCHENTRY *)&DAT_10033da8,local_fc,&local_104,&local_bc,local_18,
                           uVar9,1);
  if (lVar3 != 0) {
    lVar3 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                             (D3DX_MATCHENTRY *)&DAT_10033e08,local_fc,&local_104,&local_bc,local_18
                             ,uVar9,1);
    if (lVar3 != 0) goto LAB_101b0bf8;
    local_100 = 1;
  }
  if (*(int *)local_fc[0]->pad_0x0 != 0x50000002) goto LAB_101b0bf8;
  uVar6 = 1;
  if (1 < uVar9) {
    piVar1 = *(int **)(*(int *)&this->field_0x100 + 8);
    iVar5 = *piVar1;
    piVar11 = piVar1 + uVar9 + 1;
    do {
      if ((piVar1[uVar6] != iVar5) || (*piVar11 != piVar1[uVar9])) goto LAB_101b0bf8;
      iVar5 = *piVar1;
      uVar6 = uVar6 + 1;
      piVar11 = piVar11 + 1;
    } while (uVar6 < uVar9);
  }
  pCVar4 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
  if ((pCVar4 == (CInstruction *)0x0) ||
     (pCVar4 = (CInstruction *)CInstruction::CInstruction(pCVar4), pCVar4 == (CInstruction *)0x0))
  goto LAB_101b0bf8;
  lVar3 = CInstruction::Initialize(pCVar4,0x70800002,6,uVar9,0);
  pCVar8 = pCVar4;
  if ((-1 < lVar3) &&
     (lVar3 = CInstruction::Instance(pCVar4,*(CInstruction **)&this->field_0x100),
     pCVar8 = extraout_ECX, -1 < lVar3)) {
    memcpy(*(void **)&pCVar4->field_0x10,*(void **)(*(int *)&this->field_0x100 + 0x10),uVar9 << 2);
    puVar2 = *(uint **)&pCVar4->field_0x8;
    *puVar2 = local_bc;
    puVar2[1] = local_b8;
    if (local_100 == 0) {
      iVar5 = *(int *)&pCVar4->field_0x8;
      *(uint *)(iVar5 + 8) = local_ac;
      *(uint *)(iVar5 + 0xc) = local_a8;
LAB_101b0b9e:
      *(undefined4 *)(*(int *)&pCVar4->field_0x8 + 0x10) = local_9c;
      *(undefined4 *)(*(int *)&pCVar4->field_0x8 + 0x14) = local_9c;
      this_00 = this->vftable->GetPriority;
      pCVar8 = pCVar4;
      CNodeVariable::Print(this_00);
      iVar5 = (*(code *)this_00)(pCVar8);
      if (iVar5 == 0) {
        CInstruction::Initialize(*(CInstruction **)&this->field_0x100,pCVar4);
      }
    }
    else {
      iVar5 = *(int *)((int)&this->field_0x10 + 4);
      local_100 = local_ac;
      local_108 = local_a8;
      iVar7 = *(int *)(iVar5 + local_ac * 4);
      iVar10 = *(int *)(iVar5 + local_a8 * 4);
      uVar9 = *(uint *)(iVar7 + 0x38);
      if (uVar9 != 0xffffffff) {
        iVar7 = *(int *)(iVar5 + uVar9 * 4);
        local_100 = uVar9;
      }
      uVar9 = *(uint *)(iVar10 + 0x38);
      if (uVar9 != 0xffffffff) {
        iVar10 = *(int *)(iVar5 + uVar9 * 4);
        local_108 = uVar9;
      }
      local_104 = CBaseProgram::AddArgument
                            ((CBaseProgram *)this,*(uint *)(iVar7 + 4),*(uint *)(iVar7 + 0xc),
                             *(uint *)(iVar7 + 0x10),(double)((ulonglong)unaff_EDI << 0x20));
      uVar9 = CBaseProgram::AddArgument
                        ((CBaseProgram *)this,*(uint *)(iVar10 + 4),*(uint *)(iVar10 + 0xc),
                         *(uint *)(iVar10 + 0x10),(double)((ulonglong)unaff_EDI << 0x20));
      if ((local_104 != 0xffffffff) && (uVar9 != 0xffffffff)) {
        *(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + local_104 * 4) + 0x3c) =
             local_100 ^ 0x80000;
        *(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar9 * 4) + 0x3c) =
             local_108 ^ 0x80000;
        *(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + local_104 * 4) + 0x38) = local_100
        ;
        *(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar9 * 4) + 0x38) = local_108;
        *(uint *)(*(int *)&pCVar4->field_0x8 + 8) = local_104;
        *(uint *)(*(int *)&pCVar4->field_0x8 + 0xc) = uVar9;
        goto LAB_101b0b9e;
      }
    }
    pCVar8 = pCVar4;
  }
  CInstruction::_scalar_deleting_destructor_(pCVar8,(uint)pCVar8);
LAB_101b0bf8:
  lVar3 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::ConvertDP2
// Address: 101b0c0d   Size: 268 bytes
// Mangled: ?ConvertDP2@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::ConvertDP2(void) */

long __thiscall D3DXShader::CShaderProgram::ConvertDP2(CShaderProgram *this)

{
  CNodeVariable *this_00;
  long lVar1;
  CInstruction *pCVar2;
  int iVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar4;
  long extraout_EDX;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  CInstruction *pCVar5;
  
  if (**(int **)&this->field_0x100 == 0x50000002) {
    pCVar2 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
    if ((pCVar2 == (CInstruction *)0x0) ||
       (pCVar2 = (CInstruction *)CInstruction::CInstruction(pCVar2), pCVar2 == (CInstruction *)0x0))
    {
      lVar1 = -0x7ff8fff2;
    }
    else {
      lVar1 = CInstruction::Initialize(pCVar2,0x70800002,6,1,0);
      uVar4 = extraout_ECX;
      if (-1 < lVar1) {
        lVar1 = CInstruction::Instance(pCVar2,*(CInstruction **)&this->field_0x100);
        uVar4 = extraout_ECX_00;
        if (-1 < lVar1) {
          uVar4 = 0;
          **(undefined4 **)&pCVar2->field_0x10 =
               **(undefined4 **)(*(int *)&this->field_0x100 + 0x10);
          do {
            *(undefined4 *)(uVar4 + *(int *)&pCVar2->field_0x8) =
                 *(undefined4 *)(uVar4 + *(int *)(*(int *)&this->field_0x100 + 8));
            uVar4 = uVar4 + 4;
          } while (uVar4 < 0x10);
          uVar4 = CBaseProgram::AddArgument
                            ((CBaseProgram *)this,*(uint *)&this->field_0x78,0,0,
                             (double)((ulonglong)unaff_EDI << 0x20));
          if (uVar4 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          *(uint *)(*(int *)&pCVar2->field_0x8 + 0x10) = uVar4;
          *(uint *)(*(int *)&pCVar2->field_0x8 + 0x14) = uVar4;
          this_00 = this->vftable->GetPriority;
          pCVar5 = pCVar2;
          CNodeVariable::Print(this_00);
          iVar3 = (*(code *)this_00)(pCVar5);
          uVar4 = extraout_ECX_01;
          if (iVar3 == 0) {
            CInstruction::Initialize(*(CInstruction **)&this->field_0x100,pCVar2);
            uVar4 = extraout_ECX_02;
          }
        }
      }
      CInstruction::_scalar_deleting_destructor_(pCVar2,uVar4);
      lVar1 = extraout_EDX;
    }
  }
  else {
    lVar1 = 1;
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchBiasModifier
// Address: 101b0d1f   Size: 829 bytes
// Mangled: ?MatchBiasModifier@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchBiasModifier(void) */

long __thiscall D3DXShader::CShaderProgram::MatchBiasModifier(CShaderProgram *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint *puVar5;
  uint uVar6;
  long lVar7;
  CInstruction **ppCVar8;
  uint *puVar9;
  CProgram *this_00;
  CShaderProgram *pCVar10;
  uint *puVar11;
  CShaderProgram *pCVar12;
  CInstruction *pCVar13;
  int *piVar14;
  undefined4 unaff_EDI;
  CShaderProgram *pCVar15;
  int local_20;
  CShaderProgram *local_1c;
  CInstruction *local_14;
  CInstruction *local_10 [2];
  CInstruction *local_8;
  
  local_8 = (CInstruction *)(___security_cookie ^ (uint)(local_10 + 3));
  uVar6 = **(uint **)&this->field_0x100;
  if ((uVar6 & 0xfff00000) == 0x20400000) {
    puVar11 = (uint *)(*(uint **)&this->field_0x100)[2];
    pCVar15 = (CShaderProgram *)(uVar6 & 0xfffff);
    iVar1 = *(int *)((int)&this->field_0x10 + 4);
    iVar2 = *(int *)&this->field_0x10;
    puVar9 = puVar11 + (int)pCVar15;
    pCVar13 = *(CInstruction **)&this->field_0x100;
    if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 +
                           *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *puVar9 * 4) + 4
                                   ) * 4) + 4) & 0x100) == 0) {
      pCVar13 = *(CInstruction **)&this->field_0x100;
      if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 +
                             *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *puVar11 * 4)
                                     + 4) * 4) + 4) & 0x100) == 0) goto LAB_101b104d;
      ppCVar8 = local_10;
      puVar5 = puVar9;
    }
    else {
      ppCVar8 = &local_14;
      puVar5 = puVar11;
      puVar11 = puVar9;
    }
    *(undefined4 *)((int)&this->field_0x158 + 4) = 0;
    local_1c = (CShaderProgram *)0x0;
    if (pCVar15 != (CShaderProgram *)0x0) {
      puVar9 = puVar5;
      do {
        iVar3 = *(int *)((int)&this->field_0x10 + 4);
        if (*(double *)
             (*(int *)(iVar3 + *(int *)(((int)puVar11 - (int)puVar5) + (int)puVar9) * 4) + 0x20) !=
            -0.5) goto LAB_101b104d;
        pbVar4 = *(byte **)(iVar3 + *puVar9 * 4);
        pCVar13 = *(CInstruction **)&this->field_0x100;
        if ((((*(uint *)(pbVar4 + 0x3c) & 0x200) == 0) && ((*pbVar4 & 4) == 0)) &&
           ((*(uint *)((int)&this->field_0x68 + 4) & 0x40000) != 0)) {
          *(undefined4 *)((int)&this->field_0x158 + 4) = 1;
        }
        puVar9 = puVar9 + 1;
        local_1c = (CShaderProgram *)((int)&local_1c->vftable + 1);
      } while (local_1c < pCVar15);
    }
    uVar6 = *(uint *)((int)&this->field_0x10 + 4);
    iVar3 = *(int *)(*(int *)(uVar6 + **(int **)&pCVar13->field_0x10 * 4) + 4);
    if (iVar3 == *(int *)&this->field_0x88) {
      MatchSourceModifier(this,0x20000,0,puVar5,0x20000,(CInstruction *)0x0,0);
      if (*(int *)((int)&this->field_0x158 + 4) == 2) {
        CProgram::Warning(this_00,(CNode *)this,*(uint *)(*(int *)&this->field_0x100 + 0x3c),
                          (char *)0x125d,
                          "_bias opportunity missed because source was not clamped 0 to 1");
      }
    }
    else if (((iVar3 == *(int *)((int)&this->field_0x80 + 4)) &&
             (lVar7 = FindMatchUp(this,(uint)pCVar15 | 0x20400000,pCVar13,&local_14,uVar6),
             lVar7 == 0)) && (pCVar13 = *ppCVar8, pCVar13 != (CInstruction *)0x0)) {
      pCVar10 = (CShaderProgram *)0x0;
      pCVar12 = this;
      if (pCVar15 != (CShaderProgram *)0x0) {
        do {
          pbVar4 = *(byte **)(*(int *)((int)&this->field_0x10 + 4) +
                             *(int *)(*(int *)&pCVar13->field_0x8 + (int)pCVar10 * 4) * 4);
          if ((((*(uint *)(pbVar4 + 0x3c) & 0x1f0000) != 0) ||
              ((*(uint *)(*(int *)(iVar2 + *(int *)(pbVar4 + 4) * 4) + 4) & 0x200) != 0)) ||
             (((*(uint *)(pbVar4 + 0x3c) & 0x200) == 0 && ((*pbVar4 & 4) == 0)))) break;
          pCVar12 = (CShaderProgram *)0x0;
          pCVar10 = (CShaderProgram *)((int)&pCVar10->vftable + 1);
        } while (pCVar10 < pCVar15);
      }
      if (pCVar10 != pCVar15) {
        pCVar12 = (CShaderProgram *)0x0;
        if (pCVar15 != (CShaderProgram *)0x0) {
          piVar14 = (int *)(*(int *)&pCVar13->field_0x8 + (int)pCVar15 * 4);
          do {
            pbVar4 = *(byte **)(iVar1 + *piVar14 * 4);
            if ((((*(uint *)(pbVar4 + 0x3c) & 0x1f0000) != 0) ||
                ((*(uint *)(*(int *)(iVar2 + *(int *)(pbVar4 + 4) * 4) + 4) & 0x200) != 0)) ||
               (((*(uint *)(pbVar4 + 0x3c) & 0x200) == 0 && ((*pbVar4 & 4) == 0)))) break;
            pCVar12 = (CShaderProgram *)((int)&pCVar12->vftable + 1);
            piVar14 = piVar14 + 1;
          } while (pCVar12 < pCVar15);
        }
        if (pCVar12 == pCVar15) goto LAB_101b104d;
        pCVar12 = pCVar15;
      }
      local_1c = (CShaderProgram *)0x0;
      if (pCVar15 != (CShaderProgram *)0x0) {
        local_20 = (int)pCVar12 << 2;
        do {
          iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                          *(int *)(local_20 + *(int *)&pCVar13->field_0x8) * 4);
          uVar6 = CBaseProgram::AddArgument
                            ((CBaseProgram *)this,*(uint *)(iVar1 + 4),*(uint *)(iVar1 + 0xc),
                             *(uint *)(iVar1 + 0x10),
                             (double)CONCAT44(unaff_EDI,
                                              (int)((ulonglong)*(undefined8 *)(iVar1 + 0x20) >> 0x20
                                                   )));
          if (uVar6 == 0xffffffff) goto LAB_101b104d;
          iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar6 * 4);
          *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(local_20 + *(int *)&pCVar13->field_0x8);
          *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar1 + 0x48);
          *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar1 + 0x50);
          *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar1 + 0x54);
          *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar1 + 0x54);
          *(uint *)(iVar2 + 0x3c) = *(uint *)(iVar1 + 0x3c) | 0x20000;
          *(uint *)(local_20 + *(int *)&pCVar13->field_0x8) = uVar6;
          *(undefined4 *)(*(int *)&pCVar13->field_0x10 + (int)local_1c * 4) =
               *(undefined4 *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + (int)local_1c * 4);
          local_1c = (CShaderProgram *)((int)&local_1c->vftable + 1);
          local_20 = local_20 + 4;
        } while (local_1c < pCVar15);
      }
      **(undefined4 **)&this->field_0x100 = 0;
    }
  }
LAB_101b104d:
  lVar7 = __security_check_cookie((uint)local_8 ^ (uint)(local_10 + 3));
  return lVar7;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchX2Modifier
// Address: 101b1062   Size: 358 bytes
// Mangled: ?MatchX2Modifier@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchX2Modifier(void) */

long __thiscall D3DXShader::CShaderProgram::MatchX2Modifier(CShaderProgram *this)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint local_14;
  uint *local_8;
  
  *(undefined4 *)((int)&this->field_0x158 + 4) = 0;
  puVar4 = *(uint **)&this->field_0x100;
  uVar3 = *puVar4;
  if ((uVar3 & 0xfff00000) == 0x20500000) {
    puVar6 = (uint *)puVar4[2];
    uVar3 = uVar3 & 0xfffff;
    iVar1 = *(int *)((int)&this->field_0x10 + 4);
    puVar7 = puVar6 + uVar3;
    if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 +
                           *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *puVar6 * 4) + 4
                                   ) * 4) + 4) & 0x100) == 0) {
      if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 +
                             *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *puVar7 * 4) +
                                     4) * 4) + 4) & 0x100) == 0) {
        return 1;
      }
      puVar4 = puVar7;
    }
    else {
      puVar4 = puVar6;
      puVar6 = puVar7;
    }
    local_14 = 0;
    if (uVar3 != 0) {
      local_8 = puVar4;
      do {
        if (*(double *)
             (*(int *)(iVar1 + *(int *)(((int)puVar6 - (int)puVar4) + (int)local_8) * 4) + 0x20) !=
            2.0) {
          return 1;
        }
        if (((*(uint *)(*(int *)(iVar1 + *local_8 * 4) + 0x3c) & 0x1f0000) != 0x20000) &&
           ((*(uint *)((int)&this->field_0x68 + 4) & 0x80000) != 0)) {
          return 1;
        }
        local_8 = local_8 + 1;
        local_14 = local_14 + 1;
      } while (local_14 < uVar3);
    }
  }
  else {
    if ((uVar3 & 0xfff00000) != 0x20400000) {
      return 1;
    }
    puVar4 = (uint *)puVar4[2];
    uVar5 = 0;
    uVar3 = uVar3 & 0xfffff;
    if (uVar3 != 0) {
      puVar7 = puVar4;
      do {
        if (*puVar7 != puVar7[uVar3]) {
          return 1;
        }
        if (((*(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *puVar7 * 4) + 0x3c) &
             0x1f0000) != 0x20000) && ((*(uint *)((int)&this->field_0x68 + 4) & 0x80000) != 0)) {
          return 1;
        }
        uVar5 = uVar5 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar5 < uVar3);
    }
  }
  lVar2 = MatchSourceModifier(this,0x40000,0x20000,puVar4,0x40000,(CInstruction *)0x0,0);
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchCompModifier
// Address: 101b11ce   Size: 434 bytes
// Mangled: ?MatchCompModifier@CShaderProgram@D3DXShader@@IAEJPAVCInstruction@2@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchCompModifier(class
   D3DXShader::CInstruction *) */

long __thiscall
D3DXShader::CShaderProgram::MatchCompModifier(CShaderProgram *this,CInstruction *param_1)

{
  CInstruction *pCVar1;
  int iVar2;
  uint *puVar3;
  CInstruction *pCVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  uint *puVar8;
  CProgram *this_00;
  uint uVar9;
  uint *puVar10;
  uint local_10;
  uint *local_8;
  
  pCVar4 = param_1;
  if (param_1 == (CInstruction *)0x0) {
    param_1 = *(CInstruction **)&this->field_0x100;
  }
  if ((*(uint *)param_1->pad_0x0 & 0xfff00000) == 0x20400000) {
    uVar9 = *(uint *)param_1->pad_0x0 & 0xfffff;
    puVar8 = (uint *)(*(int *)&param_1->field_0x8 + uVar9 * 4);
    local_8 = *(uint **)&param_1->field_0x8;
    if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 +
                           *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *puVar8 * 4) + 4
                                   ) * 4) + 4) & 0x100) == 0) {
      if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 +
                             *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *local_8 * 4)
                                     + 4) * 4) + 4) & 0x100) == 0) goto LAB_101b1376;
      puVar10 = puVar8;
    }
    else {
      puVar10 = local_8;
      local_8 = puVar8;
    }
    pCVar1 = *(CInstruction **)&this->field_0x100;
    puVar8 = puVar10;
    if (pCVar1 != param_1) {
      puVar8 = *(uint **)&pCVar1->field_0x8;
    }
    *(undefined4 *)((int)&this->field_0x158 + 4) = 0;
    local_10 = 0;
    if (uVar9 != 0) {
      iVar5 = (int)local_8 - (int)puVar8;
      do {
        iVar2 = *(int *)((int)&this->field_0x10 + 4);
        if ((*(double *)(*(int *)(iVar2 + *(int *)(iVar5 + (int)puVar8) * 4) + 0x20) != 1.0) ||
           ((pCVar4 == (CInstruction *)0x0 &&
            ((*(uint *)(*(int *)(iVar2 + *puVar8 * 4) + 0x3c) & 0x1f0000) != 0x80000))))
        goto LAB_101b1376;
        puVar3 = *(uint **)(iVar2 + *puVar8 * 4);
        if ((puVar3[0xf] & 0x200) == 0) {
          uVar6 = 0x18;
          if (pCVar4 != (CInstruction *)0x0) {
            uVar6 = 0x14;
          }
          if ((*puVar3 & uVar6) == 0) {
            *(undefined4 *)((int)&this->field_0x158 + 4) = 1;
          }
        }
        puVar8 = puVar8 + 1;
        local_10 = local_10 + 1;
      } while (local_10 < uVar9);
    }
    if (pCVar4 == (CInstruction *)0x0) {
      param_1 = (CInstruction *)0x0;
    }
    else {
      puVar10 = *(uint **)&pCVar1->field_0x8;
    }
    uVar9 = 0x10000;
    if (pCVar4 == (CInstruction *)0x0) {
      uVar9 = 0x90000;
    }
    uVar6 = 0;
    if (pCVar4 == (CInstruction *)0x0) {
      uVar6 = 0x80000;
    }
    lVar7 = MatchSourceModifier(this,0x10000,uVar6,puVar10,uVar9,param_1,0);
    if (*(int *)((int)&this->field_0x158 + 4) == 2) {
      CProgram::Warning(this_00,(CNode *)this,*(uint *)(*(int *)&this->field_0x100 + 0x3c),
                        (char *)0x125e,
                        "complement opportunity missed because input result WAS clamped from 0 to 1"
                       );
    }
  }
  else {
LAB_101b1376:
    lVar7 = 1;
  }
  return lVar7;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchComplexComp
// Address: 101b1386   Size: 145 bytes
// Mangled: ?MatchComplexComp@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchComplexComp(void) */

long __thiscall D3DXShader::CShaderProgram::MatchComplexComp(CShaderProgram *this)

{
  int iVar1;
  CInstruction *pCVar2;
  CShaderProgram *pCVar3;
  uint uVar4;
  long lVar5;
  
  lVar5 = 1;
  pCVar2 = *(CInstruction **)&this->field_0x100;
  uVar4 = *(uint *)pCVar2->pad_0x0 & 0xfffff;
  pCVar3 = this;
  if ((*(uint *)pCVar2->pad_0x0 & 0xfff00000) == 0x20500000) {
    iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                    *(int *)(*(int *)&pCVar2->field_0x8 + uVar4 * 4) * 4);
    pCVar3 = *(CShaderProgram **)(iVar1 + 4);
    if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + (int)pCVar3 * 4) + 4) & 0x100) == 0) {
      return 1;
    }
    if (*(double *)(iVar1 + 0x20) != -1.0) {
      return 1;
    }
  }
  pCVar2 = FindMatch(this,uVar4 | 0x20400000,pCVar2,(uint *)0x0,(uint)pCVar3,1);
  if ((pCVar2 != (CInstruction *)0x0) && (lVar5 = MatchCompModifier(this,pCVar2), lVar5 == 0)) {
    *(undefined4 *)pCVar2->pad_0x0 = 0;
  }
  return lVar5;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchComplexBX2
// Address: 101b141d   Size: 472 bytes
// Mangled: ?MatchComplexBX2@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchComplexBX2(void) */

long __thiscall D3DXShader::CShaderProgram::MatchComplexBX2(CShaderProgram *this)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  CInstruction *pCVar4;
  CInstruction *pCVar5;
  long lVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  int *piVar11;
  uint uVar12;
  float fVar13;
  uint *local_14;
  uint *local_10;
  
  puVar7 = *(uint **)&this->field_0x100;
  *(undefined4 *)((int)&this->field_0x158 + 4) = 0;
  if ((*puVar7 & 0xfff00000) == 0x20400000) {
    uVar8 = *puVar7 & 0xfffff;
    puVar10 = (uint *)0x1;
    if (uVar8 != 0) {
      puVar10 = puVar7 + 2;
      uVar12 = 0;
      piVar11 = (int *)(*puVar10 + uVar8 * 4);
      puVar9 = (uint *)0x1;
      do {
        iVar1 = *piVar11;
        piVar11 = piVar11 + 1;
        puVar7 = (uint *)0x0;
        if (*(int *)(*puVar10 + uVar12 * 4) == iVar1) {
          puVar7 = puVar9;
        }
        uVar12 = uVar12 + 1;
        puVar9 = puVar7;
      } while (uVar12 < uVar8);
      puVar10 = puVar7;
    }
    pCVar5 = (CInstruction *)0x0;
    pCVar4 = *(CInstruction **)&this->field_0x100;
    if (puVar10 == (uint *)0x0) {
      fVar13 = -0.5;
    }
    else {
      pCVar4 = FindMatch(this,uVar8 | 0x20400000,pCVar4,(uint *)0x0,(uint)puVar7,1);
      fVar13 = -1.0;
      if (pCVar4 == (CInstruction *)0x0) goto LAB_101b15c7;
      pCVar5 = pCVar4;
    }
    local_10 = *(uint **)&pCVar4->field_0x8;
    uVar8 = *(uint *)pCVar4->pad_0x0 & 0xfffff;
    iVar1 = *(int *)((int)&this->field_0x10 + 4);
    if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 +
                           *(int *)(*(int *)(iVar1 + local_10[uVar8] * 4) + 4) * 4) + 4) & 0x100) ==
        0) {
      if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 +
                             *(int *)(*(int *)(iVar1 + *local_10 * 4) + 4) * 4) + 4) & 0x100) == 0)
      goto LAB_101b15c7;
      local_14 = local_10 + uVar8;
    }
    else {
      local_14 = local_10;
      local_10 = local_10 + uVar8;
    }
    uVar12 = 0;
    if (uVar8 != 0) {
      do {
        if (*(double *)(*(int *)(iVar1 + local_10[uVar12] * 4) + 0x20) != (double)fVar13)
        goto LAB_101b15c7;
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar8);
    }
    pCVar4 = *(CInstruction **)&this->field_0x100;
    if (puVar10 == (uint *)0x0) {
      pCVar5 = FindMatch(this,*(uint *)pCVar4->pad_0x0 & 0xfffff | 0x20400000,pCVar4,(uint *)0x0,
                         uVar8,2);
      if (pCVar5 == (CInstruction *)0x0) goto LAB_101b15c7;
      if (uVar8 != 0) {
        piVar11 = (int *)(*(int *)&pCVar5->field_0x8 + uVar8 * 4);
        uVar12 = 0;
        bVar3 = true;
        do {
          iVar1 = *piVar11;
          piVar11 = piVar11 + 1;
          bVar2 = false;
          if (*(int *)(*(int *)&pCVar5->field_0x8 + uVar12 * 4) == iVar1) {
            bVar2 = bVar3;
          }
          uVar12 = uVar12 + 1;
          bVar3 = bVar2;
        } while (uVar12 < uVar8);
        if (!bVar2) goto LAB_101b15c7;
      }
    }
    else {
      local_14 = *(uint **)&pCVar4->field_0x8;
    }
    lVar6 = MatchSourceModifier(this,0x60000,0,local_14,0x60000,pCVar5,0);
    if (lVar6 == 0) {
      *(undefined4 *)pCVar5->pad_0x0 = 0;
    }
  }
  else {
LAB_101b15c7:
    lVar6 = 1;
  }
  return lVar6;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchMAX
// Address: 101b15fb   Size: 217 bytes
// Mangled: ?MatchMAX@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchMAX(void) */

long __thiscall D3DXShader::CShaderProgram::MatchMAX(CShaderProgram *this)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *local_8;
  
  puVar2 = *(uint **)&this->field_0x100;
  piVar1 = (int *)((int)&this->field_0x10 + 4);
  uVar7 = 0;
  uVar6 = *puVar2 & 0xfffff;
  if (uVar6 != 0) {
    iVar5 = *piVar1;
    local_8 = (int *)(puVar2[2] + uVar6 * 4);
    do {
      iVar5 = *(int *)(iVar5 + *(int *)(puVar2[2] + uVar7 * 4) * 4);
      iVar3 = *(int *)(*piVar1 + *local_8 * 4);
      if ((((*(int *)(iVar5 + 4) != *(int *)(iVar3 + 4)) ||
           (*(int *)(iVar5 + 8) != *(int *)(iVar3 + 8))) ||
          (*(int *)(iVar5 + 0xc) != *(int *)(iVar3 + 0xc))) ||
         ((*(int *)(iVar5 + 0x10) != *(int *)(iVar3 + 0x10) ||
          ((*(uint *)(iVar3 + 0x3c) ^ *(uint *)(iVar5 + 0x3c)) != 0x80000)))) {
        return 1;
      }
      uVar7 = uVar7 + 1;
      local_8 = local_8 + 1;
      iVar5 = *piVar1;
    } while (uVar7 < uVar6);
  }
  *puVar2 = uVar6 | 0x70000000;
  *(uint *)(*(int *)&this->field_0x100 + 4) = uVar6;
  if ((uVar6 != 0) &&
     (piVar4 = *(int **)(*(int *)&this->field_0x100 + 8),
     (*(uint *)(*(int *)(*piVar1 + *piVar4 * 4) + 0x3c) & 0x80000) != 0)) {
    memcpy(piVar4,piVar4 + uVar6,uVar6 * 4);
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchABS
// Address: 101b16da   Size: 178 bytes
// Mangled: ?MatchABS@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchABS(void) */

long __thiscall D3DXShader::CShaderProgram::MatchABS(CShaderProgram *this)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *local_c;
  int *local_8;
  
  puVar1 = *(uint **)&this->field_0x100;
  uVar9 = 0;
  uVar7 = *puVar1 & 0xfffff;
  if (uVar7 != 0) {
    uVar8 = puVar1[2];
    iVar2 = *(int *)((int)&this->field_0x10 + 4);
    local_c = (int *)(uVar8 + uVar7 * 4);
    local_8 = (int *)(uVar8 + uVar7 * 8);
    do {
      iVar3 = *(int *)(uVar8 + uVar9 * 4);
      iVar4 = *(int *)(iVar2 + iVar3 * 4);
      iVar5 = *(int *)(iVar2 + *local_8 * 4);
      if ((iVar3 != *local_c) ||
         (((iVar6 = *(int *)(iVar5 + 0x38), iVar6 != iVar3 &&
           ((iVar6 == -1 || (iVar6 != *(int *)(iVar4 + 0x38))))) ||
          ((*(uint *)(iVar5 + 0x3c) ^ 0x80000) != *(uint *)(iVar4 + 0x3c))))) {
        return 1;
      }
      local_8 = local_8 + 1;
      uVar9 = uVar9 + 1;
      local_c = local_c + 1;
      uVar8 = puVar1[2];
    } while (uVar9 < uVar7);
  }
  *puVar1 = uVar7 | 0x70000000;
  *(uint *)(*(int *)&this->field_0x100 + 4) = uVar7;
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchABS2
// Address: 101b1792   Size: 279 bytes
// Mangled: ?MatchABS2@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchABS2(void) */

long __thiscall D3DXShader::CShaderProgram::MatchABS2(CShaderProgram *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *local_1c;
  
  uVar10 = 0;
  uVar8 = **(uint **)&this->field_0x100 & 0xfffff;
  if (uVar8 != 0) {
    uVar1 = (*(uint **)&this->field_0x100)[2];
    iVar2 = *(int *)((int)&this->field_0x10 + 4);
    local_1c = (int *)(uVar1 + uVar8 * 4);
    piVar9 = (int *)(uVar1 + uVar8 * 8);
    do {
      iVar3 = *(int *)(uVar1 + uVar10 * 4);
      iVar4 = *(int *)(iVar2 + iVar3 * 4);
      iVar5 = *(int *)(iVar2 + *local_1c * 4);
      iVar6 = *(int *)(iVar2 + *piVar9 * 4);
      if (iVar3 != *local_1c) {
        return 1;
      }
      iVar3 = *(int *)(iVar5 + 0x38);
      if (iVar3 != *piVar9) {
        if (iVar3 == -1) {
          return 1;
        }
        if (iVar3 != *(int *)(iVar6 + 0x38)) {
          return 1;
        }
      }
      if ((*(uint *)(iVar5 + 0x3c) ^ 0x80000) != *(uint *)(iVar6 + 0x3c)) {
        return 1;
      }
      iVar3 = *(int *)(iVar4 + 0x38);
      if (iVar3 != *piVar9) {
        if (iVar3 == -1) {
          return 1;
        }
        if (iVar3 != *(int *)(iVar6 + 0x38)) {
          return 1;
        }
      }
      if ((*(uint *)(iVar4 + 0x3c) ^ 0x80000) != *(uint *)(iVar6 + 0x3c)) {
        return 1;
      }
      uVar10 = uVar10 + 1;
      local_1c = local_1c + 1;
      piVar9 = piVar9 + 1;
    } while (uVar10 < uVar8);
  }
  **(uint **)&this->field_0x100 = uVar8 | 0x70000000;
  *(uint *)(*(int *)&this->field_0x100 + 4) = uVar8;
  pvVar7 = *(void **)(*(int *)&this->field_0x100 + 8);
  memcpy(pvVar7,(void *)((int)pvVar7 + uVar8 * 8),uVar8 << 2);
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::FindComp
// Address: 101b18af   Size: 273 bytes
// Mangled: ?FindComp@CShaderProgram@D3DXShader@@IAEJIPAPAVCInstruction@2@PAI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::FindComp(unsigned int,class
   D3DXShader::CInstruction * *,unsigned int *) */

long __thiscall
D3DXShader::CShaderProgram::FindComp
          (CShaderProgram *this,uint param_1,CInstruction **param_2,uint *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  CInstruction *pCVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  
  iVar2 = *(int *)((int)&this->field_0x10 + 4);
  iVar3 = *(int *)(iVar2 + param_1 * 4);
  if ((*(int *)(iVar3 + 0x58) == *(int *)(iVar3 + 0x54)) && (*(int *)(iVar3 + 0x48) != -1)) {
    pCVar4 = *(CInstruction **)(*(int *)&this->field_0x18 + *(int *)(iVar3 + 0x48) * 4);
    if ((*(uint *)pCVar4->pad_0x0 & 0xfff00000) == 0x20400000) {
      uVar6 = 0;
      if (*(int *)((int)&pCVar4->field_0x8 + 4) != 0) {
        uVar7 = 0xffffffff;
        do {
          uVar5 = uVar6;
          if (*(uint *)(*(int *)&pCVar4->field_0x10 + uVar6 * 4) != param_1) {
            uVar5 = uVar7;
          }
          uVar6 = uVar6 + 1;
          uVar7 = uVar5;
        } while (uVar6 < *(uint *)((int)&pCVar4->field_0x8 + 4));
        if (uVar5 != 0xffffffff) {
          puVar8 = (uint *)(*(int *)&pCVar4->field_0x8 + uVar5 * 4);
          puVar1 = (uint *)(*(int *)&pCVar4->field_0x8 +
                           ((*(uint *)pCVar4->pad_0x0 & 0xfffff) + uVar5) * 4);
          uVar6 = *puVar1;
          if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 +
                                 *(int *)(*(int *)(iVar2 + uVar6 * 4) + 4) * 4) + 4) & 0x100) == 0)
          {
            uVar6 = *puVar8;
            if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 +
                                   *(int *)(*(int *)(iVar2 + uVar6 * 4) + 4) * 4) + 4) & 0x100) == 0
               ) {
              return 1;
            }
            puVar8 = puVar1;
          }
          if ((*(double *)(*(int *)(iVar2 + uVar6 * 4) + 0x20) == 1.0) &&
             ((*(uint *)(*(int *)(iVar2 + *puVar8 * 4) + 0x3c) & 0x1f0000) == 0x80000)) {
            *param_3 = *puVar8;
            *param_2 = pCVar4;
            return 0;
          }
        }
      }
    }
  }
  return 1;
}

// ==========================================================================
// D3DXShader::CShaderProgram::BuildLRP
// Address: 101b19c6   Size: 838 bytes
// Mangled: ?BuildLRP@CShaderProgram@D3DXShader@@IAEJPAI000PAVCInstruction@2@1I@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::BuildLRP(unsigned int *,unsigned int
   *,unsigned int *,unsigned int *,class D3DXShader::CInstruction *,class D3DXShader::CInstruction
   *,unsigned int) */

long __thiscall
D3DXShader::CShaderProgram::BuildLRP
          (CShaderProgram *this,uint *param_1,uint *param_2,uint *param_3,uint *param_4,
          CInstruction *param_5,CInstruction *param_6,uint param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CNodeVariable *this_00;
  undefined4 *puVar4;
  bool bVar5;
  long lVar6;
  CInstruction *pCVar7;
  int iVar8;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint *puVar9;
  CD3DXNEW *unaff_ESI;
  uint uVar10;
  uint unaff_EDI;
  uint uVar11;
  size_t sVar12;
  bool bVar13;
  CInstruction *pCVar14;
  undefined4 uVar15;
  uint local_2c;
  uint local_28 [4];
  CInstruction *local_18 [4];
  CInstruction *local_8;
  
  local_8 = (CInstruction *)(___security_cookie ^ (uint)(local_18 + 5));
  local_18[0] = (CInstruction *)0x0;
  uVar10 = *(uint *)param_5->pad_0x0 & 0xfffff;
  local_18[1] = (CInstruction *)0x0;
  local_18[2] = (CInstruction *)0x0;
  local_18[3] = (CInstruction *)0x0;
  if ((*(uint *)((int)&this->field_0x68 + 4) & 0x2000000) == 0) {
    uVar11 = 0;
    if (uVar10 != 0) {
      do {
        lVar6 = FindComp(this,param_1[uVar11],local_18 + uVar11,local_28 + uVar11);
        if (lVar6 != 0) goto LAB_101b1cfb;
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar10);
      local_2c = 0;
      iVar8 = *(int *)((int)&this->field_0x10 + 4);
      puVar9 = param_3;
      do {
        if (((*(uint *)(*(int *)(iVar8 + *(int *)(((int)local_28 - (int)param_3) + (int)puVar9) * 4)
                       + 0x38) != *puVar9) ||
            ((*(uint *)(*(int *)(iVar8 + *puVar9 * 4) + 0x3c) & 0x1f0000) != 0)) ||
           (*(CInstruction **)(((int)local_18 - (int)param_3) + (int)puVar9) != local_18[0]))
        goto LAB_101b1cfb;
        puVar9 = puVar9 + 1;
        local_2c = local_2c + 1;
      } while (local_2c < uVar10);
    }
    local_2c = 0;
    if (*(int *)((int)&local_18[0]->field_0x8 + 4) != 0) {
      do {
        uVar11 = 0;
        if (uVar10 == 0) goto LAB_101b1cfb;
        bVar13 = true;
        do {
          bVar5 = false;
          if (*(uint *)(*(int *)&local_18[0]->field_0x10 + local_2c * 4) != param_1[uVar11]) {
            bVar5 = bVar13;
          }
          uVar11 = uVar11 + 1;
          bVar13 = bVar5;
        } while (uVar11 < uVar10);
        if (bVar5) goto LAB_101b1cfb;
        local_2c = local_2c + 1;
      } while (local_2c < *(uint *)((int)&local_18[0]->field_0x8 + 4));
    }
  }
  else {
    uVar11 = 0;
    if (uVar10 != 0) {
      iVar8 = *(int *)((int)&this->field_0x10 + 4);
      puVar9 = param_3;
      do {
        iVar1 = *(int *)(iVar8 + *(int *)(((int)param_1 - (int)param_3) + (int)puVar9) * 4);
        if ((((*(uint *)(iVar1 + 0x38) != *puVar9) ||
             ((*(uint *)(iVar1 + 0x3c) & 0x1f0000) != 0x10000)) ||
            (puVar4 = *(undefined4 **)(iVar8 + *puVar9 * 4), (puVar4[0xf] & 0x1f0000) != 0)) ||
           (((puVar4[0xf] & 0x200) == 0 && (((byte)*puVar4 & 0x14) != 0x14)))) goto LAB_101b1cfb;
        uVar11 = uVar11 + 1;
        puVar9 = puVar9 + 1;
      } while (uVar11 < uVar10);
    }
  }
  pCVar7 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
  if ((((pCVar7 != (CInstruction *)0x0) &&
       (pCVar7 = (CInstruction *)CInstruction::CInstruction(pCVar7), pCVar7 != (CInstruction *)0x0))
      && (lVar6 = CInstruction::Initialize(pCVar7,uVar10 | 0x70100000,uVar10 * 3,uVar10,0),
         -1 < lVar6)) && (lVar6 = CInstruction::Instance(pCVar7,param_5), -1 < lVar6)) {
    sVar12 = uVar10 * 4;
    memcpy(*(void **)&pCVar7->field_0x10,*(void **)&param_6->field_0x10,sVar12);
    memcpy(*(void **)&pCVar7->field_0x8,param_3,sVar12);
    memcpy((void *)(*(int *)&pCVar7->field_0x8 + uVar10 * 8),param_2,sVar12);
    memcpy((void *)(*(int *)&pCVar7->field_0x8 + sVar12),param_4,sVar12);
    iVar8 = *(int *)((int)&this->field_0x10 + 4);
    iVar1 = *(int *)(iVar8 + **(int **)&pCVar7->field_0x10 * 4);
    iVar2 = *(int *)(iVar8 + **(int **)&pCVar7->field_0x8 * 4);
    iVar3 = *(int *)(iVar1 + 4);
    bVar13 = false;
    iVar8 = *(int *)(iVar8 + (*(int **)&pCVar7->field_0x8)[uVar10 * 2] * 4);
    if ((((iVar3 == *(int *)(iVar2 + 4)) && (*(int *)(iVar1 + 0xc) == *(int *)(iVar2 + 0xc))) ||
        ((iVar3 == *(int *)(iVar8 + 4) && (*(int *)(iVar1 + 0xc) == *(int *)(iVar8 + 0xc))))) ||
       (iVar3 != *(int *)&this->field_0x88)) {
      bVar13 = (*(uint *)((int)&this->field_0x68 + 4) & 0x2000000) == 0;
    }
    uVar15 = 0;
    this_00 = this->vftable->ShowCursor;
    pCVar14 = pCVar7;
    CNodeVariable::Print(this_00);
    iVar8 = (*(code *)this_00)(pCVar14,uVar15);
    uVar10 = extraout_ECX;
    if ((iVar8 != 0) ||
       (((uVar10 = *(uint *)(iVar1 + 4),
         (*(byte *)(*(int *)(*(int *)&this->field_0x10 + uVar10 * 4) + 4) & 0x20) != 0 || (bVar13))
        && ((*(uint *)((int)&this->field_0x68 + 4) & 0x2000000) == 0)))) {
      CInstruction::_scalar_deleting_destructor_(pCVar7,uVar10);
    }
    else {
      lVar6 = CInstruction::Initialize
                        (*(CInstruction **)(*(int *)&this->field_0x18 + param_7 * 4),pCVar7);
      if (-1 < lVar6) {
        CInstruction::_scalar_deleting_destructor_(pCVar7,extraout_ECX_00);
        *(undefined4 *)param_5->pad_0x0 = 0;
        if (local_18[0] != (CInstruction *)0x0) {
          *(undefined4 *)local_18[0]->pad_0x0 = 0;
        }
      }
    }
  }
LAB_101b1cfb:
  lVar6 = __security_check_cookie((uint)local_8 ^ (uint)(local_18 + 5));
  return lVar6;
}

// ==========================================================================
// D3DXShader::CShaderProgram::ValidModifier
// Address: 101b1d12   Size: 119 bytes
// Mangled: ?ValidModifier@CShaderProgram@D3DXShader@@IAEJI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::ValidModifier(unsigned int) */

long __thiscall D3DXShader::CShaderProgram::ValidModifier(CShaderProgram *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  
  iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + param_1 * 4);
  uVar5 = *(uint *)(iVar1 + 0x54);
  if (((uVar5 != 0xffffffff) && ((*(uint *)((int)&this->field_0x68 + 4) & 0x20000000) == 0)) &&
     (uVar2 = *(uint *)(iVar1 + 0x58), uVar5 <= uVar2)) {
    piVar6 = (int *)(*(int *)&this->field_0x18 + uVar5 * 4);
    do {
      puVar3 = (uint *)*piVar6;
      if ((*puVar3 & 0xf0000000) == 0x60000000) {
        uVar7 = 0;
        if (puVar3[1] != 0) {
          puVar4 = (uint *)puVar3[2];
          do {
            if (*puVar4 == param_1) {
              return 1;
            }
            uVar7 = uVar7 + 1;
            puVar4 = puVar4 + 1;
          } while (uVar7 < puVar3[1]);
        }
      }
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar5 <= uVar2);
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchLRP
// Address: 101b1d8f   Size: 439 bytes
// Mangled: ?MatchLRP@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchLRP(void) */

long __thiscall D3DXShader::CShaderProgram::MatchLRP(CShaderProgram *this)

{
  uint *puVar1;
  uint *puVar2;
  CInstruction *pCVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  int *local_1c;
  int *local_18;
  CInstruction *local_14 [2];
  CInstruction *local_c;
  CInstruction *local_8;
  
  local_8 = (CInstruction *)(___security_cookie ^ (uint)(local_14 + 4));
  pCVar3 = *(CInstruction **)&this->field_0x100;
  uVar8 = *(uint *)pCVar3->pad_0x0 & 0xfffff;
  if ((*(uint *)pCVar3->pad_0x0 & 0xfff00000) == 0x70300000) {
    uVar4 = *(uint *)((int)&this->field_0xf8 + 4);
    lVar7 = FindMatchUp(this,uVar8 | 0x20500000,pCVar3,local_14,uVar8);
    if ((lVar7 != 1) && (local_c != (CInstruction *)0x0)) {
      uVar9 = 0;
      if (uVar8 != 0) {
        local_18 = *(int **)&local_c->field_0x10;
        local_1c = (int *)(*(int *)&pCVar3->field_0x8 + uVar8 * 8);
        do {
          if (*local_1c != *local_18) goto LAB_101b1f37;
          uVar9 = uVar9 + 1;
          local_18 = local_18 + 1;
          local_1c = local_1c + 1;
        } while (uVar9 < uVar8);
      }
      puVar5 = *(uint **)&pCVar3->field_0x8;
      puVar1 = puVar5 + uVar8;
      puVar6 = *(uint **)&local_c->field_0x8;
      puVar2 = puVar6 + uVar8;
      lVar7 = BuildLRP(this,puVar5,puVar1,puVar6,puVar2,local_c,pCVar3,uVar4);
      if ((((lVar7 != 0) &&
           (lVar7 = BuildLRP(this,puVar1,puVar5,puVar6,puVar2,local_c,pCVar3,uVar4), lVar7 != 0)) &&
          (lVar7 = BuildLRP(this,puVar5,puVar1,puVar2,puVar6,local_c,pCVar3,uVar4), lVar7 != 0)) &&
         (((lVar7 = BuildLRP(this,puVar1,puVar5,puVar2,puVar6,local_c,pCVar3,uVar4), lVar7 != 0 &&
           (lVar7 = BuildLRP(this,puVar6,puVar2,puVar5,puVar1,local_c,pCVar3,uVar4), lVar7 != 0)) &&
          ((lVar7 = BuildLRP(this,puVar2,puVar6,puVar5,puVar1,local_c,pCVar3,uVar4), lVar7 != 0 &&
           (lVar7 = BuildLRP(this,puVar6,puVar2,puVar1,puVar5,local_c,pCVar3,uVar4), lVar7 != 0)))))
         ) {
        BuildLRP(this,puVar2,puVar6,puVar1,puVar5,local_c,pCVar3,uVar4);
      }
    }
  }
LAB_101b1f37:
  lVar7 = __security_check_cookie((uint)local_8 ^ (uint)(local_14 + 4));
  return lVar7;
}

// ==========================================================================
// D3DXShader::CShaderProgram::MatchLRP2
// Address: 101b1f4c   Size: 1128 bytes
// Mangled: ?MatchLRP2@CShaderProgram@D3DXShader@@IAEJH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::MatchLRP2(int) */

long __thiscall D3DXShader::CShaderProgram::MatchLRP2(CShaderProgram *this,int param_1)

{
  CInstruction **ppCVar1;
  int iVar2;
  CNodeVariable *this_00;
  long lVar3;
  CInstruction *pCVar4;
  int iVar5;
  int iVar6;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  int extraout_EDX;
  CD3DXNEW *unaff_ESI;
  uint uVar7;
  uint unaff_EDI;
  uint uVar8;
  size_t sVar9;
  bool bVar10;
  CInstruction *pCVar11;
  undefined4 uVar12;
  uint *local_118;
  uint local_114;
  uint local_10c;
  undefined1 *local_108;
  uint local_104;
  uint *local_100;
  CInstruction *local_fc;
  uint local_f8 [4];
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  int local_c8 [28];
  CInstruction *local_58 [16];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_10c = 0;
  local_18[0] = 0;
  local_18[2] = 2;
  local_18[1] = 1;
  local_18[3] = 3;
  uVar8 = *(uint *)(*(CInstruction **)&this->field_0x100)->pad_0x0 & 0xfffff;
  local_104 = uVar8;
  lVar3 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                           (D3DX_MATCHENTRY *)&DAT_10035788,local_58,&local_10c,local_f8,local_18,
                           uVar8,param_1);
  if ((lVar3 == 0) ||
     (lVar3 = MatchComplexTree(this,*(CInstruction **)&this->field_0x100,
                               (D3DX_MATCHENTRY *)&DAT_100357e8,local_58,&local_10c,local_f8,
                               local_18,uVar8,param_1), lVar3 == 0)) {
    local_118 = local_f8;
    local_108 = local_e8;
    local_114 = 0;
    do {
      uVar7 = 0;
      if (uVar8 != 0) {
        iVar6 = *(int *)((int)&this->field_0x10 + 4);
        local_100 = local_118;
        do {
          local_fc = (CInstruction *)*local_100;
          iVar2 = *(int *)(iVar6 + (int)local_fc * 4);
          iVar5 = *(int *)(iVar6 + local_c8[uVar7] * 4);
          if (*(int *)((int)&this->field_0x68 + 4) << 6 < 0) {
            if ((*(uint *)(iVar5 + 0x3c) ^ *(uint *)(iVar2 + 0x3c)) != 0x80000) break;
            bVar10 = *(CInstruction **)(iVar5 + 0x38) == local_fc;
          }
          else {
            if ((((*(int *)(iVar2 + 4) != *(int *)(iVar5 + 4)) ||
                 (*(int *)(iVar2 + 8) != *(int *)(iVar5 + 8))) ||
                (*(int *)(iVar2 + 0xc) != *(int *)(iVar5 + 0xc))) ||
               (*(int *)(iVar2 + 0x10) != *(int *)(iVar5 + 0x10))) break;
            bVar10 = (*(uint *)(iVar5 + 0x3c) ^ *(uint *)(iVar2 + 0x3c)) == 0x80000;
          }
          if (!bVar10) break;
          uVar7 = uVar7 + 1;
          local_100 = local_100 + 1;
        } while (uVar7 < uVar8);
      }
      if (uVar7 == uVar8) {
        pCVar4 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
        if ((pCVar4 == (CInstruction *)0x0) ||
           (pCVar4 = (CInstruction *)CInstruction::CInstruction(pCVar4), local_fc = pCVar4,
           pCVar4 == (CInstruction *)0x0)) break;
        lVar3 = CInstruction::Initialize(pCVar4,uVar8 | 0x70100000,uVar8 * 3,uVar8,0);
        uVar7 = extraout_ECX;
        if ((lVar3 < 0) ||
           (lVar3 = CInstruction::Instance(pCVar4,*(CInstruction **)&this->field_0x100),
           uVar7 = extraout_ECX_00, lVar3 < 0)) {
          CInstruction::_scalar_deleting_destructor_(pCVar4,uVar7);
          break;
        }
        sVar9 = uVar8 * 4;
        memcpy(*(void **)&pCVar4->field_0x10,*(void **)(*(int *)&this->field_0x100 + 0x10),sVar9);
        memcpy(*(void **)&pCVar4->field_0x8,local_d8,sVar9);
        memcpy((void *)(*(int *)&pCVar4->field_0x8 + sVar9),local_108,sVar9);
        pCVar4 = local_fc;
        uVar8 = local_104;
        memcpy((void *)(*(int *)&local_fc->field_0x8 + local_104 * 8),local_c8,sVar9);
        iVar6 = *(int *)((int)&this->field_0x10 + 4);
        iVar2 = *(int *)(iVar6 + **(int **)&pCVar4->field_0x10 * 4);
        local_fc = *(CInstruction **)(iVar6 + **(int **)&pCVar4->field_0x8 * 4);
        bVar10 = false;
        iVar6 = *(int *)(iVar6 + (*(int **)&pCVar4->field_0x8)[uVar8 * 2] * 4);
        iVar5 = *(int *)(iVar2 + 4);
        if (iVar5 == *(int *)(local_fc->pad_0x0 + 4)) {
          if (*(int *)(iVar2 + 0xc) != *(int *)((int)&local_fc->field_0x8 + 4)) {
            iVar5 = *(int *)(iVar2 + 4);
            goto LAB_101b21f0;
          }
LAB_101b220e:
          bVar10 = (*(uint *)((int)&this->field_0x68 + 4) & 0x2000000) == 0;
        }
        else {
LAB_101b21f0:
          if (iVar5 == *(int *)(iVar6 + 4)) {
            if (*(int *)(iVar2 + 0xc) == *(int *)(iVar6 + 0xc)) goto LAB_101b220e;
            iVar5 = *(int *)(iVar2 + 4);
          }
          if (iVar5 != *(int *)&this->field_0x88) goto LAB_101b220e;
        }
        uVar12 = 0;
        this_00 = this->vftable->ShowCursor;
        pCVar11 = pCVar4;
        CNodeVariable::Print(this_00);
        iVar6 = (*(code *)this_00)(pCVar11,uVar12);
        uVar8 = extraout_ECX_01;
        if ((iVar6 == 0) &&
           (((uVar8 = *(uint *)(iVar2 + 4),
             (*(byte *)(*(int *)(*(int *)&this->field_0x10 + uVar8 * 4) + 4) & 0x20) == 0 &&
             (!bVar10)) || ((*(uint *)((int)&this->field_0x68 + 4) & 0x2000000) != 0)))) {
          local_104 = 0;
          if (param_1 == 0) {
            local_104 = *(uint *)local_58[0]->pad_0x0;
            *(undefined4 *)local_58[0]->pad_0x0 = 0;
          }
          if ((((*(uint *)((int)&this->field_0x68 + 4) & 0x2000000) == 0) ||
              ((*(uint *)((int)&local_fc->field_0x38 + 4) & 0x200) != 0)) ||
             (((byte)*(undefined4 *)local_fc->pad_0x0 & 0x14) == 0x14)) {
            if (param_1 == 0) {
              uVar8 = 0;
              if (local_10c != 0) {
                do {
                  ppCVar1 = local_58 + uVar8;
                  uVar8 = uVar8 + 1;
                  *(undefined4 *)(*ppCVar1)->pad_0x0 = 0;
                } while (uVar8 < local_10c);
              }
              pCVar11 = *(CInstruction **)
                         (*(int *)&this->field_0x18 + *(int *)((int)&this->field_0xf8 + 4) * 4);
              if (pCVar11 != (CInstruction *)0x0) {
                CInstruction::_scalar_deleting_destructor_(pCVar11,(uint)pCVar11);
              }
              *(CInstruction **)
               (*(int *)&this->field_0x18 + *(int *)((int)&this->field_0xf8 + 4) * 4) = pCVar4;
            }
            else {
              CInstruction::Initialize(*(CInstruction **)&this->field_0x100,pCVar4);
              CInstruction::_scalar_deleting_destructor_(pCVar4,extraout_ECX_02);
              if (-1 < extraout_EDX) {
                CInstruction::Instance
                          (*(CInstruction **)&this->field_0x100,*(CInstruction **)&this->field_0x100
                          );
              }
            }
          }
          else {
            CInstruction::_scalar_deleting_destructor_(pCVar4,param_1);
            CProgram::Warning(*(CProgram **)&this->field_0x100,(CNode *)this,
                              *(uint *)((int)&(*(CProgram **)&this->field_0x100)->field_0x38 + 4),
                              (char *)0x125f,"cannot match lerp because lerp factor is not _sat\'d")
            ;
            *(uint *)local_58[0]->pad_0x0 = local_104;
          }
          break;
        }
        CInstruction::_scalar_deleting_destructor_(pCVar4,uVar8);
        uVar8 = local_104;
      }
      local_114 = local_114 + 1;
      local_118 = local_118 + 4;
      local_108 = local_108 + -0x10;
    } while (local_114 < 2);
  }
  lVar3 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::Scan
// Address: 101b23ba   Size: 547 bytes
// Mangled: ?Scan@CShaderProgram@D3DXShader@@IAEJPAIPAHIH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::Scan(unsigned int *,int *,unsigned
   int,int) */

long __thiscall
D3DXShader::CShaderProgram::Scan
          (CShaderProgram *this,uint *param_1,int *param_2,uint param_3,int param_4)

{
  uint *puVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint local_c;
  int local_8;
  
  if (param_3 < 0x1f) {
    uVar4 = *(uint *)((int)&this->field_0xf8 + 4);
    if (uVar4 < *(uint *)((int)&this->field_0x8 + 4)) {
      do {
        puVar1 = *(uint **)(*(int *)&this->field_0x18 + uVar4 * 4);
        uVar6 = *puVar1 & 0xfff00000;
        if ((uVar6 == 0x73400000) ||
           ((param_4 != 0 && ((uVar6 == 0x73100000 || (uVar6 == 0x73300000)))))) break;
        if ((uVar6 == 0x73000000) ||
           (((uVar6 == 0x73300000 || (uVar6 == 0x73100000)) || (uVar6 == 0x73200000)))) {
          local_8 = 1;
          if ((uVar6 == 0x73100000) || (uVar6 == 0x73200000)) {
            local_8 = 0;
          }
          bVar2 = false;
          if (param_3 != 0) {
            local_c = param_3;
            piVar3 = param_2;
            do {
              piVar3 = piVar3 + 1;
              if ((*(int *)puVar1[4] == *(int *)(((int)param_1 - (int)param_2) + (int)piVar3)) &&
                 (*piVar3 == local_8)) {
                bVar2 = true;
              }
              local_c = local_c - 1;
            } while (local_c != 0);
            if (bVar2) {
              if ((uVar6 == 0x73000000) || (uVar6 == 0x73200000)) {
                uVar4 = 0;
              }
              else {
                uVar4 = 0x73400000;
              }
              *puVar1 = uVar4;
              piVar3 = (int *)((int)&this->field_0xf8 + 4);
              *piVar3 = *piVar3 + 1;
              param_1[param_3 + 1] = param_1[param_3];
              param_2[param_3 + 1] = param_2[param_3];
              Scan(this,param_1,param_2,param_3 + 1,1);
              puVar1 = *(uint **)(*(int *)&this->field_0x18 +
                                 *(int *)((int)&this->field_0xf8 + 4) * 4);
              uVar4 = *puVar1 & 0xfff00000;
              if (uVar4 == 0x73400000) {
                *puVar1 = 0;
              }
              else if (uVar4 == 0x73100000) {
                *puVar1 = 0x73200001;
              }
              else if (uVar4 == 0x73300000) {
                *puVar1 = 0x73000001;
              }
              goto LAB_101b2587;
            }
          }
          if ((uVar6 == 0x73000000) || (uVar6 == 0x73200000)) {
            *(uint *)((int)&this->field_0xf8 + 4) = uVar4 + 1;
            param_1[param_3 + 1] = *(uint *)puVar1[4];
            param_2[param_3 + 1] = local_8;
            Scan(this,param_1,param_2,param_3 + 1,0);
          }
        }
LAB_101b2587:
        uVar4 = *(uint *)((int)&this->field_0xf8 + 4);
        if (*(uint *)((int)&this->field_0x8 + 4) <= uVar4) goto LAB_101b25d1;
        uVar6 = **(uint **)(*(int *)&this->field_0x18 + uVar4 * 4) & 0xfff00000;
        if ((uVar6 == 0x73100000) || (uVar6 == 0x73300000)) {
          param_2[param_3] = (uint)(param_2[param_3] == 0);
        }
        uVar4 = uVar4 + 1;
        *(uint *)((int)&this->field_0xf8 + 4) = uVar4;
      } while (uVar4 < *(uint *)((int)&this->field_0x8 + 4));
    }
    lVar5 = 0;
  }
  else {
LAB_101b25d1:
    lVar5 = -0x7fffbffb;
  }
  return lVar5;
}

// ==========================================================================
// D3DXShader::CShaderProgram::RFC_Convert
// Address: 101b25e3   Size: 660 bytes
// Mangled: ?RFC_Convert@CShaderProgram@D3DXShader@@AAEJPBDKPAVCArgument@2@PAI@Z
// ==========================================================================
/* private: long __thiscall D3DXShader::CShaderProgram::RFC_Convert(char const *,unsigned long,class
   D3DXShader::CArgument *,unsigned int *) */

long __thiscall
D3DXShader::CShaderProgram::RFC_Convert
          (CShaderProgram *this,char *param_1,ulong param_2,CArgument *param_3,uint *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  CArgument *pCVar3;
  int iVar4;
  CInstruction *pCVar5;
  undefined4 uVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int extraout_ECX;
  int extraout_ECX_00;
  uint uVar12;
  undefined4 unaff_EDI;
  uint local_10;
  
  if (*(int *)&param_3->field_0x30 == -1) {
    puVar1 = *(undefined4 **)(*(int *)&this->field_0x10 + *(int *)(param_3->pad_0x0 + 4) * 4);
    if ((puVar1[1] & 0x800) != 0) {
      param_1 = (char *)*puVar1;
    }
    uVar9 = CBaseProgram::AddPool
                      ((CBaseProgram *)this,param_1,puVar1[1] | param_2 | 0x40,0xffffffff,
                       (uint)param_1);
    if (uVar9 == 0xffffffff) {
      return -0x7ff8fff2;
    }
    if ((puVar1[1] & 0x100) != 0) {
      uVar9 = CBaseProgram::AddArgument
                        ((CBaseProgram *)this,uVar9,*(uint *)((int)&param_3->field_0x60 + 4),0,
                         (double)CONCAT44(unaff_EDI,(int)((ulonglong)param_3->field_0x20 >> 0x20)));
      *(uint *)&param_3->field_0x30 = uVar9;
      if (uVar9 == 0xffffffff) {
        return -0x7ff8fff2;
      }
      *param_4 = uVar9;
      CArgument::Instance(*(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + uVar9 * 4),param_3)
      ;
      return 0;
    }
    uVar2 = *(uint *)&this->field_0x8;
    bVar7 = false;
    bVar8 = false;
    local_10 = 0;
    if (uVar2 != 0) {
      do {
        pCVar3 = *(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + local_10 * 4);
        if ((((*(int *)(pCVar3->pad_0x0 + 4) == *(int *)(param_3->pad_0x0 + 4)) &&
             (*(int *)&pCVar3->field_0x60 == *(int *)&param_3->field_0x60)) &&
            (*(int *)&pCVar3->field_0x60 != 0)) && (*(int *)&pCVar3->field_0x8 == -1)) {
LAB_101b26b1:
          uVar10 = CBaseProgram::AddArgument
                             ((CBaseProgram *)this,uVar9,*(uint *)((int)&pCVar3->field_0x60 + 4),0,
                              (double)CONCAT44(unaff_EDI,
                                               (int)((ulonglong)pCVar3->field_0x20 >> 0x20)));
          *(uint *)&pCVar3->field_0x30 = uVar10;
          if (uVar10 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          CArgument::Instance(*(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + uVar10 * 4),
                              pCVar3);
          *(int *)(extraout_ECX + 0x70) = *(int *)(extraout_ECX + 100) << 2;
          bVar7 = bVar8;
          if (*(int *)((int)&pCVar3->field_0x40 + 4) != -1) {
            bVar7 = true;
            bVar8 = true;
          }
        }
        else if (param_3 == pCVar3) goto LAB_101b26b1;
        local_10 = local_10 + 1;
      } while (local_10 < uVar2);
    }
    iVar4 = *(int *)&this->field_0xe0;
    if ((iVar4 != 0) && (bVar7)) {
      if ((param_2 & 0x2000) == 0) {
        uVar9 = *(uint *)(iVar4 + 0xb8);
      }
      else {
        uVar9 = *(uint *)(iVar4 + 0xb4);
      }
      if (uVar9 == 0xffffffff) {
        return -0x7ff8fff2;
      }
      local_10 = 0;
      if (uVar2 != 0) {
        do {
          pCVar3 = *(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + local_10 * 4);
          if ((((*(int *)(pCVar3->pad_0x0 + 4) == *(int *)(param_3->pad_0x0 + 4)) &&
               (*(int *)&pCVar3->field_0x60 == *(int *)&param_3->field_0x60)) &&
              ((*(int *)&pCVar3->field_0x60 != 0 && (*(int *)&pCVar3->field_0x8 == -1)))) ||
             (param_3 == pCVar3)) {
            uVar10 = CBaseProgram::AddArgument
                               (*(CBaseProgram **)&this->field_0xe0,uVar9,
                                *(uint *)((int)&pCVar3->field_0x60 + 4),0,
                                (double)CONCAT44(unaff_EDI,
                                                 (int)((ulonglong)pCVar3->field_0x20 >> 0x20)));
            if (uVar10 == 0xffffffff) {
              return -0x7ff8fff2;
            }
            iVar4 = *(int *)((int)&pCVar3->field_0x40 + 4);
            if (iVar4 != -1) {
              iVar4 = *(int *)(*(int *)(*(int *)(*(int *)&this->field_0xe0 + 0x14) + iVar4 * 4) +
                              0x48);
              if ((iVar4 != -1) &&
                 (pCVar5 = *(CInstruction **)
                            (*(int *)(*(int *)&this->field_0xe0 + 0x18) + iVar4 * 4),
                 (*(uint *)pCVar5->pad_0x0 & 0xfff00000) == 0x10000000)) {
                uVar12 = 0;
                if (*(int *)((int)&pCVar5->field_0x8 + 4) != 0) {
                  piVar11 = *(int **)&pCVar5->field_0x10;
                  do {
                    if (*piVar11 == *(int *)((int)&pCVar3->field_0x40 + 4)) break;
                    uVar12 = uVar12 + 1;
                    piVar11 = piVar11 + 1;
                  } while (uVar12 < *(uint *)((int)&pCVar5->field_0x8 + 4));
                }
                uVar6 = *(undefined4 *)(*(int *)&pCVar5->field_0x8 + uVar12 * 4);
                uVar12 = CBaseProgram::AddInstruction
                                   (*(CBaseProgram **)&this->field_0xe0,0x10000001,1,1);
                if (uVar12 == 0xffffffff) {
                  return -0x7ff8fff2;
                }
                CInstruction::Instance
                          (*(CInstruction **)
                            (*(int *)(*(int *)&this->field_0xe0 + 0x18) + uVar12 * 4),pCVar5);
                **(uint **)(extraout_ECX_00 + 0x10) = uVar10;
                **(undefined4 **)(extraout_ECX_00 + 8) = uVar6;
                *(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                  *(int *)&pCVar3->field_0x30 * 4) + 0x44) = uVar10;
              }
            }
          }
          local_10 = local_10 + 1;
        } while (local_10 < uVar2);
      }
    }
  }
  *param_4 = *(uint *)&param_3->field_0x30;
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::Reschedule_Exchange
// Address: 101b287d   Size: 75 bytes
// Mangled: ?Reschedule_Exchange@CShaderProgram@D3DXShader@@AAEJII@Z
// ==========================================================================
/* private: long __thiscall D3DXShader::CShaderProgram::Reschedule_Exchange(unsigned int,unsigned
   int) */

long __thiscall
D3DXShader::CShaderProgram::Reschedule_Exchange(CShaderProgram *this,uint param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)&this->field_0x18 + param_2 * 4);
  if (param_2 < param_1) {
    do {
      *(undefined4 *)(*(int *)&this->field_0x18 + param_2 * 4) =
           *(undefined4 *)(*(int *)&this->field_0x18 + 4 + param_2 * 4);
      param_2 = param_2 + 1;
    } while (param_2 < param_1);
  }
  else {
    for (; param_1 < param_2; param_2 = param_2 - 1) {
      *(undefined4 *)(*(int *)&this->field_0x18 + param_2 * 4) =
           *(undefined4 *)(*(int *)&this->field_0x18 + -4 + param_2 * 4);
    }
  }
  *(undefined4 *)(*(int *)&this->field_0x18 + param_1 * 4) = uVar1;
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::Reschedule_FindCoissue
// Address: 101b28ce   Size: 537 bytes
// Mangled: ?Reschedule_FindCoissue@CShaderProgram@D3DXShader@@AAEJPAU_D3DXCP_DATA@2@PAPAVCInstruction@2@1IHH@Z
// ==========================================================================
/* private: long __thiscall D3DXShader::CShaderProgram::Reschedule_FindCoissue(struct
   D3DXShader::_D3DXCP_DATA *,class D3DXShader::CInstruction * *,class D3DXShader::CInstruction *
   *,unsigned int,int,int) */

long __thiscall
D3DXShader::CShaderProgram::Reschedule_FindCoissue
          (CShaderProgram *this,_D3DXCP_DATA *param_1,CInstruction **param_2,CInstruction **param_3,
          uint param_4,int param_5,int param_6)

{
  CInstruction *pCVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint *extraout_EDX;
  long lVar6;
  int *piVar7;
  uint uVar8;
  int *local_14;
  long local_c;
  int local_8;
  
  lVar6 = 1;
  local_c = 1;
  if ((((param_4 == 0) ||
       (iVar2 = CInstruction::IsFlowControl
                          (*(CInstruction **)(*(int *)&this->field_0x18 + -4 + param_4 * 4)),
       iVar2 != 0)) || ((*extraout_EDX & 0xf0000000) == 0x60000000)) ||
     ((*extraout_EDX & 0xfff00000) == 0x11000000)) {
    lVar6 = 1;
  }
  else {
    for (uVar8 = param_4 - 1; -1 < (int)uVar8; uVar8 = uVar8 - 1) {
      pCVar1 = *(CInstruction **)(*(int *)&this->field_0x18 + uVar8 * 4);
      if (*(uint *)((int)&pCVar1->field_0x20 + 4) != param_4) {
        uVar5 = *(uint *)pCVar1->pad_0x0 & 0xfff00000;
        if (uVar5 != 0) {
          if (((*(uint *)pCVar1->pad_0x0 & 0xf0000000) == 0x60000000) || (uVar5 == 0x11000000))
          break;
          ColorParents(this,param_3,pCVar1,param_4);
          local_8 = 0;
          iVar2 = *(int *)((int)&pCVar1->field_0x8 + 4);
          uVar5 = (uint)((*(uint *)pCVar1->pad_0x0 & 0xfff00000) == 0x50000000);
          if (iVar2 != 0) {
            local_14 = *(int **)&pCVar1->field_0x10;
            do {
              iVar3 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + *local_14 * 4);
              if (*(int *)((int)&this->field_0x68 + 4) << 3 < 0) {
                iVar3 = *(int *)(iVar3 + 0x10);
              }
              else {
                iVar3 = *(int *)(*(int *)(param_1 + 0x14) +
                                (*(int *)(iVar3 + 0x10) + *(int *)(iVar3 + 0xc) * 4) * 4);
              }
              if (iVar3 == 3) {
                local_8 = 1;
              }
              else {
                uVar5 = 1;
              }
              local_14 = local_14 + 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
            lVar6 = local_c;
          }
          if ((uVar5 != param_5) && (local_8 != param_6)) {
            lVar6 = Reschedule_Exchange(this,param_4 - 1,uVar8);
            if (-1 < lVar6) {
              if ((*(uint *)((int)&this->field_0x68 + 4) & 0x10000000) == 0) {
                lVar4 = CProgram::CompactPool_Process((CProgram *)this,param_1,0);
                if (lVar4 < 0) {
LAB_101b2aae:
                  memcpy(*(void **)&this->field_0x18,param_2,
                         *(int *)((int)&this->field_0x8 + 4) << 2);
                  local_c = lVar6;
                  goto LAB_101b2ac6;
                }
                iVar2 = *(int *)((int)&pCVar1->field_0x8 + 4);
                if (iVar2 != 0) {
                  piVar7 = *(int **)&pCVar1->field_0x10;
                  do {
                    iVar3 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar7 * 4);
                    if (*(int *)(*(int *)(param_1 + 0x14) +
                                (*(int *)(iVar3 + 0x10) + *(int *)(iVar3 + 0xc) * 4) * 4) == 3) {
                      local_8 = 1;
                    }
                    else {
                      uVar5 = 1;
                    }
                    piVar7 = piVar7 + 1;
                    iVar2 = iVar2 + -1;
                  } while (iVar2 != 0);
                  if ((uVar5 == param_5) || (local_8 == param_6)) goto LAB_101b2aae;
                }
              }
              lVar6 = 0;
            }
            break;
          }
        }
      }
LAB_101b2ac6:
    }
  }
  return lVar6;
}

// ==========================================================================
// D3DXShader::CShaderProgram::Reschedule_FindPair
// Address: 101b2aed   Size: 324 bytes
// Mangled: ?Reschedule_FindPair@CShaderProgram@D3DXShader@@AAEJPAU_D3DXCP_DATA@2@0PAPAVCInstruction@2@1IH@Z
// ==========================================================================
/* private: long __thiscall D3DXShader::CShaderProgram::Reschedule_FindPair(struct
   D3DXShader::_D3DXCP_DATA *,struct D3DXShader::_D3DXCP_DATA *,class D3DXShader::CInstruction *
   *,class D3DXShader::CInstruction * *,unsigned int,int) */

long __thiscall
D3DXShader::CShaderProgram::Reschedule_FindPair
          (CShaderProgram *this,_D3DXCP_DATA *param_1,_D3DXCP_DATA *param_2,CInstruction **param_3,
          CInstruction **param_4,uint param_5,int param_6)

{
  CInstruction *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint *extraout_EDX;
  CInstruction *extraout_EDX_00;
  uint uVar5;
  
  if (((param_5 != 0) &&
      (iVar3 = CInstruction::IsFlowControl
                         (*(CInstruction **)(*(int *)&this->field_0x18 + -4 + param_5 * 4)),
      iVar3 == 0)) && ((*extraout_EDX & 0xf0000000) != 0x60000000)) {
    uVar5 = param_5;
    do {
      uVar5 = uVar5 - 1;
      this_00 = *(CInstruction **)(*(int *)&this->field_0x18 + uVar5 * 4);
      if ((*(uint *)((int)&this_00->field_0x20 + 4) != param_5) &&
         ((*(uint *)this_00->pad_0x0 & 0xfff00000) != 0)) {
        if ((*(uint *)this_00->pad_0x0 & 0xf0000000) == 0x60000000) {
          return 1;
        }
        iVar3 = CInstruction::IsFlowControl(this_00);
        if (iVar3 != 0) {
          return 1;
        }
        ColorParents(this,param_4,extraout_EDX_00,param_5);
        iVar3 = *(int *)(*(int *)&this->field_0x18 + -4 + param_5 * 4);
        if ((*(int *)(iVar3 + 0xc) != 0) &&
           (iVar1 = *(int *)(*(int *)&this->field_0x18 + uVar5 * 4), *(int *)(iVar1 + 0xc) != 0)) {
          iVar2 = *(int *)((int)&this->field_0x10 + 4);
          iVar3 = *(int *)(iVar2 + **(int **)(iVar3 + 0x10) * 4);
          iVar1 = *(int *)(iVar2 + **(int **)(iVar1 + 0x10) * 4);
          if (*(int *)(iVar3 + 0x14) != *(int *)(iVar1 + 0x14)) {
            return 1;
          }
          if (*(int *)(iVar3 + 0x18) != *(int *)(iVar1 + 0x18)) {
            return 1;
          }
          Reschedule_Exchange(this,param_5 - 1,uVar5);
          if ((((*(uint *)((int)&this->field_0x68 + 4) & 0x10000000) != 0) ||
              (lVar4 = CProgram::CompactPool_Process((CProgram *)this,param_1,0), -1 < lVar4)) &&
             ((param_6 == 0 ||
              (lVar4 = CProgram::CompactPool_Process((CProgram *)this,param_2,0), -1 < lVar4)))) {
            return 0;
          }
          Reschedule_Exchange(this,uVar5,param_5 - 1);
          ColorParents(this,param_4,this_00,param_5);
        }
      }
    } while (uVar5 != 0);
  }
  return 1;
}

// ==========================================================================
// D3DXShader::CShaderProgram::Reschedule
// Address: 101b2c40   Size: 881 bytes
// Mangled: ?Reschedule@CShaderProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CShaderProgram::Reschedule(void) */

long __thiscall D3DXShader::CShaderProgram::Reschedule(CShaderProgram *this)

{
  CInstruction *this_00;
  uint *puVar1;
  long lVar2;
  uint uVar3;
  CInstruction **ppCVar4;
  int iVar5;
  CProgram *extraout_ECX;
  CProgram *extraout_ECX_00;
  CProgram *extraout_ECX_01;
  CProgram *extraout_ECX_02;
  CProgram *extraout_ECX_03;
  CProgram *extraout_ECX_04;
  CProgram *extraout_ECX_05;
  CProgram *pCVar6;
  CProgram *extraout_ECX_06;
  CInstruction **extraout_ECX_07;
  CProgram *extraout_ECX_08;
  CProgram *extraout_ECX_09;
  CProgram *extraout_ECX_10;
  CProgram *this_01;
  CInstruction *extraout_EDX;
  CD3DXNEW *unaff_EBX;
  CProgram *pCVar7;
  uint unaff_EDI;
  int *piVar8;
  bool bVar9;
  int iVar10;
  _D3DXCP_DATA local_f4 [100];
  int local_90 [5];
  int local_7c;
  CShaderProgram *local_2c;
  int local_28;
  int local_24;
  CProgram *local_20;
  uint local_1c;
  CProgram *local_18;
  size_t local_14;
  CProgram *local_10;
  CInstruction **local_c;
  CInstruction **local_8;
  
  if ((*(byte *)((int)&this->field_0xc8 + 4) & 4) != 0) {
    return 1;
  }
  local_2c = this;
  lVar2 = CProgram::CompactInstructions((CProgram *)this);
  if (lVar2 < 0) {
    return lVar2;
  }
  lVar2 = CProgram::ParentChildInfo((CProgram *)this);
  if (lVar2 < 0) {
    return lVar2;
  }
  pCVar7 = *(CProgram **)((int)&this->field_0x8 + 4);
  local_8 = (CInstruction **)0x0;
  local_c = (CInstruction **)0x0;
  local_1c = 0;
  memset(local_90,0,100);
  memset(local_f4,0,100);
  if ((*(uint *)((int)&this->field_0x68 + 4) & 0x10000000) == 0) {
    if (*(int *)&this->field_0x30 != 0) {
      lVar2 = CProgram::CompactPool_Begin
                        ((CProgram *)this,local_f4,*(uint *)((int)&this->field_0x88 + 4),
                         *(uint *)&this->field_0x30);
      pCVar6 = extraout_ECX;
      if (lVar2 < 0) goto LAB_101b2f6f;
      uVar3 = CProgram::CompactPool_Process((CProgram *)this,local_f4,0);
      local_1c = ~uVar3 >> 0x1f;
    }
    lVar2 = CProgram::CompactPool_Begin
                      ((CProgram *)this,(_D3DXCP_DATA *)local_90,*(uint *)&this->field_0x88,
                       *(int *)((int)&this->field_0x28 + 4) - 1);
    pCVar6 = extraout_ECX_00;
    if ((lVar2 < 0) ||
       (lVar2 = CProgram::CompactPool_Process((CProgram *)this,(_D3DXCP_DATA *)local_90,0),
       pCVar6 = extraout_ECX_01, lVar2 < 0)) {
      CProgram::CompactPool_End(pCVar6,(_D3DXCP_DATA *)local_90);
      lVar2 = CProgram::CompactPool_Begin
                        ((CProgram *)this,(_D3DXCP_DATA *)local_90,*(uint *)&this->field_0x88,
                         *(uint *)((int)&this->field_0x28 + 4));
      pCVar6 = extraout_ECX_02;
      if ((lVar2 < 0) ||
         (lVar2 = CProgram::CompactPool_Process((CProgram *)this,(_D3DXCP_DATA *)local_90,0),
         pCVar6 = extraout_ECX_03, lVar2 < 0)) {
        if (lVar2 != -0x7ff8fff2) {
          lVar2 = 1;
        }
        goto LAB_101b2f6f;
      }
    }
  }
  ppCVar4 = operator_new(unaff_EDI,unaff_EBX);
  pCVar6 = extraout_ECX_04;
  local_8 = ppCVar4;
  if ((ppCVar4 == (CInstruction **)0x0) ||
     (local_c = operator_new(unaff_EDI,unaff_EBX), pCVar6 = extraout_ECX_05,
     local_c == (CInstruction **)0x0)) {
    lVar2 = -0x7ff8fff2;
  }
  else {
    local_14 = (int)pCVar7 << 2;
    memcpy(local_c,*(void **)&this->field_0x18,local_14);
    memcpy(ppCVar4,*(void **)&this->field_0x18,(int)pCVar7 << 2);
    pCVar6 = (CProgram *)0x0;
    if (pCVar7 != (CProgram *)0x0) {
      do {
        iVar5 = *(int *)(*(int *)&this->field_0x18 + (int)pCVar6 * 4);
        *(int *)&this->field_0x100 = iVar5;
        *(undefined4 *)(iVar5 + 0x24) = 0xffffffff;
        pCVar6 = (CProgram *)((int)&pCVar6->vftable + 1);
      } while (pCVar6 < pCVar7);
    }
LAB_101b2f61:
    pCVar7 = (CProgram *)((int)&pCVar7[-1].field_0xe0 + 7);
    local_20 = pCVar7;
    if (-1 < (int)pCVar7) {
      this_00 = *(CInstruction **)(*(int *)&this->field_0x18 + (int)pCVar7 * 4);
      *(CInstruction **)&this->field_0x100 = this_00;
      local_10 = (CProgram *)(*(uint *)this_00->pad_0x0 & 0xfff00000);
      pCVar6 = local_10;
      if ((((local_10 != (CProgram *)0x0) &&
           ((*(uint *)this_00->pad_0x0 & 0xf0000000) != 0x60000000)) &&
          (iVar5 = CInstruction::IsFlowControl(this_00), pCVar6 = extraout_ECX_06, iVar5 == 0)) &&
         (pCVar6 = extraout_ECX_06, local_10 != (CProgram *)0x11000000)) {
        ColorParents(this,local_c,extraout_EDX,(uint)pCVar7);
        if ((*(byte *)&this->field_0x70 & 8) == 0) {
          lVar2 = Reschedule_FindPair(this,(_D3DXCP_DATA *)local_90,local_f4,extraout_ECX_07,local_c
                                      ,(uint)pCVar7,local_1c);
          pCVar6 = extraout_ECX_09;
        }
        else {
          puVar1 = *(uint **)&this->field_0x100;
          local_10 = (CProgram *)0x0;
          local_18 = (CProgram *)puVar1[3];
          bVar9 = (*puVar1 & 0xfff00000) == 0x50000000;
          if (local_18 != (CProgram *)0x0) {
            local_24 = *(int *)((int)&this->field_0x10 + 4);
            iVar5 = *(int *)((int)&this->field_0x68 + 4) << 3;
            local_28 = iVar5 >> 0x1f;
            piVar8 = (int *)puVar1[4];
            do {
              iVar10 = *(int *)(local_24 + *piVar8 * 4);
              if ((iVar5 < 0) || (local_90[0] != *(int *)(iVar10 + 4))) {
                iVar10 = *(int *)(iVar10 + 0x10);
              }
              else {
                iVar10 = *(int *)(local_7c +
                                 (*(int *)(iVar10 + 0x10) + *(int *)(iVar10 + 0xc) * 4) * 4);
              }
              if (iVar10 == 3) {
                local_10 = (CProgram *)0x1;
              }
              else {
                bVar9 = true;
              }
              piVar8 = piVar8 + 1;
              local_18 = (CProgram *)((int)&local_18[-1].field_0xe0 + 7);
            } while (local_18 != (CProgram *)0x0);
            local_18 = (CProgram *)0x0;
            pCVar7 = local_20;
            this = local_2c;
            ppCVar4 = local_8;
          }
          if (bVar9) {
            pCVar6 = local_18;
            if (local_10 != (CProgram *)0x0) goto LAB_101b2f61;
            iVar10 = 0;
            iVar5 = 1;
          }
          else {
            iVar10 = 1;
            iVar5 = 0;
          }
          lVar2 = Reschedule_FindCoissue
                            (this,(_D3DXCP_DATA *)local_90,ppCVar4,local_c,(uint)pCVar7,iVar5,iVar10
                            );
          pCVar6 = extraout_ECX_08;
        }
        ppCVar4 = local_8;
        if (lVar2 < 0) goto LAB_101b2f6f;
        if (lVar2 == 0) {
          pCVar7 = (CProgram *)((int)&pCVar7[-1].field_0xe0 + 7);
          memcpy(local_8,*(void **)&this->field_0x18,local_14);
          pCVar6 = extraout_ECX_10;
        }
      }
      goto LAB_101b2f61;
    }
    lVar2 = 0;
  }
LAB_101b2f6f:
  if (((*(uint *)((int)&this->field_0x68 + 4) & 0x10000000) == 0) &&
     (CProgram::CompactPool_End(pCVar6,(_D3DXCP_DATA *)local_90), *(int *)&this->field_0x30 != 0)) {
    CProgram::CompactPool_End(this_01,local_f4);
  }
  BasePrivate::Delete(local_c);
  BasePrivate::Delete(local_8);
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::ResolveFlowControl
// Address: 101b2fb7   Size: 869 bytes
// Mangled: ?ResolveFlowControl@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::ResolveFlowControl(void) */

long __thiscall D3DXShader::CShaderProgram::ResolveFlowControl(CShaderProgram *this)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  long lVar4;
  CArgument *pCVar5;
  uint uVar6;
  CArgument *this_00;
  int extraout_ECX;
  uint uVar7;
  uint unaff_EDI;
  uint local_11c;
  uint local_118;
  uint local_114;
  CArgument *local_110;
  uint local_10c [32];
  int local_8c [33];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_8c + 0x22);
  uVar7 = 0;
  local_11c = 0;
  uVar6 = 0;
  piVar1 = (int *)((int)&this->field_0x10 + 4);
  if (*(int *)&this->field_0x8 != 0) {
    do {
      *(undefined4 *)(*(int *)(*piVar1 + uVar6 * 4) + 0x30) = 0xffffffff;
      *(undefined4 *)(*(int *)(*piVar1 + uVar6 * 4) + 0x34) = 0xffffffff;
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)&this->field_0x8);
  }
  local_114 = *(uint *)((int)&this->field_0x8 + 4);
  lVar4 = GroupIfs(this,0xffffffff,1,&local_11c,(uint *)0x0,(uint *)0x0,(uint *)0x0,local_114,1,0,0,
                   0);
  if (*(int *)&this->field_0x8 != 0) {
    do {
      iVar2 = *(int *)(*piVar1 + uVar7 * 4);
      if ((*(int *)(iVar2 + 0x30) != -1) || (*(int *)(iVar2 + 0x34) != -1)) {
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x30);
        iVar2 = *(int *)(*piVar1 + uVar7 * 4);
        *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar2 + 0x34);
      }
      *(undefined4 *)(*(int *)(*piVar1 + uVar7 * 4) + 0x30) = 0xffffffff;
      *(undefined4 *)(*(int *)(*piVar1 + uVar7 * 4) + 0x34) = 0xffffffff;
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)&this->field_0x8);
  }
  uVar6 = 0;
  if (local_114 != 0) {
    do {
      **(undefined4 **)(*(int *)&this->field_0x18 + uVar6 * 4) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < local_114);
  }
  if (-1 < lVar4) {
    *(undefined4 *)((int)&this->field_0xf8 + 4) = 0;
    Scan(this,local_10c,local_8c,0,0);
    local_114 = 0;
    if (*(int *)((int)&this->field_0x8 + 4) != 0) {
      do {
        puVar3 = *(uint **)(*(int *)&this->field_0x18 + local_114 * 4);
        uVar6 = *puVar3 & 0xfff00000;
        if ((*puVar3 & 0xfffff) == 1) {
          local_110 = (CArgument *)0xffffffff;
          local_118 = 0xffffffff;
          if ((((uVar6 == 0x73000000) || (uVar6 == 0x73200000)) || (uVar6 == 0x73100000)) ||
             (uVar6 == 0x73300000)) {
            pCVar5 = *(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + *(int *)puVar3[2] * 4);
            if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(pCVar5->pad_0x0 + 4) * 4) +
                          4) & 0x2200) == 0x200) {
              lVar4 = RFC_Convert(this,"b",0x2000,pCVar5,(uint *)&local_110);
              if (lVar4 < 0) goto LAB_101b3304;
              *(CArgument **)puVar3[2] = local_110;
            }
          }
          else if (uVar6 == 0x73b00000) {
            iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + *(int *)(puVar3[2] + 4) * 4);
            if ((((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar2 + 4) * 4) + 4) &
                  0x100) != 0) && (*(int *)(iVar2 + 8) == -1)) && (*(double *)(iVar2 + 0x20) == 0.0)
               ) {
              uVar6 = CBaseProgram::AddArgument
                                ((CBaseProgram *)this,0,0,0,(double)((ulonglong)unaff_EDI << 0x20));
              if (uVar6 == 0xffffffff) goto LAB_101b3304;
              iVar2 = *(int *)((int)&this->field_0x10 + 4);
              local_110 = *(CArgument **)(iVar2 + *(int *)puVar3[2] * 4);
              lVar4 = CArgument::Initialize(*(CArgument **)(iVar2 + uVar6 * 4),local_110);
              if ((lVar4 < 0) || (lVar4 = CArgument::Instance(this_00,local_110), lVar4 < 0))
              goto LAB_101b3304;
              *(uint *)(extraout_ECX + 0x3c) = *(uint *)(extraout_ECX + 0x3c) ^ 0x80000;
              *(undefined4 *)(extraout_ECX + 0x38) = *(undefined4 *)puVar3[2];
              *(uint *)(puVar3[2] + 4) = uVar6;
            }
          }
          else if (((uVar6 == 0x74200000) || (uVar6 == 0x74100000)) &&
                  (pCVar5 = *(CArgument **)
                             (*(int *)((int)&this->field_0x10 + 4) + *(int *)puVar3[2] * 4),
                  (*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(pCVar5->pad_0x0 + 4) * 4)
                            + 4) & 0x40200) == 0x200)) {
            lVar4 = RFC_Convert(this,"i",0x40000,pCVar5,&local_118);
            if (lVar4 < 0) goto LAB_101b3304;
            uVar6 = 1;
            *(uint *)puVar3[2] = local_118;
            local_110 = *(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + local_118 * 4);
            if (1 < puVar3[1]) {
              do {
                iVar2 = *(int *)(puVar3[2] + uVar6 * 4);
                if (iVar2 == -1) {
                  pCVar5 = local_110;
                }
                else {
                  pCVar5 = *(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + iVar2 * 4);
                }
                uVar7 = CBaseProgram::AddArgument
                                  ((CBaseProgram *)this,*(uint *)(local_110->pad_0x0 + 4),
                                   *(uint *)((int)&local_110->field_0x8 + 4),uVar6,
                                   (double)CONCAT44(unaff_EDI,
                                                    (int)((ulonglong)pCVar5->field_0x20 >> 0x20)));
                *(uint *)(puVar3[2] + uVar6 * 4) = uVar7;
                uVar6 = uVar6 + 1;
              } while (uVar6 < puVar3[1]);
            }
          }
        }
        local_114 = local_114 + 1;
      } while (local_114 < *(uint *)((int)&this->field_0x8 + 4));
    }
    CProgram::CompactArguments((CProgram *)this);
  }
LAB_101b3304:
  lVar4 = __security_check_cookie(local_8 ^ (uint)(local_8c + 0x22));
  return lVar4;
}

// ==========================================================================
// D3DXShader::CShaderProgram::NewAndIf
// Address: 101b3322   Size: 971 bytes
// Mangled: ?NewAndIf@CShaderProgram@D3DXShader@@IAEPAVCInstruction@2@PAV32@H@Z
// ==========================================================================
/* protected: class D3DXShader::CInstruction * __thiscall D3DXShader::CShaderProgram::NewAndIf(class
   D3DXShader::CInstruction *,int) */

CInstruction * __thiscall
D3DXShader::CShaderProgram::NewAndIf(CShaderProgram *this,CInstruction *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  char *pcVar6;
  CInstruction *pCVar7;
  long lVar8;
  uint extraout_ECX;
  uint extraout_ECX_00;
  CD3DXNEW *unaff_ESI;
  ulong uVar9;
  uint unaff_EDI;
  uint uVar10;
  uint local_c;
  int *local_8;
  
  bVar4 = false;
  uVar5 = *(uint *)param_1->pad_0x0 & 0xfff00000;
  uVar10 = *(uint *)param_1->pad_0x0 & 0xfffff;
  if (param_2 == 0) {
    if (uVar5 == 0x10f00000) {
      uVar9 = uVar10 | 0x73100000;
      piVar1 = *(int **)(*(int *)&this->field_0x10 +
                        *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                         **(int **)&param_1->field_0x8 * 4) + 4) * 4);
      if (((piVar1[1] & 0x208U) == 0) ||
         (((((*piVar1 != 0 && (pcVar6 = strchr((char *)*piVar1,0x69), pcVar6 == (char *)0x0)) &&
            (pcVar6 = strchr((char *)*piVar1,0x49), pcVar6 == (char *)0x0)) &&
           (((pcVar6 = strchr((char *)*piVar1,0x62), pcVar6 == (char *)0x0 &&
             (pcVar6 = strchr((char *)*piVar1,0x42), pcVar6 == (char *)0x0)) &&
            ((piVar1[1] & 0x800U) != 0)))) ||
          (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                            **(int **)&param_1->field_0x8 * 4) + 8) != -1)))) {
        uVar9 = uVar10 | 0x73f00000;
        goto LAB_101b3550;
      }
    }
    else if (uVar5 == 0x73500000) {
      uVar9 = uVar10 | 0x73d00000;
    }
    else if (uVar5 == 0x73600000) {
      uVar9 = uVar10 | 0x73e00000;
    }
    else if (uVar5 == 0x73700000) {
      uVar9 = uVar10 | 0x73f00000;
    }
    else {
      if (uVar5 != 0x73800000) {
        return (CInstruction *)0x0;
      }
      uVar9 = uVar10 | 0x74000000;
    }
  }
  else if (uVar5 == 0x10f00000) {
    uVar9 = uVar10 | 0x73000000;
    piVar1 = *(int **)(*(int *)&this->field_0x10 +
                      *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                       **(int **)&param_1->field_0x8 * 4) + 4) * 4);
    if (((piVar1[1] & 0x208U) == 0) ||
       ((((*piVar1 != 0 && (pcVar6 = strchr((char *)*piVar1,0x69), pcVar6 == (char *)0x0)) &&
         ((pcVar6 = strchr((char *)*piVar1,0x49), pcVar6 == (char *)0x0 &&
          (((pcVar6 = strchr((char *)*piVar1,0x62), pcVar6 == (char *)0x0 &&
            (pcVar6 = strchr((char *)*piVar1,0x42), pcVar6 == (char *)0x0)) &&
           ((piVar1[1] & 0x800U) != 0)))))) ||
        (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + **(int **)&param_1->field_0x8 * 4)
                 + 8) != -1)))) {
      uVar9 = uVar10 | 0x73b00000;
LAB_101b3550:
      bVar4 = true;
    }
  }
  else if (uVar5 == 0x73500000) {
    uVar9 = uVar10 | 0x73900000;
  }
  else if (uVar5 == 0x73600000) {
    uVar9 = uVar10 | 0x73a00000;
  }
  else if (uVar5 == 0x73700000) {
    uVar9 = uVar10 | 0x73b00000;
  }
  else {
    if (uVar5 != 0x73800000) {
      return (CInstruction *)0x0;
    }
    uVar9 = uVar10 | 0x73c00000;
  }
  pCVar7 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
  if (pCVar7 == (CInstruction *)0x0) {
    return (CInstruction *)0x0;
  }
  pCVar7 = (CInstruction *)CInstruction::CInstruction(pCVar7);
  if (pCVar7 == (CInstruction *)0x0) {
    return (CInstruction *)0x0;
  }
  if ((uVar5 != 0x10f00000) || (uVar5 = uVar10, bVar4)) {
    uVar5 = uVar10 * 2;
  }
  lVar8 = CInstruction::Initialize(pCVar7,uVar9,uVar5,uVar10,0);
  uVar5 = extraout_ECX;
  if (-1 < lVar8) {
    lVar8 = CInstruction::Instance(pCVar7,param_1);
    uVar5 = extraout_ECX_00;
    if (-1 < lVar8) {
      if (param_2 == 0) {
        uVar5 = CBaseProgram::AddArgument
                          ((CBaseProgram *)this,*(uint *)&this->field_0xa8,0,0,
                           (double)((ulonglong)unaff_EDI << 0x20));
        **(uint **)&pCVar7->field_0x10 = uVar5;
        if (**(int **)&pCVar7->field_0x10 == -1) {
          return (CInstruction *)0x0;
        }
        iVar3 = *(int *)((int)&this->field_0x10 + 4);
        iVar2 = *(int *)(iVar3 + **(int **)&pCVar7->field_0x10 * 4);
        iVar3 = *(int *)(iVar3 + **(int **)&param_1->field_0x10 * 4);
        *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar3 + 0x18);
        *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar3 + 0x14);
      }
      else {
        memcpy(*(void **)&pCVar7->field_0x10,*(void **)&param_1->field_0x10,
               *(int *)((int)&param_1->field_0x8 + 4) << 2);
      }
      memcpy(*(void **)&pCVar7->field_0x8,*(void **)&param_1->field_0x8,
             *(int *)(param_1->pad_0x0 + 4) << 2);
      if (!bVar4) {
        return pCVar7;
      }
      uVar10 = 0;
      local_c = 0;
      uVar5 = 0;
      if (*(int *)&this->field_0x8 != 0) {
        local_8 = *(int **)((int)&this->field_0x10 + 4);
        do {
          iVar3 = *local_8;
          if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar3 + 4) * 4) + 4) & 0x100)
              != 0) {
            if (*(double *)(iVar3 + 0x20) == 0.0) {
              *(uint *)&this->field_0x188 = uVar10;
              uVar5 = local_c;
              break;
            }
            if (local_c <= *(uint *)(iVar3 + 0xc)) {
              local_c = *(uint *)(iVar3 + 0xc) + 1;
            }
          }
          uVar10 = uVar10 + 1;
          local_8 = local_8 + 1;
          uVar5 = local_c;
        } while (uVar10 < *(uint *)&this->field_0x8);
      }
      uVar10 = *(uint *)&this->field_0x188;
      if (uVar10 == 0xffffffff) {
        uVar10 = CBaseProgram::AddArgument
                           ((CBaseProgram *)this,*(uint *)&this->field_0x78,uVar5,0,
                            (double)((ulonglong)unaff_EDI << 0x20));
        *(uint *)&this->field_0x188 = uVar10;
        if (uVar10 == 0xffffffff) {
          uVar5 = 0xffffffff;
          goto LAB_101b3594;
        }
      }
      *(uint *)(*(int *)&pCVar7->field_0x8 + 4) = uVar10;
      return pCVar7;
    }
  }
LAB_101b3594:
  CInstruction::_scalar_deleting_destructor_(pCVar7,uVar5);
  return (CInstruction *)0x0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::CompactEndIfs
// Address: 101b36f3   Size: 377 bytes
// Mangled: ?CompactEndIfs@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::CompactEndIfs(void) */

long __thiscall D3DXShader::CShaderProgram::CompactEndIfs(CShaderProgram *this)

{
  CInstruction *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  uint extraout_EDX;
  int iVar8;
  undefined4 *extraout_EDX_00;
  int *piVar9;
  uint uVar10;
  uint local_20;
  uint local_1c;
  undefined4 *local_14;
  uint local_10;
  
  local_20 = *(uint *)((int)&this->field_0x8 + 4);
  do {
    bVar5 = false;
    local_1c = 0;
    if (local_20 == 0) {
      return 0;
    }
    do {
      uVar6 = **(uint **)(*(int *)&this->field_0x18 + local_1c * 4) & 0xfff00000;
      if ((((uVar6 == 0x73100000) || (uVar6 == 0x73300000)) || (uVar6 == 0x73d00000)) ||
         (((uVar6 == 0x73e00000 || (uVar6 == 0x73f00000)) || (uVar6 == 0x74000000)))) {
        bVar4 = true;
        local_10 = local_1c + 1;
        uVar6 = local_20;
        if (local_10 < local_20) {
          local_14 = (undefined4 *)(*(int *)&this->field_0x18 + local_1c * 4);
          do {
            local_14 = local_14 + 1;
            this_00 = (CInstruction *)*local_14;
            iVar7 = CInstruction::IsEndIf(this_00);
            uVar6 = extraout_EDX;
            if (iVar7 != 0) break;
            if ((*(uint *)this_00->pad_0x0 & 0xfff00000) != 0x10000000) goto LAB_101b384b;
            iVar7 = *(int *)((int)&this_00->field_0x8 + 4);
            uVar6 = extraout_EDX;
            if (iVar7 != 0) {
              iVar1 = *(int *)((int)&this->field_0x10 + 4);
              piVar9 = *(int **)&this_00->field_0x8;
              iVar8 = *(int *)&this_00->field_0x10 - (int)piVar9;
              do {
                iVar2 = *(int *)(iVar1 + *(int *)(iVar8 + (int)piVar9) * 4);
                iVar3 = *(int *)(iVar1 + *piVar9 * 4);
                if (((*(int *)(iVar2 + 0x38) != *(int *)(iVar3 + 0x38)) ||
                    (*(int *)(iVar2 + 0x3c) != *(int *)(iVar3 + 0x3c))) ||
                   ((*(int *)(iVar2 + 4) != *(int *)(iVar3 + 4) ||
                    (((*(int *)(iVar2 + 0xc) != *(int *)(iVar3 + 0xc) ||
                      (*(int *)(iVar2 + 8) != *(int *)(iVar3 + 8))) ||
                     (*(int *)(iVar2 + 0x10) != *(int *)(iVar3 + 0x10))))))) {
                  bVar4 = false;
                }
                piVar9 = piVar9 + 1;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
              uVar6 = local_20;
            }
            local_10 = local_10 + 1;
          } while (local_10 < uVar6);
          if (!bVar4) goto LAB_101b384b;
        }
        bVar5 = true;
        uVar10 = local_1c;
        if (local_1c < uVar6) {
          do {
            iVar7 = CInstruction::IsEndIf
                              (*(CInstruction **)(*(int *)&this->field_0x18 + uVar10 * 4));
            if (iVar7 != 0) break;
            *extraout_EDX_00 = 0;
            uVar10 = uVar10 + 1;
          } while (uVar10 < *(uint *)((int)&this->field_0x8 + 4));
        }
      }
LAB_101b384b:
      local_20 = *(uint *)((int)&this->field_0x8 + 4);
      local_1c = local_1c + 1;
    } while (local_1c < local_20);
    if (!bVar5) {
      return 0;
    }
  } while( true );
}

// ==========================================================================
// D3DXShader::CShaderProgram::GroupIfs
// Address: 101b3872   Size: 2737 bytes
// Mangled: ?GroupIfs@CShaderProgram@D3DXShader@@IAEJIIPAI000IHHII@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::GroupIfs(unsigned int,unsigned
   int,unsigned int *,unsigned int *,unsigned int *,unsigned int *,unsigned int,int,int,unsigned
   int,unsigned int) */

long __thiscall
D3DXShader::CShaderProgram::GroupIfs
          (CShaderProgram *this,uint param_1,uint param_2,uint *param_3,uint *param_4,uint *param_5,
          uint *param_6,uint param_7,int param_8,int param_9,uint param_10,uint param_11)

{
  undefined4 *puVar1;
  CInstruction *pCVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  CInstruction *pCVar6;
  CArgument *pCVar7;
  long lVar8;
  CProgram *this_00;
  ulong uVar9;
  uint extraout_ECX;
  uint extraout_ECX_00;
  CProgram *extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint extraout_ECX_05;
  uint extraout_ECX_06;
  CArgument *this_01;
  CArgument *extraout_ECX_07;
  CArgument *pCVar10;
  uint uVar11;
  CProgram *pCVar12;
  CD3DXNEW *unaff_ESI;
  int *piVar13;
  uint unaff_EDI;
  int *piVar14;
  int iVar15;
  CShaderProgram *this_02;
  void *pvVar16;
  char *pcVar17;
  char *pcVar18;
  CArgument *local_854;
  CProgram *local_850;
  uint *local_84c;
  uint local_848;
  CProgram *local_844;
  CArgument *local_840;
  CArgument *local_83c;
  CArgument *local_838;
  CInstruction *local_834;
  uint *local_830;
  CProgram *local_82c;
  uint local_828;
  CShaderProgram *local_824;
  CArgument *local_820;
  CProgram *local_81c;
  CArgument *local_818;
  int local_814;
  uint local_810 [128];
  uint local_610 [128];
  uint local_410 [128];
  uint local_210 [129];
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_838 = (CArgument *)param_4;
  local_84c = param_5;
  local_830 = param_6;
  local_818 = (CArgument *)*param_3;
  local_824 = this;
LAB_101b4288:
  this_02 = local_824;
  if (param_7 <= local_818) {
LAB_101b4299:
    lVar8 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
    return lVar8;
  }
  pCVar2 = *(CInstruction **)(*(int *)&this->field_0x18 + (int)local_818 * 4);
  this_00 = (CProgram *)(*(uint *)pCVar2->pad_0x0 & 0xfffff);
  uVar11 = *(uint *)pCVar2->pad_0x0 & 0xfff00000;
  local_834 = pCVar2;
  local_82c = this_00;
  if (*(int *)((int)&pCVar2->field_0x8 + 4) == 0) {
    pcVar18 = "internal error: instruction missing outputs";
    pcVar17 = (char *)0x12df;
LAB_101b430d:
    CProgram::Error(this_00,(CNode *)this,*(uint *)((int)&pCVar2->field_0x38 + 4),pcVar17,pcVar18);
    goto LAB_101b4299;
  }
  local_814 = *(int *)((int)&this->field_0x10 + 4);
  local_81c = *(CProgram **)(local_814 + **(int **)&pCVar2->field_0x10 * 4);
  this = local_824;
  if (*(uint *)((int)&local_81c->field_0x10 + 4) == param_1) {
    if ((param_9 != 0) && (uVar11 != 0x11200000)) goto LAB_101b4287;
    local_814 = param_8;
    if (param_8 != 0) {
      if (*(uint *)&local_81c->field_0x18 != param_2) {
        local_814 = 0;
      }
    }
    iVar15 = local_814;
    if ((((uVar11 == 0x73500000) || (uVar11 == 0x73600000)) || (uVar11 == 0x73700000)) ||
       ((uVar11 == 0x73800000 || (uVar11 == 0x10f00000)))) {
      if (this_00 != (CProgram *)0x1) {
        pcVar18 = "internal error: IF with size greater then 1 found";
        goto LAB_101b42c9;
      }
      if (local_814 != 0) {
        pCVar6 = NewAndIf(local_824,pCVar2,1);
        if (pCVar6 == (CInstruction *)0x0) goto LAB_101b4299;
        uVar11 = CBaseProgram::AddInstruction((CBaseProgram *)this_02,pCVar6);
        if ((int)uVar11 < 0) goto LAB_101b4299;
      }
      local_840 = (CArgument *)(local_818->pad_0x0 + 1);
      local_848 = 0;
      local_828 = 0;
      local_820 = local_840;
      lVar8 = GroupIfs(this_02,**(uint **)&pCVar2->field_0x10,1,(uint *)&local_840,local_410,
                       local_210,&local_828,param_7,local_814,0,0,0);
      iVar15 = local_814;
      if (lVar8 < 0) goto LAB_101b4299;
      if (local_814 != 0) {
        pCVar6 = NewAndIf(this_02,pCVar2,0);
        if (pCVar6 == (CInstruction *)0x0) goto LAB_101b4299;
        uVar11 = CBaseProgram::AddInstruction((CBaseProgram *)this_02,pCVar6);
        if ((int)uVar11 < 0) goto LAB_101b4299;
      }
      local_840 = local_820;
      lVar8 = GroupIfs(this_02,**(uint **)&pCVar2->field_0x10,0,(uint *)&local_840,local_810,
                       local_610,&local_848,param_7,iVar15,0,0,0);
      if (lVar8 < 0) goto LAB_101b4299;
      if (iVar15 == 0) {
LAB_101b3eab:
        *(undefined4 *)&local_81c->field_0x4 = *(undefined4 *)((int)&this_02->field_0x70 + 4);
        local_818 = local_840;
        this = this_02;
        goto LAB_101b4288;
      }
      this_00 = extraout_ECX_01;
      if (local_828 != local_848) {
LAB_101b42b8:
        pcVar18 = "internal error: endif mismatch";
        goto LAB_101b42bd;
      }
      uVar11 = 0;
      if (local_848 != 0) {
        pCVar7 = (CArgument *)0x1;
        do {
          local_820 = (CArgument *)0x0;
          if (local_610[uVar11] == local_210[uVar11]) {
            local_820 = pCVar7;
          }
          uVar11 = uVar11 + 1;
          pCVar7 = local_820;
        } while (uVar11 < local_848);
        this_00 = (CProgram *)0x0;
        this_02 = local_824;
        if (local_820 == (CArgument *)0x0) goto LAB_101b42b8;
      }
      pCVar6 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
      if ((pCVar6 == (CInstruction *)0x0) ||
         (pCVar7 = (CArgument *)CInstruction::CInstruction(pCVar6), pCVar7 == (CArgument *)0x0))
      goto LAB_101b4299;
      lVar8 = CInstruction::Initialize
                        ((CInstruction *)pCVar7,local_848 & 0xfffff | 0x73400000,local_848 * 2,
                         local_848,0);
      uVar11 = extraout_ECX_02;
      if (-1 < lVar8) {
        lVar8 = CInstruction::Instance((CInstruction *)pCVar7,pCVar2);
        uVar11 = extraout_ECX_03;
        if (lVar8 < 0) goto LAB_101b42ac;
        memcpy(*(void **)&pCVar7->field_0x10,local_610,local_828 << 2);
        memcpy(*(void **)&pCVar7->field_0x8,local_410,local_828 << 2);
        memcpy((void *)(*(int *)&pCVar7->field_0x8 + local_828 * 4),local_810,local_828 * 4);
        uVar11 = CBaseProgram::AddInstruction((CBaseProgram *)this_02,(CInstruction *)pCVar7);
        if (-1 < (int)uVar11) goto LAB_101b3eab;
        goto LAB_101b4299;
      }
    }
    else {
      this = this_02;
      if ((((uVar11 == 0x74700000) || (uVar11 == 0x74600000)) || (uVar11 == 0x74400000)) ||
         ((uVar11 == 0x74500000 || (uVar11 == 0x74300000)))) {
        local_828 = 0;
        local_854 = (CArgument *)(local_818->pad_0x0 + 1);
        if (local_814 != 0) {
          uVar11 = CBaseProgram::CopyInstruction((CBaseProgram *)local_824,pCVar2);
          if ((int)uVar11 < 0) goto LAB_101b4299;
          *(undefined4 *)&local_81c->field_0x4 = *(undefined4 *)((int)&this_02->field_0x70 + 4);
        }
        lVar8 = GroupIfs(this_02,**(uint **)&pCVar2->field_0x10,1,(uint *)&local_854,local_410,
                         local_210,&local_828,param_7,iVar15,0,0,0);
        if (lVar8 < 0) goto LAB_101b4299;
        local_818 = local_854;
        goto LAB_101b4288;
      }
      if ((uVar11 != 0x11100000) && (uVar11 != 0x74100000)) {
        if (uVar11 == 0x11200000) {
          if ((local_814 != 0) && (param_9 != 0)) {
            pCVar12 = (CProgram *)0x0;
            if (this_00 != (CProgram *)0x0) {
              do {
                iVar15 = (int)pCVar12 * 4;
                pCVar12 = (CProgram *)((int)&pCVar12->vftable + 1);
                iVar15 = *(int *)(*(int *)((int)&local_824->field_0x10 + 4) +
                                 *(int *)(*(int *)&pCVar2->field_0x10 + iVar15) * 4);
                *(uint *)(iVar15 + 0x34) = param_11;
                *(uint *)(iVar15 + 0x30) = param_10;
              } while (pCVar12 < this_00);
            }
            goto LAB_101b3a2a;
          }
        }
        else if ((param_8 != 0) && (*(uint *)&local_81c->field_0x18 == param_2)) {
LAB_101b3a2a:
          uVar11 = CBaseProgram::CopyInstruction((CBaseProgram *)local_824,pCVar2);
          if ((int)uVar11 < 0) goto LAB_101b4299;
        }
        goto LAB_101b4287;
      }
      local_828 = 0;
      local_83c = (CArgument *)(local_818->pad_0x0 + 1);
      local_820 = local_83c;
      lVar8 = GroupIfs(local_824,**(uint **)&pCVar2->field_0x10,1,(uint *)&local_83c,local_410,
                       local_210,&local_828,param_7,local_814,1,param_1,param_2);
      if (lVar8 < 0) goto LAB_101b4299;
      if (local_814 != 0) {
        if (uVar11 == 0x11100000) {
          *(uint *)pCVar2->pad_0x0 = (uint)local_82c | 0x74200000;
          uVar5 = CBaseProgram::CopyInstruction((CBaseProgram *)this_02,pCVar2);
          if ((int)uVar5 < 0) goto LAB_101b4299;
          *(uint *)pCVar2->pad_0x0 = (uint)local_82c | 0x11100000;
        }
        else {
          uVar5 = CBaseProgram::CopyInstruction((CBaseProgram *)this_02,pCVar2);
          if ((int)uVar5 < 0) goto LAB_101b4299;
        }
        *(undefined4 *)&local_81c->field_0x4 = *(undefined4 *)((int)&this_02->field_0x70 + 4);
      }
      local_83c = local_820;
      lVar8 = GroupIfs(this_02,**(uint **)&pCVar2->field_0x10,1,(uint *)&local_83c,local_410,
                       local_210,&local_828,param_7,local_814,0,0,0);
      if (lVar8 < 0) goto LAB_101b4299;
      if (local_814 == 0) {
LAB_101b3c0e:
        local_818 = local_83c;
        goto LAB_101b4288;
      }
      local_844 = (CProgram *)
                  CBaseProgram::AddArgument
                            ((CBaseProgram *)this_02,*(uint *)&this_02->field_0xa8,0,0,
                             (double)((ulonglong)unaff_EDI << 0x20));
      if (local_844 == (CProgram *)0xffffffff) goto LAB_101b4299;
      pCVar6 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
      if (pCVar6 == (CInstruction *)0x0) goto LAB_101b4299;
      pCVar7 = (CArgument *)CInstruction::CInstruction(pCVar6);
      local_820 = pCVar7;
      if (pCVar7 == (CArgument *)0x0) goto LAB_101b4299;
      uVar9 = 0x74b00001;
      if (uVar11 != 0x11100000) {
        uVar9 = 0x74a00001;
      }
      lVar8 = CInstruction::Initialize((CInstruction *)pCVar7,uVar9,0,1,0);
      uVar11 = extraout_ECX;
      if (-1 < lVar8) {
        lVar8 = CInstruction::Instance((CInstruction *)pCVar7,pCVar2);
        uVar11 = extraout_ECX_00;
        if (-1 < lVar8) {
          **(uint **)&pCVar7->field_0x10 = (uint)local_844;
          uVar11 = CBaseProgram::AddInstruction((CBaseProgram *)this_02,(CInstruction *)pCVar7);
          if (-1 < (int)uVar11) goto LAB_101b3c0e;
          goto LAB_101b4299;
        }
      }
    }
LAB_101b42ac:
    CInstruction::_scalar_deleting_destructor_((CInstruction *)pCVar7,uVar11);
    goto LAB_101b4299;
  }
  if (uVar11 != 0x20700000) {
LAB_101b42f9:
    *param_3 = (uint)local_818;
    goto LAB_101b4299;
  }
  if (param_9 == 0) {
    local_81c = *(CProgram **)(local_814 + **(int **)&pCVar2->field_0x8 * 4);
    if (*(int *)((int)&local_81c->field_0x10 + 4) !=
        *(int *)(*(int *)(local_814 + (*(int **)&pCVar2->field_0x8)[(int)this_00] * 4) + 0x14)) {
      pcVar18 = "internal error: if block with non matching predicates found";
LAB_101b42c9:
      pcVar17 = (char *)0x12e0;
      goto LAB_101b430d;
    }
    if (((local_838 == (CArgument *)0x0) || (local_84c == (uint *)0x0)) ||
       (local_830 == (uint *)0x0)) {
      pcVar18 = "internal error: unexpected endif found";
LAB_101b42bd:
      pcVar17 = (char *)0x12e1;
      this = this_02;
      goto LAB_101b430d;
    }
    if (*(uint *)((int)&local_81c->field_0x10 + 4) != param_1) goto LAB_101b42f9;
    if (param_8 == 0) goto LAB_101b4287;
    local_820 = (CArgument *)0x1;
    local_850 = (CProgram *)0x0;
    if (*(uint *)&local_81c->field_0x18 != param_2) {
      local_850 = this_00;
    }
    if (this_00 != (CProgram *)0x0) {
      piVar14 = *(int **)&pCVar2->field_0x10;
      piVar13 = (int *)(*(int *)&pCVar2->field_0x8 + (int)local_850 * 4);
      local_844 = this_00;
      do {
        iVar15 = *(int *)(local_814 + *piVar14 * 4);
        iVar3 = *(int *)(local_814 + *piVar13 * 4);
        if (((*(int *)(iVar15 + 0xc) != *(int *)(iVar3 + 0xc)) ||
            (*(int *)(iVar15 + 0x10) != *(int *)(iVar3 + 0x10))) ||
           ((*(int *)(iVar15 + 8) != *(int *)(iVar3 + 8) ||
            ((*(int *)(iVar15 + 4) != *(int *)(iVar3 + 4) ||
             (*(int *)(iVar15 + 0x3c) != *(int *)(iVar3 + 0x3c))))))) {
          local_820 = (CArgument *)0x0;
        }
        piVar14 = piVar14 + 1;
        piVar13 = piVar13 + 1;
        local_844 = (CProgram *)((int)&local_844[-1].field_0xe0 + 7);
      } while (local_844 != (CProgram *)0x0);
      local_844 = (CProgram *)0x0;
      local_814 = iVar3;
    }
    if ((undefined1 *)0x7f < this_00->pad_0x40 + (*local_830 - 0x40)) {
      pcVar18 = "Conditional block too complex";
      pcVar17 = (char *)0x1194;
      goto LAB_101b430d;
    }
    if (local_820 != (CArgument *)0x0) {
      pCVar12 = (CProgram *)0x0;
      if (this_00 != (CProgram *)0x0) {
        iVar15 = (int)local_850 << 2;
        do {
          puVar1 = (undefined4 *)(iVar15 + *(int *)&pCVar2->field_0x8);
          iVar15 = iVar15 + 4;
          *(undefined4 *)(local_838[-2].pad_0x0 + (int)pCVar12->pad_0x40 * 4 + *local_830 * 4) =
               *puVar1;
          puVar4 = pCVar12->pad_0x40;
          iVar3 = (int)pCVar12 * 4;
          pCVar12 = (CProgram *)((int)&pCVar12->vftable + 1);
          local_84c[(int)(puVar4 + (*local_830 - 0x40))] =
               *(uint *)(*(int *)&pCVar2->field_0x10 + iVar3);
        } while (pCVar12 < this_00);
      }
LAB_101b427f:
      *local_830 = (uint)(local_82c->pad_0x40 + (*local_830 - 0x40));
      goto LAB_101b4287;
    }
    pCVar6 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
    if ((pCVar6 != (CInstruction *)0x0) &&
       (pCVar7 = (CArgument *)CInstruction::CInstruction(pCVar6), pCVar7 != (CArgument *)0x0)) {
      lVar8 = CInstruction::Initialize
                        ((CInstruction *)pCVar7,(uint)local_82c | 0x10000000,(uint)local_82c,
                         (uint)local_82c,0);
      uVar11 = extraout_ECX_04;
      if (-1 < lVar8) {
        lVar8 = CInstruction::Instance((CInstruction *)pCVar7,pCVar2);
        uVar11 = extraout_ECX_05;
        if (-1 < lVar8) {
          uVar5 = CBaseProgram::AddInstruction((CBaseProgram *)this_02,(CInstruction *)pCVar7);
          this_02 = local_824;
          uVar11 = extraout_ECX_06;
          if (-1 < (int)uVar5) {
            pvVar16 = *(void **)&pCVar2->field_0x8;
            if (*(uint *)&local_81c->field_0x18 != param_2) {
              pvVar16 = (void *)((int)pvVar16 + (int)local_82c * 4);
            }
            memcpy(*(void **)&pCVar7->field_0x8,pvVar16,(int)local_82c << 2);
            local_81c = (CProgram *)0x0;
            if (local_82c != (CProgram *)0x0) {
              local_814 = (int)local_82c << 2;
              do {
                uVar11 = CBaseProgram::AddArgument
                                   ((CBaseProgram *)this_02,*(uint *)&this_02->field_0x88,0,0,
                                    (double)((ulonglong)unaff_EDI << 0x20));
                pCVar2 = local_834;
                *(uint *)(local_838[-2].pad_0x0 + (int)local_81c->pad_0x40 * 4 + *local_830 * 4) =
                     uVar11;
                local_850 = *(CProgram **)
                             (local_838[-2].pad_0x0 + (int)local_81c->pad_0x40 * 4 + *local_830 * 4)
                ;
                pCVar10 = local_838;
                if (local_850 == (CProgram *)0xffffffff) {
LAB_101b42d0:
                  CInstruction::_scalar_deleting_destructor_((CInstruction *)pCVar7,(uint)pCVar10);
                  goto LAB_101b4299;
                }
                iVar15 = *(int *)((int)&this_02->field_0x10 + 4);
                local_820 = *(CArgument **)
                             (iVar15 + *(int *)(*(int *)&local_834->field_0x10 + (int)local_81c * 4)
                                       * 4);
                lVar8 = CArgument::Initialize
                                  (*(CArgument **)(iVar15 + (int)local_850 * 4),local_820);
                pCVar10 = this_01;
                if (lVar8 < 0) goto LAB_101b42d0;
                lVar8 = CArgument::Instance(this_01,local_820);
                pCVar10 = extraout_ECX_07;
                if (lVar8 < 0) goto LAB_101b42d0;
                *(undefined4 *)(*(int *)&pCVar7->field_0x10 + (int)local_81c * 4) =
                     *(undefined4 *)
                      (local_838[-2].pad_0x0 + (int)local_81c->pad_0x40 * 4 + *local_830 * 4);
                local_84c[(int)(local_81c->pad_0x40 + (*local_830 - 0x40))] =
                     *(uint *)(*(int *)&pCVar2->field_0x10 + (int)local_81c * 4);
                iVar15 = *(int *)(*(int *)&pCVar2->field_0x8 + (int)local_81c * 4);
                if (*(uint *)(*(int *)(*(int *)((int)&local_824->field_0x10 + 4) + iVar15 * 4) +
                             0x18) == param_2) {
                  *(int *)(*(int *)&pCVar7->field_0x8 + (int)local_81c * 4) = iVar15;
                }
                else {
                  *(undefined4 *)(*(int *)&pCVar7->field_0x8 + (int)local_81c * 4) =
                       *(undefined4 *)(*(int *)&local_834->field_0x8 + local_814);
                }
                local_814 = local_814 + 4;
                local_81c = (CProgram *)((int)&local_81c->vftable + 1);
                this_02 = local_824;
              } while (local_81c < local_82c);
            }
            goto LAB_101b427f;
          }
        }
      }
      goto LAB_101b42ac;
    }
    goto LAB_101b4299;
  }
LAB_101b4287:
  local_818 = (CArgument *)(local_818->pad_0x0 + 1);
  this = this_02;
  goto LAB_101b4288;
}

// ==========================================================================
// D3DXShader::CShaderProgram::FindMatch
// Address: 101b4329   Size: 607 bytes
// Mangled: ?FindMatch@CShaderProgram@D3DXShader@@IAEPAVCInstruction@2@KPAV32@PAIII@Z
// ==========================================================================
/* protected: class D3DXShader::CInstruction * __thiscall
   D3DXShader::CShaderProgram::FindMatch(unsigned long,class D3DXShader::CInstruction *,unsigned int
   *,unsigned int,unsigned int) */

CInstruction * __thiscall
D3DXShader::CShaderProgram::FindMatch
          (CShaderProgram *this,ulong param_1,CInstruction *param_2,uint *param_3,uint param_4,
          uint param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  size_t sVar8;
  int *piVar9;
  CInstruction *pCVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *local_24;
  uint local_1c;
  undefined4 local_18 [4];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 5);
  iVar13 = *(int *)((int)&this->field_0x10 + 4);
  piVar2 = *(int **)&param_2->field_0x10;
  iVar3 = *(int *)(iVar13 + *piVar2 * 4);
  uVar7 = *(uint *)(iVar3 + 0x48);
  uVar4 = *(uint *)(iVar3 + 0x54);
  if (uVar4 != 0xffffffff) {
    uVar11 = 0;
    if (*(int *)(param_2->pad_0x0 + 4) != 0) {
      piVar9 = *(int **)&param_2->field_0x8;
      do {
        iVar3 = *(int *)(iVar13 + *piVar9 * 4);
        if (((*(int *)&this->field_0x88 == *(int *)(iVar3 + 4)) && (uVar7 < *(uint *)(iVar3 + 0x50))
            ) && (*(uint *)(iVar3 + 0x50) < uVar4)) goto LAB_101b4577;
        uVar11 = uVar11 + 1;
        piVar9 = piVar9 + 1;
      } while (uVar11 < *(uint *)(param_2->pad_0x0 + 4));
    }
    puVar5 = *(uint **)(*(int *)&this->field_0x18 + uVar4 * 4);
    if (param_1 == *puVar5) {
      uVar11 = *(uint *)((int)&param_2->field_0x8 + 4);
      local_1c = 0;
      if (uVar11 != 0) {
        do {
          iVar3 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + piVar2[local_1c] * 4);
          if ((*(uint *)(iVar3 + 0x54) != uVar4) || (*(uint *)(iVar3 + 0x58) != uVar4))
          goto LAB_101b4577;
          if (uVar11 == 1) {
            uVar15 = (param_1 & 0xfffff) * param_5;
          }
          else {
            uVar15 = param_5;
          }
          if (*(uint *)(iVar3 + 0x5c) != uVar15) goto LAB_101b4577;
          local_1c = local_1c + 1;
        } while (local_1c < uVar11);
      }
      uVar11 = *puVar5 & 0xfffff;
      if ((puVar5[3] == uVar11) && (uVar15 = puVar5[1], uVar15 <= uVar11 * 2)) {
        uVar14 = 0;
        if (uVar15 == 0) {
          uVar7 = 0;
        }
        else {
          piVar9 = (int *)puVar5[2];
          do {
            iVar3 = *(int *)(iVar13 + *piVar9 * 4);
            if ((*(int *)&this->field_0x88 == *(int *)(iVar3 + 4)) &&
               (uVar15 = puVar5[1], uVar7 < *(uint *)(iVar3 + 0x48))) goto LAB_101b4577;
            uVar14 = uVar14 + 1;
            piVar9 = piVar9 + 1;
          } while (uVar14 < uVar15);
          uVar7 = 0;
          piVar9 = (int *)puVar5[2];
          do {
            if (*piVar9 == *piVar2) break;
            uVar7 = uVar7 + 1;
            piVar9 = piVar9 + 1;
          } while (uVar7 < uVar15);
        }
        if (uVar7 != uVar15) {
          if ((uVar11 <= uVar7) && (uVar7 = 0, uVar11 != 0)) {
            iVar13 = uVar11 << 2;
            do {
              uVar15 = puVar5[2];
              uVar6 = *(undefined4 *)(uVar15 + uVar7 * 4);
              *(undefined4 *)(uVar15 + uVar7 * 4) = *(undefined4 *)(uVar15 + iVar13);
              uVar7 = uVar7 + 1;
              *(undefined4 *)(iVar13 + puVar5[2]) = uVar6;
              iVar13 = iVar13 + 4;
            } while (uVar7 < uVar11);
          }
          if (1 < *(uint *)((int)&param_2->field_0x8 + 4)) {
            local_24 = *(undefined4 **)&param_2->field_0x8;
            puVar1 = local_24 + *(int *)(param_2->pad_0x0 + 4);
            if (local_24 < puVar1) {
              sVar8 = uVar11 << 2;
              do {
                if (uVar11 != 0) {
                  uVar7 = puVar5[2];
                  piVar2 = *(int **)&param_2->field_0x10;
                  puVar12 = local_24;
                  uVar15 = uVar11;
                  do {
                    uVar14 = 0;
                    piVar9 = piVar2;
                    do {
                      if (*piVar9 == *(int *)((uVar7 - (int)local_24) + (int)puVar12)) {
                        local_18[uVar14] = *puVar12;
                        break;
                      }
                      uVar14 = uVar14 + 1;
                      piVar9 = piVar9 + 1;
                    } while (uVar14 < uVar11);
                    puVar12 = puVar12 + 1;
                    uVar15 = uVar15 - 1;
                  } while (uVar15 != 0);
                  sVar8 = uVar11 << 2;
                }
                memcpy(local_24,local_18,sVar8);
                sVar8 = uVar11 * 4;
                local_24 = local_24 + uVar11;
              } while (local_24 < puVar1);
            }
          }
          if (param_3 != (uint *)0x0) {
            *param_3 = uVar4;
          }
        }
      }
    }
  }
LAB_101b4577:
  pCVar10 = (CInstruction *)__security_check_cookie(local_8 ^ (uint)(local_18 + 5));
  return pCVar10;
}

// ==========================================================================
// D3DXShader::CShaderProgram::FindMatchUp
// Address: 101b458e   Size: 549 bytes
// Mangled: ?FindMatchUp@CShaderProgram@D3DXShader@@IAEJKPAVCInstruction@2@PAPAV32@I@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::FindMatchUp(unsigned long,class
   D3DXShader::CInstruction *,class D3DXShader::CInstruction * *,unsigned int) */

long __thiscall
D3DXShader::CShaderProgram::FindMatchUp
          (CShaderProgram *this,ulong param_1,CInstruction *param_2,CInstruction **param_3,
          uint param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  CInstruction *pCVar8;
  CInstruction *pCVar9;
  uint uVar10;
  CInstruction *pCVar11;
  CInstruction *pCVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  uint local_2c;
  int *local_18;
  uint local_10;
  
  uVar13 = *(uint *)param_2->pad_0x0 & 0xfffff;
  if (uVar13 != 0) {
    uVar1 = *(uint *)(param_2->pad_0x0 + 4);
    uVar7 = uVar1 / uVar13;
    local_10 = 0;
    if (uVar7 != 0) {
      piVar2 = *(int **)&param_2->field_0x8;
      iVar3 = *(int *)((int)&this->field_0x10 + 4);
      local_18 = piVar2;
      do {
        iVar4 = *(int *)(iVar3 + *local_18 * 4);
        uVar10 = *(uint *)(iVar4 + 0x54);
        uVar5 = *(uint *)(iVar4 + 0x48);
        if (uVar5 == 0xffffffff) {
LAB_101b47a9:
          param_3[local_10] = (CInstruction *)0x0;
        }
        else {
          pCVar11 = *(CInstruction **)(*(int *)&this->field_0x18 + uVar5 * 4);
          param_3[local_10] = pCVar11;
          pCVar12 = pCVar11;
          if (uVar13 != 0) {
            piVar14 = local_18;
            local_2c = uVar13;
            do {
              iVar4 = *(int *)(iVar3 + *piVar14 * 4);
              pCVar8 = (CInstruction *)0x0;
              if (*(int *)&this->field_0x88 == *(int *)(iVar4 + 4)) {
                pCVar8 = pCVar12;
              }
              pCVar9 = (CInstruction *)0x0;
              if (*(int *)(iVar4 + 0x3c) == 0) {
                pCVar9 = pCVar8;
              }
              if ((uVar5 < *(uint *)(iVar4 + 0x50)) && (*(uint *)(iVar4 + 0x50) < uVar10)) {
                pCVar9 = (CInstruction *)0x0;
              }
              pCVar12 = (CInstruction *)0x0;
              if (*(int *)(iVar4 + 0x54) == *(int *)(iVar4 + 0x58)) {
                pCVar12 = pCVar9;
              }
              piVar14 = piVar14 + 1;
              local_2c = local_2c - 1;
            } while (local_2c != 0);
            param_3[local_10] = pCVar12;
          }
          if (pCVar12 != (CInstruction *)0x0) {
            uVar10 = *(uint *)pCVar11->pad_0x0;
            if (param_1 == uVar10) {
              if (uVar13 != 0) {
                pCVar8 = pCVar12;
                piVar14 = local_18;
                uVar16 = uVar13;
                do {
                  iVar4 = *piVar14;
                  piVar14 = piVar14 + 1;
                  pCVar12 = (CInstruction *)0x0;
                  if (*(uint *)(*(int *)(iVar3 + iVar4 * 4) + 0x48) == uVar5) {
                    pCVar12 = pCVar8;
                  }
                  uVar16 = uVar16 - 1;
                  pCVar8 = pCVar12;
                } while (uVar16 != 0);
                param_3[local_10] = pCVar12;
                if (pCVar12 == (CInstruction *)0x0) goto LAB_101b4773;
              }
              uVar5 = *(uint *)((int)&pCVar11->field_0x8 + 4);
              uVar10 = uVar10 & 0xfffff;
              if ((uVar5 == uVar10) && (*(uint *)(pCVar11->pad_0x0 + 4) <= uVar10 * 2)) {
                uVar10 = 0;
                if (uVar1 != 0) {
                  do {
                    if (piVar2[uVar10] == **(int **)&pCVar11->field_0x10) break;
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < uVar1);
                }
                if (uVar10 != uVar1) {
                  if (1 < uVar5) {
                    if ((uVar5 != uVar13) || (uVar1 < uVar10 + uVar13)) {
                      pCVar12 = (CInstruction *)0x0;
                      param_3[local_10] = (CInstruction *)0x0;
                    }
                    if (uVar13 != 0) {
                      piVar14 = *(int **)&pCVar11->field_0x10;
                      piVar15 = piVar2 + uVar10;
                      uVar10 = uVar13;
                      do {
                        iVar6 = *piVar14;
                        iVar4 = *piVar15;
                        piVar14 = piVar14 + 1;
                        piVar15 = piVar15 + 1;
                        pCVar11 = (CInstruction *)0x0;
                        if (iVar6 == iVar4) {
                          pCVar11 = pCVar12;
                        }
                        uVar10 = uVar10 - 1;
                        pCVar12 = pCVar11;
                      } while (uVar10 != 0);
                      param_3[local_10] = pCVar11;
                    }
                  }
                  goto LAB_101b4773;
                }
              }
            }
            goto LAB_101b47a9;
          }
        }
LAB_101b4773:
        local_10 = local_10 + 1;
        local_18 = local_18 + uVar13;
      } while (local_10 < uVar7);
      uVar13 = 0;
      do {
        if (param_3[uVar13] != (CInstruction *)0x0) {
          return 0;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar7);
    }
  }
  return 1;
}

// ==========================================================================
// D3DXShader::CShaderProgram::BuildInstruction
// Address: 101b47b9   Size: 480 bytes
// Mangled: ?BuildInstruction@CShaderProgram@D3DXShader@@IAEJPAIII@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::BuildInstruction(unsigned int *,unsigned
   int,unsigned int) */

long __thiscall
D3DXShader::CShaderProgram::BuildInstruction
          (CShaderProgram *this,uint *param_1,uint param_2,uint param_3)

{
  CInstruction *pCVar1;
  long lVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar3;
  int *piVar4;
  int iVar5;
  long extraout_EDX;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  uint uVar6;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  pCVar1 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
  if ((pCVar1 == (CInstruction *)0x0) ||
     (pCVar1 = (CInstruction *)CInstruction::CInstruction(pCVar1), pCVar1 == (CInstruction *)0x0)) {
    lVar2 = -0x7ff8fff2;
  }
  else {
    local_c = 0;
    if (param_3 != 0) {
      piVar4 = *(int **)(*(int *)&this->field_0x100 + 0x10);
      uVar3 = 0;
      uVar6 = param_3;
      do {
        iVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        local_c = uVar3 + 1;
        if (param_1[*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar5 * 4) + 0x10)] ==
            0xffffffff) {
          local_c = uVar3;
        }
        uVar6 = uVar6 - 1;
        uVar3 = local_c;
      } while (uVar6 != 0);
    }
    lVar2 = CInstruction::Initialize
                      (pCVar1,**(uint **)&this->field_0x100 & 0xfff00000 | local_c,local_c * param_2
                       ,local_c,0);
    uVar3 = extraout_ECX;
    if (-1 < lVar2) {
      lVar2 = CInstruction::Instance(pCVar1,*(CInstruction **)&this->field_0x100);
      uVar3 = extraout_ECX_00;
      if (-1 < lVar2) {
        local_10 = 0;
        if (param_2 != 0) {
          do {
            local_8 = 0;
            local_14 = 0;
            if (param_3 != 0) {
              if (local_10 == 0) {
                do {
                  if (param_1[*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                               *(int *)(*(int *)(*(int *)&this->field_0x100 + 0x10)
                                                       + local_14 * 4) * 4) + 0x10)] != 0xffffffff)
                  {
                    *(undefined4 *)(*(int *)&pCVar1->field_0x8 + (local_10 * local_c + local_8) * 4)
                         = *(undefined4 *)
                            (*(int *)(*(int *)&this->field_0x100 + 8) +
                            (local_10 * param_3 + local_14) * 4);
                    *(undefined4 *)(*(int *)&pCVar1->field_0x10 + local_8 * 4) =
                         *(undefined4 *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + local_14 * 4)
                    ;
                    local_8 = local_8 + 1;
                  }
                  local_14 = local_14 + 1;
                } while (local_14 < param_3);
              }
              else {
                local_14 = 0;
                do {
                  if (param_1[*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                               *(int *)(*(int *)(*(int *)&this->field_0x100 + 0x10)
                                                       + local_14 * 4) * 4) + 0x10)] != 0xffffffff)
                  {
                    iVar5 = local_10 * local_c + local_8;
                    local_8 = local_8 + 1;
                    *(undefined4 *)(*(int *)&pCVar1->field_0x8 + iVar5 * 4) =
                         *(undefined4 *)
                          (*(int *)(*(int *)&this->field_0x100 + 8) +
                          (local_10 * param_3 + local_14) * 4);
                  }
                  local_14 = local_14 + 1;
                } while (local_14 < param_3);
              }
            }
            local_10 = local_10 + 1;
          } while (local_10 < param_2);
        }
        uVar6 = CBaseProgram::AddInstruction((CBaseProgram *)this,pCVar1);
        uVar3 = extraout_ECX_01;
        if (-1 < (int)uVar6) {
          return 0;
        }
      }
    }
    CInstruction::_scalar_deleting_destructor_(pCVar1,uVar3);
    lVar2 = extraout_EDX;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitDEF
// Address: 101b49a0   Size: 345 bytes
// Mangled: ?EmitDEF@CShaderProgram@D3DXShader@@MAEJIPAM@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CShaderProgram::EmitDEF(unsigned int,float *) */

long __thiscall
D3DXShader::CShaderProgram::EmitDEF(CShaderProgram *this,uint param_1,float *param_2)

{
  CFragmentRegisterAllocator *this_00;
  int *piVar1;
  CNodeVariable *pCVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  CRegisterEntryNode *pCVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char local_28 [32];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_28 + 0x24);
  if (*(int *)&this->field_0x158 == 0) {
    if (param_1 < 0x800) {
      uVar3 = 0xa0000000;
    }
    else if (param_1 < 0x1000) {
      uVar3 = 0xb0000800;
    }
    else {
      uVar3 = (-(uint)(param_1 < 0x1800) & 0xf0000000) + 0xd0000800;
    }
    uVar3 = param_1 & 0x7ff | uVar3;
    lVar4 = EmitInst(this,0x51);
    if (-1 < lVar4) {
      uVar8 = 0;
      uVar7 = 0xf0000;
      pCVar2 = this->vftable->EmitDest;
      CNodeVariable::Print(pCVar2);
      iVar5 = (*(code *)pCVar2)(uVar3,uVar7,uVar8);
      if ((((-1 < iVar5) && (lVar4 = Emit(this,(ulong)*param_2), -1 < lVar4)) &&
          (lVar4 = Emit(this,(ulong)param_2[1]), -1 < lVar4)) &&
         ((lVar4 = Emit(this,(ulong)param_2[2]), -1 < lVar4 &&
          (lVar4 = Emit(this,(ulong)param_2[3]), -1 < lVar4)))) {
        pCVar2 = this->vftable->EmitSize_0x60;
        CNodeVariable::Print(pCVar2);
        iVar5 = (*(code *)pCVar2)();
        if (-1 < iVar5) {
          ValidateInst(this);
        }
      }
    }
  }
  else {
    StringCbPrintfA(local_28,0x20,"c_$zz%d",param_1);
    this_00 = (CFragmentRegisterAllocator *)((int)&this->field_0x1b0 + 4);
    lVar4 = CFragmentRegisterAllocator::AddElement(this_00,local_28,param_1,1);
    if (-1 < lVar4) {
      pCVar6 = CFragmentRegisterAllocator::GetElement(this_00,local_28);
      *(undefined4 *)(pCVar6->pad_0x0 + 0xc) = 1;
      *(float *)(pCVar6->pad_0x0 + 0x10) = *param_2;
      *(float *)(pCVar6->pad_0x0 + 0x14) = param_2[1];
      *(float *)(pCVar6->pad_0x0 + 0x18) = param_2[2];
      *(float *)(pCVar6->pad_0x0 + 0x1c) = param_2[3];
      piVar1 = (int *)((int)&this->field_0x1f0 + 4);
      *piVar1 = *piVar1 + 1;
    }
  }
  lVar4 = __security_check_cookie(local_8 ^ (uint)(local_28 + 0x24));
  return lVar4;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitDEFi
// Address: 101b4b00   Size: 302 bytes
// Mangled: ?EmitDEFi@CShaderProgram@D3DXShader@@MAEJIPAI@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CShaderProgram::EmitDEFi(unsigned int,unsigned int
   *) */

long __thiscall
D3DXShader::CShaderProgram::EmitDEFi(CShaderProgram *this,uint param_1,uint *param_2)

{
  CFragmentRegisterAllocator *this_00;
  int *piVar1;
  CNodeVariable *pCVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  CRegisterEntryNode *pCVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char local_28 [32];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_28 + 0x24);
  if (*(int *)&this->field_0x158 == 0) {
    lVar3 = EmitInst(this,0x30);
    if (-1 < lVar3) {
      uVar8 = 0;
      uVar7 = 0xf0000;
      pCVar2 = this->vftable->EmitDest;
      uVar4 = param_1 & 0x7ff | 0xf0000000;
      CNodeVariable::Print(pCVar2);
      iVar5 = (*(code *)pCVar2)(uVar4,uVar7,uVar8);
      if ((((-1 < iVar5) && (lVar3 = Emit(this,*param_2), -1 < lVar3)) &&
          (lVar3 = Emit(this,param_2[1]), -1 < lVar3)) &&
         ((lVar3 = Emit(this,param_2[2]), -1 < lVar3 && (lVar3 = Emit(this,param_2[3]), -1 < lVar3))
         )) {
        pCVar2 = this->vftable->EmitSize_0x60;
        CNodeVariable::Print(pCVar2);
        iVar5 = (*(code *)pCVar2)();
        if (-1 < iVar5) {
          ValidateInst(this);
        }
      }
    }
  }
  else {
    StringCbPrintfA(local_28,0x20,"i_$zz%d",param_1);
    this_00 = (CFragmentRegisterAllocator *)((int)&this->field_0x1b0 + 4);
    lVar3 = CFragmentRegisterAllocator::AddElement(this_00,local_28,param_1,1);
    if (-1 < lVar3) {
      pCVar6 = CFragmentRegisterAllocator::GetElement(this_00,local_28);
      *(undefined4 *)(pCVar6->pad_0x0 + 0xc) = 1;
      *(uint *)(pCVar6->pad_0x0 + 0x10) = *param_2;
      *(uint *)(pCVar6->pad_0x0 + 0x14) = param_2[1];
      *(uint *)(pCVar6->pad_0x0 + 0x18) = param_2[2];
      *(uint *)(pCVar6->pad_0x0 + 0x1c) = param_2[3];
      piVar1 = (int *)((int)&this->field_0x1f0 + 4);
      *piVar1 = *piVar1 + 1;
    }
  }
  lVar3 = __security_check_cookie(local_8 ^ (uint)(local_28 + 0x24));
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitLOOP
// Address: 101b4c34   Size: 138 bytes
// Mangled: ?EmitLOOP@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitLOOP(void) */

long __thiscall D3DXShader::CShaderProgram::EmitLOOP(CShaderProgram *this)

{
  CNodeVariable *pCVar1;
  long lVar2;
  CShaderProgram *pCVar3;
  undefined4 uVar4;
  CShaderProgram *pCVar5;
  CShaderProgram **ppCVar6;
  CShaderProgram **ppCVar7;
  CShaderProgram *local_c;
  CShaderProgram *local_8;
  
  local_c = this;
  local_8 = this;
  lVar2 = EmitInst(this,0x26);
  if (-1 < lVar2) {
    pCVar1 = this->vftable->SrcRegister;
    ppCVar7 = &local_8;
    ppCVar6 = &local_c;
    uVar4 = *(undefined4 *)
             (*(int *)((int)&this->field_0x10 + 4) + **(int **)(*(int *)&this->field_0x100 + 8) * 4)
    ;
    CNodeVariable::Print(pCVar1);
    lVar2 = (*(code *)pCVar1)(uVar4,ppCVar6,ppCVar7);
    if (-1 < lVar2) {
      uVar4 = 0xe40000;
      pCVar1 = this->vftable->EmitSrc;
      pCVar3 = local_c;
      pCVar5 = local_8;
      CNodeVariable::Print(pCVar1);
      lVar2 = (*(code *)pCVar1)(pCVar3,uVar4,pCVar5);
      if (-1 < lVar2) {
        pCVar1 = this->vftable->EmitSize_0x60;
        CNodeVariable::Print(pCVar1);
        lVar2 = (*(code *)pCVar1)();
        if ((-1 < lVar2) && (lVar2 = ValidateInst(this), -1 < lVar2)) {
          lVar2 = 0;
        }
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitENDLOOP
// Address: 101b4cc4   Size: 54 bytes
// Mangled: ?EmitENDLOOP@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitENDLOOP(void) */

long __thiscall D3DXShader::CShaderProgram::EmitENDLOOP(CShaderProgram *this)

{
  CNodeVariable *this_00;
  long lVar1;
  
  lVar1 = EmitInst(this,0x27);
  if (-1 < lVar1) {
    this_00 = this->vftable->EmitSize_0x60;
    CNodeVariable::Print(this_00);
    lVar1 = (*(code *)this_00)();
    if (-1 < lVar1) {
      lVar1 = ValidateInst(this);
      if (-1 < lVar1) {
        lVar1 = 0;
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitLOOP_INC
// Address: 101b4d00   Size: 178 bytes
// Mangled: ?EmitLOOP_INC@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitLOOP_INC(void) */

long __thiscall D3DXShader::CShaderProgram::EmitLOOP_INC(CShaderProgram *this)

{
  CNodeVariable *pCVar1;
  long lVar2;
  CShaderProgram *pCVar3;
  CShaderProgram *pCVar4;
  CShaderProgram **ppCVar5;
  CShaderProgram **ppCVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  CShaderProgram *local_c;
  CShaderProgram *local_8;
  
  local_c = this;
  local_8 = this;
  lVar2 = EmitInst(this,0x1b);
  if (-1 < lVar2) {
    local_8 = (CShaderProgram *)0x0;
    pCVar1 = this->vftable->EmitSrc;
    uVar9 = 0;
    uVar8 = 0xe40000;
    uVar7 = 0xf0000800;
    CNodeVariable::Print(pCVar1);
    lVar2 = (*(code *)pCVar1)(uVar7,uVar8,uVar9);
    if (-1 < lVar2) {
      pCVar1 = this->vftable->SrcRegister;
      ppCVar6 = &local_c;
      ppCVar5 = &local_8;
      uVar7 = *(undefined4 *)
               (*(int *)((int)&this->field_0x10 + 4) +
               **(int **)(*(int *)&this->field_0x100 + 8) * 4);
      CNodeVariable::Print(pCVar1);
      lVar2 = (*(code *)pCVar1)(uVar7,ppCVar5,ppCVar6);
      if (-1 < lVar2) {
        uVar7 = 0xe40000;
        pCVar1 = this->vftable->EmitSrc;
        pCVar3 = local_8;
        pCVar4 = local_c;
        CNodeVariable::Print(pCVar1);
        lVar2 = (*(code *)pCVar1)(pCVar3,uVar7,pCVar4);
        if (-1 < lVar2) {
          pCVar1 = this->vftable->EmitSize_0x60;
          CNodeVariable::Print(pCVar1);
          lVar2 = (*(code *)pCVar1)();
          if ((-1 < lVar2) && (lVar2 = ValidateInst(this), -1 < lVar2)) {
            lVar2 = 0;
          }
        }
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitENDLOOP_INC
// Address: 101b4db8   Size: 54 bytes
// Mangled: ?EmitENDLOOP_INC@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitENDLOOP_INC(void) */

long __thiscall D3DXShader::CShaderProgram::EmitENDLOOP_INC(CShaderProgram *this)

{
  CNodeVariable *this_00;
  long lVar1;
  
  lVar1 = EmitInst(this,0x1d);
  if (-1 < lVar1) {
    this_00 = this->vftable->EmitSize_0x60;
    CNodeVariable::Print(this_00);
    lVar1 = (*(code *)this_00)();
    if (-1 < lVar1) {
      lVar1 = ValidateInst(this);
      if (-1 < lVar1) {
        lVar1 = 0;
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitBREAK
// Address: 101b4df4   Size: 402 bytes
// Mangled: ?EmitBREAK@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitBREAK(void) */

long __thiscall D3DXShader::CShaderProgram::EmitBREAK(CShaderProgram *this)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = 0;
  uVar2 = **(uint **)&this->field_0x100 & 0xfff00000;
  uVar5 = **(uint **)&this->field_0x100 & 0xfffff;
  if (uVar2 != 0x74300000) {
    if (uVar2 == 0x74400000) {
      iVar4 = 5;
      goto LAB_101b4e49;
    }
    if (uVar2 != 0x74500000) {
      if (uVar2 == 0x74600000) {
        iVar4 = 4;
      }
      else if (uVar2 == 0x74700000) {
        iVar4 = 3;
      }
      goto LAB_101b4e49;
    }
  }
  iVar4 = 2;
LAB_101b4e49:
  lVar3 = EmitInst(this,iVar4 << 0x10 | 0x2d);
  if (-1 < lVar3) {
    pCVar1 = this->vftable->SrcRegister;
    puVar7 = &local_8;
    puVar8 = &local_10;
    uVar6 = *(undefined4 *)
             (*(int *)((int)&this->field_0x10 + 4) + **(int **)(*(int *)&this->field_0x100 + 8) * 4)
    ;
    CNodeVariable::Print(pCVar1);
    lVar3 = (*(code *)pCVar1)(uVar6,puVar8,puVar7);
    if (-1 < lVar3) {
      pCVar1 = this->vftable->SrcSwizzle;
      puVar7 = &local_c;
      uVar10 = 0xf0000;
      uVar6 = *(undefined4 *)(*(int *)&this->field_0x100 + 8);
      uVar2 = uVar5;
      CNodeVariable::Print(pCVar1);
      lVar3 = (*(code *)pCVar1)(uVar6,uVar2,uVar10,puVar7);
      if (-1 < lVar3) {
        pCVar1 = this->vftable->EmitSrc;
        uVar6 = local_10;
        uVar10 = local_c;
        uVar9 = local_8;
        CNodeVariable::Print(pCVar1);
        lVar3 = (*(code *)pCVar1)(uVar6,uVar10,uVar9);
        if (-1 < lVar3) {
          pCVar1 = this->vftable->SrcRegister;
          puVar7 = &local_8;
          puVar8 = &local_10;
          uVar6 = *(undefined4 *)
                   (*(int *)((int)&this->field_0x10 + 4) +
                   *(int *)(*(int *)(*(int *)&this->field_0x100 + 8) + uVar5 * 4) * 4);
          CNodeVariable::Print(pCVar1);
          lVar3 = (*(code *)pCVar1)(uVar6,puVar8,puVar7);
          if (-1 < lVar3) {
            pCVar1 = this->vftable->SrcSwizzle;
            puVar7 = &local_c;
            uVar6 = 0xf0000;
            iVar4 = *(int *)(*(int *)&this->field_0x100 + 8) + uVar5 * 4;
            CNodeVariable::Print(pCVar1);
            lVar3 = (*(code *)pCVar1)(iVar4,uVar5,uVar6,puVar7);
            if (-1 < lVar3) {
              pCVar1 = this->vftable->EmitSrc;
              CNodeVariable::Print(pCVar1);
              lVar3 = (*(code *)pCVar1)(local_10,local_c,local_8);
              if (-1 < lVar3) {
                pCVar1 = this->vftable->EmitSize_0x60;
                CNodeVariable::Print(pCVar1);
                lVar3 = (*(code *)pCVar1)();
                if ((-1 < lVar3) && (lVar3 = ValidateInst(this), -1 < lVar3)) {
                  lVar3 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitTEX
// Address: 101b4f8c   Size: 86 bytes
// Mangled: ?EmitTEX@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitTEX(void) */

long __thiscall D3DXShader::CShaderProgram::EmitTEX(CShaderProgram *this)

{
  CInstruction *this_00;
  uint uVar1;
  long lVar2;
  ulong extraout_ECX;
  CShaderProgram *local_c;
  CShaderProgram *local_8;
  
  this_00 = *(CInstruction **)&this->field_0x100;
  uVar1 = *(uint *)this_00->pad_0x0;
  local_c = this;
  local_8 = this;
  CInstruction::GetInputs(this_00,0,(uint **)&local_8);
  CInstruction::GetInputs(this_00,1,(uint **)&local_c);
  lVar2 = EmitInstComplex(this,0x42,*(uint **)&this_00->field_0x10,
                          *(uint *)((int)&this_00->field_0x8 + 4),(uint *)local_c,(uint *)local_8,
                          (uint *)0x0,uVar1 & 0xfffff,extraout_ECX,0,extraout_ECX,0);
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitTEXDD
// Address: 101b4fe8   Size: 776 bytes
// Mangled: ?EmitTEXDD@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitTEXDD(void) */

long __thiscall D3DXShader::CShaderProgram::EmitTEXDD(CShaderProgram *this)

{
  CInstruction *this_00;
  CNodeVariable *pCVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int *local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  this_00 = *(CInstruction **)&this->field_0x100;
  local_30 = *(undefined4 *)((int)&this_00->field_0x8 + 4);
  uVar4 = *(uint *)this_00->pad_0x0 & 0xfffff;
  CInstruction::GetInputs(this_00,0,&local_1c);
  CInstruction::GetInputs(this_00,1,&local_18);
  CInstruction::GetInputs(this_00,2,&local_20);
  CInstruction::GetInputs(this_00,3,&local_24);
  local_28 = *(int **)&this_00->field_0x10;
  if ((((local_18 == (uint *)0x0) || (local_1c == (uint *)0x0)) || (local_20 == (uint *)0x0)) ||
     (local_24 == (uint *)0x0)) {
    lVar3 = -0x7fffbffb;
  }
  else {
    uVar12 = 0x5d;
    pCVar1 = this->vftable->CoIssue;
    CNodeVariable::Print(pCVar1);
    uVar2 = (*(code *)pCVar1)(uVar12);
    lVar3 = EmitInst(this,uVar2);
    if (-1 < lVar3) {
      pCVar1 = this->vftable->DestRegister;
      puVar5 = &local_2c;
      puVar6 = &local_34;
      puVar11 = &local_8;
      uVar12 = *(undefined4 *)(*(int *)((int)&this->field_0x10 + 4) + *local_28 * 4);
      CNodeVariable::Print(pCVar1);
      lVar3 = (*(code *)pCVar1)(uVar12,puVar11,puVar6,puVar5);
      if (-1 < lVar3) {
        pCVar1 = this->vftable->DestMask;
        puVar5 = &local_14;
        piVar10 = local_28;
        uVar12 = local_30;
        CNodeVariable::Print(pCVar1);
        lVar3 = (*(code *)pCVar1)(piVar10,uVar12,puVar5,local_2c);
        if (-1 < lVar3) {
          pCVar1 = this->vftable->EmitDest;
          uVar12 = local_8;
          uVar7 = local_14;
          CNodeVariable::Print(pCVar1);
          lVar3 = (*(code *)pCVar1)(uVar12,uVar7,local_34);
          if (-1 < lVar3) {
            pCVar1 = this->vftable->SrcRegister;
            puVar5 = &local_c;
            puVar6 = &local_8;
            uVar12 = *(undefined4 *)(*(int *)((int)&this->field_0x10 + 4) + *local_18 * 4);
            CNodeVariable::Print(pCVar1);
            lVar3 = (*(code *)pCVar1)(uVar12,puVar6,puVar5);
            if (-1 < lVar3) {
              pCVar1 = this->vftable->SrcSwizzle;
              puVar5 = &local_10;
              uVar9 = uVar4;
              uVar12 = local_14;
              CNodeVariable::Print(pCVar1);
              lVar3 = (*(code *)pCVar1)(local_18,uVar9,uVar12,puVar5);
              if (-1 < lVar3) {
                pCVar1 = this->vftable->EmitSrc;
                uVar12 = local_8;
                uVar7 = local_10;
                uVar8 = local_c;
                CNodeVariable::Print(pCVar1);
                lVar3 = (*(code *)pCVar1)(uVar12,uVar7,uVar8);
                if (-1 < lVar3) {
                  pCVar1 = this->vftable->SrcRegister;
                  puVar5 = &local_c;
                  puVar6 = &local_8;
                  uVar12 = *(undefined4 *)(*(int *)((int)&this->field_0x10 + 4) + *local_1c * 4);
                  CNodeVariable::Print(pCVar1);
                  lVar3 = (*(code *)pCVar1)(uVar12,puVar6,puVar5);
                  if (-1 < lVar3) {
                    pCVar1 = this->vftable->SrcSwizzle;
                    puVar5 = &local_10;
                    uVar9 = uVar4;
                    uVar12 = local_14;
                    CNodeVariable::Print(pCVar1);
                    lVar3 = (*(code *)pCVar1)(local_1c,uVar9,uVar12,puVar5);
                    if (-1 < lVar3) {
                      pCVar1 = this->vftable->EmitSrc;
                      uVar12 = local_8;
                      uVar7 = local_10;
                      uVar8 = local_c;
                      CNodeVariable::Print(pCVar1);
                      lVar3 = (*(code *)pCVar1)(uVar12,uVar7,uVar8);
                      if (-1 < lVar3) {
                        pCVar1 = this->vftable->SrcRegister;
                        puVar5 = &local_c;
                        puVar6 = &local_8;
                        uVar12 = *(undefined4 *)
                                  (*(int *)((int)&this->field_0x10 + 4) + *local_20 * 4);
                        CNodeVariable::Print(pCVar1);
                        lVar3 = (*(code *)pCVar1)(uVar12,puVar6,puVar5);
                        if (-1 < lVar3) {
                          pCVar1 = this->vftable->SrcSwizzle;
                          puVar5 = &local_10;
                          uVar9 = uVar4;
                          uVar12 = local_14;
                          CNodeVariable::Print(pCVar1);
                          lVar3 = (*(code *)pCVar1)(local_20,uVar9,uVar12,puVar5);
                          if (-1 < lVar3) {
                            pCVar1 = this->vftable->EmitSrc;
                            uVar12 = local_8;
                            uVar7 = local_10;
                            uVar8 = local_c;
                            CNodeVariable::Print(pCVar1);
                            lVar3 = (*(code *)pCVar1)(uVar12,uVar7,uVar8);
                            if (-1 < lVar3) {
                              pCVar1 = this->vftable->SrcRegister;
                              puVar5 = &local_c;
                              puVar6 = &local_8;
                              uVar12 = *(undefined4 *)
                                        (*(int *)((int)&this->field_0x10 + 4) + *local_24 * 4);
                              CNodeVariable::Print(pCVar1);
                              lVar3 = (*(code *)pCVar1)(uVar12,puVar6,puVar5);
                              if (-1 < lVar3) {
                                pCVar1 = this->vftable->SrcSwizzle;
                                puVar5 = &local_10;
                                CNodeVariable::Print(pCVar1);
                                lVar3 = (*(code *)pCVar1)(local_24,uVar4,local_14,puVar5);
                                if (-1 < lVar3) {
                                  pCVar1 = this->vftable->EmitSrc;
                                  CNodeVariable::Print(pCVar1);
                                  lVar3 = (*(code *)pCVar1)(local_8,local_10,local_c);
                                  if (-1 < lVar3) {
                                    pCVar1 = this->vftable->EmitSize_0x60;
                                    CNodeVariable::Print(pCVar1);
                                    lVar3 = (*(code *)pCVar1)();
                                    if (-1 < lVar3) {
                                      lVar3 = ValidateInst(this);
                                      if (-1 < lVar3) {
                                        lVar3 = 0;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitTEXProj
// Address: 101b52f6   Size: 89 bytes
// Mangled: ?EmitTEXProj@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitTEXProj(void) */

long __thiscall D3DXShader::CShaderProgram::EmitTEXProj(CShaderProgram *this)

{
  CInstruction *this_00;
  uint uVar1;
  long lVar2;
  ulong extraout_ECX;
  CShaderProgram *local_c;
  CShaderProgram *local_8;
  
  this_00 = *(CInstruction **)&this->field_0x100;
  uVar1 = *(uint *)this_00->pad_0x0;
  local_c = this;
  local_8 = this;
  CInstruction::GetInputs(this_00,0,(uint **)&local_8);
  CInstruction::GetInputs(this_00,1,(uint **)&local_c);
  lVar2 = EmitInstComplex(this,0x10042,*(uint **)&this_00->field_0x10,
                          *(uint *)((int)&this_00->field_0x8 + 4),(uint *)local_c,(uint *)local_8,
                          (uint *)0x0,uVar1 & 0xfffff,extraout_ECX,0,extraout_ECX,0);
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitTEXBias
// Address: 101b5355   Size: 89 bytes
// Mangled: ?EmitTEXBias@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitTEXBias(void) */

long __thiscall D3DXShader::CShaderProgram::EmitTEXBias(CShaderProgram *this)

{
  CInstruction *this_00;
  uint uVar1;
  long lVar2;
  ulong extraout_ECX;
  CShaderProgram *local_c;
  CShaderProgram *local_8;
  
  this_00 = *(CInstruction **)&this->field_0x100;
  uVar1 = *(uint *)this_00->pad_0x0;
  local_c = this;
  local_8 = this;
  CInstruction::GetInputs(this_00,0,(uint **)&local_8);
  CInstruction::GetInputs(this_00,1,(uint **)&local_c);
  lVar2 = EmitInstComplex(this,0x20042,*(uint **)&this_00->field_0x10,
                          *(uint *)((int)&this_00->field_0x8 + 4),(uint *)local_c,(uint *)local_8,
                          (uint *)0x0,uVar1 & 0xfffff,extraout_ECX,0,extraout_ECX,0);
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitTEXLOD
// Address: 101b53b4   Size: 86 bytes
// Mangled: ?EmitTEXLOD@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitTEXLOD(void) */

long __thiscall D3DXShader::CShaderProgram::EmitTEXLOD(CShaderProgram *this)

{
  CInstruction *this_00;
  uint uVar1;
  long lVar2;
  ulong extraout_ECX;
  CShaderProgram *local_c;
  CShaderProgram *local_8;
  
  this_00 = *(CInstruction **)&this->field_0x100;
  uVar1 = *(uint *)this_00->pad_0x0;
  local_c = this;
  local_8 = this;
  CInstruction::GetInputs(this_00,0,(uint **)&local_c);
  CInstruction::GetInputs(this_00,1,(uint **)&local_8);
  lVar2 = EmitInstComplex(this,0x5f,*(uint **)&this_00->field_0x10,
                          *(uint *)((int)&this_00->field_0x8 + 4),(uint *)local_8,(uint *)local_c,
                          (uint *)0x0,uVar1 & 0xfffff,extraout_ECX,0,extraout_ECX,0);
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitDP2ADD
// Address: 101b5410   Size: 61 bytes
// Mangled: ?EmitDP2ADD@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitDP2ADD(void) */

long __thiscall D3DXShader::CShaderProgram::EmitDP2ADD(CShaderProgram *this)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  long lVar4;
  uint uVar5;
  
  puVar1 = *(uint **)&this->field_0x100;
  uVar2 = puVar1[3];
  puVar3 = (uint *)puVar1[2];
  uVar5 = *puVar1 & 0xfffff;
  lVar4 = EmitInstComplex(this,0x5a,(uint *)puVar1[4],uVar2,puVar3,puVar3 + uVar5,puVar3 + uVar5 * 2
                          ,uVar5,uVar2,0,uVar2,0);
  return lVar4;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitMOV
// Address: 101b5453   Size: 297 bytes
// Mangled: ?EmitMOV@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitMOV(void) */

long __thiscall D3DXShader::CShaderProgram::EmitMOV(CShaderProgram *this)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  
  iVar6 = *(int *)&this->field_0x100;
  iVar4 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + **(int **)(iVar6 + 0x10) * 4);
  if (*(int *)((int)&this->field_0x88 + 4) == *(int *)(iVar4 + 4)) {
    lVar3 = EmitInstSimple(this,0x2e,iVar4);
  }
  else {
    puVar9 = (uint *)(iVar6 + 0xc);
    if ((*(uint *)((int)&this->field_0x68 + 4) & 0x100000) == 0) {
      uVar1 = *puVar9;
      uVar7 = 0;
      if (uVar1 != 0) {
        piVar8 = *(int **)(iVar6 + 0x10);
        iVar4 = *(int *)(iVar6 + 8) - (int)piVar8;
        do {
          iVar6 = *(int *)((int)&this->field_0x10 + 4);
          iVar2 = *(int *)(iVar6 + *(int *)(iVar4 + (int)piVar8) * 4);
          iVar6 = *(int *)(iVar6 + *piVar8 * 4);
          if ((((*(int *)(iVar6 + 4) != *(int *)(iVar2 + 4)) ||
               (*(int *)(iVar6 + 8) != *(int *)(iVar2 + 8))) ||
              (*(int *)(iVar6 + 0xc) != *(int *)(iVar2 + 0xc))) ||
             (((*(int *)(iVar6 + 0x10) != *(int *)(iVar2 + 0x10) ||
               (*(int *)(iVar6 + 0x3c) != *(int *)(iVar2 + 0x3c))) ||
              (((*(byte *)((int)&this->field_0xc8 + 4) & 4) != 0 && (*(int *)(iVar6 + 0x60) != 0))))
             )) break;
          uVar7 = uVar7 + 1;
          piVar8 = piVar8 + 1;
        } while (uVar7 < uVar1);
        iVar6 = *(int *)&this->field_0x100;
        puVar9 = (uint *)(iVar6 + 0xc);
      }
      if (uVar7 == uVar1) {
        return 0;
      }
    }
    uVar5 = 0;
    if (*puVar9 != 0) {
      do {
        iVar4 = *(int *)((int)&this->field_0x10 + 4);
        puVar9 = *(uint **)(iVar4 + *(int *)(*(int *)(iVar6 + 0x10) + uVar5 * 4) * 4);
        if ((*puVar9 & 0xe000000) == 0) {
          *puVar9 = *puVar9 | **(uint **)(iVar4 + *(int *)(*(int *)(iVar6 + 8) + uVar5 * 4) * 4) &
                              0xe000000;
        }
        iVar6 = *(int *)&this->field_0x100;
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(iVar6 + 0xc));
    }
    lVar3 = EmitInstComplex(this,1,*(uint **)(iVar6 + 0x10),*(uint *)(iVar6 + 0xc),
                            *(uint **)(iVar6 + 8),(uint *)0x0,(uint *)0x0,*(uint *)(iVar6 + 0xc),
                            uVar5,0,uVar5,0);
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitCLIP
// Address: 101b5582   Size: 397 bytes
// Mangled: ?EmitCLIP@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitCLIP(void) */

long __thiscall D3DXShader::CShaderProgram::EmitCLIP(CShaderProgram *this)

{
  CNodeVariable *pCVar1;
  int iVar2;
  long lVar3;
  CShaderProgram *this_00;
  CShaderProgram *extraout_ECX;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  char *pcVar7;
  int **ppiVar8;
  undefined4 *puVar9;
  undefined4 local_10;
  uint local_c;
  int *local_8;
  
  iVar2 = *(int *)&this->field_0x100;
  if ((*(uint *)((int)&this->field_0x68 + 4) & 0x400000) == 0) {
    if (*(int *)(iVar2 + 4) == 4) goto LAB_101b55f6;
    pcVar7 = "clip must be performed from a float4 vector for ps_2_0 models";
    this_00 = this;
  }
  else {
    this_00 = (CShaderProgram *)0x0;
    if (*(int *)(iVar2 + 4) != 0) {
      local_8 = *(int **)(iVar2 + 8);
      do {
        if (*(CShaderProgram **)
             (*(int *)(*(int *)((int)&this->field_0x10 + 4) + *local_8 * 4) + 0x10) != this_00) {
          pcVar7 = "cannot clip from a swizzled vector";
          goto LAB_101b56f4;
        }
        this_00 = (CShaderProgram *)((int)&this_00->vftable + 1);
        local_8 = local_8 + 1;
      } while (this_00 < *(CShaderProgram **)(iVar2 + 4));
    }
    if (*(int *)(iVar2 + 4) == 3) {
LAB_101b55f6:
      this_00 = *(CShaderProgram **)
                 (*(int *)((int)&this->field_0x10 + 4) + **(int **)(iVar2 + 8) * 4);
      if (*(int *)&this_00->field_0x4 == *(int *)&this->field_0x80) {
        pCVar1 = this->vftable->FindInput;
        ppiVar8 = &local_8;
        puVar6 = &local_c;
        CNodeVariable::Print(pCVar1);
        iVar2 = (*(code *)pCVar1)(this_00,puVar6,ppiVar8);
        if (-1 < iVar2) goto LAB_101b565b;
        pcVar7 = "internal error: unexpected input register type";
        uVar5 = 0;
        this_00 = extraout_ECX;
        goto LAB_101b56fc;
      }
      if (*(int *)&this_00->field_0x4 == *(int *)&this->field_0x88) {
        local_8 = (int *)0x0;
        local_c = *(uint *)((int)&this_00->field_0x8 + 4);
LAB_101b565b:
        uVar5 = (((uint)local_8 | 0xfffffff8) << 0x14 | (uint)local_8 & 0x18) << 8 | local_c & 0x7ff
        ;
        lVar3 = EmitInst(this,0x41);
        if (lVar3 < 0) {
          return lVar3;
        }
        pCVar1 = this->vftable->PredRegister;
        puVar9 = &local_10;
        uVar4 = *(undefined4 *)
                 (*(int *)((int)&this->field_0x10 + 4) +
                 **(int **)(*(int *)&this->field_0x100 + 0x10) * 4);
        CNodeVariable::Print(pCVar1);
        iVar2 = (*(code *)pCVar1)(uVar4,puVar9);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar4 = 0xf0000;
        pCVar1 = this->vftable->EmitDest;
        CNodeVariable::Print(pCVar1);
        iVar2 = (*(code *)pCVar1)(uVar5,uVar4,local_10);
        if (iVar2 < 0) {
          return iVar2;
        }
        pCVar1 = this->vftable->EmitSize_0x60;
        CNodeVariable::Print(pCVar1);
        iVar2 = (*(code *)pCVar1)();
        if (iVar2 < 0) {
          return iVar2;
        }
        lVar3 = ValidateInst(this);
        if (lVar3 < 0) {
          return lVar3;
        }
        return 0;
      }
      pcVar7 = "clip cannot be performed from a constant or literal";
    }
    else {
      pcVar7 = "clip must be performed from a float3 vector for ps_1_x models";
    }
  }
LAB_101b56f4:
  uVar5 = *(uint *)(iVar2 + 0x3c);
LAB_101b56fc:
  CProgram::Error((CProgram *)this_00,(CNode *)this,uVar5,(char *)0x1194,pcVar7);
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitSINCOS
// Address: 101b5715   Size: 174 bytes
// Mangled: ?EmitSINCOS@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitSINCOS(void) */

long __thiscall D3DXShader::CShaderProgram::EmitSINCOS(CShaderProgram *this)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint local_1c [2];
  CShaderProgram *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  uVar5 = 0;
  uVar4 = 0;
  local_8 = *(int *)&this->field_0x100;
  local_10 = *(int *)((int)&this->field_0x10 + 4);
  local_c = *(int *)&this->field_0x10;
  iVar6 = local_8;
  local_14 = this;
  do {
    iVar2 = local_8;
    uVar1 = *(uint *)(uVar4 + *(int *)(iVar6 + 0x10));
    iVar6 = *(int *)(local_10 + uVar1 * 4);
    if (((*(byte *)(*(int *)(local_c + *(int *)(iVar6 + 4) * 4) + 4) & 1) == 0) ||
       (*(int *)(iVar6 + 0x5c) != 0)) {
      local_1c[uVar5] = uVar1;
      uVar5 = uVar5 + 1;
    }
    uVar4 = uVar4 + 4;
    iVar6 = iVar2;
  } while (uVar4 < 8);
  if (uVar5 == 0) {
    lVar3 = 0;
  }
  else {
    iVar6 = *(int *)((int)&local_14->field_0x188 + 4);
    lVar3 = EmitInstComplex(local_14,0x25,local_1c,uVar5,
                            *(uint **)(*(int *)&local_14->field_0x100 + 8),
                            (uint *)(-(uint)(iVar6 != 0) & (uint)&local_14->field_0x190),
                            (uint *)(-(uint)(iVar6 != 0) & (uint)(local_14->pad_0x198 + 8)),4,uVar4,
                            0,uVar4,0);
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitIF
// Address: 101b57c9   Size: 667 bytes
// Mangled: ?EmitIF@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitIF(void) */

long __thiscall D3DXShader::CShaderProgram::EmitIF(CShaderProgram *this)

{
  CShaderProgram_vtbl *pCVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  CNodeVariable *pCVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)((int)&this->field_0x30 + 4) == 0) {
    return -0x7fffbfff;
  }
  iVar4 = 0;
  uVar2 = **(uint **)&this->field_0x100 & 0xfff00000;
  uVar5 = **(uint **)&this->field_0x100 & 0xfffff;
  if (uVar2 != 0x10f00000) {
    if (uVar2 == 0x73500000) {
      iVar4 = 3;
      goto LAB_101b582e;
    }
    if (uVar2 == 0x73600000) {
      iVar4 = 4;
      goto LAB_101b582e;
    }
    if (uVar2 != 0x73700000) {
      if (uVar2 == 0x73800000) {
        iVar4 = 2;
      }
      goto LAB_101b582e;
    }
  }
  iVar4 = 5;
LAB_101b582e:
  lVar3 = EmitInst(this,iVar4 << 0x10 | 0x5e);
  if (-1 < lVar3) {
    pCVar6 = this->vftable->DestRegister;
    puVar10 = &local_18;
    uVar12 = 0;
    puVar9 = &local_8;
    uVar8 = *(undefined4 *)
             (*(int *)((int)&this->field_0x10 + 4) +
             **(int **)(*(int *)&this->field_0x100 + 0x10) * 4);
    CNodeVariable::Print(pCVar6);
    lVar3 = (*(code *)pCVar6)(uVar8,puVar9,uVar12,puVar10);
    if (-1 < lVar3) {
      puVar10 = &local_14;
      pCVar6 = this->vftable->DestMask;
      uVar8 = *(undefined4 *)(*(int *)&this->field_0x100 + 0xc);
      uVar12 = *(undefined4 *)(*(int *)&this->field_0x100 + 0x10);
      CNodeVariable::Print(pCVar6);
      lVar3 = (*(code *)pCVar6)(uVar12,uVar8,puVar10,local_18);
      if (-1 < lVar3) {
        uVar11 = 0;
        pCVar6 = this->vftable->EmitDest;
        uVar8 = local_8;
        uVar12 = local_14;
        CNodeVariable::Print(pCVar6);
        lVar3 = (*(code *)pCVar6)(uVar8,uVar12,uVar11);
        if (-1 < lVar3) {
          pCVar1 = this->vftable;
          puVar10 = &local_c;
          puVar9 = &local_8;
          uVar8 = *(undefined4 *)
                   (*(int *)((int)&this->field_0x10 + 4) +
                   *(int *)(*(uint **)&this->field_0x100)[2] * 4);
          if ((**(uint **)&this->field_0x100 & 0xfff00000) == 0x10f00000) {
            CNodeVariable::Print(pCVar1->SrcRegister);
            iVar4 = (*pCVar1->SrcRegister)();
            if (iVar4 < 0) {
              return iVar4;
            }
            puVar7 = &local_10;
            pCVar6 = this->vftable->SrcSwizzle;
            uVar8 = *(undefined4 *)(*(int *)&this->field_0x100 + 0xc);
            uVar12 = *(undefined4 *)(*(int *)&this->field_0x100 + 8);
            CNodeVariable::Print(pCVar6);
            iVar4 = (*(code *)pCVar6)(uVar12,uVar8,local_14,puVar7);
            if (iVar4 < 0) {
              return iVar4;
            }
            pCVar6 = this->vftable->EmitSrc;
            uVar8 = local_8;
            uVar2 = local_10;
            uVar12 = local_c;
            CNodeVariable::Print(pCVar6);
            iVar4 = (*(code *)pCVar6)(uVar8,uVar2,uVar12);
            if (iVar4 < 0) {
              return iVar4;
            }
            pCVar6 = this->vftable->EmitSrc;
            uVar2 = local_10 ^ 0x1000000;
            uVar8 = local_c;
          }
          else {
            CNodeVariable::Print(pCVar1->SrcRegister);
            iVar4 = (*pCVar1->SrcRegister)(uVar8,puVar9,puVar10);
            if (iVar4 < 0) {
              return iVar4;
            }
            pCVar6 = this->vftable->SrcSwizzle;
            puVar7 = &local_10;
            uVar8 = *(undefined4 *)(*(int *)&this->field_0x100 + 8);
            uVar2 = uVar5;
            uVar12 = local_14;
            CNodeVariable::Print(pCVar6);
            iVar4 = (*(code *)pCVar6)(uVar8,uVar2,uVar12,puVar7);
            if (iVar4 < 0) {
              return iVar4;
            }
            pCVar6 = this->vftable->EmitSrc;
            uVar8 = local_8;
            uVar2 = local_10;
            uVar12 = local_c;
            CNodeVariable::Print(pCVar6);
            iVar4 = (*(code *)pCVar6)(uVar8,uVar2,uVar12);
            if (iVar4 < 0) {
              return iVar4;
            }
            pCVar6 = this->vftable->SrcRegister;
            puVar10 = &local_c;
            puVar9 = &local_8;
            uVar8 = *(undefined4 *)
                     (*(int *)((int)&this->field_0x10 + 4) +
                     *(int *)(*(int *)(*(int *)&this->field_0x100 + 8) + uVar5 * 4) * 4);
            CNodeVariable::Print(pCVar6);
            iVar4 = (*(code *)pCVar6)(uVar8,puVar9,puVar10);
            if (iVar4 < 0) {
              return iVar4;
            }
            pCVar6 = this->vftable->SrcSwizzle;
            puVar7 = &local_10;
            iVar4 = *(int *)(*(int *)&this->field_0x100 + 8) + uVar5 * 4;
            CNodeVariable::Print(pCVar6);
            iVar4 = (*(code *)pCVar6)(iVar4,uVar5,local_14,puVar7);
            if (iVar4 < 0) {
              return iVar4;
            }
            pCVar6 = this->vftable->EmitSrc;
            uVar2 = local_10;
            uVar8 = local_c;
          }
          CNodeVariable::Print(pCVar6);
          lVar3 = (*(code *)pCVar6)(local_8,uVar2,uVar8);
          if (-1 < lVar3) {
            pCVar6 = this->vftable->EmitSize_0x60;
            CNodeVariable::Print(pCVar6);
            lVar3 = (*(code *)pCVar6)();
            if ((-1 < lVar3) && (lVar3 = ValidateInst(this), -1 < lVar3)) {
              lVar3 = 0;
            }
          }
        }
      }
    }
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitENDIF
// Address: 101b5a6a   Size: 548 bytes
// Mangled: ?EmitENDIF@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitENDIF(void) */

long __thiscall D3DXShader::CShaderProgram::EmitENDIF(CShaderProgram *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CNodeVariable *pCVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)((int)&this->field_0x30 + 4) == 0) {
    lVar5 = -0x7fffbfff;
  }
  else {
    if (*(int *)(*(int *)&this->field_0x100 + 0xc) != 0) {
      local_10 = 0;
      iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                      **(int **)(*(int *)&this->field_0x100 + 0x10) * 4);
      do {
        iVar6 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                        *(int *)(*(int *)(*(int *)&this->field_0x100 + 8) +
                                *(int *)(*(int *)&this->field_0x100 + 0xc) * local_10 * 4) * 4);
        if ((((*(int *)(iVar6 + 4) != *(int *)(iVar1 + 4)) ||
             (*(int *)(iVar6 + 8) != *(int *)(iVar1 + 8))) ||
            (*(int *)(iVar6 + 0xc) != *(int *)(iVar1 + 0xc))) ||
           (uVar7 = local_10, *(int *)(iVar6 + 0x10) != *(int *)(iVar1 + 0x10))) {
          lVar5 = EmitInst(this,1);
          if (lVar5 < 0) {
            return lVar5;
          }
          iVar11 = *(int *)((int)&this->field_0x10 + 4);
          iVar2 = *(int *)(iVar11 + *(int *)(iVar6 + 0x14) * 4);
          iVar3 = *(int *)(iVar2 + 0x10);
          uVar7 = *(uint *)(iVar2 + 0xc) & 0x7ff;
          uVar8 = uVar7 | 0xb0001000;
          if (iVar3 != 0) {
            if (iVar3 == 1) {
              uVar8 = uVar7 | 0xb0551000;
            }
            else if (iVar3 == 2) {
              uVar8 = uVar7 | 0xb0aa1000;
            }
            else if (iVar3 == 3) {
              uVar8 = uVar7 | 0xb0ff1000;
            }
          }
          local_18 = *(int *)(iVar6 + 0x18);
          pCVar4 = this->vftable->DestRegister;
          puVar12 = &local_14;
          uVar14 = 0;
          puVar13 = &local_8;
          uVar9 = *(undefined4 *)(iVar11 + **(int **)(*(int *)&this->field_0x100 + 0x10) * 4);
          CNodeVariable::Print(pCVar4);
          iVar6 = (*(code *)pCVar4)(uVar9,puVar13,uVar14,puVar12);
          if (iVar6 < 0) {
            return iVar6;
          }
          puVar12 = &local_c;
          pCVar4 = this->vftable->DestMask;
          uVar9 = *(undefined4 *)(*(int *)&this->field_0x100 + 0xc);
          uVar14 = *(undefined4 *)(*(int *)&this->field_0x100 + 0x10);
          uVar10 = local_14;
          CNodeVariable::Print(pCVar4);
          iVar6 = (*(code *)pCVar4)(uVar14,uVar9,puVar12,uVar10);
          if (iVar6 < 0) {
            return iVar6;
          }
          pCVar4 = this->vftable->EmitDest;
          uVar7 = uVar8 | 0xd000000;
          if (local_18 != 0) {
            uVar7 = uVar8;
          }
          uVar9 = local_8;
          uVar14 = local_c;
          CNodeVariable::Print(pCVar4);
          iVar6 = (*(code *)pCVar4)(uVar9,uVar14,uVar7);
          uVar7 = local_10;
          if (iVar6 < 0) {
            return iVar6;
          }
          puVar12 = &local_1c;
          puVar13 = &local_8;
          pCVar4 = this->vftable->SrcRegister;
          uVar9 = *(undefined4 *)
                   (*(int *)((int)&this->field_0x10 + 4) +
                   *(int *)(*(int *)(*(int *)&this->field_0x100 + 8) +
                           *(int *)(*(int *)&this->field_0x100 + 0xc) * local_10 * 4) * 4);
          CNodeVariable::Print(pCVar4);
          iVar6 = (*(code *)pCVar4)(uVar9,puVar13,puVar12);
          if (iVar6 < 0) {
            return iVar6;
          }
          puVar12 = &local_20;
          pCVar4 = this->vftable->SrcSwizzle;
          iVar11 = *(int *)(*(int *)&this->field_0x100 + 0xc);
          iVar6 = *(int *)(*(int *)&this->field_0x100 + 8) + iVar11 * uVar7 * 4;
          uVar9 = local_c;
          CNodeVariable::Print(pCVar4);
          iVar6 = (*(code *)pCVar4)(iVar6,iVar11,uVar9,puVar12);
          if (iVar6 < 0) {
            return iVar6;
          }
          pCVar4 = this->vftable->EmitSrc;
          uVar9 = local_8;
          uVar14 = local_20;
          uVar10 = local_1c;
          CNodeVariable::Print(pCVar4);
          iVar6 = (*(code *)pCVar4)(uVar9,uVar14,uVar10);
          if (iVar6 < 0) {
            return iVar6;
          }
          pCVar4 = this->vftable->EmitSize_0x60;
          CNodeVariable::Print(pCVar4);
          iVar6 = (*(code *)pCVar4)();
          if (iVar6 < 0) {
            return iVar6;
          }
          lVar5 = ValidateInst(this);
          if (lVar5 < 0) {
            return lVar5;
          }
        }
        local_10 = uVar7 + 1;
      } while (local_10 < 2);
    }
    lVar5 = 0;
  }
  return lVar5;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitANDIF
// Address: 101b5c94   Size: 408 bytes
// Mangled: ?EmitANDIF@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitANDIF(void) */

long __thiscall D3DXShader::CShaderProgram::EmitANDIF(CShaderProgram *this)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = **(uint **)&this->field_0x100 & 0xfff00000;
  uVar6 = **(uint **)&this->field_0x100 & 0xfffff;
  if (uVar2 != 0x73000000) {
    if (uVar2 == 0x73900000) {
      uVar3 = 0x30029;
      goto LAB_101b5cf7;
    }
    if (uVar2 == 0x73a00000) {
      uVar3 = 0x40029;
      goto LAB_101b5cf7;
    }
    if (uVar2 == 0x73b00000) {
      uVar3 = 0x50029;
      goto LAB_101b5cf7;
    }
    if (uVar2 != 0x73c00000) {
      uVar3 = 0x29;
      goto LAB_101b5cf7;
    }
  }
  uVar3 = 0x20029;
LAB_101b5cf7:
  lVar4 = EmitInst(this,uVar3);
  if (-1 < lVar4) {
    pCVar1 = this->vftable->SrcRegister;
    puVar8 = &local_8;
    puVar9 = &local_10;
    uVar7 = *(undefined4 *)
             (*(int *)((int)&this->field_0x10 + 4) + **(int **)(*(int *)&this->field_0x100 + 8) * 4)
    ;
    CNodeVariable::Print(pCVar1);
    lVar4 = (*(code *)pCVar1)(uVar7,puVar9,puVar8);
    if (-1 < lVar4) {
      pCVar1 = this->vftable->SrcSwizzle;
      puVar8 = &local_c;
      uVar11 = 0xf0000;
      uVar7 = *(undefined4 *)(*(int *)&this->field_0x100 + 8);
      uVar2 = uVar6;
      CNodeVariable::Print(pCVar1);
      lVar4 = (*(code *)pCVar1)(uVar7,uVar2,uVar11,puVar8);
      if (-1 < lVar4) {
        pCVar1 = this->vftable->EmitSrc;
        uVar7 = local_10;
        uVar11 = local_c;
        uVar10 = local_8;
        CNodeVariable::Print(pCVar1);
        lVar4 = (*(code *)pCVar1)(uVar7,uVar11,uVar10);
        if (-1 < lVar4) {
          pCVar1 = this->vftable->SrcRegister;
          puVar8 = &local_8;
          puVar9 = &local_10;
          uVar7 = *(undefined4 *)
                   (*(int *)((int)&this->field_0x10 + 4) +
                   *(int *)(*(int *)(*(int *)&this->field_0x100 + 8) + uVar6 * 4) * 4);
          CNodeVariable::Print(pCVar1);
          lVar4 = (*(code *)pCVar1)(uVar7,puVar9,puVar8);
          if (-1 < lVar4) {
            pCVar1 = this->vftable->SrcSwizzle;
            puVar8 = &local_c;
            uVar7 = 0xf0000;
            iVar5 = *(int *)(*(int *)&this->field_0x100 + 8) + uVar6 * 4;
            CNodeVariable::Print(pCVar1);
            lVar4 = (*(code *)pCVar1)(iVar5,uVar6,uVar7,puVar8);
            if (-1 < lVar4) {
              pCVar1 = this->vftable->EmitSrc;
              CNodeVariable::Print(pCVar1);
              lVar4 = (*(code *)pCVar1)(local_10,local_c,local_8);
              if (-1 < lVar4) {
                pCVar1 = this->vftable->EmitSize_0x60;
                CNodeVariable::Print(pCVar1);
                lVar4 = (*(code *)pCVar1)();
                if ((-1 < lVar4) && (lVar4 = ValidateInst(this), -1 < lVar4)) {
                  lVar4 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return lVar4;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitANDIFBOOL
// Address: 101b5e32   Size: 153 bytes
// Mangled: ?EmitANDIFBOOL@CShaderProgram@D3DXShader@@IAEJH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitANDIFBOOL(int) */

long __thiscall D3DXShader::CShaderProgram::EmitANDIFBOOL(CShaderProgram *this,int param_1)

{
  CNodeVariable *pCVar1;
  long lVar2;
  uint uVar3;
  undefined4 uVar4;
  CShaderProgram *pCVar5;
  CShaderProgram **ppCVar6;
  CShaderProgram **ppCVar7;
  CShaderProgram *local_c;
  CShaderProgram *local_8;
  
  local_c = this;
  local_8 = this;
  lVar2 = EmitInst(this,0x28);
  if (-1 < lVar2) {
    pCVar1 = this->vftable->SrcRegister;
    ppCVar7 = &local_8;
    ppCVar6 = &local_c;
    uVar4 = *(undefined4 *)
             (*(int *)((int)&this->field_0x10 + 4) + **(int **)(*(int *)&this->field_0x100 + 8) * 4)
    ;
    CNodeVariable::Print(pCVar1);
    lVar2 = (*(code *)pCVar1)(uVar4,ppCVar6,ppCVar7);
    if (-1 < lVar2) {
      uVar4 = 0xe40000;
      pCVar1 = this->vftable->EmitSrc;
      uVar3 = -(uint)(param_1 != 0) & 0xd000000 | (uint)local_c;
      pCVar5 = local_8;
      CNodeVariable::Print(pCVar1);
      lVar2 = (*(code *)pCVar1)(uVar3,uVar4,pCVar5);
      if (-1 < lVar2) {
        pCVar1 = this->vftable->EmitSize_0x60;
        CNodeVariable::Print(pCVar1);
        lVar2 = (*(code *)pCVar1)();
        if ((-1 < lVar2) && (lVar2 = ValidateInst(this), -1 < lVar2)) {
          lVar2 = 0;
        }
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitANDELSE
// Address: 101b5ed1   Size: 54 bytes
// Mangled: ?EmitANDELSE@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitANDELSE(void) */

long __thiscall D3DXShader::CShaderProgram::EmitANDELSE(CShaderProgram *this)

{
  CNodeVariable *this_00;
  long lVar1;
  
  lVar1 = EmitInst(this,0x2a);
  if (-1 < lVar1) {
    this_00 = this->vftable->EmitSize_0x60;
    CNodeVariable::Print(this_00);
    lVar1 = (*(code *)this_00)();
    if (-1 < lVar1) {
      lVar1 = ValidateInst(this);
      if (-1 < lVar1) {
        lVar1 = 0;
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitANDENDIF
// Address: 101b5f0d   Size: 54 bytes
// Mangled: ?EmitANDENDIF@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitANDENDIF(void) */

long __thiscall D3DXShader::CShaderProgram::EmitANDENDIF(CShaderProgram *this)

{
  CNodeVariable *this_00;
  long lVar1;
  
  lVar1 = EmitInst(this,0x2b);
  if (-1 < lVar1) {
    this_00 = this->vftable->EmitSize_0x60;
    CNodeVariable::Print(this_00);
    lVar1 = (*(code *)this_00)();
    if (-1 < lVar1) {
      lVar1 = ValidateInst(this);
      if (-1 < lVar1) {
        lVar1 = 0;
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitNEG
// Address: 101b5f49   Size: 350 bytes
// Mangled: ?EmitNEG@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitNEG(void) */

long __thiscall D3DXShader::CShaderProgram::EmitNEG(CShaderProgram *this)

{
  CNodeVariable *pCVar1;
  CShaderProgram_vtbl *pCVar2;
  long lVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  lVar3 = EmitInst(this,1);
  if (-1 < lVar3) {
    pCVar1 = this->vftable->DestRegister;
    puVar8 = &local_18;
    puVar9 = &local_1c;
    puVar7 = &local_8;
    uVar6 = *(undefined4 *)
             (*(int *)((int)&this->field_0x10 + 4) +
             **(int **)(*(int *)&this->field_0x100 + 0x10) * 4);
    CNodeVariable::Print(pCVar1);
    lVar3 = (*(code *)pCVar1)(uVar6,puVar7,puVar9,puVar8);
    if (-1 < lVar3) {
      puVar8 = &local_c;
      pCVar1 = this->vftable->DestMask;
      uVar6 = *(undefined4 *)(*(int *)&this->field_0x100 + 0xc);
      uVar5 = *(undefined4 *)(*(int *)&this->field_0x100 + 0x10);
      CNodeVariable::Print(pCVar1);
      lVar3 = (*(code *)pCVar1)(uVar5,uVar6,puVar8,local_18);
      if (-1 < lVar3) {
        pCVar1 = this->vftable->EmitDest;
        uVar4 = local_8;
        uVar6 = local_c;
        CNodeVariable::Print(pCVar1);
        lVar3 = (*(code *)pCVar1)(uVar4,uVar6,local_1c);
        if (-1 < lVar3) {
          pCVar1 = this->vftable->SrcRegister;
          puVar8 = &local_10;
          puVar7 = &local_8;
          uVar6 = *(undefined4 *)
                   (*(int *)((int)&this->field_0x10 + 4) +
                   **(int **)(*(int *)&this->field_0x100 + 8) * 4);
          CNodeVariable::Print(pCVar1);
          lVar3 = (*(code *)pCVar1)(uVar6,puVar7,puVar8);
          if (-1 < lVar3) {
            puVar7 = &local_14;
            pCVar1 = this->vftable->SrcSwizzle;
            uVar6 = *(undefined4 *)(*(int *)&this->field_0x100 + 0xc);
            uVar5 = *(undefined4 *)(*(int *)&this->field_0x100 + 8);
            CNodeVariable::Print(pCVar1);
            lVar3 = (*(code *)pCVar1)(uVar5,uVar6,local_c,puVar7);
            if (-1 < lVar3) {
              pCVar2 = this->vftable;
              if ((local_8 & 0xf000000) == 0xb000000) {
                uVar4 = local_14 | 0xc000000;
                local_8 = local_8 & 0xf4ffffff;
              }
              else {
                uVar4 = local_14 | 0x1000000;
              }
              CNodeVariable::Print(pCVar2->EmitSrc);
              lVar3 = (*pCVar2->EmitSrc)(local_8,uVar4,local_10);
              if (-1 < lVar3) {
                pCVar1 = this->vftable->EmitSize_0x60;
                CNodeVariable::Print(pCVar1);
                lVar3 = (*(code *)pCVar1)();
                if ((-1 < lVar3) && (lVar3 = ValidateInst(this), -1 < lVar3)) {
                  lVar3 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitRCP
// Address: 101b60ad   Size: 28 bytes
// Mangled: ?EmitRCP@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitRCP(void) */

long __thiscall D3DXShader::CShaderProgram::EmitRCP(CShaderProgram *this)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)&this->field_0x100;
  lVar2 = EmitInstScalar(this,6,*(uint **)(iVar1 + 0x10),*(uint **)(iVar1 + 8),
                         *(uint *)(iVar1 + 0xc),*(uint *)(iVar1 + 4),(ulong)this,(int)this);
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitEXP
// Address: 101b60cf   Size: 28 bytes
// Mangled: ?EmitEXP@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitEXP(void) */

long __thiscall D3DXShader::CShaderProgram::EmitEXP(CShaderProgram *this)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)&this->field_0x100;
  lVar2 = EmitInstScalar(this,0xe,*(uint **)(iVar1 + 0x10),*(uint **)(iVar1 + 8),
                         *(uint *)(iVar1 + 0xc),*(uint *)(iVar1 + 4),(ulong)this,(int)this);
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitLOG
// Address: 101b60f1   Size: 28 bytes
// Mangled: ?EmitLOG@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitLOG(void) */

long __thiscall D3DXShader::CShaderProgram::EmitLOG(CShaderProgram *this)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)&this->field_0x100;
  lVar2 = EmitInstScalar(this,0xf,*(uint **)(iVar1 + 0x10),*(uint **)(iVar1 + 8),
                         *(uint *)(iVar1 + 0xc),*(uint *)(iVar1 + 4),(ulong)this,(int)this);
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitPOW
// Address: 101b6113   Size: 116 bytes
// Mangled: ?EmitPOW@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitPOW(void) */

long __thiscall D3DXShader::CShaderProgram::EmitPOW(CShaderProgram *this)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int local_8;
  
  uVar3 = 0;
  uVar4 = **(uint **)&this->field_0x100 & 0xfffff;
  if (uVar4 != 0) {
    local_8 = uVar4 << 2;
    do {
      uVar1 = *(ulong *)(*(int *)&this->field_0x100 + 8);
      lVar2 = EmitInstComplex(this,0x20,
                              (uint *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + uVar3 * 4),1,
                              (uint *)(uVar1 + uVar3 * 4),(uint *)(local_8 + uVar1),(uint *)0x0,
                              uVar4,uVar1,0,uVar1,0);
      if (lVar2 < 0) {
        return lVar2;
      }
      uVar3 = uVar3 + 1;
      local_8 = local_8 + 4;
    } while (uVar3 < uVar4);
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitRSQ
// Address: 101b618d   Size: 28 bytes
// Mangled: ?EmitRSQ@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitRSQ(void) */

long __thiscall D3DXShader::CShaderProgram::EmitRSQ(CShaderProgram *this)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)&this->field_0x100;
  lVar2 = EmitInstScalar(this,7,*(uint **)(iVar1 + 0x10),*(uint **)(iVar1 + 8),
                         *(uint *)(iVar1 + 0xc),*(uint *)(iVar1 + 4),(ulong)this,(int)this);
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitDOT
// Address: 101b61af   Size: 196 bytes
// Mangled: ?EmitDOT@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitDOT(void) */

long __thiscall D3DXShader::CShaderProgram::EmitDOT(CShaderProgram *this)

{
  CNodeVariable *this_00;
  uint *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong extraout_ECX;
  undefined4 uVar5;
  CShaderProgram **ppCVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulong uVar10;
  CShaderProgram *local_c;
  CShaderProgram *local_8;
  
  uVar2 = **(uint **)&this->field_0x100 & 0xfffff;
  local_c = this;
  local_8 = this;
  if (uVar2 == 1) {
    uVar10 = 5;
  }
  else if (uVar2 == 3) {
    uVar10 = 8;
  }
  else {
    if (uVar2 != 4) {
      uVar9 = 0;
      uVar8 = 0;
      this_00 = this->vftable->TempRegister;
      ppCVar6 = &local_c;
      uVar7 = 2;
      uVar5 = *(undefined4 *)((int)&this->field_0xf8 + 4);
      CNodeVariable::Print(this_00);
      iVar3 = (*(code *)this_00)(uVar5,ppCVar6,uVar7,uVar8,uVar9);
      if (iVar3 < 0) {
        return iVar3;
      }
      puVar1 = *(uint **)(*(int *)&this->field_0x100 + 8);
      lVar4 = EmitInstComplex(this,5,(uint *)&local_c,2,puVar1,puVar1 + 2,(uint *)0x0,2,
                              (ulong)puVar1,0,(ulong)puVar1,0);
      if (lVar4 < 0) {
        return lVar4;
      }
      lVar4 = EmitInstComplex(this,2,*(uint **)(*(int *)&this->field_0x100 + 0x10),
                              *(uint *)(*(int *)&this->field_0x100 + 0xc),(uint *)&local_c,
                              (uint *)&local_8,(uint *)0x0,1,extraout_ECX,0,extraout_ECX,0);
      if (lVar4 < 0) {
        return lVar4;
      }
      return 0;
    }
    uVar10 = 9;
  }
  lVar4 = EmitInstSimple(this,uVar10,(int)this);
  return lVar4;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitLRP
// Address: 101b6279   Size: 384 bytes
// Mangled: ?EmitLRP@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitLRP(void) */

long __thiscall D3DXShader::CShaderProgram::EmitLRP(CShaderProgram *this)

{
  CNodeVariable *pCVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 local_28;
  undefined4 local_24;
  int *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar14 = 0x12;
  uVar6 = **(uint **)&this->field_0x100 & 0xfffff;
  pCVar1 = this->vftable->CoIssue;
  local_10 = uVar6;
  CNodeVariable::Print(pCVar1);
  uVar2 = (*(code *)pCVar1)(uVar14);
  lVar3 = EmitInst(this,uVar2);
  if (-1 < lVar3) {
    pCVar1 = this->vftable->DestRegister;
    puVar11 = &local_18;
    puVar12 = &local_1c;
    puVar13 = &local_8;
    uVar14 = *(undefined4 *)
              (*(int *)((int)&this->field_0x10 + 4) +
              **(int **)(*(int *)&this->field_0x100 + 0x10) * 4);
    CNodeVariable::Print(pCVar1);
    lVar3 = (*(code *)pCVar1)(uVar14,puVar13,puVar12,puVar11);
    if (-1 < lVar3) {
      pCVar1 = this->vftable->DestMask;
      puVar11 = &local_c;
      uVar14 = *(undefined4 *)(*(int *)&this->field_0x100 + 0x10);
      CNodeVariable::Print(pCVar1);
      lVar3 = (*(code *)pCVar1)(uVar14,uVar6,puVar11,local_18);
      if (-1 < lVar3) {
        pCVar1 = this->vftable->EmitDest;
        uVar14 = local_8;
        uVar7 = local_c;
        CNodeVariable::Print(pCVar1);
        lVar3 = (*(code *)pCVar1)(uVar14,uVar7,local_1c);
        if (-1 < lVar3) {
          uVar6 = 0;
          iVar4 = local_10 * 4;
          local_14 = 0;
          do {
            local_20 = (int *)(*(int *)(*(int *)&this->field_0x100 + 8) + local_14);
            pCVar1 = this->vftable->SrcRegister;
            puVar11 = &local_24;
            puVar12 = &local_8;
            uVar14 = *(undefined4 *)(*(int *)((int)&this->field_0x10 + 4) + *local_20 * 4);
            CNodeVariable::Print(pCVar1);
            iVar5 = (*(code *)pCVar1)(uVar14,puVar12,puVar11);
            if (iVar5 < 0) {
              return iVar5;
            }
            pCVar1 = this->vftable->SrcSwizzle;
            puVar11 = &local_28;
            piVar9 = local_20;
            uVar10 = local_10;
            uVar14 = local_c;
            CNodeVariable::Print(pCVar1);
            iVar5 = (*(code *)pCVar1)(piVar9,uVar10,uVar14,puVar11);
            if (iVar5 < 0) {
              return iVar5;
            }
            pCVar1 = this->vftable->EmitSrc;
            uVar14 = local_8;
            uVar7 = local_28;
            uVar8 = local_24;
            CNodeVariable::Print(pCVar1);
            iVar5 = (*(code *)pCVar1)(uVar14,uVar7,uVar8);
            if (iVar5 < 0) {
              return iVar5;
            }
            uVar6 = uVar6 + 1;
            local_14 = local_14 + iVar4;
          } while (uVar6 < 3);
          pCVar1 = this->vftable->EmitSize_0x60;
          CNodeVariable::Print(pCVar1);
          lVar3 = (*(code *)pCVar1)();
          if ((-1 < lVar3) && (lVar3 = ValidateInst(this), -1 < lVar3)) {
            lVar3 = 0;
          }
        }
      }
    }
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitNRM
// Address: 101b63ff   Size: 201 bytes
// Mangled: ?EmitNRM@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitNRM(void) */

long __thiscall D3DXShader::CShaderProgram::EmitNRM(CShaderProgram *this)

{
  CNodeVariable *this_00;
  int iVar1;
  long lVar2;
  ulong extraout_ECX;
  ulong uVar3;
  ulong extraout_ECX_00;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint local_18 [4];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 5);
  puVar5 = (uint *)(*(uint **)&this->field_0x100)[4];
  uVar4 = **(uint **)&this->field_0x100 & 0xfffff;
  uVar3 = *(ulong *)(*(int *)((int)&this->field_0x10 + 4) + *puVar5 * 4);
  if (*(int *)&this->field_0x88 != *(int *)(uVar3 + 4)) {
    uVar9 = 0;
    uVar8 = 0;
    this_00 = this->vftable->TempRegister;
    puVar5 = local_18;
    uVar6 = *(undefined4 *)((int)&this->field_0xf8 + 4);
    uVar7 = uVar4;
    CNodeVariable::Print(this_00);
    iVar1 = (*(code *)this_00)(uVar6,puVar5,uVar7,uVar8,uVar9);
    if (iVar1 < 0) goto LAB_101b64b9;
    puVar5 = local_18;
    uVar3 = extraout_ECX;
  }
  lVar2 = EmitInstComplex(this,0x24,puVar5,uVar4,*(uint **)(*(int *)&this->field_0x100 + 8),
                          (uint *)0x0,(uint *)0x0,uVar4,uVar3,0,uVar3,0);
  if ((-1 < lVar2) && (puVar5 == local_18)) {
    EmitInstComplex(this,1,*(uint **)(*(int *)&this->field_0x100 + 0x10),uVar4,local_18,(uint *)0x0,
                    (uint *)0x0,uVar4,extraout_ECX_00,0,extraout_ECX_00,0);
  }
LAB_101b64b9:
  lVar2 = __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitMAD
// Address: 101b64ce   Size: 403 bytes
// Mangled: ?EmitMAD@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitMAD(void) */

long __thiscall D3DXShader::CShaderProgram::EmitMAD(CShaderProgram *this)

{
  CNodeVariable *pCVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 local_28;
  undefined4 local_24;
  int *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  uVar12 = 4;
  uVar6 = **(uint **)&this->field_0x100 & 0xfffff;
  pCVar1 = this->vftable->CoIssue;
  local_10 = uVar6;
  CNodeVariable::Print(pCVar1);
  uVar2 = (*(code *)pCVar1)(uVar12);
  lVar3 = EmitInst(this,uVar2);
  if (-1 < lVar3) {
    pCVar1 = this->vftable->DestRegister;
    puVar9 = &local_18;
    puVar11 = &local_1c;
    puVar10 = &local_8;
    uVar12 = *(undefined4 *)
              (*(int *)((int)&this->field_0x10 + 4) +
              **(int **)(*(int *)&this->field_0x100 + 0x10) * 4);
    CNodeVariable::Print(pCVar1);
    lVar3 = (*(code *)pCVar1)(uVar12,puVar10,puVar11,puVar9);
    if (-1 < lVar3) {
      pCVar1 = this->vftable->DestMask;
      puVar9 = &local_c;
      uVar12 = *(undefined4 *)(*(int *)&this->field_0x100 + 0x10);
      CNodeVariable::Print(pCVar1);
      lVar3 = (*(code *)pCVar1)(uVar12,uVar6,puVar9,local_18);
      if (-1 < lVar3) {
        pCVar1 = this->vftable->EmitDest;
        uVar6 = local_8;
        uVar12 = local_c;
        CNodeVariable::Print(pCVar1);
        lVar3 = (*(code *)pCVar1)(uVar6,uVar12,local_1c);
        if (-1 < lVar3) {
          uVar6 = 0;
          do {
            local_20 = (int *)((*(uint **)&this->field_0x100)[2] + uVar6 * local_10 * 4);
            if ((uVar6 == 1) && ((**(uint **)&this->field_0x100 & 0xfff00000) == 0x70400000)) {
              local_14 = 0x1000000;
            }
            else {
              local_14 = 0;
            }
            pCVar1 = this->vftable->SrcRegister;
            puVar9 = &local_24;
            puVar10 = &local_8;
            uVar12 = *(undefined4 *)(*(int *)((int)&this->field_0x10 + 4) + *local_20 * 4);
            CNodeVariable::Print(pCVar1);
            iVar4 = (*(code *)pCVar1)(uVar12,puVar10,puVar9);
            if (iVar4 < 0) {
              return iVar4;
            }
            pCVar1 = this->vftable->SrcSwizzle;
            puVar9 = &local_28;
            piVar8 = local_20;
            uVar5 = local_10;
            uVar12 = local_c;
            CNodeVariable::Print(pCVar1);
            iVar4 = (*(code *)pCVar1)(piVar8,uVar5,uVar12,puVar9);
            if (iVar4 < 0) {
              return iVar4;
            }
            pCVar1 = this->vftable->EmitSrc;
            uVar5 = local_14 ^ local_8;
            uVar12 = local_28;
            uVar7 = local_24;
            CNodeVariable::Print(pCVar1);
            iVar4 = (*(code *)pCVar1)(uVar5,uVar12,uVar7);
            if (iVar4 < 0) {
              return iVar4;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < 3);
          pCVar1 = this->vftable->EmitSize_0x60;
          CNodeVariable::Print(pCVar1);
          lVar3 = (*(code *)pCVar1)();
          if ((-1 < lVar3) && (lVar3 = ValidateInst(this), -1 < lVar3)) {
            lVar3 = 0;
          }
        }
      }
    }
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitMAT
// Address: 101b6667   Size: 539 bytes
// Mangled: ?EmitMAT@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitMAT(void) */

long __thiscall D3DXShader::CShaderProgram::EmitMAT(CShaderProgram *this)

{
  CNodeVariable *pCVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar10 = **(uint **)&this->field_0x100;
  uVar4 = uVar10 & 0xfffff;
  if (uVar10 == 0x70500003) {
    uVar12 = 0x18;
  }
  else if (uVar10 == 0x70600003) {
    uVar12 = 0x17;
  }
  else if (uVar10 == 0x70600004) {
    uVar12 = 0x15;
  }
  else if (uVar10 == 0x70700003) {
    uVar12 = 0x16;
  }
  else {
    if (uVar10 != 0x70700004) {
      uVar12 = local_1c;
      goto LAB_101b66b8;
    }
    uVar12 = 0x14;
  }
LAB_101b66b8:
  lVar2 = EmitInst(this,uVar12);
  if (-1 < lVar2) {
    pCVar1 = this->vftable->DestRegister;
    puVar6 = &local_18;
    puVar11 = &local_1c;
    puVar7 = &local_8;
    uVar5 = *(undefined4 *)
             (*(int *)((int)&this->field_0x10 + 4) +
             **(int **)(*(int *)&this->field_0x100 + 0x10) * 4);
    CNodeVariable::Print(pCVar1);
    lVar2 = (*(code *)pCVar1)(uVar5,puVar7,puVar11,puVar6);
    if (-1 < lVar2) {
      puVar6 = &local_c;
      pCVar1 = this->vftable->DestMask;
      uVar5 = *(undefined4 *)(*(int *)&this->field_0x100 + 0xc);
      uVar8 = *(undefined4 *)(*(int *)&this->field_0x100 + 0x10);
      CNodeVariable::Print(pCVar1);
      lVar2 = (*(code *)pCVar1)(uVar8,uVar5,puVar6,local_18);
      if (-1 < lVar2) {
        pCVar1 = this->vftable->EmitDest;
        uVar5 = local_8;
        CNodeVariable::Print(pCVar1);
        lVar2 = (*(code *)pCVar1)(uVar5,local_c,local_1c);
        if (-1 < lVar2) {
          local_c = 0x70000;
          if (uVar4 != 3) {
            local_c = 0xf0000;
          }
          pCVar1 = this->vftable->SrcRegister;
          puVar6 = &local_10;
          puVar7 = &local_8;
          uVar5 = *(undefined4 *)
                   (*(int *)((int)&this->field_0x10 + 4) +
                   **(int **)(*(int *)&this->field_0x100 + 8) * 4);
          CNodeVariable::Print(pCVar1);
          lVar2 = (*(code *)pCVar1)(uVar5,puVar7,puVar6);
          if (-1 < lVar2) {
            pCVar1 = this->vftable->SrcSwizzle;
            puVar6 = &local_14;
            uVar5 = *(undefined4 *)(*(int *)&this->field_0x100 + 8);
            uVar10 = uVar4;
            uVar8 = local_c;
            CNodeVariable::Print(pCVar1);
            lVar2 = (*(code *)pCVar1)(uVar5,uVar10,uVar8,puVar6);
            if (-1 < lVar2) {
              pCVar1 = this->vftable->EmitSrc;
              uVar5 = local_8;
              uVar8 = local_14;
              uVar9 = local_10;
              CNodeVariable::Print(pCVar1);
              lVar2 = (*(code *)pCVar1)(uVar5,uVar8,uVar9);
              if (-1 < lVar2) {
                pCVar1 = this->vftable->SrcRegister;
                puVar6 = &local_10;
                puVar7 = &local_8;
                uVar5 = *(undefined4 *)
                         (*(int *)((int)&this->field_0x10 + 4) +
                         *(int *)(*(int *)(*(int *)&this->field_0x100 + 8) + uVar4 * 4) * 4);
                CNodeVariable::Print(pCVar1);
                lVar2 = (*(code *)pCVar1)(uVar5,puVar7,puVar6);
                if (-1 < lVar2) {
                  pCVar1 = this->vftable->SrcSwizzle;
                  puVar6 = &local_14;
                  iVar3 = *(int *)(*(int *)&this->field_0x100 + 8) + uVar4 * 4;
                  uVar5 = local_c;
                  CNodeVariable::Print(pCVar1);
                  lVar2 = (*(code *)pCVar1)(iVar3,uVar4,uVar5,puVar6);
                  if (-1 < lVar2) {
                    pCVar1 = this->vftable->EmitSrc;
                    CNodeVariable::Print(pCVar1);
                    lVar2 = (*(code *)pCVar1)(local_8,local_14,local_10);
                    if (-1 < lVar2) {
                      pCVar1 = this->vftable->EmitSize_0x60;
                      CNodeVariable::Print(pCVar1);
                      lVar2 = (*(code *)pCVar1)();
                      if ((-1 < lVar2) && (lVar2 = ValidateInst(this), -1 < lVar2)) {
                        lVar2 = 0;
                      }
                    }
                  }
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

// ==========================================================================
// D3DXShader::CShaderProgram::EmitInst
// Address: 101b6888   Size: 240 bytes
// Mangled: ?EmitInst@CShaderProgram@D3DXShader@@IAEJK@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitInst(unsigned long) */

long __thiscall D3DXShader::CShaderProgram::EmitInst(CShaderProgram *this,ulong param_1)

{
  int *piVar1;
  void *pvVar2;
  uint uVar3;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  
  if (((*(byte *)((int)&this->field_0xc8 + 4) & 1) != 0) &&
     (pvVar2 = *(void **)((int)&this->field_0x120 + 4), pvVar2 != (void *)0x0)) {
    if (*(uint *)((int)&this->field_0x128 + 4) <= *(uint *)&this->field_0x128) {
      pvVar2 = operator_new(unaff_EDI,unaff_ESI);
      if (pvVar2 == (void *)0x0) {
        return -0x7ff8fff2;
      }
      memcpy(pvVar2,*(void **)((int)&this->field_0x120 + 4),*(int *)&this->field_0x128 * 0x18);
      BasePrivate::Delete(*(void **)((int)&this->field_0x120 + 4));
      *(void **)((int)&this->field_0x120 + 4) = pvVar2;
      piVar1 = (int *)((int)&this->field_0x128 + 4);
      *piVar1 = *piVar1 << 1;
    }
    *(undefined4 *)(*(int *)&this->field_0x128 * 0x18 + (int)pvVar2) =
         *(undefined4 *)((int)&this->field_0x100 + 4);
    *(int *)(*(int *)&this->field_0x128 * 0x18 + 4 + *(int *)((int)&this->field_0x120 + 4)) =
         *(int *)&this->field_0x110 << 2;
    uVar3 = 0;
    do {
      *(undefined4 *)
       (*(int *)((int)&this->field_0x120 + 4) + 8 + (*(int *)&this->field_0x128 * 6 + uVar3) * 4) =
           0xffffffff;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 4);
    *(int *)&this->field_0x128 = *(int *)&this->field_0x128 + 1;
  }
  *(undefined4 *)&this->field_0x118 = *(undefined4 *)&this->field_0x110;
  Emit(this,param_1);
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitReg
// Address: 101b697e   Size: 26 bytes
// Mangled: ?EmitReg@CShaderProgram@D3DXShader@@IAEJK@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitReg(unsigned long) */

long __thiscall D3DXShader::CShaderProgram::EmitReg(CShaderProgram *this,ulong param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = Emit(this,param_1);
  lVar2 = 0;
  if (lVar1 < 0) {
    lVar2 = lVar1;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitDest
// Address: 101b69a0   Size: 70 bytes
// Mangled: ?EmitDest@CShaderProgram@D3DXShader@@MAEJKKK@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CShaderProgram::EmitDest(unsigned long,unsigned
   long,unsigned long) */

long __thiscall
D3DXShader::CShaderProgram::EmitDest(CShaderProgram *this,ulong param_1,ulong param_2,ulong param_3)

{
  uint *puVar1;
  long lVar2;
  
  lVar2 = EmitReg(this,param_1 | param_2);
  if (-1 < lVar2) {
    if (param_3 != 0) {
      lVar2 = EmitReg(this,param_3);
      if (lVar2 < 0) {
        return lVar2;
      }
      puVar1 = (uint *)(*(int *)(this->pad_0x108 + 4) + *(int *)&this->field_0x118 * 4);
      *puVar1 = *puVar1 | 0x10000000;
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitSrc
// Address: 101b69f0   Size: 118 bytes
// Mangled: ?EmitSrc@CShaderProgram@D3DXShader@@MAEJKKK@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CShaderProgram::EmitSrc(unsigned long,unsigned
   long,unsigned long) */

long __thiscall
D3DXShader::CShaderProgram::EmitSrc(CShaderProgram *this,ulong param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  
  lVar3 = EmitReg(this,param_1 | param_2);
  if (-1 < lVar3) {
    if (((param_1 | param_2) & 0x2000) != 0) {
      iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + param_3 * 4);
      iVar2 = *(int *)(iVar1 + 0x10);
      uVar4 = *(uint *)(iVar1 + 0xc) & 0x7ff;
      uVar5 = uVar4 | 0xb0000000;
      if (iVar2 != 0) {
        if (iVar2 == 1) {
          uVar5 = uVar4 | 0xb0550000;
        }
        else if (iVar2 == 2) {
          uVar5 = uVar4 | 0xb0aa0000;
        }
        else if (iVar2 == 3) {
          uVar5 = uVar4 | 0xb0ff0000;
        }
      }
      EmitReg(this,uVar5);
    }
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitInstSimple
// Address: 101b6a6c   Size: 125 bytes
// Mangled: ?EmitInstSimple@CShaderProgram@D3DXShader@@IAEJKH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitInstSimple(unsigned long,int) */

long __thiscall
D3DXShader::CShaderProgram::EmitInstSimple(CShaderProgram *this,ulong param_1,int param_2)

{
  CInstruction *this_00;
  uint uVar1;
  long lVar2;
  ulong extraout_ECX;
  uint *local_14;
  uint *local_10;
  uint *local_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  this_00 = *(CInstruction **)&this->field_0x100;
  uVar1 = *(uint *)this_00->pad_0x0;
  CInstruction::GetInputs(this_00,0,&local_14);
  CInstruction::GetInputs(this_00,1,&local_10);
  CInstruction::GetInputs(this_00,2,&local_c);
  EmitInstComplex(this,param_1,*(uint **)&this_00->field_0x10,
                  *(uint *)((int)&this_00->field_0x8 + 4),local_14,local_10,local_c,uVar1 & 0xfffff,
                  extraout_ECX,0,extraout_ECX,0);
  lVar2 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::CoIssue
// Address: 101b6af0   Size: 12 bytes
// Mangled: ?CoIssue@CShaderProgram@D3DXShader@@MAEKK@Z
// ==========================================================================
/* protected: virtual unsigned long __thiscall D3DXShader::CShaderProgram::CoIssue(unsigned long) */

ulong __thiscall D3DXShader::CShaderProgram::CoIssue(CShaderProgram *this,ulong param_1)

{
  return param_1;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitInstComplex
// Address: 101b6b02   Size: 663 bytes
// Mangled: ?EmitInstComplex@CShaderProgram@D3DXShader@@IAEJKPAII000IKKKH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitInstComplex(unsigned long,unsigned int
   *,unsigned int,unsigned int *,unsigned int *,unsigned int *,unsigned int,unsigned long,unsigned
   long,unsigned long,int) */

long __thiscall
D3DXShader::CShaderProgram::EmitInstComplex
          (CShaderProgram *this,ulong param_1,uint *param_2,uint param_3,uint *param_4,uint *param_5
          ,uint *param_6,uint param_7,ulong param_8,ulong param_9,ulong param_10,int param_11)

{
  CNodeVariable *pCVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  pCVar1 = this->vftable->CoIssue;
  uVar2 = param_1;
  CNodeVariable::Print(pCVar1);
  uVar2 = (*(code *)pCVar1)(uVar2);
  lVar3 = EmitInst(this,uVar2);
  if (lVar3 < 0) {
    return lVar3;
  }
  pCVar1 = this->vftable->DestRegister;
  puVar8 = &local_18;
  puVar10 = &local_1c;
  puVar9 = &local_c;
  uVar6 = *(undefined4 *)(*(int *)((int)&this->field_0x10 + 4) + *param_2 * 4);
  CNodeVariable::Print(pCVar1);
  iVar4 = (*(code *)pCVar1)(uVar6,puVar9,puVar10,puVar8);
  if (iVar4 < 0) {
    return iVar4;
  }
  pCVar1 = this->vftable->DestMask;
  puVar8 = &local_8;
  CNodeVariable::Print(pCVar1);
  iVar4 = (*(code *)pCVar1)(param_2,param_3,puVar8,local_18);
  if (iVar4 < 0) {
    return iVar4;
  }
  pCVar1 = this->vftable->EmitDest;
  uVar5 = -(uint)(param_11 != 0) & 0x400000 | local_c;
  uVar6 = local_8;
  CNodeVariable::Print(pCVar1);
  iVar4 = (*(code *)pCVar1)(uVar5,uVar6,local_1c);
  if (iVar4 < 0) {
    return iVar4;
  }
  if (param_1 == 8) {
    local_8 = 0x70000;
    goto LAB_101b6c0a;
  }
  if (param_1 != 9) {
    if (param_1 == 0x5a) {
      local_8 = 0x30000;
      goto LAB_101b6c0a;
    }
    if ((((param_1 == 6) || (param_1 == 0xe)) || (param_1 == 0xf)) || (param_1 == 7)) {
      local_8 = 0x10000;
      goto LAB_101b6c0a;
    }
    if (param_1 != 0x25) goto LAB_101b6c0a;
  }
  local_8 = 0xf0000;
LAB_101b6c0a:
  if (param_4 != (uint *)0x0) {
    pCVar1 = this->vftable->SrcRegister;
    puVar8 = &local_10;
    puVar9 = &local_c;
    uVar6 = *(undefined4 *)(*(int *)((int)&this->field_0x10 + 4) + *param_4 * 4);
    CNodeVariable::Print(pCVar1);
    iVar4 = (*(code *)pCVar1)(uVar6,puVar9,puVar8);
    if (iVar4 < 0) {
      return iVar4;
    }
    pCVar1 = this->vftable->SrcSwizzle;
    puVar8 = &local_14;
    uVar5 = param_7;
    uVar6 = local_8;
    CNodeVariable::Print(pCVar1);
    iVar4 = (*(code *)pCVar1)(param_4,uVar5,uVar6,puVar8);
    if (iVar4 < 0) {
      return iVar4;
    }
    pCVar1 = this->vftable->EmitSrc;
    uVar5 = local_c;
    uVar6 = local_14;
    uVar7 = local_10;
    CNodeVariable::Print(pCVar1);
    iVar4 = (*(code *)pCVar1)(uVar5,uVar6,uVar7);
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  if (param_5 != (uint *)0x0) {
    pCVar1 = this->vftable->SrcRegister;
    puVar8 = &local_10;
    puVar9 = &local_c;
    uVar6 = *(undefined4 *)(*(int *)((int)&this->field_0x10 + 4) + *param_5 * 4);
    CNodeVariable::Print(pCVar1);
    iVar4 = (*(code *)pCVar1)(uVar6,puVar9,puVar8);
    if (iVar4 < 0) {
      return iVar4;
    }
    pCVar1 = this->vftable->SrcSwizzle;
    puVar8 = &local_14;
    uVar5 = param_7;
    uVar6 = local_8;
    CNodeVariable::Print(pCVar1);
    iVar4 = (*(code *)pCVar1)(param_5,uVar5,uVar6,puVar8);
    if (iVar4 < 0) {
      return iVar4;
    }
    pCVar1 = this->vftable->EmitSrc;
    uVar5 = local_c ^ param_9;
    uVar6 = local_14;
    uVar7 = local_10;
    CNodeVariable::Print(pCVar1);
    iVar4 = (*(code *)pCVar1)(uVar5,uVar6,uVar7);
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  if (param_6 != (uint *)0x0) {
    pCVar1 = this->vftable->SrcRegister;
    puVar8 = &local_10;
    puVar9 = &local_c;
    uVar6 = *(undefined4 *)(*(int *)((int)&this->field_0x10 + 4) + *param_6 * 4);
    CNodeVariable::Print(pCVar1);
    iVar4 = (*(code *)pCVar1)(uVar6,puVar9,puVar8);
    if (iVar4 < 0) {
      return iVar4;
    }
    pCVar1 = this->vftable->SrcSwizzle;
    puVar8 = &local_14;
    uVar6 = local_8;
    CNodeVariable::Print(pCVar1);
    iVar4 = (*(code *)pCVar1)(param_6,param_7,uVar6,puVar8);
    if (iVar4 < 0) {
      return iVar4;
    }
    pCVar1 = this->vftable->EmitSrc;
    CNodeVariable::Print(pCVar1);
    iVar4 = (*(code *)pCVar1)(local_c,local_14,local_10);
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  pCVar1 = this->vftable->EmitSize_0x60;
  CNodeVariable::Print(pCVar1);
  lVar3 = (*(code *)pCVar1)();
  if ((-1 < lVar3) && (lVar3 = ValidateInst(this), -1 < lVar3)) {
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitInstScalar
// Address: 101b6d9f   Size: 601 bytes
// Mangled: ?EmitInstScalar@CShaderProgram@D3DXShader@@IAEJKPAI0IIKH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitInstScalar(unsigned long,unsigned int
   *,unsigned int *,unsigned int,unsigned int,unsigned long,int) */

long __thiscall
D3DXShader::CShaderProgram::EmitInstScalar
          (CShaderProgram *this,ulong param_1,uint *param_2,uint *param_3,uint param_4,uint param_5,
          ulong param_6,int param_7)

{
  int iVar1;
  int iVar2;
  CNodeVariable *this_00;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint *local_3c;
  uint local_38;
  uint *local_34;
  uint local_30;
  uint local_28 [4];
  uint local_18 [4];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 5);
  local_34 = param_2;
  if (((param_5 < param_4) && (param_5 == 1)) &&
     (**(uint **)(*(int *)&this->field_0x100 + 8) == *param_3)) {
    EmitInstSimple(this,param_1,(int)this);
  }
  else {
    iVar3 = *(int *)((int)&this->field_0x10 + 4);
    iVar1 = *(int *)(iVar3 + *param_2 * 4);
    iVar2 = *(int *)(iVar3 + *param_3 * 4);
    if (((*(int *)(iVar1 + 4) == *(int *)(iVar2 + 4)) &&
        (*(int *)(iVar1 + 8) == *(int *)(iVar2 + 8))) &&
       (*(int *)(iVar1 + 0xc) == *(int *)(iVar2 + 0xc))) {
      uVar5 = 0;
      if (param_4 != 0) {
        do {
          uVar6 = 0;
          if (uVar5 != 0) {
            do {
              if (*(int *)(*(int *)(iVar3 + param_3[uVar5] * 4) + 0x10) ==
                  *(int *)(*(int *)(iVar3 + param_2[uVar6] * 4) + 0x10)) break;
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar5);
            if (uVar6 < uVar5) break;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < param_4);
      }
      uVar6 = 0;
      bVar8 = uVar5 < param_4;
      local_3c = (uint *)0x0;
      if (bVar8) {
        local_30 = 0;
        local_3c = (uint *)0x0;
        if (param_4 != 0) {
          do {
            uVar5 = *(uint *)(*(int *)(iVar3 + param_2[(int)local_3c] * 4) + 0x10);
            local_30 = uVar5 + 1;
            if (uVar5 < uVar6) {
              local_30 = uVar6;
            }
            local_3c = (uint *)((int)local_3c + 1);
            uVar6 = local_30;
          } while (local_3c < param_4);
        }
        uVar5 = 0;
        uVar11 = 0;
        uVar10 = 0;
        this_00 = this->vftable->TempRegister;
        puVar7 = local_18;
        uVar9 = *(undefined4 *)((int)&this->field_0xf8 + 4);
        CNodeVariable::Print(this_00);
        iVar3 = (*(code *)this_00)(uVar9,puVar7,local_30,uVar10,uVar11);
        if (iVar3 < 0) goto LAB_101b6fe8;
        if (param_4 != 0) {
          iVar3 = *(int *)((int)&this->field_0x10 + 4);
          do {
            local_28[uVar5] = local_18[*(int *)(*(int *)(iVar3 + param_2[uVar5] * 4) + 0x10)];
            uVar5 = uVar5 + 1;
          } while (uVar5 < param_4);
        }
        local_3c = param_2;
        local_34 = local_28;
      }
    }
    else {
      bVar8 = false;
      local_3c = (uint *)0x0;
    }
    local_38 = 0;
    if (param_4 != 0) {
      do {
        uVar5 = local_38 + 1;
        uVar6 = 1;
        local_30 = 1;
        if (uVar5 < param_4) {
          iVar3 = *(int *)((int)&this->field_0x10 + 4);
          puVar7 = param_3 + local_38 + 1;
          do {
            if (*(int *)(*(int *)(iVar3 + *puVar7 * 4) + 0x10) !=
                *(int *)(*(int *)(iVar3 + param_3[local_38] * 4) + 0x10)) break;
            uVar6 = uVar6 + 1;
            puVar7 = puVar7 + 1;
            uVar5 = uVar5 + 1;
          } while (uVar5 < param_4);
          local_30 = uVar6;
        }
        lVar4 = EmitInstComplex(this,param_1,local_34 + local_38,local_30,param_3 + local_38,
                                (uint *)0x0,(uint *)0x0,local_30,(ulong)this,0,(ulong)this,0);
        if (lVar4 < 0) goto LAB_101b6fe8;
        local_38 = local_38 + local_30;
      } while (local_38 < param_4);
    }
    if (bVar8) {
      EmitInstComplex(this,1,local_3c,param_4,local_34,(uint *)0x0,(uint *)0x0,param_4,(ulong)this,0
                      ,(ulong)this,0);
    }
  }
LAB_101b6fe8:
  lVar4 = __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
  return lVar4;
}

// ==========================================================================
// D3DXShader::CShaderProgram::Emit
// Address: 101b6ffe   Size: 50 bytes
// Mangled: ?Emit@CShaderProgram@D3DXShader@@IAEJK@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::Emit(unsigned long) */

long __thiscall D3DXShader::CShaderProgram::Emit(CShaderProgram *this,ulong param_1)

{
  long lVar1;
  
  lVar1 = Assure(this,1);
  if (-1 < lVar1) {
    *(ulong *)(*(int *)(this->pad_0x108 + 4) + *(int *)&this->field_0x110 * 4) = param_1;
    *(int *)&this->field_0x110 = *(int *)&this->field_0x110 + 1;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitPreShader
// Address: 101b7036   Size: 426 bytes
// Mangled: ?EmitPreShader@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitPreShader(void) */

long __thiscall D3DXShader::CShaderProgram::EmitPreShader(CShaderProgram *this)

{
  int iVar1;
  CNodeVariable *pCVar2;
  long lVar3;
  void *pvVar4;
  CProgram *extraout_ECX;
  CProgram *extraout_ECX_00;
  CProgram *this_00;
  uint uVar5;
  int *piVar6;
  int **ppiVar7;
  undefined1 local_18 [16];
  int *local_8;
  
  local_18._0_4_ = 0x53455250;
  local_18._12_4_ = local_18 + 8;
  local_8 = (int *)0x0;
  local_18._4_4_ = 0;
  local_18._8_4_ = 0;
  if (*(int *)&this->field_0xe0 != 0) {
    uVar5 = 0;
    if (*(int *)&this->field_0x8 != 0) {
      do {
        iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar5 * 4);
        if (*(int *)(iVar1 + 0x44) != -1) {
          *(undefined4 *)
           (*(int *)(*(int *)(*(int *)&this->field_0xe0 + 0x14) + *(int *)(iVar1 + 0x44) * 4) + 0xc)
               = *(undefined4 *)(iVar1 + 0xc);
          *(uint *)(*(int *)(*(int *)(*(int *)&this->field_0xe0 + 0x14) + *(int *)(iVar1 + 0x44) * 4
                            ) + 0x44) = uVar5;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)&this->field_0x8);
    }
    lVar3 = CProgram::DeadLinkRemove(*(CProgram **)&this->field_0xe0);
    if (lVar3 < 0) goto LAB_101b71b6;
  }
  pCVar2 = *(CNodeVariable **)(**(int **)&this->field_0xe0 + 8);
  ppiVar7 = &local_8;
  CNodeVariable::Print(pCVar2);
  lVar3 = (*(code *)pCVar2)(ppiVar7);
  if (-1 < lVar3) {
    this_00 = extraout_ECX;
    if (lVar3 == 0) {
      pCVar2 = *(CNodeVariable **)(*local_8 + 0x10);
      piVar6 = local_8;
      CNodeVariable::Print(pCVar2);
      uVar5 = (*(code *)pCVar2)(piVar6);
      pCVar2 = *(CNodeVariable **)(*local_8 + 0xc);
      piVar6 = local_8;
      CNodeVariable::Print(pCVar2);
      pvVar4 = (void *)(*(code *)pCVar2)(piVar6);
      lVar3 = CCommentBlock::Add((CCommentBlock *)local_18,pvVar4,uVar5,1,(ulong *)0x0);
      this_00 = extraout_ECX_00;
      if (lVar3 < 0) goto LAB_101b71b6;
    }
    uVar5 = (local_18._4_4_ + 3 >> 2) + 2;
    if (uVar5 < 0x8001) {
      lVar3 = Assure(this,uVar5);
      if (-1 < lVar3) {
        memmove((void *)(*(int *)(this->pad_0x108 + 4) + 4 + uVar5 * 4),
                (void *)(*(int *)(this->pad_0x108 + 4) + 4),*(int *)&this->field_0x110 * 4 - 4);
        lVar3 = CCommentBlock::WriteComment
                          ((CCommentBlock *)local_18,(ulong *)(*(int *)(this->pad_0x108 + 4) + 4),
                           uVar5);
        if (-1 < lVar3) {
          *(uint *)&this->field_0x110 = *(int *)&this->field_0x110 + uVar5;
          *(uint *)&this->field_0x120 = *(int *)&this->field_0x120 + uVar5;
          lVar3 = 0;
          *(undefined4 *)((int)&this->field_0x118 + 4) = *(undefined4 *)&this->field_0x110;
        }
      }
    }
    else {
      CProgram::Error(this_00,(CNode *)this,0,(char *)0x11c4,
                      "constant table info exceeds maximum comment size");
      lVar3 = -0x7fffbffb;
    }
  }
LAB_101b71b6:
  if (local_8 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*local_8 + 8);
    piVar6 = local_8;
    CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar6);
    local_8 = (int *)0x0;
  }
  CCommentBlock::~CCommentBlock((CCommentBlock *)local_18);
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitSymbolTable
// Address: 101b71e6   Size: 3349 bytes
// Mangled: ?EmitSymbolTable@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitSymbolTable(void) */

long __thiscall D3DXShader::CShaderProgram::EmitSymbolTable(CShaderProgram *this)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  CNodeVariable *pCVar6;
  short sVar7;
  long lVar8;
  int *piVar9;
  void *pvVar10;
  byte *pbVar11;
  char *pcVar12;
  uint uVar13;
  void *pvVar14;
  int *piVar15;
  uint uVar16;
  undefined4 *puVar17;
  CProgram *this_00;
  undefined2 uVar18;
  byte *pbVar19;
  void *pvVar20;
  uint uVar21;
  CShaderProgram *pCVar22;
  CD3DXNEW *unaff_ESI;
  uint uVar23;
  int iVar24;
  uint unaff_EDI;
  int *piVar25;
  bool bVar26;
  float fVar27;
  char *pcVar28;
  undefined1 *puVar29;
  ulong uVar30;
  void *local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined1 local_16c [16];
  void *local_15c;
  byte *local_158;
  int *local_154;
  void *local_150;
  CShaderProgram *local_14c;
  void *local_148;
  byte local_141;
  void *local_140;
  void *local_13c;
  int *local_138;
  int *local_134;
  int *local_130;
  void *local_12c;
  undefined4 local_128;
  ulong local_124;
  undefined4 local_120;
  undefined8 local_11c;
  undefined4 local_114;
  ulong local_110;
  char local_10c [254];
  undefined1 local_e;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_10c + 0x108);
  local_16c._0_4_ = 0x42415443;
  if (*(int *)&this->field_0x158 != 0) {
    local_16c._0_4_ = 0x464e4946;
  }
  local_16c._12_4_ = local_16c + 8;
  local_16c._4_4_ = 0;
  pvVar20 = (void *)0x0;
  local_120 = *(undefined4 *)&this->field_0xc8;
  local_114 = *(undefined4 *)((int)&this->field_0xc8 + 4);
  local_16c._8_4_ = 0;
  local_15c = (void *)0x0;
  local_12c = (void *)0x0;
  local_140 = (void *)0x0;
  local_13c = (void *)0x0;
  local_150 = (void *)0x0;
  local_124 = 0;
  local_110 = 0;
  local_148 = (void *)0x0;
  local_11c = 0;
  local_128 = 0x1c;
  local_14c = this;
  lVar8 = CCommentBlock::Add((CCommentBlock *)local_16c,&local_128,0x1c,1,(ulong *)0x0);
  if (lVar8 < 0) {
    pvVar10 = (void *)0x0;
    goto LAB_101b7e9b;
  }
  piVar9 = (int *)0x0;
  local_138 = (int *)0x0;
  piVar15 = (int *)0x0;
  piVar25 = (int *)0x0;
  local_134 = (int *)0x0;
  local_130 = (int *)0x0;
  local_12c = *(void **)&local_14c->field_0x8;
  local_154 = (int *)((int)&local_14c->field_0x10 + 4);
  pvVar20 = (void *)0x0;
  if (local_12c != (void *)0x0) {
    piVar9 = *(int **)((int)&local_14c->field_0x10 + 4);
    do {
      puVar1 = (uint *)*piVar9;
      if ((*puVar1 & 0x10000000) == 0) {
        uVar23 = *(uint *)(*(int *)(*(int *)&local_14c->field_0x10 + puVar1[1] * 4) + 4);
        piVar15 = local_134;
        if ((uVar23 & 0x300) == 0x200) {
          piVar2 = (int *)puVar1[3];
          if ((char)uVar23 < '\0') {
            if (local_134 <= piVar2) {
              local_134 = (int *)((int)piVar2 + 1);
              piVar15 = local_134;
            }
          }
          else if ((uVar23 & 0x2000) == 0) {
            if ((uVar23 & 0x40000) == 0) {
              if (piVar25 <= piVar2) {
                piVar25 = (int *)((int)piVar2 + 1);
              }
            }
            else if (local_130 <= piVar2) {
              local_130 = (int *)((int)piVar2 + 1);
            }
          }
          else if (local_138 <= piVar2) {
            local_138 = (int *)((int)piVar2 + 1);
          }
        }
      }
      piVar9 = piVar9 + 1;
      local_12c = (void *)((int)local_12c + -1);
    } while (local_12c != (void *)0x0);
    piVar9 = local_130;
    pvVar20 = local_148;
  }
  local_12c = (void *)0x0;
  local_134 = (int *)((int)piVar25 + (int)local_138);
  local_130 = (int *)((int)piVar15 + (int)piVar25 + (int)local_138);
  uVar23 = (int)piVar9 + (int)piVar15 + (int)piVar25 + (int)local_138;
  pvVar10 = operator_new(unaff_EDI,unaff_ESI);
  local_12c = pvVar10;
  if (pvVar10 != (void *)0x0) {
    local_150 = operator_new(unaff_EDI,unaff_ESI);
    if (local_150 != (void *)0x0) {
      memset(pvVar10,0,uVar23 * 4);
      local_158 = (byte *)0x0;
      if (*(int *)&local_14c->field_0x8 != 0) {
        uVar21 = 0;
        do {
          puVar1 = *(uint **)(*local_154 + uVar21 * 4);
          if (((((*puVar1 & 0x10000000) == 0) && (puVar1[0x18] != 0)) && (puVar1[2] == 0xffffffff))
             && (uVar13 = *(uint *)(*(int *)(*(int *)&local_14c->field_0x10 + puVar1[1] * 4) + 4),
                (uVar13 & 0x300) == 0x200)) {
            if ((char)uVar13 < '\0') {
              piVar25 = local_134;
            }
            else if ((uVar13 & 0x2000) == 0) {
              piVar25 = local_138;
              if ((uVar13 & 0x40000) != 0) {
                piVar25 = local_130;
              }
            }
            else {
              piVar25 = (int *)0x0;
            }
            uVar13 = puVar1[3];
            uVar3 = puVar1[0x1c];
            uVar16 = (int)piVar25 + uVar13 + 1;
            while ((((int)piVar25 + (uVar13 - (uVar3 >> 2)) < uVar16 &&
                    (uVar16 = uVar16 - 1, uVar16 < uVar23)) &&
                   (*(int *)((int)local_12c + uVar16 * 4) == 0))) {
              *(uint **)((int)local_12c + uVar16 * 4) = puVar1;
            }
          }
          uVar21 = uVar21 + 1;
        } while (uVar21 < *(uint *)&local_14c->field_0x8);
        pvVar20 = local_148;
      }
      piVar25 = (int *)0x0;
      uVar21 = 0;
      local_130 = (int *)0x0;
      if (uVar23 != 0) {
        do {
          iVar24 = *(int *)((int)local_12c + uVar21 * 4);
          if (iVar24 != 0) {
            *(int *)((int)local_12c + (int)piVar25 * 4) = iVar24;
            piVar25 = (int *)((int)piVar25 + 1);
          }
          uVar21 = uVar21 + 1;
        } while (uVar21 < uVar23);
        local_130 = piVar25;
      }
      piVar25 = (int *)0x0;
      iVar24 = 0;
      local_138 = (int *)0x0;
      piVar9 = (int *)0x0;
      if (local_130 != (int *)0x0) {
        do {
          if (iVar24 == 0) {
LAB_101b759d:
            iVar24 = *(int *)((int)local_12c + (int)piVar9 * 4);
            if (iVar24 != 0) {
              iVar4 = *(int *)(iVar24 + 0x60);
              if (*(int *)(iVar4 + 4) == 6) {
                iVar5 = *(int *)(iVar4 + 0x14);
                if ((((iVar5 == 0) || (*(int *)(iVar5 + 4) != 3)) || (*(int *)(iVar4 + 0x18) == 0))
                   || ((*(int *)(*(int *)(iVar4 + 0x18) + 4) != 0xb || (*(int *)(iVar5 + 0x10) != 9)
                       ))) {
                  piVar25 = local_138;
                }
                else {
                  piVar25 = local_138;
                  if (*(int *)(iVar5 + 0x18) != 0) {
                    *(int **)((int)local_150 + (int)local_138 * 4) = piVar9;
                    local_138 = (int *)((int)local_138 + 1);
                    piVar25 = local_138;
                  }
                }
              }
            }
          }
          else {
            iVar4 = *(int *)((int)local_12c + (int)piVar9 * 4);
            if ((*(int *)(iVar4 + 4) != *(int *)(iVar24 + 4)) ||
               (*(int *)(iVar4 + 0x60) != *(int *)(iVar24 + 0x60))) {
              piVar25 = local_138;
              goto LAB_101b759d;
            }
            piVar25 = local_138;
            if (*(int *)(*(int *)((int)local_12c + (int)piVar9 * 4) + 0xc) -
                (*(uint *)(iVar4 + 0x70) >> 2) !=
                *(int *)(iVar24 + 0xc) - (*(uint *)(iVar24 + 0x70) >> 2)) goto LAB_101b759d;
          }
          piVar9 = (int *)((int)piVar9 + 1);
        } while (piVar9 < local_130);
        pvVar20 = local_148;
      }
      piVar9 = (int *)0x0;
      if (piVar25 != (int *)0x0) {
        do {
          local_154 = *(int **)((int)local_150 + (int)piVar9 * 4);
          piVar25 = (int *)0x0;
          local_158 = *(byte **)(*(int *)(*(int *)(*(int *)((int)local_12c + (int)local_154 * 4) +
                                                  0x60) + 0x14) + 0x18);
          if (piVar9 != (int *)0x0) {
            do {
              iVar24 = *(int *)((int)local_12c + *(int *)((int)local_150 + (int)piVar25 * 4) * 4);
              pbVar19 = *(byte **)(*(int *)(*(int *)(iVar24 + 0x60) + 0x14) + 0x18);
              pbVar11 = local_158;
              do {
                local_141 = *pbVar11;
                bVar26 = local_141 < *pbVar19;
                if (local_141 != *pbVar19) {
LAB_101b7690:
                  uVar23 = -(uint)bVar26 | 1;
                  goto LAB_101b7695;
                }
                if (local_141 == (byte)local_148) break;
                local_141 = pbVar11[1];
                bVar26 = local_141 < pbVar19[1];
                if (local_141 != pbVar19[1]) goto LAB_101b7690;
                pbVar11 = pbVar11 + 2;
                pbVar19 = pbVar19 + 2;
              } while (local_141 != (byte)local_148);
              uVar23 = 0;
LAB_101b7695:
            } while (((-1 < (int)uVar23) &&
                     ((0 < (int)uVar23 ||
                      (*(uint *)(iVar24 + 4) <=
                       *(uint *)(*(int *)((int)local_12c + (int)local_154 * 4) + 4))))) &&
                    (piVar25 = (int *)((int)piVar25 + 1), piVar25 < piVar9));
            pvVar20 = local_148;
            if (piVar25 < piVar9) {
              piVar15 = piVar9;
              do {
                *(undefined4 *)((int)local_150 + (int)piVar15 * 4) =
                     *(undefined4 *)((int)local_150 + (int)piVar15 * 4 + -4);
                piVar15 = (int *)((int)piVar15 + -1);
              } while (piVar25 < piVar15);
              *(int **)((int)local_150 + (int)piVar25 * 4) = local_154;
            }
          }
          piVar9 = (int *)((int)piVar9 + 1);
        } while (piVar9 < local_138);
      }
      pCVar6 = local_14c->vftable->CalcNumExtraSymbolTableEntries;
      CNodeVariable::Print(pCVar6);
      iVar24 = (*(code *)pCVar6)();
      iVar24 = iVar24 + (int)local_138;
      if (iVar24 == 0) {
LAB_101b7cae:
        pCVar6 = local_14c->vftable->AddExtraSymbolTableEntries;
        puVar29 = local_16c;
        pvVar10 = local_15c;
        piVar25 = local_138;
        CNodeVariable::Print(pCVar6);
        iVar24 = (*(code *)pCVar6)(puVar29,pvVar10,piVar25);
        pvVar10 = pvVar20;
        local_13c = pvVar20;
        if (iVar24 < 0) goto LAB_101b7e9b;
        local_178 = (void *)0x0;
        uStack_174 = 0;
        uStack_170 = 0;
        iVar24 = _D3DXGetTargetDescByVersion_12(*(void **)local_14c->pad_0x108,&local_178);
        local_13c = pvVar20;
        if (iVar24 < 0) goto LAB_101b7e9b;
        lVar8 = CCommentBlock::Add((CCommentBlock *)local_16c,local_178,0xffffffff,5,&local_110);
        local_13c = pvVar20;
        if (lVar8 < 0) goto LAB_101b7e9b;
        lVar8 = CCommentBlock::Add((CCommentBlock *)local_16c,
                                   "Microsoft (R) D3DX9 Shader Compiler 4.08.01.0612",0xffffffff,5,
                                   &local_124);
        local_13c = pvVar20;
        if (lVar8 < 0) goto LAB_101b7e9b;
        uVar23 = (local_16c._4_4_ + 3 >> 2) + 2;
        if (uVar23 < 0x8001) {
          lVar8 = Assure(local_14c,uVar23);
          pCVar22 = local_14c;
          local_140 = pvVar20;
          local_13c = pvVar20;
          if (-1 < lVar8) {
            memmove((void *)(*(int *)(local_14c->pad_0x108 + 4) + 4 + uVar23 * 4),
                    (void *)(*(int *)(local_14c->pad_0x108 + 4) + 4),
                    *(int *)&local_14c->field_0x110 * 4 - 4);
            lVar8 = CCommentBlock::WriteComment
                              ((CCommentBlock *)local_16c,
                               (ulong *)(*(int *)(pCVar22->pad_0x108 + 4) + 4),uVar23);
            local_140 = pvVar20;
            local_13c = pvVar20;
            if (-1 < lVar8) {
              *(uint *)&local_14c->field_0x110 = *(int *)&local_14c->field_0x110 + uVar23;
              *(uint *)&local_14c->field_0x120 = *(int *)&local_14c->field_0x120 + uVar23;
              *(undefined4 *)((int)&local_14c->field_0x118 + 4) =
                   *(undefined4 *)&local_14c->field_0x110;
              goto LAB_101b7e2f;
            }
          }
        }
        else {
          CProgram::Error(this_00,(CNode *)local_14c,0,(char *)0x11c4,
                          "constant table info exceeds maximum comment size");
LAB_101b7e2f:
          local_140 = pvVar20;
          local_13c = pvVar20;
        }
LAB_101b7e70:
        pvVar10 = local_140;
        goto LAB_101b7e9b;
      }
      local_15c = operator_new(unaff_EDI,unaff_ESI);
      if (local_15c != (void *)0x0) {
        memset(local_15c,0,iVar24 * 0x14);
        lVar8 = CCommentBlock::Add((CCommentBlock *)local_16c,local_15c,iVar24 * 0x14,1,
                                   (ulong *)((int)&local_11c + 4));
        if (-1 < lVar8) {
          local_11c = CONCAT44(local_11c._4_4_,iVar24);
          local_154 = (int *)0x0;
          if (local_138 != (int *)0x0) {
            local_134 = (int *)((int)local_15c + 8);
            do {
              pCVar22 = local_14c;
              iVar24 = *(int *)((int)local_12c + *(int *)((int)local_150 + (int)local_154 * 4) * 4);
              iVar4 = *(int *)(iVar24 + 0x60);
              pbVar19 = *(byte **)(iVar4 + 0x18);
              local_13c = *(void **)(*(int *)&local_14c->field_0x10 + *(int *)(iVar24 + 4) * 4);
              pcVar28 = *(char **)(*(int *)(iVar4 + 0x14) + 0x18);
              local_158 = pbVar19;
              if (*(int *)&local_14c->field_0x158 == 0) {
                uVar30 = 7;
              }
              else {
                if ((*(uint *)((int)local_13c + 4) & 0x2000) == 0) {
                  if ((*(uint *)((int)local_13c + 4) & 0x40000) == 0) {
                    pcVar12 = "s_%s";
                    if ((*(byte *)((int)local_13c + 4) & 0x80) == 0) {
                      pcVar12 = "c_%s";
                    }
                  }
                  else {
                    pcVar12 = "i_%s";
                  }
                }
                else {
                  pcVar12 = "b_%s";
                }
                StringCbPrintfA(local_10c,0xff,pcVar12,pcVar28);
                local_e = 0;
                uVar30 = 6;
                pcVar28 = local_10c;
              }
              lVar8 = CCommentBlock::Add((CCommentBlock *)local_16c,pcVar28,0xffffffff,uVar30,
                                         (ulong *)(local_134 + -2));
              if (lVar8 < 0) {
LAB_101b7e3d:
                pvVar20 = (void *)0x0;
                local_13c = (void *)0x0;
                pvVar10 = (void *)0x0;
                goto LAB_101b7e9b;
              }
              uVar18 = 1;
              local_148 = (void *)0x1;
              iVar24 = *(int *)((int)local_150 + (int)local_154 * 4);
              piVar25 = (int *)(iVar24 + 1);
              if (piVar25 < local_130) {
                iVar4 = *(int *)((int)local_12c + iVar24 * 4);
                piVar9 = (int *)((int)local_12c + iVar24 * 4 + 4);
                iVar24 = *(int *)(iVar4 + 4);
                do {
                  iVar5 = *piVar9;
                  if (((iVar24 != *(int *)(iVar5 + 4)) ||
                      (*(int *)(iVar4 + 0x60) != *(int *)(iVar5 + 0x60))) ||
                     (*(int *)(iVar4 + 0xc) - (*(uint *)(iVar4 + 0x70) >> 2) !=
                      *(int *)(iVar5 + 0xc) - (*(uint *)(iVar5 + 0x70) >> 2))) break;
                  iVar24 = *(int *)(iVar4 + 4);
                  local_148 = (void *)((int)local_148 + 1);
                  piVar9 = piVar9 + 1;
                  piVar25 = (int *)((int)piVar25 + 1);
                } while (piVar25 < local_130);
                uVar18 = SUB42(local_148,0);
                pCVar22 = local_14c;
                pbVar19 = local_158;
              }
              uVar23 = *(uint *)((int)local_13c + 4);
              if ((char)uVar23 < '\0') {
                sVar7 = 3;
              }
              else if ((uVar23 & 0x2000) == 0) {
                sVar7 = 2 - (ushort)((uVar23 & 0x40000) != 0);
              }
              else {
                sVar7 = 0;
              }
              *(short *)(local_134 + -1) = sVar7;
              iVar24 = *(int *)((int)local_12c + *(int *)((int)local_150 + (int)local_154 * 4) * 4);
              *(short *)((int)local_134 + -2) =
                   *(short *)(iVar24 + 0xc) - (short)(*(uint *)(iVar24 + 0x70) >> 2);
              *(undefined2 *)local_134 = uVar18;
              if ((*(int *)(pbVar19 + 0x20) != 0) &&
                 (lVar8 = EmitTypeInfo((CCommentBlock *)0x1,
                                       (CNode *)(*(uint *)(*(int *)((int)local_12c +
                                                                   *(int *)((int)local_150 +
                                                                           (int)local_154 * 4) * 4)
                                                          + 0x3c) & 0xe00000),(uint)(local_134 + 1),
                                       unaff_EDI,(ulong *)unaff_ESI), lVar8 < 0)) goto LAB_101b7e3d;
              if (*(int *)(pbVar19 + 0x30) != 0) {
                pCVar6 = pCVar22->vftable->AddUserOffsetInfo;
                piVar25 = local_134 + -2;
                pbVar11 = pbVar19;
                CNodeVariable::Print(pCVar6);
                iVar24 = (*(code *)pCVar6)(pbVar11,piVar25);
                if (iVar24 < 0) goto LAB_101b7e3d;
              }
              iVar24 = *(int *)(pbVar19 + 0x34);
              if (iVar24 != 0) {
                sVar7 = (short)local_134[-1];
                if (sVar7 == 1) {
                  uVar23 = iVar24 + 3U & 0xfffffffc;
                  pvVar20 = operator_new(unaff_EDI,unaff_ESI);
                  local_13c = pvVar20;
                  if (pvVar20 == (void *)0x0) {
                    pvVar20 = (void *)0x0;
                    local_140 = (void *)0x0;
                    goto LAB_101b7e51;
                  }
                  memset(pvVar20,0,uVar23 << 2);
                  uVar21 = iVar24 + 3U >> 2;
                  if (uVar21 != 0) {
                    puVar17 = (undefined4 *)((int)pvVar20 + 8);
                    do {
                      *puVar17 = 1;
                      puVar17 = puVar17 + 4;
                      uVar21 = uVar21 - 1;
                    } while (uVar21 != 0);
                  }
                  uVar21 = 0;
                  if (*(int *)(pbVar19 + 0x34) != 0) {
                    do {
                      piVar25 = *(int **)(*(int *)(pbVar19 + 0x38) + uVar21 * 4);
                      if (piVar25 != (int *)0x0) {
                        iVar24 = *piVar25;
                        if (iVar24 == 0) {
                          uVar13 = (uint)(piVar25[2] != 0);
                        }
                        else if ((iVar24 == 1) || (iVar24 == 2)) {
                          uVar13 = piVar25[2];
                        }
                        else {
                          if (iVar24 != 3) goto LAB_101b7a90;
                          uVar13 = (uint)*(double *)(piVar25 + 2);
                        }
                        *(uint *)((int)pvVar20 + uVar21 * 4) = uVar13;
                      }
LAB_101b7a90:
                      uVar21 = uVar21 + 1;
                    } while (uVar21 < *(uint *)(pbVar19 + 0x34));
                  }
                  lVar8 = CCommentBlock::Add((CCommentBlock *)local_16c,pvVar20,uVar23 << 2,0xb,
                                             (ulong *)(local_134 + 2));
                  pvVar20 = (void *)0x0;
                  if (lVar8 < 0) {
                    pvVar10 = (void *)0x0;
                    goto LAB_101b7e9b;
                  }
                }
                else if (sVar7 == 2) {
                  uVar23 = iVar24 + 3U & 0xfffffffc;
                  pvVar20 = operator_new(unaff_EDI,unaff_ESI);
                  if (pvVar20 == (void *)0x0) {
                    pvVar10 = (void *)0x0;
                    local_13c = (void *)0x0;
                    goto LAB_101b7e9b;
                  }
                  memset(pvVar20,0,uVar23 << 2);
                  uVar21 = 0;
                  if (*(int *)(pbVar19 + 0x34) != 0) {
                    do {
                      piVar25 = *(int **)(*(int *)(pbVar19 + 0x38) + uVar21 * 4);
                      if (piVar25 != (int *)0x0) {
                        iVar24 = *piVar25;
                        if (iVar24 == 0) {
                          if (piVar25[2] == 0) {
                            fVar27 = 0.0;
                          }
                          else {
                            fVar27 = 1.0;
                          }
                        }
                        else if (iVar24 == 1) {
                          fVar27 = (float)piVar25[2];
                        }
                        else if (iVar24 == 2) {
                          fVar27 = (float)((double)piVar25[2] +
                                          (double)(&__xmm_41f00000000000000000000000000000)
                                                  [-(piVar25[2] >> 0x1f)]);
                        }
                        else {
                          if (iVar24 != 3) goto LAB_101b7b7a;
                          fVar27 = (float)*(double *)(piVar25 + 2);
                        }
                        *(float *)((int)pvVar20 + uVar21 * 4) = fVar27;
                      }
LAB_101b7b7a:
                      uVar21 = uVar21 + 1;
                    } while (uVar21 < *(uint *)(pbVar19 + 0x34));
                  }
                  lVar8 = CCommentBlock::Add((CCommentBlock *)local_16c,pvVar20,uVar23 << 2,0xb,
                                             (ulong *)(local_134 + 2));
                  if (lVar8 < 0) {
                    local_13c = (void *)0x0;
                    pvVar10 = (void *)0x0;
                    goto LAB_101b7e9b;
                  }
                }
                else {
                  pvVar20 = (void *)0x0;
                  if (sVar7 == 0) {
                    pvVar10 = *(void **)(pbVar19 + 0x14);
                    local_148 = pvVar10;
                    pvVar14 = operator_new(unaff_EDI,unaff_ESI);
                    local_13c = (void *)0x0;
                    local_140 = pvVar14;
                    if (pvVar14 == (void *)0x0) goto LAB_101b7e51;
                    memset(pvVar14,0,(int)pvVar10 << 2);
                    uVar23 = 0;
                    if (*(int *)(local_158 + 0x14) != 0) {
                      do {
                        piVar25 = *(int **)(*(int *)(local_158 + 0x3c) + uVar23 * 4);
                        if (piVar25 != (int *)0x0) {
                          iVar24 = *piVar25;
                          if (((iVar24 == 0) || (iVar24 == 1)) || (iVar24 == 2)) {
                            uVar21 = (uint)(piVar25[2] != 0);
                          }
                          else {
                            if (iVar24 != 3) goto LAB_101b7c5a;
                            if (*(double *)(piVar25 + 2) == 0.0) {
                              uVar21 = 0;
                            }
                            else {
                              uVar21 = 1;
                            }
                          }
                          *(uint *)((int)pvVar14 + uVar23 * 4) = uVar21;
                        }
LAB_101b7c5a:
                        uVar23 = uVar23 + 1;
                      } while (uVar23 < *(uint *)(local_158 + 0x14));
                      pvVar10 = local_148;
                    }
                    lVar8 = CCommentBlock::Add((CCommentBlock *)local_16c,pvVar14,(int)pvVar10 << 2,
                                               0xb,(ulong *)(local_134 + 2));
                    if (lVar8 < 0) {
                      pvVar20 = (void *)0x0;
                      local_13c = (void *)0x0;
                      goto LAB_101b7e70;
                    }
                  }
                }
              }
              pvVar20 = (void *)0x0;
              local_134 = local_134 + 5;
              local_154 = (int *)((int)local_154 + 1);
            } while (local_154 < local_138);
          }
          goto LAB_101b7cae;
        }
        goto LAB_101b7e70;
      }
    }
  }
LAB_101b7e51:
  pvVar10 = local_140;
LAB_101b7e9b:
  BasePrivate::Delete(local_15c);
  BasePrivate::Delete(local_12c);
  BasePrivate::Delete(pvVar20);
  BasePrivate::Delete(pvVar10);
  BasePrivate::Delete(local_13c);
  BasePrivate::Delete(local_150);
  CCommentBlock::~CCommentBlock((CCommentBlock *)local_16c);
  lVar8 = __security_check_cookie(local_8 ^ (uint)(local_10c + 0x108));
  return lVar8;
}

// ==========================================================================
// D3DXShader::CShaderProgram::EmitDebugInfo
// Address: 101b8256   Size: 1728 bytes
// Mangled: ?EmitDebugInfo@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::EmitDebugInfo(void) */

long __thiscall D3DXShader::CShaderProgram::EmitDebugInfo(CShaderProgram *this)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  void *pvVar4;
  size_t sVar5;
  uint *puVar6;
  int iVar7;
  CProgram *this_00;
  int *piVar8;
  int *piVar9;
  CD3DXNEW *unaff_ESI;
  int iVar10;
  _func_int_uint_uint_void_ptr *p_Var11;
  uint unaff_EDI;
  ulong *puVar12;
  _func_int_uint_uint_void_ptr *p_Var13;
  uint uVar14;
  uint local_78;
  void *local_74;
  uint local_70;
  CShaderProgram *local_6c;
  undefined1 local_68 [16];
  _func_int_uint_uint_void_ptr *local_58;
  uint *local_54;
  void *local_50;
  void *local_4c;
  int local_48;
  uint *local_44;
  _func_int_uint_uint_void_ptr *local_40;
  int local_3c;
  int *local_38;
  void *local_34;
  ulong local_30 [3];
  uint local_24;
  ulong local_20;
  int *local_1c;
  ulong local_18;
  uint local_14;
  ulong local_10;
  ulong local_c;
  ulong local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_30 + 0xb);
  local_68._0_4_ = 0x47554244;
  local_68._12_4_ = local_68 + 8;
  local_68._4_4_ = 0;
  local_68._8_4_ = 0;
  puVar12 = local_30;
  for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  local_4c = (void *)0x0;
  local_50 = (void *)0x0;
  local_74 = (void *)0x0;
  local_44 = (uint *)0x0;
  local_34 = (void *)0x0;
  local_40 = (_func_int_uint_uint_void_ptr *)0x0;
  local_6c = this;
  local_30[0] = 0x28;
  local_48 = CCommentBlock::Add((CCommentBlock *)local_68,local_30,0x28,1,(ulong *)0x0);
  if (local_48 < 0) goto LAB_101b88cb;
  local_1c = *(int **)&this->field_0x128;
  if (local_1c != (int *)0x0) {
    local_4c = operator_new(unaff_EDI,unaff_ESI);
    if (local_4c == (void *)0x0) goto LAB_101b88cb;
    memset(local_4c,0,(int)local_1c << 2);
    local_50 = operator_new(unaff_EDI,unaff_ESI);
    if (local_50 == (void *)0x0) goto LAB_101b88cb;
    p_Var13 = (_func_int_uint_uint_void_ptr *)((int)local_1c << 3);
    local_58 = p_Var13;
    memset(local_50,0,(size_t)p_Var13);
    local_34 = operator_new(unaff_EDI,unaff_ESI);
    if (local_34 == (void *)0x0) goto LAB_101b88cb;
    memset(local_34,0,(int)local_1c << 4);
    local_38 = (int *)0x0;
    if (local_1c != (int *)0x0) {
      local_54 = (uint *)((int)local_50 + 2);
      local_3c = 0;
      do {
        puVar6 = local_54;
        *(undefined4 *)((int)local_54 + -2) = 0xffff0000;
        iVar7 = local_3c + 8;
        *(undefined4 *)((int)local_54 + 2) =
             *(undefined4 *)(local_3c + 4 + *(int *)((int)&this->field_0x120 + 4));
        iVar10 = 4;
        do {
          local_70 = *(uint *)(iVar7 + *(int *)((int)&this->field_0x120 + 4));
          if ((local_70 != 0xffffffff) &&
             (iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + local_70 * 4),
             *(int **)(iVar1 + 0x74) = local_38, *(int *)(iVar1 + 0x60) != 0)) {
            *(undefined4 *)((int)local_34 + (int)local_40 * 4) =
                 *(undefined4 *)(iVar7 + *(int *)((int)&this->field_0x120 + 4));
            local_40 = local_40 + 1;
          }
          iVar7 = iVar7 + 4;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        iVar7 = *(int *)(local_3c + *(int *)((int)&this->field_0x120 + 4));
        if (iVar7 != 0) {
          *(undefined2 *)((int)local_54 + -2) = *(undefined2 *)(iVar7 + 0x14);
          iVar7 = *(int *)(local_3c + *(int *)((int)&this->field_0x120 + 4));
          if (*(int *)(iVar7 + 0x10) != 0) {
            lVar2 = CCommentBlock::Add((CCommentBlock *)local_68,*(void **)(iVar7 + 0x10),0xffffffff
                                       ,7,&local_78);
            if (lVar2 < 0) goto LAB_101b88cb;
            uVar3 = 0;
            if (local_24 != 0) {
              do {
                if (*(uint *)((int)local_4c + uVar3 * 4) == local_78) break;
                uVar3 = uVar3 + 1;
              } while (uVar3 < local_24);
              this = local_6c;
            }
            if (uVar3 == local_24) {
              *(uint *)((int)local_4c + local_24 * 4) = local_78;
              local_24 = local_24 + 1;
              this = local_6c;
            }
            *(short *)puVar6 = (short)uVar3;
          }
        }
        local_3c = local_3c + 0x18;
        local_38 = (int *)((int)local_38 + 1);
        local_54 = puVar6 + 2;
      } while (local_38 < local_1c);
      p_Var13 = local_58;
    }
    if (local_24 != 0) {
      lVar2 = CCommentBlock::Add((CCommentBlock *)local_68,local_4c,local_24 << 2,1,&local_20);
      if (lVar2 < 0) goto LAB_101b88cb;
    }
    lVar2 = CCommentBlock::Add((CCommentBlock *)local_68,local_50,(uint)p_Var13,1,&local_18);
    p_Var13 = local_40;
    if (lVar2 < 0) goto LAB_101b88cb;
    if (local_40 != (_func_int_uint_uint_void_ptr *)0x0) {
      HeapSort(local_40,(uint *)this,unaff_EDI,unaff_ESI);
      uVar3 = 1;
      p_Var11 = (_func_int_uint_uint_void_ptr *)0x1;
      local_14 = 1;
      if ((_func_int_uint_uint_void_ptr *)0x1 < p_Var13) {
        iVar7 = *(int *)((int)&this->field_0x10 + 4);
        do {
          if (*(int *)(*(int *)(iVar7 + *(int *)((int)local_34 + (int)p_Var11 * 4 + -4) * 4) + 0x60)
              != *(int *)(*(int *)(iVar7 + *(int *)((int)local_34 + (int)p_Var11 * 4) * 4) + 0x60))
          {
            uVar3 = uVar3 + 1;
            local_14 = uVar3;
          }
          p_Var11 = p_Var11 + 1;
        } while (p_Var11 < local_40);
        this = local_6c;
      }
      pvVar4 = operator_new(unaff_EDI,unaff_ESI);
      local_74 = pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_101b88cb;
      sVar5 = local_14 * 0x14;
      memset(pvVar4,0,sVar5);
      p_Var13 = (_func_int_uint_uint_void_ptr *)0x0;
      local_70 = 0;
      if (local_14 != 0) {
        local_38 = (int *)((int)pvVar4 + 0xc);
        do {
          local_3c = *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                      *(int *)((int)local_34 + (int)p_Var13 * 4) * 4) + 0x60);
          if ((((*(int *)(local_3c + 0x20) != 0) &&
               (lVar2 = CCommentBlock::Add((CCommentBlock *)local_68,*(void **)(local_3c + 0x20),
                                           0xffffffff,7,(ulong *)(local_38 + -3)), lVar2 < 0)) ||
              ((pvVar4 = *(void **)(*(int *)(local_3c + 0x14) + 0x18), pvVar4 != (void *)0x0 &&
               (lVar2 = CCommentBlock::Add((CCommentBlock *)local_68,pvVar4,0xffffffff,7,
                                           (ulong *)(local_38 + -2)), lVar2 < 0)))) ||
             (((p_Var11 = p_Var13, *(int *)(local_3c + 0x10) == 1 ||
               (*(int *)(local_3c + 0x10) == 2)) &&
              (lVar2 = EmitTypeInfo((CCommentBlock *)0x1,
                                    (CNode *)(*(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4
                                                                         ) +
                                                                *(int *)((int)local_34 +
                                                                        (int)p_Var13 * 4) * 4) +
                                                       0x3c) & 0xe00000),(uint)(local_38 + -1),
                                    unaff_EDI,(ulong *)unaff_ESI), lVar2 < 0)))) {
            local_44 = (uint *)0x0;
            goto LAB_101b88cb;
          }
          while (piVar9 = local_38, p_Var11 < local_40) {
            iVar7 = *(int *)((int)&this->field_0x10 + 4);
            iVar10 = *(int *)(iVar7 + *(int *)((int)local_34 + (int)p_Var11 * 4) * 4);
            if (local_3c != *(int *)(iVar10 + 0x60)) break;
            if (p_Var11 < local_40) {
              do {
                iVar1 = *(int *)(iVar7 + *(int *)((int)local_34 + (int)p_Var11 * 4) * 4);
                if ((local_3c != *(int *)(iVar1 + 0x60)) ||
                   (*(int *)(iVar10 + 0x74) != *(int *)(iVar1 + 0x74))) break;
                p_Var11 = p_Var11 + 1;
              } while (p_Var11 < local_40);
              this = local_6c;
            }
            *local_38 = *local_38 + 1;
          }
          local_58 = p_Var13;
          puVar6 = operator_new(unaff_EDI,unaff_ESI);
          local_44 = puVar6;
          if (puVar6 == (uint *)0x0) goto LAB_101b88cb;
          local_78 = *piVar9 * 0xc;
          memset(puVar6,0,local_78);
          p_Var13 = local_58;
          if (local_58 < local_40) {
            local_48 = 0;
            local_54 = puVar6;
            do {
              iVar7 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                              *(int *)((int)local_34 + (int)p_Var13 * 4) * 4);
              if (local_3c != *(int *)(iVar7 + 0x60)) break;
              local_58 = *(_func_int_uint_uint_void_ptr **)(iVar7 + 0x74);
              *local_54 = (uint)local_58;
              local_54[1] = 0xffffffff;
              local_54[2] = 0xffffffff;
              while (((p_Var13 < local_40 &&
                      (iVar7 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                       *(int *)((int)local_34 + (int)p_Var13 * 4) * 4),
                      local_3c == *(int *)(iVar7 + 0x60))) &&
                     (local_58 == *(_func_int_uint_uint_void_ptr **)(iVar7 + 0x74)))) {
                p_Var13 = p_Var13 + 1;
                *(undefined2 *)((int)puVar6 + (*(int *)(iVar7 + 0x10) + local_48) * 2 + 4) =
                     *(undefined2 *)(iVar7 + 100);
              }
              local_48 = local_48 + 6;
              local_54 = local_54 + 3;
            } while (p_Var13 < local_40);
          }
          lVar2 = CCommentBlock::Add((CCommentBlock *)local_68,puVar6,local_78,0xb,
                                     (ulong *)(local_38 + 1));
          if (lVar2 < 0) goto LAB_101b88cb;
          local_44 = (uint *)0x0;
          local_70 = local_70 + 1;
          local_38 = local_38 + 5;
        } while (local_70 < local_14);
        pvVar4 = local_74;
      }
      lVar2 = CCommentBlock::Add((CCommentBlock *)local_68,pvVar4,sVar5,1,&local_10);
      if (lVar2 < 0) goto LAB_101b88cb;
    }
  }
  if (*(void **)&this->field_0xd0 != (void *)0x0) {
    lVar2 = CCommentBlock::Add((CCommentBlock *)local_68,*(void **)&this->field_0xd0,0xffffffff,7,
                               &local_c);
    if (lVar2 < 0) goto LAB_101b88cb;
  }
  if (*(void **)&this->field_0x130 != (void *)0x0) {
    lVar2 = CCommentBlock::Add((CCommentBlock *)local_68,*(void **)&this->field_0x130,
                               *(uint *)((int)&this->field_0x130 + 4),5,local_30 + 2);
    if (lVar2 < 0) goto LAB_101b88cb;
    lVar2 = CCommentBlock::Add((CCommentBlock *)local_68,"",1,5,(ulong *)0x0);
    if (lVar2 < 0) goto LAB_101b88cb;
  }
  lVar2 = CCommentBlock::Add((CCommentBlock *)local_68,
                             "Microsoft (R) D3DX9 Shader Compiler 4.08.01.0612",0xffffffff,5,
                             local_30 + 1);
  if (lVar2 < 0) goto LAB_101b88cb;
  uVar3 = local_68._4_4_ + 3 >> 2;
  uVar14 = uVar3 + 2;
  if (uVar14 < 0x8001) {
    lVar2 = Assure(this,uVar14);
    if (lVar2 < 0) goto LAB_101b88cb;
    memmove((void *)(*(int *)(this->pad_0x108 + 4) + (uVar3 + 3) * 4),
            (void *)(*(int *)(this->pad_0x108 + 4) + 4),*(int *)&this->field_0x110 * 4 - 4);
    piVar9 = (int *)0x0;
    if (local_1c != (int *)0x0) {
      piVar8 = (int *)((int)local_50 + 4);
      do {
        *piVar8 = *piVar8 + (*(int *)&this->field_0x120 + uVar14) * 4;
        piVar9 = (int *)((int)piVar9 + 1);
        piVar8 = piVar8 + 2;
      } while (piVar9 < local_1c);
    }
    lVar2 = CCommentBlock::WriteComment
                      ((CCommentBlock *)local_68,(ulong *)(*(int *)(this->pad_0x108 + 4) + 4),uVar14
                      );
    if (lVar2 < 0) goto LAB_101b88cb;
    iVar7 = *(int *)&this->field_0x110 + uVar14;
    *(uint *)&this->field_0x120 = *(int *)&this->field_0x120 + uVar14;
    *(int *)&this->field_0x110 = iVar7;
    *(int *)((int)&this->field_0x118 + 4) = iVar7;
  }
  else {
    CProgram::Warning(this_00,(CNode *)this,0,(char *)0x11c3,
                      "debug info exceeds maximum comment size; no debug info emitted");
  }
LAB_101b88cb:
  BasePrivate::Delete(local_4c);
  BasePrivate::Delete(local_50);
  BasePrivate::Delete(local_74);
  BasePrivate::Delete(local_44);
  BasePrivate::Delete(local_34);
  CCommentBlock::~CCommentBlock((CCommentBlock *)local_68);
  lVar2 = __security_check_cookie(local_8 ^ (uint)(local_30 + 0xb));
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::Assure
// Address: 101b891c   Size: 139 bytes
// Mangled: ?Assure@CShaderProgram@D3DXShader@@IAEJI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::Assure(unsigned int) */

long __thiscall D3DXShader::CShaderProgram::Assure(CShaderProgram *this,uint param_1)

{
  uint uVar1;
  void *pvVar2;
  CD3DXNEW *unaff_ESI;
  uint uVar3;
  uint unaff_EDI;
  
  uVar1 = *(uint *)((int)&this->field_0x110 + 4);
  uVar3 = 0x400;
  if (uVar1 != 0) {
    uVar3 = uVar1;
  }
  for (; uVar3 < param_1 + *(int *)&this->field_0x110; uVar3 = uVar3 * 2) {
  }
  if (uVar3 != uVar1) {
    pvVar2 = operator_new(unaff_EDI,unaff_ESI);
    if (pvVar2 == (void *)0x0) {
      return -0x7ff8fff2;
    }
    memcpy(pvVar2,*(void **)(this->pad_0x108 + 4),*(int *)&this->field_0x110 << 2);
    BasePrivate::Delete(*(void **)(this->pad_0x108 + 4));
    *(void **)(this->pad_0x108 + 4) = pvVar2;
    *(uint *)((int)&this->field_0x110 + 4) = uVar3;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::DestRegister
// Address: 101b89b0   Size: 355 bytes
// Mangled: ?DestRegister@CShaderProgram@D3DXShader@@MAEJPAVCArgument@2@PAK1PAH@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CShaderProgram::DestRegister(class
   D3DXShader::CArgument *,unsigned long *,unsigned long *,int *) */

long __thiscall
D3DXShader::CShaderProgram::DestRegister
          (CShaderProgram *this,CArgument *param_1,ulong *param_2,ulong *param_3,int *param_4)

{
  CProgram *pCVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  int iVar4;
  CArgument *pCVar5;
  CProgram **ppCVar6;
  char *pcVar7;
  uint *puVar8;
  char *pcVar9;
  uint local_c;
  CProgram *local_8;
  
  local_c = 0;
  local_8 = (CProgram *)0x0;
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  iVar4 = *(int *)(param_1->pad_0x0 + 4);
  if (*(int *)&this->field_0x88 == iVar4) {
    local_8 = *(CProgram **)((int)&param_1->field_0x8 + 4);
    if (*(CProgram **)((int)&this->field_0x28 + 4) <= local_8) {
      pcVar9 = "maximum temp register index exceeded";
      pcVar7 = (char *)0x1199;
LAB_101b89f4:
      CProgram::Error(local_8,(CNode *)this,*(uint *)(*(int *)&this->field_0x100 + 0x3c),pcVar7,
                      pcVar9);
      return -0x7789f4a7;
    }
    pCVar1 = *(CProgram **)&this->field_0x50;
    if ((pCVar1 != (CProgram *)0x0) && (pCVar1 <= local_8)) {
      local_8 = (CProgram *)((int)local_8 - (int)pCVar1);
      local_c = 3;
    }
  }
  else if (*(int *)((int)&this->field_0x88 + 4) == iVar4) {
    local_8 = *(CProgram **)((int)&param_1->field_0x8 + 4);
    local_c = 3;
    if (local_8 != (CProgram *)0x0) {
      pcVar9 = "maximum address register index exceeded";
      pcVar7 = (char *)0x119c;
      goto LAB_101b89f4;
    }
  }
  else if (*(int *)((int)&this->field_0x80 + 4) == iVar4) {
    pCVar2 = this->vftable->DrawPrimitive;
    puVar8 = &local_c;
    ppCVar6 = &local_8;
    pCVar5 = param_1;
    CNodeVariable::Print(pCVar2);
    iVar4 = (*(code *)pCVar2)(pCVar5,ppCVar6,puVar8,param_4);
    if (iVar4 < 0) {
      return -0x7fffbffb;
    }
  }
  else {
    if (*(int *)&this->field_0x90 != iVar4) {
      CProgram::Error((CProgram *)param_4,(CNode *)this,0,(char *)0x0,
                      "internal error: unexpected output register type");
      return -0x7fffbffb;
    }
    local_8 = *(CProgram **)((int)&param_1->field_0x8 + 4);
    local_c = 0x13;
    if (*(CProgram **)((int)&this->field_0x30 + 4) <= local_8) {
      pcVar9 = "maximum predicate register index exceeded";
      pcVar7 = (char *)0x11c5;
      goto LAB_101b89f4;
    }
  }
  if (param_2 != (ulong *)0x0) {
    *param_2 = ((local_c | 0xfffffff8) << 0x14 | local_c & 0x18) << 8 | (uint)local_8 & 0x7ff;
  }
  pCVar2 = this->vftable->PredRegister;
  CNodeVariable::Print(pCVar2);
  iVar3 = (*(code *)pCVar2)(param_1,param_3);
  iVar4 = 0;
  if (iVar3 < 0) {
    iVar4 = iVar3;
  }
  return iVar4;
}

// ==========================================================================
// D3DXShader::CShaderProgram::DestMask
// Address: 101b8b20   Size: 411 bytes
// Mangled: ?DestMask@CShaderProgram@D3DXShader@@MAEJPAIIPAKH@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CShaderProgram::DestMask(unsigned int *,unsigned
   int,unsigned long *,int) */

long __thiscall
D3DXShader::CShaderProgram::DestMask
          (CShaderProgram *this,uint *param_1,uint param_2,ulong *param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_c;
  uint local_8;
  
  uVar7 = 0;
  uVar6 = 0;
  local_8 = 0;
  uVar2 = *(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *param_1 * 4) + 0x3c);
  if ((uVar2 & 0x400) == 0) {
    if ((uVar2 & 0x800) == 0) {
      if ((uVar2 & 0x1000) == 0) {
        if ((uVar2 & 0x2000) == 0) {
          if ((uVar2 & 0x4000) == 0) {
            uVar3 = 0;
            if ((uVar2 & 0x8000) != 0) {
              uVar3 = 0xd000000;
            }
          }
          else {
            uVar3 = 0xe000000;
          }
        }
        else {
          uVar3 = 0xf000000;
        }
      }
      else {
        uVar3 = 0x3000000;
      }
    }
    else {
      uVar3 = 0x2000000;
    }
  }
  else {
    uVar3 = 0x1000000;
  }
  uVar4 = uVar3 | 0x100000;
  if ((uVar2 & 0x200) == 0) {
    uVar4 = uVar3;
  }
  if (param_4 == 0) {
    local_c = 0;
    if (param_2 != 0) {
      do {
        local_8 = 0;
        iVar5 = *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + (int)param_1[local_c] * 4)
                        + 0x10);
        if (iVar5 == 0) {
          local_8 = 0x10000;
        }
        else if (iVar5 == 1) {
          local_8 = 0x20000;
        }
        else if (iVar5 == 2) {
          local_8 = 0x40000;
        }
        else if (iVar5 == 3) {
          local_8 = 0x80000;
        }
        if ((uVar6 & local_8) != 0) {
          CProgram::Error((CProgram *)param_1[local_c],(CNode *)this,
                          *(uint *)(*(int *)&this->field_0x100 + 0x3c),(char *)0x12d5,
                          "internal error: overlapping output writes");
        }
        uVar6 = uVar6 | local_8;
        local_c = local_c + 1;
        local_8 = uVar6;
      } while (local_c < param_2);
    }
  }
  else {
    local_8 = 0xf0000;
  }
  if ((*(uint *)((int)&this->field_0x68 + 4) & 0x800000) != 0) {
    if ((local_8 & 0x80000) == 0) {
      local_8 = 0x70000;
    }
    else if ((local_8 & 0x70000) != 0) {
      local_8 = 0xf0000;
    }
  }
  if ((((*(byte *)((int)&this->field_0xc8 + 4) & 1) != 0) &&
      (*(int *)((int)&this->field_0x120 + 4) != 0)) && (param_2 != 0)) {
    do {
      puVar1 = param_1 + uVar7;
      iVar5 = *(int *)&this->field_0x128 * 6 + uVar7;
      uVar7 = uVar7 + 1;
      *(uint *)(*(int *)((int)&this->field_0x120 + 4) + -0x10 + iVar5 * 4) = *puVar1;
    } while (uVar7 < param_2);
  }
  *param_3 = uVar4 | local_8;
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::FindInput
// Address: 101b8cd0   Size: 71 bytes
// Mangled: ?FindInput@CShaderProgram@D3DXShader@@MAEJPAVCArgument@2@AAK1@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CShaderProgram::FindInput(class
   D3DXShader::CArgument *,unsigned long &,unsigned long &) */

long __thiscall
D3DXShader::CShaderProgram::FindInput
          (CShaderProgram *this,CArgument *param_1,ulong *param_2,ulong *param_3)

{
  uint uVar1;
  long lVar2;
  
  *param_3 = 1;
  uVar1 = *(uint *)((int)&param_1->field_0x8 + 4);
  *param_2 = uVar1;
  if (uVar1 < *(uint *)&this->field_0x28) {
    lVar2 = 0;
  }
  else {
    CProgram::Error((CProgram *)this,(CNode *)this,*(uint *)(*(int *)&this->field_0x100 + 0x3c),
                    (char *)0x119a,"maximum input register index exceeded");
    lVar2 = -0x7fffbffb;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CShaderProgram::SrcRegister
// Address: 101b8d20   Size: 740 bytes
// Mangled: ?SrcRegister@CShaderProgram@D3DXShader@@MAEJPAVCArgument@2@PAK1@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CShaderProgram::SrcRegister(class
   D3DXShader::CArgument *,unsigned long *,unsigned long *) */

long __thiscall
D3DXShader::CShaderProgram::SrcRegister
          (CShaderProgram *this,CArgument *param_1,ulong *param_2,ulong *param_3)

{
  CNodeVariable *this_00;
  uint uVar1;
  int iVar2;
  long lVar3;
  CProgram *pCVar4;
  uint uVar5;
  CArgument *pCVar6;
  char *pcVar7;
  CProgram **ppCVar8;
  char *pcVar9;
  uint *puVar10;
  CProgram *local_c;
  uint local_8;
  
  iVar2 = *(int *)(param_1->pad_0x0 + 4);
  if (*(int *)&this->field_0x88 == iVar2) {
    local_c = *(CProgram **)((int)&param_1->field_0x8 + 4);
    local_8 = 0;
    if (*(CProgram **)((int)&this->field_0x28 + 4) <= local_c) {
      pcVar9 = "maximum temp register index exceeded";
      goto LAB_101b8d56;
    }
    pCVar4 = *(CProgram **)&this->field_0x50;
    if ((pCVar4 != (CProgram *)0x0) && (pCVar4 <= local_c)) {
      local_8 = 3;
      local_c = (CProgram *)((int)local_c - (int)pCVar4);
    }
LAB_101b8d8a:
    uVar1 = *(uint *)((int)&param_1->field_0x38 + 4) & 0x1f0000;
    if (uVar1 == 0x100000) {
      uVar5 = 0xb000000;
    }
    else if (uVar1 == 0x180000) {
      uVar5 = 0xc000000;
    }
    else if (uVar1 == 0x80000) {
      uVar5 = 0x1000000;
    }
    else if (uVar1 == 0x20000) {
      uVar5 = 0x2000000;
    }
    else if (uVar1 == 0xa0000) {
      uVar5 = 0x3000000;
    }
    else if (uVar1 == 0x60000) {
      uVar5 = 0x4000000;
    }
    else if (uVar1 == 0xe0000) {
      uVar5 = 0x5000000;
    }
    else if (uVar1 == 0x10000) {
      uVar5 = 0x6000000;
    }
    else if (uVar1 == 0x40000) {
      uVar5 = 0x7000000;
    }
    else {
      uVar5 = 0;
      if (uVar1 == 0xc0000) {
        uVar5 = 0x8000000;
      }
    }
    if (param_2 != (ulong *)0x0) {
      *param_2 = ((local_8 | 0xfffffff8) << 0x14 | local_8 & 0x18) << 8 | (uint)local_c & 0x7ff |
                 uVar5;
    }
    if (param_3 != (ulong *)0x0) {
      *param_3 = *(ulong *)&param_1->field_0x8;
    }
    if (*(int *)&param_1->field_0x8 != -1) {
      if (*(int *)((int)&this->field_0x150 + 4) == 0) {
        pcVar7 = "target does not support relative addressing";
        pcVar9 = (char *)0x119f;
        uVar1 = *(uint *)(*(int *)&this->field_0x100 + 0x3c);
        pCVar4 = (CProgram *)param_2;
        goto LAB_101b8fef;
      }
      if (param_2 != (ulong *)0x0) {
        *param_2 = *param_2 | 0x2000;
      }
    }
    lVar3 = 0;
  }
  else {
    pCVar4 = *(CProgram **)(*(int *)(*(int *)&this->field_0x10 + iVar2 * 4) + 4);
    if (((byte)pCVar4 & 0x14) == 0x14) {
      local_8 = 0xf;
      local_c = (CProgram *)0x0;
LAB_101b8e45:
      goto LAB_101b8d8a;
    }
    if (((uint)pCVar4 & 0x210) == 0x10) {
      this_00 = this->vftable->FindInput;
      puVar10 = &local_8;
      ppCVar8 = &local_c;
      pCVar6 = param_1;
      CNodeVariable::Print(this_00);
      iVar2 = (*(code *)this_00)(pCVar6,ppCVar8,puVar10);
      if (iVar2 < 0) {
        return iVar2;
      }
      goto LAB_101b8d8a;
    }
    if (((uint)pCVar4 & 0x42280) == 0x200) {
      pCVar4 = *(CProgram **)((int)&param_1->field_0x8 + 4);
      if (*(CProgram **)&this->field_0x38 <= pCVar4) {
        pcVar9 = 
        "maximum constant register index exceeded - Try reducing number of constants referenced";
        pcVar7 = (char *)0x119b;
        goto LAB_101b8d5b;
      }
      if (pCVar4 < (CProgram *)0x800) {
        local_8 = 2;
      }
      else if (pCVar4 < (CProgram *)0x1000) {
        local_8 = 0xb;
      }
      else {
        local_8 = 0xd - (pCVar4 < (CProgram *)0x1800);
      }
      local_c = (CProgram *)((uint)pCVar4 & 0x7ff);
      goto LAB_101b8e45;
    }
    if (((uint)pCVar4 & 0x2280) == 0x2200) {
      pCVar4 = *(CProgram **)((int)&param_1->field_0x8 + 4);
      local_8 = 0xe;
      local_c = pCVar4;
      if (*(CProgram **)&this->field_0x60 <= pCVar4) {
        pcVar9 = "maximum bool register index exceeded";
        pcVar7 = (char *)0x1194;
        goto LAB_101b8d5b;
      }
      goto LAB_101b8d8a;
    }
    if ((char)(byte)pCVar4 < '\0') {
      local_c = *(CProgram **)((int)&param_1->field_0x8 + 4);
      local_8 = 10;
      if (*(CProgram **)(this->pad_0x48 + 4) <= local_c) {
        pcVar9 = "maximum sampler register index exceeded";
LAB_101b8d56:
        pcVar7 = (char *)0x1199;
        pCVar4 = local_c;
LAB_101b8d5b:
        CProgram::Error(pCVar4,(CNode *)this,*(uint *)(*(int *)&this->field_0x100 + 0x3c),pcVar7,
                        pcVar9);
        return -0x7789f4a7;
      }
      goto LAB_101b8d8a;
    }
    if (((uint)pCVar4 & 0x40000) != 0) {
      local_c = *(CProgram **)((int)&param_1->field_0x8 + 4);
      local_8 = 7;
      if (*(CProgram **)&this->field_0x40 <= local_c) {
        pcVar9 = "maximum loop register index exceeded";
        goto LAB_101b8d56;
      }
      goto LAB_101b8d8a;
    }
    if (*(int *)&this->field_0x90 == iVar2) {
      pCVar4 = *(CProgram **)((int)&param_1->field_0x8 + 4);
      local_8 = 0x13;
      local_c = pCVar4;
      if (*(CProgram **)((int)&this->field_0x30 + 4) <= pCVar4) {
        pcVar9 = "maximum predicate register index exceeded";
        pcVar7 = (char *)0x11c5;
        goto LAB_101b8d5b;
      }
      goto LAB_101b8d8a;
    }
    pcVar7 = "internal error: unexpected input register type";
    pcVar9 = (char *)0x0;
    uVar1 = 0;
LAB_101b8fef:
    CProgram::Error(pCVar4,(CNode *)this,uVar1,pcVar9,pcVar7);
    lVar3 = -0x7fffbffb;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CShaderProgram::FindObjectDims
// Address: 101b9010   Size: 355 bytes
// Mangled: ?FindObjectDims@CShaderProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CShaderProgram::FindObjectDims(void) */

long __thiscall D3DXShader::CShaderProgram::FindObjectDims(CShaderProgram *this)

{
  int iVar1;
  uint *puVar2;
  CShaderProgram *this_00;
  uint uVar3;
  uint uVar4;
  CShaderProgram *pCVar5;
  bool bVar6;
  
  uVar4 = 0;
  pCVar5 = (CShaderProgram *)0x0;
  this_00 = this;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    do {
      iVar1 = *(int *)&this->field_0x18;
      *(uint *)((int)&this->field_0xf8 + 4) = uVar4;
      puVar2 = *(uint **)(iVar1 + uVar4 * 4);
      *(uint **)&this->field_0x100 = puVar2;
      uVar3 = *puVar2 & 0xfff00000;
      if (uVar3 != 0) {
        this_00 = *(CShaderProgram **)puVar2[2];
        iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + (int)this_00 * 4);
        if (((((((uVar3 == 0x60500000) || (uVar3 == 0x60700000)) || (uVar3 == 0x60800000)) ||
              ((uVar3 == 0x60900000 || (uVar3 == 0x60600000)))) ||
             ((uVar3 == 0x60000000 || ((uVar3 == 0x60200000 || (uVar3 == 0x60300000)))))) ||
            (uVar3 == 0x60400000)) || (uVar3 == 0x60100000)) {
          bVar6 = (*(uint *)(iVar1 + 0x3c) & 0xc00000) == 0;
          *(undefined4 *)(iVar1 + 0x3c) = 0x200000;
        }
        else if ((((uVar3 == 0x60a00000) || (uVar3 == 0x60c00000)) || (uVar3 == 0x60d00000)) ||
                ((uVar3 == 0x60e00000 || (uVar3 == 0x60b00000)))) {
          bVar6 = (*(uint *)(iVar1 + 0x3c) & 0xa00000) == 0;
          *(undefined4 *)(iVar1 + 0x3c) = 0x400000;
        }
        else {
          if (((uVar3 != 0x60f00000) && (uVar3 != 0x61100000)) &&
             ((uVar3 != 0x61200000 && ((uVar3 != 0x61300000 && (uVar3 != 0x61000000))))))
          goto LAB_101b9143;
          bVar6 = (*(uint *)(iVar1 + 0x3c) & 0x600000) == 0;
          *(undefined4 *)(iVar1 + 0x3c) = 0x800000;
        }
        this_00 = (CShaderProgram *)0x1;
        if (!bVar6) {
          pCVar5 = this_00;
        }
      }
LAB_101b9143:
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)&this->field_0x8 + 4));
    if (pCVar5 != (CShaderProgram *)0x0) {
      CProgram::Error((CProgram *)this_00,(CNode *)this,0,(char *)0x11bb,
                      "sampler mismatch: sampler used inconsistently");
      return -0x7fffbffb;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::SrcSwizzle
// Address: 101b9180   Size: 316 bytes
// Mangled: ?SrcSwizzle@CShaderProgram@D3DXShader@@MAEJPAIIKPAK@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CShaderProgram::SrcSwizzle(unsigned int *,unsigned
   int,unsigned long,unsigned long *) */

long __thiscall
D3DXShader::CShaderProgram::SrcSwizzle
          (CShaderProgram *this,uint *param_1,uint param_2,ulong param_3,ulong *param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  byte bVar6;
  int *piVar7;
  uint uVar8;
  int local_28 [8];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_28 + 9);
  iVar2 = *(int *)((int)&this->field_0x10 + 4);
  iVar3 = *(int *)(iVar2 + *param_1 * 4);
  if ((*(byte *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar3 + 4) * 4) + 4) & 0x80) != 0) {
    *param_4 = 0xe40000;
    goto LAB_101b92aa;
  }
  if ((param_3 & 0x10000) != 0) {
    local_28[4] = 0;
  }
  uVar4 = (uint)((param_3 & 0x10000) != 0);
  if ((param_3 & 0x20000) != 0) {
    local_28[uVar4 + 4] = 1;
    uVar4 = uVar4 + 1;
  }
  if ((param_3 & 0x40000) != 0) {
    local_28[uVar4 + 4] = 2;
    uVar4 = uVar4 + 1;
  }
  if ((param_3 & 0x80000) != 0) {
    local_28[uVar4 + 4] = 3;
    uVar4 = uVar4 + 1;
  }
  if (uVar4 < param_2) {
    param_2 = uVar4;
  }
  uVar4 = 0;
  if (param_2 == 0) {
LAB_101b925f:
    local_28[0] = *(int *)(iVar3 + 0x10);
    local_28[1] = local_28[0];
    local_28[2] = local_28[0];
    local_28[3] = local_28[0];
    if (param_2 != 0) goto LAB_101b926f;
  }
  else {
    do {
      if (*(int *)(iVar3 + 0x10) != *(int *)(*(int *)(iVar2 + param_1[uVar4] * 4) + 0x10)) break;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
    if (param_2 <= uVar4) goto LAB_101b925f;
    local_28[0] = 0;
    local_28[1] = 1;
    local_28[2] = 2;
    local_28[3] = 3;
LAB_101b926f:
    uVar4 = 0;
    do {
      puVar1 = param_1 + uVar4;
      iVar3 = uVar4 + 4;
      uVar4 = uVar4 + 1;
      local_28[local_28[iVar3]] = *(int *)(*(int *)(iVar2 + *puVar1 * 4) + 0x10);
    } while (uVar4 < param_2);
  }
  uVar8 = 0;
  uVar4 = 0x10;
  piVar7 = local_28;
  do {
    iVar2 = *piVar7;
    piVar7 = piVar7 + 1;
    bVar6 = (byte)uVar4;
    uVar4 = uVar4 + 2;
    uVar8 = uVar8 | iVar2 << (bVar6 & 0x1f);
  } while (uVar4 < 0x18);
  *param_4 = uVar8;
LAB_101b92aa:
  lVar5 = __security_check_cookie(local_8 ^ (uint)(local_28 + 9));
  return lVar5;
}

// ==========================================================================
// D3DXShader::CShaderProgram::PredRegister
// Address: 101b92d0   Size: 134 bytes
// Mangled: ?PredRegister@CShaderProgram@D3DXShader@@MAEJPAVCArgument@2@PAK@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CShaderProgram::PredRegister(class
   D3DXShader::CArgument *,unsigned long *) */

long __thiscall
D3DXShader::CShaderProgram::PredRegister(CShaderProgram *this,CArgument *param_1,ulong *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  iVar1 = *(int *)((int)&param_1->field_0x10 + 4);
  if ((iVar1 != -1) &&
     (iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar1 * 4),
     (*(byte *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar1 + 4) * 4) + 4) & 8) != 0)) {
    iVar2 = *(int *)(iVar1 + 0x10);
    uVar4 = *(uint *)(iVar1 + 0xc) & 0x7ff;
    uVar3 = uVar4 | 0xb0001000;
    if (iVar2 != 0) {
      if (iVar2 == 1) {
        uVar3 = uVar4 | 0xb0551000;
      }
      else if (iVar2 == 2) {
        uVar3 = uVar4 | 0xb0aa1000;
      }
      else if (iVar2 == 3) {
        uVar3 = uVar4 | 0xb0ff1000;
      }
    }
    if (*(int *)&param_1->field_0x18 == 0) {
      uVar3 = uVar3 | 0xd000000;
    }
  }
  if (param_2 != (ulong *)0x0) {
    *param_2 = uVar3;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::TempRegister
// Address: 101b9360   Size: 664 bytes
// Mangled: ?TempRegister@CShaderProgram@D3DXShader@@MAEJIPAII0I@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CShaderProgram::TempRegister(unsigned int,unsigned
   int *,unsigned int,unsigned int *,unsigned int) */

long __thiscall
D3DXShader::CShaderProgram::TempRegister
          (CShaderProgram *this,uint param_1,uint *param_2,uint param_3,uint *param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  uint *local_1c;
  uint local_14;
  void *local_10;
  
  bVar4 = false;
  local_10 = (void *)0x0;
  uVar5 = 0;
  if (param_5 != 0) {
    do {
      if (*(uint *)&this->field_0x150 == param_4[uVar5]) {
        bVar4 = true;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_5);
  }
  if ((*(uint *)((int)&this->field_0x148 + 4) <= param_1) || (bVar4)) {
    *(undefined4 *)((int)&this->field_0x138 + 4) = 0xffffffff;
    *(undefined4 *)&this->field_0x140 = 0xffffffff;
    *(undefined4 *)((int)&this->field_0x140 + 4) = 0xffffffff;
    *(undefined4 *)&this->field_0x148 = 0xffffffff;
    local_10 = operator_new(unaff_EDI,unaff_ESI);
    if (local_10 == (void *)0x0) {
LAB_101b95dd:
      lVar7 = -0x7ff8fff2;
      goto LAB_101b95e2;
    }
    memset(local_10,0xff,*(int *)((int)&this->field_0x28 + 4) << 2);
    local_14 = 0;
    if (*(int *)&this->field_0x8 != 0) {
      do {
        iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + local_14 * 4);
        if (((*(int *)&this->field_0x88 == *(int *)(iVar2 + 4)) && (*(int *)(iVar2 + 8) == -1)) &&
           (*(uint *)(iVar2 + 0xc) < *(uint *)((int)&this->field_0x28 + 4))) {
          if ((*(uint *)(iVar2 + 0x48) < param_1) && (param_1 <= *(uint *)(iVar2 + 0x58))) {
            *(undefined4 *)((int)local_10 + *(uint *)(iVar2 + 0xc) * 4) = 0;
          }
          uVar5 = *(uint *)(iVar2 + 0x48);
          if ((param_1 <= uVar5) && (uVar5 < *(uint *)((int)local_10 + *(int *)(iVar2 + 0xc) * 4)))
          {
            *(uint *)((int)local_10 + *(int *)(iVar2 + 0xc) * 4) = uVar5;
          }
        }
        local_14 = local_14 + 1;
      } while (local_14 < *(uint *)&this->field_0x8);
    }
    iVar2 = *(int *)((int)&this->field_0x28 + 4);
    uVar6 = 0;
    *(undefined4 *)&this->field_0x150 = 0;
    *(undefined4 *)((int)&this->field_0x148 + 4) = 0;
    uVar5 = 0;
    if (iVar2 != 0) {
      do {
        uVar5 = 0;
        if (param_5 == 0) {
LAB_101b9487:
          if (*(uint *)((int)&this->field_0x148 + 4) < *(uint *)((int)local_10 + uVar6 * 4)) {
            *(uint *)&this->field_0x150 = uVar6;
            *(undefined4 *)((int)&this->field_0x148 + 4) =
                 *(undefined4 *)((int)local_10 + uVar6 * 4);
          }
        }
        else {
          do {
            if (uVar6 == param_4[uVar5]) break;
            uVar5 = uVar5 + 1;
          } while (uVar5 < param_5);
          if (param_5 <= uVar5) goto LAB_101b9487;
        }
        uVar5 = *(uint *)((int)&this->field_0x28 + 4);
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
    }
    if (*(uint *)((int)&this->field_0x148 + 4) <= param_1) {
      *(undefined4 *)((int)&this->field_0x148 + 4) = 0xffffffff;
      *(uint *)&this->field_0x150 = uVar5;
    }
  }
  lVar7 = 0;
  local_14 = 0;
  uVar5 = 0;
  if (param_3 == 1) {
    uVar5 = 3;
  }
  if (param_3 != 0) {
    local_1c = (uint *)(this->pad_0x168 + uVar5 * 4 + -0x2c);
    piVar1 = (int *)((int)&this->field_0x10 + 4);
    do {
      if (*local_1c != 0xffffffff) {
        *(uint *)(*(int *)(*piVar1 + *local_1c * 4) + 0x50) = param_1;
      }
      uVar6 = CBaseProgram::AddArgument
                        ((CBaseProgram *)this,*(uint *)&this->field_0x88,*(uint *)&this->field_0x150
                         ,uVar5,(double)((ulonglong)unaff_EDI << 0x20));
      *local_1c = uVar6;
      if (uVar6 == 0xffffffff) goto LAB_101b95dd;
      iVar2 = *(int *)(*piVar1 + uVar6 * 4);
      *(undefined4 *)(iVar2 + 0x3c) = 0;
      *(undefined4 *)(iVar2 + 0x30) = 0;
      *(uint *)(iVar2 + 0x48) = param_1;
      *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)((int)&this->field_0x148 + 4);
      *(uint *)(iVar2 + 0x54) = param_1;
      *(uint *)(iVar2 + 0x58) = param_1;
      *(undefined4 *)(iVar2 + 0x5c) = 1;
      iVar3 = *(int *)(*(int *)&this->field_0x18 + param_1 * 4);
      if (*(int *)(iVar3 + 0xc) != 0) {
        *(undefined4 *)(iVar2 + 0x18) =
             *(undefined4 *)(*(int *)(*piVar1 + **(int **)(iVar3 + 0x10) * 4) + 0x18);
        *(undefined4 *)(iVar2 + 0x14) =
             *(undefined4 *)
              (*(int *)(*piVar1 +
                       **(int **)(*(int *)(*(int *)&this->field_0x18 + param_1 * 4) + 0x10) * 4) +
              0x14);
      }
      if (param_2 != (uint *)0x0) {
        param_2[local_14] = *local_1c;
      }
      uVar5 = uVar5 + 1;
      local_1c = local_1c + 1;
      local_14 = local_14 + 1;
    } while (local_14 < param_3);
  }
LAB_101b95e2:
  BasePrivate::Delete(local_10);
  return lVar7;
}

// ==========================================================================
// D3DXShader::CShaderProgram::ValidateInst
// Address: 101b95fe   Size: 144 bytes
// Mangled: ?ValidateInst@CShaderProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CShaderProgram::ValidateInst(void) */

long __thiscall D3DXShader::CShaderProgram::ValidateInst(CShaderProgram *this)

{
  CNodeVariable *this_00;
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_8;
  
  piVar4 = *(int **)&this->field_0x1b0;
  if (((piVar4 == (int *)0x0) ||
      (*(uint *)&this->field_0x110 <= *(uint *)((int)&this->field_0x118 + 4))) ||
     (uVar2 = 0, *(int *)((int)&this->field_0xd0 + 4) != 0)) {
    lVar1 = 0;
  }
  else {
    local_8 = 0;
    if (((*(int *)&this->field_0x100 != 0) &&
        (iVar5 = *(int *)(*(int *)&this->field_0x100 + 0x3c), iVar5 != 0)) &&
       (*(int *)(iVar5 + 4) == 0xd)) {
      uVar2 = *(undefined4 *)(iVar5 + 0x40);
      local_8 = *(undefined4 *)(iVar5 + 0x44);
    }
    iVar3 = *(uint *)&this->field_0x110 - *(int *)((int)&this->field_0x118 + 4);
    this_00 = *(CNodeVariable **)(*piVar4 + 0x10);
    iVar5 = *(int *)(this->pad_0x108 + 4) + *(int *)((int)&this->field_0x118 + 4) * 4;
    CNodeVariable::Print(this_00);
    lVar1 = (*(code *)this_00)(piVar4,uVar2,local_8,iVar5,iVar3);
    *(undefined4 *)((int)&this->field_0x118 + 4) = *(undefined4 *)&this->field_0x110;
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CShaderProgram::ValidationError
// Address: 101b96a0   Size: 139 bytes
// Mangled: ?ValidationError@CShaderProgram@D3DXShader@@KGJPBDIKI0PAX@Z
// ==========================================================================
/* protected: static long __stdcall D3DXShader::CShaderProgram::ValidationError(char const
   *,unsigned int,unsigned long,unsigned int,char const *,void *) */

long D3DXShader::CShaderProgram::ValidationError
               (char *param_1,uint param_2,ulong param_3,uint param_4,char *param_5,void *param_6)

{
  int iVar1;
  undefined1 local_24 [16];
  CTErrors *local_14;
  uint local_10;
  
  if (param_2 == 0xffffffff) {
    if (((*(int *)((int)param_6 + 0x100) != 0) &&
        (iVar1 = *(int *)(*(int *)((int)param_6 + 0x100) + 0x3c), iVar1 != 0)) &&
       (*(int *)(iVar1 + 4) == 0xd)) {
      param_1 = *(char **)(iVar1 + 0x40);
      param_2 = *(uint *)(iVar1 + 0x44);
      if (param_2 != 0xffffffff) goto LAB_101b96e2;
    }
    param_2 = 0;
  }
LAB_101b96e2:
  if (((param_3 & 0xffff) == 2) || ((param_3 & 0xffff) == 6)) {
    local_14 = (CTErrors *)param_1;
    local_10 = param_2;
    CTErrors::Error((CTErrors *)param_1,*(D3DXTOKEN **)((int)param_6 + 0xc4),(uint)local_24,
                    (char *)(param_4 + 5000),"%s",param_5);
    *(undefined4 *)((int)param_6 + 0xd4) = 1;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::CalcNumExtraSymbolTableEntries
// Address: 101b9740   Size: 31 bytes
// Mangled: ?CalcNumExtraSymbolTableEntries@CShaderProgram@D3DXShader@@MAEIXZ
// ==========================================================================
/* protected: virtual unsigned int __thiscall
   D3DXShader::CShaderProgram::CalcNumExtraSymbolTableEntries(void) */

uint __thiscall D3DXShader::CShaderProgram::CalcNumExtraSymbolTableEntries(CShaderProgram *this)

{
  if (*(int *)&this->field_0x158 == 0) {
    return 0;
  }
  return *(int *)((int)&this->field_0x1f0 + 4) + *(int *)&this->field_0x1f0 +
         *(int *)&this->field_0x1d0;
}

// ==========================================================================
// D3DXShader::CShaderProgram::AddExtraSymbolTableEntries
// Address: 101b9770   Size: 482 bytes
// Mangled: ?AddExtraSymbolTableEntries@CShaderProgram@D3DXShader@@MAEJPAVCCommentBlock@2@PAU_D3DXSHADER_CONSTANTINFO@@I@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CShaderProgram::AddExtraSymbolTableEntries(class
   D3DXShader::CCommentBlock *,struct _D3DXSHADER_CONSTANTINFO *,unsigned int) */

long __thiscall
D3DXShader::CShaderProgram::AddExtraSymbolTableEntries
          (CShaderProgram *this,CCommentBlock *param_1,_D3DXSHADER_CONSTANTINFO *param_2,
          uint param_3)

{
  long lVar1;
  CRegisterEntryNode **ppCVar2;
  CD3DXNEW *unaff_ESI;
  int iVar3;
  uint uVar4;
  uint unaff_EDI;
  _D3DXSHADER_CONSTANTINFO *p_Var5;
  uint local_3c;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined4 local_2c;
  char local_28 [32];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_28 + 0x24);
  ppCVar2 = (CRegisterEntryNode **)0x0;
  if (*(int *)&this->field_0x158 != 0) {
    if ((*(int *)((int)&this->field_0x1f0 + 4) + *(int *)&this->field_0x1f0 +
         *(int *)&this->field_0x1d0 != 0) &&
       (ppCVar2 = operator_new(unaff_EDI,unaff_ESI), ppCVar2 != (CRegisterEntryNode **)0x0)) {
      local_3c = 0;
      if (*(int *)((int)&this->field_0x28 + 4) != 0) {
        do {
          StringCbPrintfA(local_28,0x20,"r_$Int%d",local_3c);
          lVar1 = CFragmentRegisterAllocator::AddElement
                            ((CFragmentRegisterAllocator *)((int)&this->field_0x1b0 + 4),local_28,
                             local_3c,1);
          if (lVar1 < 0) goto LAB_101b9937;
          local_3c = local_3c + 1;
        } while (local_3c < *(uint *)((int)&this->field_0x28 + 4));
      }
      CFragmentRegisterAllocator::GetElements
                ((CFragmentRegisterAllocator *)((int)&this->field_0x1b0 + 4),ppCVar2);
      iVar3 = *(int *)((int)&this->field_0x1f0 + 4) + *(int *)&this->field_0x1d0;
      CFragmentRegisterAllocator::GetElements
                ((CFragmentRegisterAllocator *)((int)&this->field_0x1d0 + 4),ppCVar2 + iVar3);
      uVar4 = iVar3 + *(int *)&this->field_0x1f0;
      qsort();
      local_32 = 4;
      local_38 = 1;
      p_Var5 = param_2 + param_3 * 0x14;
      local_36 = 3;
      local_2c = 0;
      local_34 = 1;
      local_30 = 1;
      local_2e = 0;
      local_3c = 0;
      if (uVar4 != 0) {
        do {
          lVar1 = CCommentBlock::Add(param_1,*(void **)ppCVar2[local_3c]->pad_0x0,0xffffffff,7,
                                     (ulong *)p_Var5);
          if ((lVar1 < 0) ||
             (lVar1 = CCommentBlock::Add(param_1,&local_38,0x10,6,(ulong *)(p_Var5 + 0xc)),
             lVar1 < 0)) break;
          if (*(int *)(ppCVar2[local_3c]->pad_0x0 + 0xc) != 0) {
            *(ushort *)(p_Var5 + 10) = *(ushort *)(p_Var5 + 10) | 1;
            lVar1 = CCommentBlock::Add(param_1,ppCVar2[local_3c]->pad_0x0 + 0x10,0x10,7,
                                       (ulong *)(p_Var5 + 0x10));
            if (lVar1 < 0) break;
          }
          *(undefined2 *)(p_Var5 + 4) = 2;
          *(undefined2 *)(p_Var5 + 6) = *(undefined2 *)(ppCVar2[local_3c]->pad_0x0 + 4);
          local_3c = local_3c + 1;
          *(undefined2 *)(p_Var5 + 8) = 1;
          p_Var5 = p_Var5 + 0x14;
        } while (local_3c < uVar4);
      }
    }
LAB_101b9937:
    BasePrivate::Delete(ppCVar2);
  }
  lVar1 = __security_check_cookie(local_8 ^ (uint)(local_28 + 0x24));
  return lVar1;
}

// ==========================================================================
// D3DXShader::CShaderProgram::AddUserOffsetInfo
// Address: 101b9960   Size: 351 bytes
// Mangled: ?AddUserOffsetInfo@CShaderProgram@D3DXShader@@MAEJPAVCNodeVariable@2@PAU_D3DXSHADER_CONSTANTINFO@@@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CShaderProgram::AddUserOffsetInfo(class
   D3DXShader::CNodeVariable *,struct _D3DXSHADER_CONSTANTINFO *) */

long __thiscall
D3DXShader::CShaderProgram::AddUserOffsetInfo
          (CShaderProgram *this,CNodeVariable *param_1,_D3DXSHADER_CONSTANTINFO *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  CProgram *this_00;
  undefined4 local_1c;
  uint local_18;
  CShaderProgram *local_10;
  int local_c;
  int local_8;
  
  iVar2 = *(int *)&param_1->field_0x30;
  local_c = 0;
  iVar7 = 0;
  local_8 = 0;
  local_10 = this;
  do {
    if (iVar2 == 0) {
      iVar2 = local_8;
      if (local_c != 0) {
        iVar2 = local_c;
      }
      if (iVar2 != 0) {
        iVar7 = iVar2;
      }
      if (iVar7 != 0) {
        if (*(int *)&this->field_0x158 == 0) {
          *(ushort *)(param_2 + 10) = *(ushort *)(param_2 + 10) | 2;
        }
        else {
          iVar2 = __o_tolower();
          if (iVar2 == 99) {
            this_00 = (CProgram *)(iVar7 + 1);
            iVar2 = __o_isdigit();
            if (iVar2 != 0) {
              pcVar6 = (char *)(iVar7 + 2);
              while (iVar2 = __o_isdigit(), iVar2 != 0) {
                pcVar6 = pcVar6 + 1;
              }
              if (*pcVar6 == '\0') {
                uVar3 = atoi();
                if (0x1fff < uVar3) {
                  CProgram::Error(this_00,(CNode *)local_10,0,(char *)0x0,
                                  "Constant variable \'%s\' bound to register greater than 8191 (%d requested)"
                                  ,(char *)(iVar7 + 2),uVar3);
                  return -0x7fffbffb;
                }
                *(ushort *)(param_2 + 10) = *(ushort *)(param_2 + 10) | (ushort)(uVar3 << 2) | 2;
              }
            }
          }
        }
      }
      return 0;
    }
    iVar1 = *(int *)(iVar2 + 8);
    if (*(int *)(iVar1 + 4) == 0x11) {
      pbVar4 = (byte *)0x0;
      if (*(int *)(iVar1 + 0x10) != 0) {
        pbVar4 = *(byte **)(*(int *)(iVar1 + 0x10) + 0x18);
      }
      iVar5 = 0;
      if (*(int *)(iVar1 + 0x14) != 0) {
        iVar5 = *(int *)(*(int *)(iVar1 + 0x14) + 0x18);
      }
      if (pbVar4 == (byte *)0x0) {
        if (iVar5 != 0) {
          iVar1 = __o_tolower();
          if (iVar1 == 99) {
            iVar7 = iVar5;
          }
LAB_101b9a0b:
          this = local_10;
        }
        goto LAB_101b9a11;
      }
      if (iVar5 == 0) goto LAB_101b9a11;
      iVar1 = _D3DXGetTargetDescByName_12(pbVar4,0,&local_1c);
      if (iVar1 < 0) goto LAB_101b9a0b;
      iVar1 = __o_tolower();
      this = local_10;
      if (iVar1 != 99) goto LAB_101b9a11;
      if (*(uint *)&local_10->field_0xc8 == local_18) {
        local_c = iVar5;
        goto LAB_101b9a11;
      }
      if ((((*(uint *)&local_10->field_0xc8 ^ local_18) & 0xffff0000) != 0) ||
         ((short)local_18 != 0)) goto LAB_101b9a11;
      local_8 = iVar5;
    }
    else {
LAB_101b9a11:
    }
    iVar2 = *(int *)(iVar2 + 0xc);
  } while( true );
}

// ==========================================================================
// D3DXShader::CShaderProgram::FindSemantic
// Address: 101b9ac5   Size: 105 bytes
// Mangled: ?FindSemantic@CShaderProgram@D3DXShader@@IAEPAUD3DX_SEMANTIC@2@K@Z
// ==========================================================================
/* protected: struct D3DXShader::D3DX_SEMANTIC * __thiscall
   D3DXShader::CShaderProgram::FindSemantic(unsigned long) */

D3DX_SEMANTIC * __thiscall
D3DXShader::CShaderProgram::FindSemantic(CShaderProgram *this,ulong param_1)

{
  D3DX_SEMANTIC *pDVar1;
  uint uVar2;
  int iVar3;
  int local_14 [4];
  
  local_14[3] = ___security_cookie ^ (uint)(local_14 + 4);
  local_14[0] = *(int *)((int)&this->field_0xf0 + 4);
  local_14[1] = *(undefined4 *)&this->field_0xf0;
  uVar2 = 0;
  local_14[2] = *(undefined4 *)&this->field_0xf8;
  do {
    iVar3 = local_14[uVar2];
    if (iVar3 != 0) {
      for (; (*(ulong *)(iVar3 + 0x10) != 0xffffffff && (*(ulong *)(iVar3 + 0x10) != param_1));
          iVar3 = iVar3 + 0x24) {
      }
      if (*(int *)(iVar3 + 0x10) != -1) break;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  pDVar1 = (D3DX_SEMANTIC *)__security_check_cookie(local_14[3] ^ (uint)(local_14 + 4));
  return pDVar1;
}

