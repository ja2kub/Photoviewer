// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CFXLProgram
#include "../compat.h"

// ==========================================================================
// CFXLProgram__CFXLProgram
// Address: 101782a0   Size: 27 bytes
// Mangled: ??0CFXLProgram@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader_CFXLProgram_CFXLProgram(void) */

CFXLProgram * __thiscall D3DXShader_CFXLProgram_CFXLProgram(CFXLProgram *self)

{
  CShaderProgram__CShaderProgram((CShaderProgram *)self);
  *(undefined4 *)&self->field_0x1f8 = 0;
  self->vftable = (CFXLProgram_vtbl *)&_vftable_;
  return self;
}

// ==========================================================================
// D3DXShader__CFXLProgram__GhidraQ_vector_deleting_destructor
// Address: 101782d0   Size: 40 bytes
// Mangled: ??_ECFXLProgram@D3DXShader@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall D3DXShader__CFXLProgram__GhidraQ_vector_deleting_destructor(unsigned
   int) */

void * __thiscall
D3DXShader__CFXLProgram___vector_deleting_destructor_(CFXLProgram *self,uint param_1)

{
  self->vftable = (CFXLProgram_vtbl *)&_vftable_;
  CShaderProgram__dtor_CShaderProgram((CShaderProgram *)self);
  if ((param_1 & 1) != 0) {
    BasePrivate__Delete(self);
  }
  return self;
}

// ==========================================================================
// InitCaps
// Address: 10178300   Size: 93 bytes
// Mangled: ?InitCaps@CFXLProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader_CFXLProgram_InitCaps(void) */

long __thiscall D3DXShader_CFXLProgram_InitCaps(CFXLProgram *self)

{
  uint uVar1;
  uint extraout_EDX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_10 = 0;
  local_c = 0;
  uStack_8 = 0;
  _D3DXGetTargetDescByName_12((byte *)"tx",0,&local_10);
  *(uint *)&self->field_0x30 = *(uint *)&self->field_0x30 & extraout_EDX;
  *(uint *)&self->field_0x70 = *(uint *)&self->field_0x70 | 0x200;
  *(undefined4 *)&self->field_0x108 = local_c;
  *(undefined4 *)&self->field_0x28 = 0x40;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0x40;
  uVar1 = *(uint *)(self->pad_0x40 + 0x2c);
  *(undefined4 *)&self->field_0x38 = 0x2000;
  *(uint *)(self->pad_0x40 + 0x2c) = uVar1 & 0xfffffefe | 0x80000212;
  return 0;
}

// ==========================================================================
// GenerateCode
// Address: 10178380   Size: 3772 bytes
// Mangled: ?GenerateCode@CFXLProgram@D3DXShader@@UAEJPAPAUID3DXBuffer@@@Z
// ==========================================================================
/* public: virtual long __thiscall D3DXShader_CFXLProgram_GenerateCode(struct ID3DXBuffer * *) */

long __thiscall D3DXShader_CFXLProgram_GenerateCode(CFXLProgram *self,ID3DXBuffer **param_1)

