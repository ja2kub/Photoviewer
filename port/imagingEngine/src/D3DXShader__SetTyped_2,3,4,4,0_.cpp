// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SetTyped<2,3,4,4,0>
#include "../compat.h"

// ==========================================================================
// SetTyped_2_3_4_4_0__Set
// Address: 10176352   Size: 1360 bytes
// Mangled: ?Set@?$SetTyped@$01$02$03$03$0A@@D3DXShader@@SGJPAVCConstant@2@PBX1II@Z
// ==========================================================================
/* public: static long __stdcall D3DXShader_SetTyped_2_3_4_4_0_Set(class CConstant
   *,void const *,void const *,unsigned int,unsigned int) */

long D3DXShader_SetTyped_2_3_4_4_0_Set
               (CConstant *param_1,void *param_2,void *param_3,uint param_4,uint param_5)

{
  CConstant *pCVar1;
  short *psVar2;
  CNodeVariable *self;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  long lVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  ushort uVar11;
  int in_ECX;
  int iVar12;
  void *pvVar13;
  CConstant *pCVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint unaff_ESI;
  int **ppiVar18;
  uint unaff_EDI;
  CConstant *local_20;
  CConstant *local_1c;
  CConstant *local_18;
  void *local_8;
  
  pCVar1 = *(CConstant **)(in_ECX + 0x20);
  psVar2 = *(short **)(in_ECX + 0x18);
  sVar4 = *psVar2;
  if (sVar4 == 0) {
    local_8 = (void *)((int)param_2 * 0x10);
    if ((void *)(uint)(ushort)psVar2[4] < (void *)((int)param_2 * 0x10)) {
      local_8 = (void *)(uint)(ushort)psVar2[4];
    }
  }
  else {
    if (sVar4 == 1) {
      local_8 = (void *)(uint)(ushort)psVar2[4];
      if ((void *)((int)param_2 * 4) <= (void *)(uint)(ushort)psVar2[4]) {
        local_8 = (void *)((int)param_2 * 4);
      }
      sVar4 = psVar2[3];
      if (sVar4 == 4) goto LAB_1017669b;
      if (local_8 != (void *)0x0) {
        pvVar13 = (void *)0x0;
        local_20 = pCVar1;
        do {
          uVar8 = 0;
          if (sVar4 != 0) {
            do {
              if (uVar8 < 5) {
                uVar7 = *(undefined4 *)(GhidraSub(&(param_1), 0x0, 8) + (uVar8 + (int)pvVar13 * 4) * 4);
              }
              else {
                uVar7 = 0;
              }
              *(undefined4 *)local_20->pad_0x0 = uVar7;
              local_20 = (CConstant *)(local_20->pad_0x0 + 4);
              uVar8 = uVar8 + 1;
            } while (uVar8 < (ushort)psVar2[3]);
            sVar4 = psVar2[3];
          }
          pvVar13 = (void *)((int)pvVar13 + 1);
        } while (pvVar13 < local_8);
      }
    }
    else {
      local_8 = param_2;
      if (sVar4 == 2) {
        if ((void *)(uint)(ushort)psVar2[4] < param_2) {
          local_8 = (void *)(uint)(ushort)psVar2[4];
        }
        uVar3 = psVar2[2];
        if ((uVar3 == 4) && (psVar2[3] == 4)) goto LAB_1017669b;
        local_18 = (void *)0x0;
        local_1c = pCVar1;
        if (local_8 != (void *)0x0) {
          do {
            uVar8 = 0;
            if (uVar3 != 0) {
              sVar4 = psVar2[3];
              do {
                uVar5 = 0;
                if (sVar4 != 0) {
                  do {
                    if ((uVar8 < 5) && (uVar5 < 5)) {
                      uVar7 = *(undefined4 *)
                               (GhidraSub(&(param_1), 0x0, 8) + (uVar5 + (uVar8 + (int)local_18 * 4) * 4) * 4);
                    }
                    else {
                      uVar7 = 0;
                    }
                    *(undefined4 *)GhidraSub(&(local_1c), 0x0, 8) = uVar7;
                    local_1c = (CConstant *)(GhidraSub(&(local_1c), 0x0, 8) + 4);
                    uVar5 = uVar5 + 1;
                  } while (uVar5 < (ushort)psVar2[3]);
                }
                uVar3 = psVar2[2];
                uVar8 = uVar8 + 1;
                sVar4 = psVar2[3];
              } while (uVar8 < uVar3);
            }
            local_18 = (CConstant *)((int)local_18 + 1);
          } while (local_18 < local_8);
        }
      }
      else {
        if (sVar4 != 3) {
          if (sVar4 != 5) {
            return -0x7fffbfff;
          }
          uVar5 = (uint)((int)param_2 << 4) / *(uint *)(in_ECX + 0x34);
          uVar8 = (uint)(ushort)psVar2[4];
          if (uVar5 <= (ushort)psVar2[4]) {
            uVar8 = uVar5;
          }
          local_18 = (CConstant *)0x0;
          if (uVar8 != 0) {
            do {
              local_1c = (CConstant *)0x0;
              if (psVar2[5] != 0) {
                do {
                  iVar12 = *(int *)(*(int *)(in_ECX + 0x38) + (int)local_1c * 4);
                  lVar6 = SetTyped_0_3_1_1_0__Set
                                    (param_1,*(void **)(iVar12 + 0x30),(void *)0x0,unaff_EDI,
                                     unaff_ESI);
                  if (lVar6 < 0) {
                    return lVar6;
                  }
                  local_1c = (CConstant *)((int)local_1c + 1);
                  param_1 = (CConstant *)(GhidraSub(&(param_1), 0x0, 8) + *(int *)(iVar12 + 0x30) * 4);
                } while (local_1c < (uint)(ushort)psVar2[5]);
              }
              local_18 = (CConstant *)((int)local_18 + 1);
            } while (local_18 < uVar8);
          }
          return 0;
        }
        if ((void *)(uint)(ushort)psVar2[4] < param_2) {
          local_8 = (void *)(uint)(ushort)psVar2[4];
        }
        local_20 = (CConstant *)(uint)(ushort)psVar2[2];
        if ((psVar2[2] == 4) && (psVar2[3] == 4)) {
          if (local_8 != (void *)0x0) {
            puVar9 = (undefined4 *)&GhidraSub(&(param_1), 0x20, 8);
            pvVar13 = local_8;
            puVar15 = (undefined4 *)&pCVar1->field_0x8;
            do {
              puVar15[-2] = puVar9[-8];
              puVar15[-1] = puVar9[-4];
              *puVar15 = *puVar9;
              puVar15[1] = puVar9[4];
              puVar15[2] = puVar9[-7];
              puVar15[3] = puVar9[-3];
              puVar15[4] = puVar9[1];
              puVar15[5] = puVar9[5];
              *(undefined4 *)(((int)pCVar1 - (int)param_1) + (int)puVar9) = puVar9[-6];
              puVar15[7] = puVar9[-2];
              puVar15[8] = puVar9[2];
              puVar15[9] = puVar9[6];
              puVar15[10] = puVar9[-5];
              puVar15[0xb] = puVar9[-1];
              puVar15[0xc] = puVar9[3];
              puVar15[0xd] = puVar9[7];
              pvVar13 = (void *)((int)pvVar13 - 1);
              puVar9 = puVar9 + 0x10;
              puVar15 = puVar15 + 0x10;
            } while (pvVar13 != (void *)0x0);
          }
        }
        else {
          local_1c = (void *)0x0;
          if (local_8 != (void *)0x0) {
            local_18 = pCVar1;
            do {
              uVar8 = 0;
              if (psVar2[3] != 0) {
                do {
                  uVar5 = 0;
                  if ((short)local_20 != 0) {
                    do {
                      if ((uVar5 < 5) && (uVar8 < 5)) {
                        uVar7 = *(undefined4 *)
                                 (GhidraSub(&(param_1), 0x0, 8) + (uVar8 + (uVar5 + (int)local_1c * 4) * 4) * 4);
                      }
                      else {
                        uVar7 = 0;
                      }
                      *(undefined4 *)GhidraSub(&(local_18), 0x0, 8) = uVar7;
                      local_18 = (CConstant *)(GhidraSub(&(local_18), 0x0, 8) + 4);
                      uVar5 = uVar5 + 1;
                      local_20 = (CConstant *)(uint)(ushort)psVar2[2];
                    } while (uVar5 < local_20);
                  }
                  uVar8 = uVar8 + 1;
                } while (uVar8 < (ushort)psVar2[3]);
              }
              local_1c = (CConstant *)((int)local_1c + 1);
            } while (local_1c < local_8);
          }
        }
      }
    }
    param_1 = pCVar1;
  }
LAB_1017669b:
  sVar4 = psVar2[1];
  if (sVar4 != 3) {
    iVar12 = *(int *)(in_ECX + 0x34) * (int)local_8;
    if (sVar4 == 1) {
      if (iVar12 != 0) {
        pCVar14 = pCVar1;
        do {
          *(uint *)pCVar14->pad_0x0 =
               (uint)(*(float *)((int)pCVar14 + ((int)param_1 - (int)pCVar1)) != 0.0);
          pCVar14 = (CConstant *)(pCVar14->pad_0x0 + 4);
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
      }
    }
    else if ((sVar4 == 2) && (iVar12 != 0)) {
      pCVar14 = pCVar1;
      do {
        *(int *)pCVar14->pad_0x0 =
             (int)ROUND(*(float *)(((int)param_1 - (int)pCVar1) + (int)pCVar14));
        pCVar14 = (CConstant *)(pCVar14->pad_0x0 + 4);
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
    param_1 = pCVar1;
  }
  if (*(short *)(in_ECX + 8) != 0) {
    if (*psVar2 == 3) {
      uVar3 = psVar2[2];
      uVar11 = psVar2[3];
    }
    else {
      uVar3 = psVar2[3];
      uVar11 = psVar2[2];
    }
    uVar8 = (uint)uVar3;
    if ((uVar3 & 3) != 0) {
      ppiVar18 = &GhidraQ_public__static_long___stdcall_D3DXShader_SetTyped_2_3_4_4_1_Set_SetTyped_2_3_4_4_1___CConstant__void_const__void_const__unsigned_int_unsigned_int_M__pDefInt4;
      if (*(short *)(in_ECX + 8) != 1) {
        ppiVar18 = (int **)&GhidraQ_public__static_long___stdcall_D3DXShader_SetTyped_0_3_1_1_0_Set_SetTyped_0_3_1_1_0___CConstant__void_const__void_const__unsigned_int_unsigned_int_M__pDefFloat4;
      }
      iVar12 = (uint)uVar11 * (int)local_8;
      uVar5 = uVar8 + 3 & 0xfffffffc;
      if (iVar12 != 0) {
        local_18 = (CConstant *)(iVar12 * uVar8);
        local_1c = (CConstant *)(iVar12 * uVar5);
        puVar9 = (undefined4 *)(pCVar1->pad_0x0 + (iVar12 + 1) * uVar5 * 4);
        do {
          puVar9 = puVar9 + -uVar5;
          iVar12 = iVar12 + -1;
          local_1c = (CConstant *)((int)local_1c - uVar5);
          local_18 = (CConstant *)((int)local_18 - uVar8);
          if (uVar8 < uVar5) {
            puVar15 = puVar9;
            uVar16 = uVar5;
            do {
              puVar15 = puVar15 + -1;
              uVar16 = uVar16 - 1;
              *puVar15 = ppiVar18[uVar16 & 3];
            } while (uVar8 < uVar16);
          }
          if (uVar8 != 0) {
            puVar15 = (undefined4 *)((int)pCVar1 + (uVar8 + (int)local_1c) * 4);
            puVar17 = (undefined4 *)((int)param_1 + ((int)local_18 + uVar8) * 4);
            uVar16 = uVar8;
            do {
              puVar17 = puVar17 + -1;
              puVar15 = puVar15 + -1;
              *puVar15 = *puVar17;
              uVar16 = uVar16 - 1;
            } while (uVar16 != 0);
          }
        } while (iVar12 != 0);
      }
    }
  }
  self = *(CNodeVariable **)(in_ECX + 0x1c);
  CNodeVariable__Print(self);
  iVar10 = ((code)self)();
  iVar12 = 0;
  if (iVar10 < 0) {
    iVar12 = iVar10;
  }
  return iVar12;
}