{
  CProgram *this_00;
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  CNodeVariable *this_01;
  bool bVar4;
  bool bVar5;
  undefined1 *puVar6;
  ID3DXBuffer *pIVar7;
  uint uVar8;
  CArgument *pCVar9;
  int iVar10;
  void *pvVar11;
  ulong uVar12;
  CInstruction *this_02;
  size_t sVar13;
  void *pvVar14;
  long lVar15;
  undefined1 *puVar16;
  CArgument *pCVar17;
  int extraout_ECX;
  uint extraout_ECX_00;
  CInstruction *pCVar18;
  uint uVar19;
  int *piVar20;
  CInstruction *extraout_EDX;
  CD3DXNEW *unaff_ESI;
  CArgument *pCVar21;
  uint unaff_EDI;
  uint uVar22;
  ID3DXBuffer *pIVar23;
  char *pcVar24;
  void *local_a4;
  CArgument *local_a0;
  CArgument *local_9c;
  CArgument *local_98;
  undefined1 *local_94;
  CArgument *local_90;
  CArgument *local_8c;
  CInstruction *local_88;
  long local_84;
  CArgument *local_80;
  uint local_7c;
  CFXLProgram *local_78;
  uint local_74;
  ID3DXBuffer **local_70;
  uint local_6c;
  undefined8 local_68;
  undefined4 local_60;
  uint local_54;
  ulong local_50;
  ulong local_4c;
  CArgument *local_48;
  uint local_44;
  uint local_40;
  undefined4 uStack_3c;
  void *local_38 [3];
  int local_2c;
  CArgument *local_28;
  uint local_24;
  undefined4 uStack_20;
  CArgument *local_1c;
  int local_18 [5];
  
  local_18[3] = ___security_cookie ^ (uint)&local_a4;
  local_a4 = (void *)0x0;
  local_54 = 0;
  local_70 = param_1;
  local_50 = 0;
  local_4c = 0;
  local_38[0] = (void *)0x0;
  local_38[1] = (void *)0x0;
  local_38[2] = (void *)0x0;
  local_78 = self;
  if (*(int *)((int)&self->field_0x8 + 4) == 0) goto LAB_10179225;
  lVar15 = CProgram__GenerateCode((CProgram *)self,param_1);
  if ((-1 < lVar15) &&
     (local_84 = CShaderProgram__CombineConstants
                           ((CShaderProgram *)self,*(uint *)((int)&self->field_0x78 + 4),
                            *(uint *)&self->field_0x38,0x200,0x42080,'c'), -1 < local_84)) {
    local_74 = 0;
    local_90 = (CArgument *)0x0;
    local_48 = (CArgument *)0xffffffff;
    local_44 = 0xffffffff;
    local_40 = 0xffffffff;
    uStack_3c = 0xffffffff;
    local_2c = 0;
    local_28 = (CArgument *)0x0;
    local_24 = 0;
    uStack_20 = 0;
    local_a0 = *(CArgument **)&self->field_0x8;
    if (local_a0 != (CArgument *)0x0) {
      local_9c = *(CArgument **)((int)&self->field_0x10 + 4);
      pCVar18 = (CInstruction *)0xffffffff;
      uVar22 = 0;
      local_7c = 0xffffffff;
      local_8c = (CArgument *)0xffffffff;
      local_80 = (CArgument *)0x0;
      local_88 = (CInstruction *)0xffffffff;
      local_94 = (undefined1 *)0x0;
      do {
        local_98 = *(CArgument **)local_9c->pad_0x0;
        iVar10 = *(int *)(local_98->pad_0x0 + 4);
        puVar3 = (uint *)((int)&local_98->field_0x8 + 4);
        if ((*(int *)&self->field_0x78 == iVar10) && (local_74 < *puVar3 + 1)) {
          local_74 = *puVar3 + 1;
        }
        else {
          if (*(int *)&self->field_0x88 == iVar10) {
            if (local_90 < (CArgument *)(*puVar3 + 1)) {
              local_90 = (CArgument *)(*puVar3 + 1);
            }
          }
          pCVar18 = local_88;
        }
        if (*(int *)((int)&self->field_0x80 + 4) == iVar10) {
          if (local_94 < (undefined1 *)*puVar3) {
            local_94 = (undefined1 *)*puVar3;
          }
          local_2c = (int)local_94;
          if ((CArgument *)*puVar3 < local_8c) {
            local_8c = (CArgument *)*puVar3;
          }
          local_48 = local_8c;
        }
        if (*(int *)(self->pad_0x90 + 0x24) == iVar10) {
          if (local_80 < (CArgument *)*puVar3) {
            local_80 = (CArgument *)*puVar3;
          }
          local_28 = local_80;
          if (*puVar3 < local_7c) {
            local_7c = *puVar3;
          }
          local_44 = local_7c;
        }
        if (*(int *)&self->field_0xb8 == iVar10) {
          uVar19 = *(uint *)((int)&local_98->field_0x8 + 4);
          if (uVar22 < uVar19) {
            uVar22 = uVar19;
          }
          local_24 = uVar22;
          if (uVar19 < pCVar18) {
            pCVar18 = (CInstruction *)uVar19;
          }
          local_40 = (uint)pCVar18;
          local_88 = pCVar18;
        }
        local_9c = (CArgument *)(local_9c->pad_0x0 + 4);
        local_a0 = (CArgument *)((int)local_a0 + -1);
      } while (local_a0 != (CArgument *)0x0);
    }
    local_68 = CONCAT44(*(undefined4 *)(self->pad_0x90 + 0x24),
                        *(undefined4 *)((int)&self->field_0x80 + 4));
    local_60 = *(undefined4 *)&self->field_0xb8;
    local_88 = (CInstruction *)0x0;
    do {
      local_a0 = *(CArgument **)((int)&local_48 + (int)local_88);
      if (local_a0 != (CArgument *)0xffffffff) {
        uVar22 = (*(int *)((int)&local_2c + (int)local_88) - (int)local_a0) + 1;
        local_94 = operator_new(unaff_EDI,unaff_ESI);
        if (local_94 == (undefined1 *)0x0) goto LAB_101791f7;
        memset(local_94,0,uVar22);
        uVar19 = 0;
        if (*(int *)&self->field_0x8 != 0) {
          local_98 = *(CArgument **)((int)&local_68 + (int)local_88);
          do {
            iVar10 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar19 * 4);
            if (local_98 == *(CArgument **)(iVar10 + 4)) {
              local_94[*(int *)(iVar10 + 0xc) - (int)local_a0] = 1;
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 < *(uint *)&self->field_0x8);
        }
        uVar8 = 0;
        local_7c = 0;
        uVar19 = 0;
        if (uVar22 != 0) {
          do {
            for (; (uVar8 < uVar22 && (local_94[uVar8] == '\0')); uVar8 = uVar8 + 1) {
            }
            local_7c = uVar19 + 1;
            for (; (uVar8 < uVar22 && (local_94[uVar8] != '\0')); uVar8 = uVar8 + 1) {
            }
            uVar8 = uVar8 + 1;
            uVar19 = local_7c;
          } while (uVar8 < uVar22);
        }
        local_a0 = operator_new(unaff_EDI,unaff_ESI);
        *(CArgument **)((int)local_38 + (int)local_88) = local_a0;
        if (local_a0 == (CArgument *)0x0) {
          BasePrivate__Delete(local_94);
          goto LAB_101791f7;
        }
        uVar19 = 0;
        if (uVar22 != 0) {
          local_9c = *(CArgument **)((int)&local_48 + (int)local_88);
          local_8c = (CArgument *)0x0;
          do {
            for (; (uVar19 < uVar22 && (local_94[uVar19] == '\0')); uVar19 = uVar19 + 1) {
            }
            *(undefined1 **)(local_a0->pad_0x0 + (int)local_8c) = local_9c->pad_0x0 + uVar19;
            for (; (uVar19 < uVar22 && (local_94[uVar19] != '\0')); uVar19 = uVar19 + 1) {
            }
            *(undefined1 **)(local_a0->pad_0x0 + (int)local_8c + 4) =
                 (undefined1 *)
                 ((int)local_9c + (uVar19 - *(int *)(local_a0->pad_0x0 + (int)local_8c)));
            local_8c = (CArgument *)((int)local_8c + 8);
            uVar19 = uVar19 + 1;
          } while (uVar19 < uVar22);
          self = local_78;
        }
        BasePrivate__Delete(local_94);
        *(uint *)((int)&local_54 + (int)local_88) = local_7c;
      }
      uVar22 = local_74;
      local_88 = (CInstruction *)(local_88->pad_0x0 + 4);
    } while (local_88 < (CInstruction *)0xc);
    local_a4 = operator_new(unaff_EDI,unaff_ESI);
    if ((local_a4 != (void *)0x0) && (local_90 < (CArgument *)0x41)) {
      memset(local_a4,0,uVar22 << 5);
      uVar22 = 0;
      if (*(int *)&self->field_0x8 != 0) {
        do {
          iVar10 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar22 * 4);
          if ((*(int *)&self->field_0x78 == *(int *)(iVar10 + 4)) && (*(int *)(iVar10 + 8) == -1)) {
            *(undefined8 *)
             ((int)local_a4 + (*(int *)(iVar10 + 0x10) + *(int *)(iVar10 + 0xc) * 4) * 8) =
                 *(undefined8 *)(iVar10 + 0x20);
          }
          if (*(int *)&self->field_0xc8 == 0x54580100) {
            this_00 = *(CProgram **)(iVar10 + 4);
            if (*(CProgram **)&self->field_0x80 == this_00) {
              if (*(uint *)(iVar10 + 0xc) < 2) {
                uVar19 = *(uint *)(iVar10 + 0x6c) & 0xff;
                if (uVar19 == 2) {
                  *(undefined4 *)(iVar10 + 0xc) = 0;
                }
                else if (uVar19 == 3) {
                  *(undefined4 *)(iVar10 + 0xc) = 1;
                }
                goto LAB_101787b7;
              }
              pcVar24 = "too many arguments to target TX";
            }
            else {
LAB_101787b7:
              if ((*(CProgram **)((int)&self->field_0x80 + 4) != this_00) ||
                 (*(int *)(iVar10 + 0xc) == 0)) goto LAB_101787c9;
              pcVar24 = "too many outputs to target TX";
            }
            CProgram__Error(this_00,(CNode *)self,0,(char *)0x1194,pcVar24);
            goto LAB_101791f7;
          }
LAB_101787c9:
          uVar22 = uVar22 + 1;
        } while (uVar22 < *(uint *)&self->field_0x8);
      }
      iVar10 = *(int *)((int)&self->field_0x8 + 4);
      local_68 = CONCAT44(GhidraSub(&(local_68), 4, 4),iVar10);
      local_7c = 0;
      if (iVar10 != 0) {
        do {
          local_84 = 0;
          pCVar18 = *(CInstruction **)(*(int *)&self->field_0x18 + local_7c * 4);
          *(undefined4 *)&pCVar18->field_0x28 = 0;
          pCVar21 = (CArgument *)(*(uint *)pCVar18->pad_0x0 & 0xfffff);
          local_6c = *(uint *)pCVar18->pad_0x0 & 0xfff00000;
          local_8c = pCVar21;
          local_88 = pCVar18;
          if (pCVar21 == (CArgument *)0x0) {
LAB_10178a6b:
            CBaseProgram__CopyInstruction((CBaseProgram *)self,pCVar18);
          }
          else {
            local_94 = (undefined1 *)(*(uint *)(pCVar18->pad_0x0 + 4) / (uint)pCVar21);
            local_98 = *(CArgument **)((int)&self->field_0x10 + 4);
            local_1c = *(CArgument **)
                        (*(int *)(local_98->pad_0x0 + **(int **)&pCVar18->field_0x10 * 4) + 0x10);
            puVar16 = (undefined1 *)0x0;
            pCVar9 = local_1c;
            if (local_94 != (undefined1 *)0x0) {
              piVar20 = *(int **)&pCVar18->field_0x8;
              do {
                iVar10 = *piVar20;
                piVar20 = piVar20 + (int)pCVar21;
                local_18[(int)puVar16] = *(int *)(*(int *)(local_98->pad_0x0 + iVar10 * 4) + 0x10);
                puVar16 = puVar16 + 1;
              } while (puVar16 < local_94);
              pCVar9 = local_1c;
              self = local_78;
            }
            if ((pCVar21 == *(CArgument **)((int)&pCVar18->field_0x8 + 4)) &&
               ((CArgument *)0x1 < pCVar21)) {
              piVar20 = *(int **)&pCVar18->field_0x10;
              local_98 = (CArgument *)((int)&pCVar21[-1].field_0x78 + 7);
              pCVar17 = local_98;
              do {
                piVar20 = piVar20 + 1;
                local_a0 = (CArgument *)(pCVar9->pad_0x0 + 1);
                if (*(CArgument **)
                     (*(int *)(*(int *)((int)&self->field_0x10 + 4) + *piVar20 * 4) + 0x10) ==
                    local_a0) {
                  pCVar9 = local_a0;
                }
                else {
                  local_84 = 1;
                }
                pCVar17 = (CArgument *)((int)&pCVar17[-1].field_0x78 + 7);
              } while (pCVar17 != (CArgument *)0x0);
              local_1c = pCVar9;
              self = local_78;
            }
            if ((local_94 == &DAT_00000002) && (local_84 == 0)) {
              pCVar9 = (CArgument *)(local_18[1] + 1);
              pCVar17 = (CArgument *)0x1;
              local_98 = pCVar9;
              if ((CArgument *)0x1 < pCVar21) {
                local_a0 = *(CArgument **)&pCVar18->field_0x8;
                local_9c = *(CArgument **)((int)&self->field_0x10 + 4);
                local_80 = *(CArgument **)
                            (*(int *)(local_9c->pad_0x0 + *(int *)local_a0->pad_0x0 * 4) + 0x10);
                piVar20 = (int *)(local_a0->pad_0x0 + (int)pCVar21 * 4 + 4);
                bVar5 = true;
                do {
                  local_98 = *(CArgument **)
                              (*(int *)(local_9c->pad_0x0 +
                                       *(int *)(local_a0->pad_0x0 + (int)pCVar17 * 4) * 4) + 0x10);
                  if (*(CArgument **)(*(int *)(local_9c->pad_0x0 + *piVar20 * 4) + 0x10) == pCVar9)
                  {
                    pCVar9 = (CArgument *)(pCVar9->pad_0x0 + 1);
                    bVar4 = false;
                    if (local_98 == local_80) {
                      bVar4 = bVar5;
                    }
                  }
                  else {
                    bVar4 = false;
                  }
                  pCVar17 = (CArgument *)(pCVar17->pad_0x0 + 1);
                  piVar20 = piVar20 + 1;
                  bVar5 = bVar4;
                } while (pCVar17 < pCVar21);
                self = local_78;
                if (!bVar4) {
                  iVar10 = local_18[0] + 1;
                  pCVar9 = (CArgument *)0x1;
                  local_a0 = *(CArgument **)&pCVar18->field_0x8;
                  local_9c = *(CArgument **)((int)&local_78->field_0x10 + 4);
                  local_80 = *(CArgument **)
                              (*(int *)(local_9c->pad_0x0 +
                                       *(int *)(local_a0->pad_0x0 + (int)pCVar21 * 4) * 4) + 0x10);
                  piVar20 = (int *)(local_a0->pad_0x0 + (int)pCVar21->pad_0x0 * 4 + 4);
                  bVar5 = true;
                  do {
                    local_98 = *(CArgument **)(*(int *)(local_9c->pad_0x0 + *piVar20 * 4) + 0x10);
                    if (*(int *)(*(int *)(local_9c->pad_0x0 +
                                         *(int *)(local_a0->pad_0x0 + (int)pCVar9 * 4) * 4) + 0x10)
                        == iVar10) {
                      iVar10 = iVar10 + 1;
                      bVar4 = false;
                      if (local_98 == local_80) {
                        bVar4 = bVar5;
                      }
                    }
                    else {
                      bVar4 = false;
                    }
                    pCVar9 = (CArgument *)(pCVar9->pad_0x0 + 1);
                    piVar20 = piVar20 + 1;
                    bVar5 = bVar4;
                  } while (pCVar9 < pCVar21);
                  if (!bVar4) goto LAB_10178b27;
                  pCVar9 = (CArgument *)0x0;
                  local_90 = (CArgument *)((int)pCVar21 << 2);
                  do {
                    iVar10 = *(int *)&pCVar18->field_0x8;
                    uVar1 = *(undefined4 *)(iVar10 + (int)pCVar9 * 4);
                    *(undefined4 *)(iVar10 + (int)pCVar9 * 4) =
                         *(undefined4 *)(local_90->pad_0x0 + iVar10);
                    pCVar9 = (CArgument *)(pCVar9->pad_0x0 + 1);
                    *(undefined4 *)(local_90->pad_0x0 + *(int *)&pCVar18->field_0x8) = uVar1;
                    local_90 = (CArgument *)(local_90->pad_0x0 + 4);
                  } while (pCVar9 < pCVar21);
                }
              }
              *(undefined4 *)&pCVar18->field_0x28 = 1;
              goto LAB_10178a6b;
            }
LAB_10178b27:
            local_9c = (CArgument *)0x1;
            if ((CArgument *)0x1 < pCVar21) {
              do {
                puVar16 = (undefined1 *)0x0;
                if (local_94 != (undefined1 *)0x0) {
                  iVar10 = *(int *)((int)&self->field_0x10 + 4);
                  local_98 = (CArgument *)((int)pCVar21 * 4);
                  piVar20 = (int *)(*(int *)&pCVar18->field_0x8 + (int)local_9c * 4);
                  do {
                    local_a0 = (CArgument *)(local_18[(int)puVar16] + 1);
                    if (*(CArgument **)(*(int *)(iVar10 + *piVar20 * 4) + 0x10) == local_a0) {
                      local_18[(int)puVar16] = (int)local_a0;
                    }
                    else {
                      local_84 = 1;
                    }
                    puVar16 = puVar16 + 1;
                    piVar20 = piVar20 + (int)pCVar21;
                  } while (puVar16 < local_94);
                  self = local_78;
                }
                local_9c = (CArgument *)(local_9c->pad_0x0 + 1);
              } while (local_9c < pCVar21);
            }
            if (local_84 == 0) goto LAB_10178a6b;
            uVar22 = *(uint *)pCVar18->pad_0x0 & 0xfff00000;
            if (uVar22 == 0x50000000) {
              *(undefined4 *)pCVar18->pad_0x0 = 0x70e00001;
              goto LAB_10178a6b;
            }
            if (uVar22 == 0x50200000) {
              *(undefined4 *)pCVar18->pad_0x0 = 0x71100001;
              goto LAB_10178a6b;
            }
            if (uVar22 == 0x50300000) {
              local_a0 = (CArgument *)0x0;
              if (pCVar21 != (CArgument *)0x0) {
                do {
                  if (*(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                       *(int *)(*(int *)&pCVar18->field_0x10 + (int)local_a0 * 4) *
                                       4) + 0x5c) != 0) {
                    uVar12 = 0x10900001;
                    if (local_a0 != (CArgument *)0x0) {
                      uVar12 = 0x10800001;
                    }
                    uVar22 = CBaseProgram__AddInstruction((CBaseProgram *)self,uVar12,1,1);
                    if (uVar22 == 0xffffffff) goto LAB_101791f7;
                    local_98 = *(CArgument **)(*(int *)&self->field_0x18 + uVar22 * 4);
                    lVar15 = CInstruction__Instance((CInstruction *)local_98,pCVar18);
                    if (lVar15 < 0) goto LAB_101791f7;
                    **(undefined4 **)(extraout_ECX + 0x10) =
                         *(undefined4 *)(*(int *)&pCVar18->field_0x10 + (int)local_a0 * 4);
                    **(undefined4 **)&local_98->field_0x8 =
                         *(undefined4 *)(*(int *)&pCVar18->field_0x8 + (int)local_a0 * 4);
                    pCVar21 = local_8c;
                  }
                  local_a0 = (CArgument *)(local_a0->pad_0x0 + 1);
                } while (local_a0 < pCVar21);
              }
            }
            else {
              local_90 = (CArgument *)0x0;
              if (pCVar21 != (CArgument *)0x0) {
                do {
                  this_02 = CInstruction__operator_new(unaff_EDI,unaff_ESI);
                  if (this_02 == (CInstruction *)0x0) goto LAB_101791f7;
                  local_9c = (CArgument *)CInstruction__CInstruction(this_02);
                  local_a0 = (CArgument *)((int)local_90 << 2);
                  if ((local_9c == (CArgument *)0x0) ||
                     (lVar15 = CInstruction__Initialize
                                         ((CInstruction *)local_9c,local_6c | 1,(uint)local_94,1,0),
                     lVar15 < 0)) goto LAB_101791f7;
                  lVar15 = CInstruction__Instance((CInstruction *)local_9c,pCVar18);
                  pCVar21 = local_8c;
                  if (lVar15 < 0) goto LAB_101791f7;
                  local_98 = (CArgument *)0x0;
                  **(undefined4 **)&extraout_EDX->field_0x10 =
                       *(undefined4 *)(local_a0->pad_0x0 + *(int *)&pCVar18->field_0x10);
                  if (local_94 != (undefined1 *)0x0) {
                    puVar16 = (undefined1 *)0x0;
                    local_80 = (CArgument *)((int)local_8c * 4);
                    pCVar9 = local_a0;
                    do {
                      puVar6 = pCVar9->pad_0x0;
                      pCVar9 = (CArgument *)(local_80->pad_0x0 + (int)pCVar9->pad_0x0);
                      *(undefined4 *)(*(int *)&extraout_EDX->field_0x8 + (int)puVar16 * 4) =
                           *(undefined4 *)(puVar6 + *(int *)&pCVar18->field_0x8);
                      puVar16 = puVar16 + 1;
                    } while (puVar16 < local_94);
                    self = local_78;
                  }
                  CBaseProgram__CopyInstruction((CBaseProgram *)self,extraout_EDX);
                  CInstruction___scalar_deleting_destructor_
                            ((CInstruction *)local_9c,extraout_ECX_00);
                  local_90 = (CArgument *)(local_90->pad_0x0 + 1);
                } while (local_90 < pCVar21);
              }
            }
          }
          *(undefined4 *)pCVar18->pad_0x0 = 0;
          local_7c = local_7c + 1;
        } while (local_7c < (ID3DXBuffer *)local_68);
      }
      CProgram__CompactInstructions((CProgram *)self);
      lVar15 = CShaderProgram__Emit((CShaderProgram *)self,*(ulong *)&self->field_0xc8);
      if (-1 < lVar15) {
        if (*(int *)&self->field_0xc8 == 0x46580201) {
          CShaderProgram__Emit
                    ((CShaderProgram *)self,
                     (local_54 + local_4c + local_50 + 5) * 0x20000 & 0x7fff0000 | 0xfffe);
          lVar15 = CShaderProgram__Emit((CShaderProgram *)self,0x49535250);
          if (lVar15 < 0) goto LAB_101791f7;
          uVar22 = 0;
          do {
            pvVar11 = (void *)0x0;
            if (local_38[uVar22 - 4] != (void *)0xffffffff) {
              pvVar11 = local_38[uVar22 - 4];
            }
            CShaderProgram__Emit((CShaderProgram *)self,(ulong)pvVar11);
            uVar22 = uVar22 + 1;
          } while (uVar22 < 3);
          uVar22 = 0;
          do {
            if (*(int *)((int)local_38 + (uVar22 - 0x10)) == -1) {
              uVar12 = 0;
            }
            else {
              uVar12 = (*(int *)((int)local_38 + uVar22 + 0xc) -
                       *(int *)((int)local_38 + (uVar22 - 0x10))) + 1;
            }
            CShaderProgram__Emit((CShaderProgram *)self,uVar12);
            uVar19 = local_54;
            uVar22 = uVar22 + 4;
          } while (uVar22 < 0xc);
          CShaderProgram__Emit((CShaderProgram *)self,local_54);
          uVar22 = 0;
          if (uVar19 != 0) {
            do {
              pvVar11 = local_38[0];
              CShaderProgram__Emit((CShaderProgram *)self,*(ulong *)((int)local_38[0] + uVar22 * 8))
              ;
              CShaderProgram__Emit((CShaderProgram *)self,*(ulong *)((int)pvVar11 + uVar22 * 8 + 4))
              ;
              uVar22 = uVar22 + 1;
            } while (uVar22 < local_54);
          }
          uVar12 = local_50;
          CShaderProgram__Emit((CShaderProgram *)self,local_50);
          uVar22 = 0;
          if (uVar12 != 0) {
            do {
              pvVar11 = local_38[1];
              CShaderProgram__Emit((CShaderProgram *)self,*(ulong *)((int)local_38[1] + uVar22 * 8))
              ;
              CShaderProgram__Emit((CShaderProgram *)self,*(ulong *)((int)pvVar11 + uVar22 * 8 + 4))
              ;
              uVar22 = uVar22 + 1;
            } while (uVar22 < local_50);
          }
          uVar12 = local_4c;
          CShaderProgram__Emit((CShaderProgram *)self,local_4c);
          uVar22 = 0;
          if (uVar12 != 0) {
            do {
              pvVar11 = local_38[2];
              CShaderProgram__Emit((CShaderProgram *)self,*(ulong *)((int)local_38[2] + uVar22 * 8))
              ;
              CShaderProgram__Emit((CShaderProgram *)self,*(ulong *)((int)pvVar11 + uVar22 * 8 + 4))
              ;
              uVar22 = uVar22 + 1;
            } while (uVar22 < local_4c);
          }
        }
        lVar15 = CShaderProgram__EmitSymbolTable((CShaderProgram *)self);
        uVar22 = local_74;
        if ((((-1 < lVar15) &&
             (lVar15 = CShaderProgram__Emit
                                 ((CShaderProgram *)self,
                                  local_74 * 0x80000 + 0x20000 & 0x7fff0000 | 0xfffe), -1 < lVar15))
            && (lVar15 = CShaderProgram__Emit((CShaderProgram *)self,0x54494c43), -1 < lVar15)) &&
           (lVar15 = CShaderProgram__Emit((CShaderProgram *)self,uVar22 << 2), -1 < lVar15)) {
          uVar22 = 0;
          if ((local_74 & 0x3fffffff) != 0) {
            do {
              local_68 = *(ulonglong *)((int)local_a4 + uVar22 * 8);
              lVar15 = CShaderProgram__Assure((CShaderProgram *)self,2);
              if (lVar15 < 0) goto LAB_101791f7;
              iVar10 = *(int *)((int)&self->field_0x108 + 4);
              iVar2 = *(int *)&self->field_0x110;
              *(ID3DXBuffer **)(iVar10 + iVar2 * 4) = (ID3DXBuffer *)local_68;
              *(undefined4 *)(iVar10 + 4 + iVar2 * 4) = GhidraSub(&(local_68), 4, 4);
              *(int *)&self->field_0x110 = *(int *)&self->field_0x110 + 2;
              uVar22 = uVar22 + 1;
            } while (uVar22 < local_74 << 2);
          }
          local_84 = *(long *)&self->field_0x110;
          lVar15 = CShaderProgram__Emit((CShaderProgram *)self,0);
          if (((-1 < lVar15) &&
              (lVar15 = CShaderProgram__Emit((CShaderProgram *)self,0x434c5846), -1 < lVar15)) &&
             (lVar15 = CShaderProgram__Emit
                                 ((CShaderProgram *)self,*(ulong *)((int)&self->field_0x8 + 4)),
             -1 < lVar15)) {
            uVar22 = 0;
            if (*(int *)((int)&self->field_0x8 + 4) != 0) {
              do {
                puVar3 = *(uint **)(*(int *)&self->field_0x18 + uVar22 * 4);
                lVar15 = CShaderProgram__Emit
                                   ((CShaderProgram *)self,
                                    -(uint)(puVar3[10] != 0) & 0x80000000 | *puVar3);
                if (lVar15 < 0) goto LAB_101791f7;
                puVar3 = *(uint **)(*(int *)&self->field_0x18 + uVar22 * 4);
                uVar19 = *puVar3;
                local_80 = (CArgument *)(puVar3[1] / (uVar19 & 0xfffff));
                local_68 = CONCAT44(GhidraSub(&(local_68), 4, 4),uVar19) & 0xffffffff000fffff;
                lVar15 = CShaderProgram__Emit((CShaderProgram *)self,(ulong)local_80);
                if (lVar15 < 0) goto LAB_101791f7;
                local_9c = (CArgument *)0x0;
                piVar20 = (int *)(*(int *)((int)&self->field_0x108 + 4) + local_84 * 4);
                *piVar20 = *piVar20 + 2;
                if (local_80 != (CArgument *)0x0) {
                  local_7c = 0;
                  local_68 = CONCAT44(GhidraSub(&(local_68), 4, 4),(int)(ID3DXBuffer *)local_68 << 2);
                  do {
                    local_90 = *(CArgument **)
                                (*(int *)((int)&self->field_0x10 + 4) +
                                *(int *)(*(int *)(*(int *)(*(int *)&self->field_0x18 + uVar22 * 4) +
                                                 8) + local_7c) * 4);
                    local_a0 = *(CArgument **)&self->field_0x110;
                    lVar15 = CShaderProgram__Emit((CShaderProgram *)self,0);
                    if ((((lVar15 < 0) ||
                         ((*(uint *)&local_90->field_0x8 != 0xffffffff &&
                          (lVar15 = EmitAddress(self,*(uint *)&local_90->field_0x8,(ulong)local_a0),
                          lVar15 < 0)))) || (lVar15 = EmitPool(self,local_90), lVar15 < 0)) ||
                       (lVar15 = CShaderProgram__Emit
                                           ((CShaderProgram *)self,
                                            *(int *)&local_90->field_0x10 +
                                            *(int *)((int)&local_90->field_0x8 + 4) * 4), lVar15 < 0
                       )) goto LAB_101791f7;
                    iVar10 = *(int *)((int)&self->field_0x108 + 4);
                    piVar20 = (int *)(iVar10 + local_84 * 4);
                    *piVar20 = *piVar20 + *(int *)(iVar10 + (int)local_a0 * 4) * 2 + 3;
                    local_9c = (CArgument *)(local_9c->pad_0x0 + 1);
                    local_7c = local_7c + (int)(ID3DXBuffer *)local_68;
                  } while (local_9c < local_80);
                }
                local_9c = (CArgument *)0x0;
                do {
                  local_90 = *(CArgument **)
                              (*(int *)((int)&self->field_0x10 + 4) +
                              *(int *)(local_9c->pad_0x0 +
                                      *(int *)(*(int *)(*(int *)&self->field_0x18 + uVar22 * 4) +
                                              0x10)) * 4);
                  local_a0 = *(CArgument **)&self->field_0x110;
                  lVar15 = CShaderProgram__Emit((CShaderProgram *)self,0);
                  if (((lVar15 < 0) ||
                      (((*(uint *)&local_90->field_0x8 != 0xffffffff &&
                        (lVar15 = EmitAddress(self,*(uint *)&local_90->field_0x8,(ulong)local_a0),
                        lVar15 < 0)) || (lVar15 = EmitPool(self,local_90), lVar15 < 0)))) ||
                     (lVar15 = CShaderProgram__Emit
                                         ((CShaderProgram *)self,
                                          *(int *)&local_90->field_0x10 +
                                          *(int *)((int)&local_90->field_0x8 + 4) * 4), lVar15 < 0))
                  goto LAB_101791f7;
                  iVar10 = *(int *)((int)&self->field_0x108 + 4);
                  piVar20 = (int *)(iVar10 + local_84 * 4);
                  *piVar20 = *piVar20 + *(int *)(iVar10 + (int)local_a0 * 4) * 2 + 3;
                  local_9c = (CArgument *)(local_9c->pad_0x0 + 4);
                } while (local_9c < (CArgument *)&DAT_00000004);
                uVar22 = uVar22 + 1;
              } while (uVar22 < *(uint *)((int)&self->field_0x8 + 4));
            }
            lVar15 = CShaderProgram__Emit((CShaderProgram *)self,0xf0f0f0f0);
            if ((-1 < lVar15) &&
               (lVar15 = CShaderProgram__Emit((CShaderProgram *)self,0xf0f0f0f), -1 < lVar15)) {
              iVar10 = *(int *)((int)&self->field_0x108 + 4);
              *(uint *)(iVar10 + local_84 * 4) =
                   (*(int *)(iVar10 + local_84 * 4) + 4) * 0x10000 & 0x7fff0000U | 0xfffe;
              lVar15 = CShaderProgram__Emit((CShaderProgram *)self,0xffff);
              if ((-1 < lVar15) &&
                 ((local_70 != (ID3DXBuffer **)0x0 &&
                  (lVar15 = D3DXCore_CBuffer_Create(unaff_EDI,(CBuffer **)unaff_ESI), -1 < lVar15)
                  ))) {
                pIVar7 = (ID3DXBuffer *)local_68;
                sVar13 = *(int *)&self->field_0x110 << 2;
                pvVar11 = *(void **)((int)&self->field_0x108 + 4);
                this_01 = *(CNodeVariable **)(*(int *)(ID3DXBuffer *)local_68 + 0xc);
                pIVar23 = (ID3DXBuffer *)local_68;
                CNodeVariable__Print(this_01);
                pvVar14 = (void *)((code)this_01)(pIVar23);
                memcpy(pvVar14,pvVar11,sVar13);
                *local_70 = pIVar7;
              }
            }
          }
        }
      }
    }
  }
LAB_101791f7:
  BasePrivate__Delete(local_a4);
  BasePrivate__Delete(local_38[0]);
  BasePrivate__Delete(local_38[1]);
  BasePrivate__Delete(local_38[2]);
LAB_10179225:
  lVar15 = __security_check_cookie(local_18[3] ^ (uint)&local_a4);
  return lVar15;
}

// ==========================================================================
// EmitAddress
// Address: 10179242   Size: 99 bytes
// Mangled: ?EmitAddress@CFXLProgram@D3DXShader@@QAEJIK@Z
// ==========================================================================
/* public: long __thiscall D3DXShader_CFXLProgram_EmitAddress(unsigned int,unsigned long) */

long __thiscall D3DXShader_CFXLProgram_EmitAddress(CFXLProgram *self,uint param_1,ulong param_2)

{
  int *piVar1;
  CArgument *pCVar2;
  long lVar3;
  
  pCVar2 = *(CArgument **)(*(int *)((int)&self->field_0x10 + 4) + param_1 * 4);
  if ((((*(int *)&pCVar2->field_0x8 == -1) ||
       (lVar3 = EmitAddress(self,*(uint *)&pCVar2->field_0x8,param_2), -1 < lVar3)) &&
      (lVar3 = EmitPool(self,pCVar2), -1 < lVar3)) &&
     (lVar3 = CShaderProgram__Emit
                        ((CShaderProgram *)self,
                         *(int *)&pCVar2->field_0x10 + *(int *)((int)&pCVar2->field_0x8 + 4) * 4),
     -1 < lVar3)) {
    piVar1 = (int *)(*(int *)((int)&self->field_0x108 + 4) + param_2 * 4);
    *piVar1 = *piVar1 + 1;
    return 0;
  }
  return -0x7ff8fff2;
}

// ==========================================================================
// EmitPool
// Address: 101792ab   Size: 209 bytes
// Mangled: ?EmitPool@CFXLProgram@D3DXShader@@QAEJPAVCArgument@2@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader_CFXLProgram_EmitPool(class CArgument *) */

long __thiscall D3DXShader_CFXLProgram_EmitPool(CFXLProgram *self,CArgument *param_1)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  
  uVar1 = *(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(GhidraSub(&(param_1), 0x0, 8) + 4) * 4) + 4);
  if ((uVar1 & 0x100) == 0) {
    if ((uVar1 & 0x280) == 0x280) {
      uVar3 = 9;
    }
    else if ((uVar1 & 0x200) == 0) {
      if ((uVar1 & 0x10) == 0) {
        if ((uVar1 & 0x2020) == 0x2020) {
          uVar3 = 5;
        }
        else if ((uVar1 & 0x40020) == 0x40020) {
          uVar3 = 6;
        }
        else if ((uVar1 & 0x20) == 0) {
          if (((byte)uVar1 & 3) == 3) {
            uVar3 = 7;
          }
          else {
            if (((byte)uVar1 & 6) != 6) {
              if ((uVar1 & 0x10000) != 0) {
                CProgram__Error(*(CProgram **)&GhidraSub(&(param_1), 0x48, 8),(CNode *)self,
                                *(uint *)(*(int *)(*(int *)&self->field_0x18 +
                                                  (int)*(CProgram **)&GhidraSub(&(param_1), 0x48, 8) * 4) +
                                         0x3c),(char *)0x1194,
                                "clip not supported in texture shaders");
              }
              return -0x7fffbffb;
            }
            uVar3 = 8;
          }
        }
        else {
          uVar3 = 4;
        }
      }
      else {
        uVar3 = 3;
      }
    }
    else {
      uVar3 = 2;
    }
  }
  else {
    uVar3 = 1;
  }
  lVar2 = CShaderProgram__Emit((CShaderProgram *)self,uVar3);
  return lVar2;
}

// ==========================================================================
// IndexSemantic
// Address: 10179390   Size: 519 bytes
// Mangled: ?IndexSemantic@CFXLProgram@D3DXShader@@UAEJPAVCArgument@2@H@Z
// ==========================================================================
/* public: virtual long __thiscall D3DXShader_CFXLProgram_IndexSemantic(class
   CArgument *,int) */

long D3DXShader_CFXLProgram_IndexSemantic(CFXLProgram *self,CArgument *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  CProgram *pCVar4;
  long lVar5;
  CProgram *this_00;
  char *unaff_ESI;
  char *pcVar6;
  uint unaff_EDI;
  uint uVar7;
  CProgram *local_2c;
  char local_28 [32];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_28 + 0x24);
  local_2c = (CProgram *)0x0;
  if ((*(uint *)&self->field_0xc8 & 0xffff0000) == 0x46580000) {
    if (*(int *)((int)&GhidraSub(&(param_1), 0x68, 8) + 4) == -1) {
      iVar2 = *(int *)&self->field_0x1f8;
      *(int *)&self->field_0x1f8 = iVar2 + 1;
      *(int *)((int)&GhidraSub(&(param_1), 0x68, 8) + 4) = iVar2;
    }
    goto LAB_101794f1;
  }
  if (*(int *)((int)&GhidraSub(&(param_1), 0x68, 8) + 4) != -1) goto LAB_101794f1;
  StringCchCopyA(*(char **)(*(int *)&GhidraSub(&(param_1), 0x68, 8) + 0x18),unaff_EDI,unaff_ESI);
  pcVar6 = local_28;
  while ((local_28[0] != '\0' && (iVar2 = __o_isalpha(), iVar2 != 0))) {
    pcVar6 = pcVar6 + 1;
    local_28[0] = *pcVar6;
  }
  if (*pcVar6 == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = atoi();
  }
  if (*pcVar6 != '\0') {
    *pcVar6 = '\0';
    do {
      pcVar6 = pcVar6 + 1;
      if (*pcVar6 == '\0') break;
      iVar3 = __o_isdigit();
    } while (iVar3 != 0);
  }
  if (*pcVar6 == '\0') {
    uVar7 = iVar2 + (*(uint *)&GhidraSub(&(param_1), 0x70, 8) >> 2);
  }
  else {
    uVar7 = 0xffffffff;
  }
  uVar1 = *(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(GhidraSub(&(param_1), 0x0, 8) + 4) * 4) + 4);
  if ((uVar1 & 0x210) == 0x10) {
    pcVar6 = "position";
    iVar2 = __stricmp(local_28);
    if (iVar2 == 0) {
      local_2c = (CProgram *)&DAT_00000002;
LAB_101794b6:
      if (uVar7 != 0) goto LAB_10179504;
    }
    else {
      pcVar6 = "psize";
      iVar2 = __stricmp(local_28);
      if (iVar2 == 0) {
        local_2c = (CProgram *)0x3;
        goto LAB_101794b6;
      }
      local_2c = (CProgram *)0x0;
LAB_10179504:
      if (*(int *)&GhidraSub(&(param_1), 0x10, 8) == 0) {
        CProgram__Error((CProgram *)pcVar6,(CNode *)self,*(uint *)&GhidraSub(&(param_1), 0x68, 8),
                        (char *)0x1196,"invalid reference to input semantic \'%s%d\'",local_28,uVar7
                       );
      }
    }
    pCVar4 = local_2c;
  }
  else if ((uVar1 & 0x20) == 0) {
    pCVar4 = local_2c;
  }
  else {
    iVar2 = __stricmp(local_28,"color");
    if (iVar2 == 0) {
      this_00 = (CProgram *)0x1;
      local_2c = (CProgram *)0x1;
      pCVar4 = (CProgram *)0x1;
      if (uVar7 == 0) goto LAB_101794c9;
    }
    else {
      this_00 = (CProgram *)0x0;
      local_2c = (CProgram *)0x0;
    }
    pCVar4 = this_00;
    if (*(int *)&GhidraSub(&(param_1), 0x10, 8) == 0) {
      CProgram__Error(this_00,(CNode *)self,*(uint *)&GhidraSub(&(param_1), 0x68, 8),(char *)0x1196,
                      "invalid reference to output semantic \'%s%d\'",local_28,uVar7);
      pCVar4 = local_2c;
    }
  }
LAB_101794c9:
  *(uint *)((int)&GhidraSub(&(param_1), 0x68, 8) + 4) = (uVar7 | 0xffffff00) << 8 | (uint)pCVar4;
LAB_101794f1:
  lVar5 = __security_check_cookie(local_8 ^ (uint)(local_28 + 0x24));
  return lVar5;
}

