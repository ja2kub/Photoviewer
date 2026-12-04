// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SetTyped<3,3,4,4,0>
#include "../compat.h"

// ==========================================================================
// SetTyped_3_3_4_4_0__Set
// Address: 10175838   Size: 1570 bytes
// Mangled: ?Set@?$SetTyped@$02$02$03$03$0A@@D3DXShader@@SGJPAVCConstant@2@PBX1II@Z
// ==========================================================================
/* public: static long __stdcall D3DXShader_SetTyped_3_3_4_4_0_Set(class CConstant
   *,void const *,void const *,unsigned int,unsigned int) */

long D3DXShader_SetTyped_3_3_4_4_0_Set
               (CConstant *param_1,void *param_2,void *param_3,uint param_4,uint param_5)

{
  short sVar1;
  ushort uVar2;
  short *psVar3;
  CNodeVariable *self;
  undefined1 *puVar4;
  ushort uVar5;
  uint uVar6;
  long lVar7;
  undefined4 uVar8;
  int iVar9;
  int in_ECX;
  undefined4 *puVar10;
  CConstant *pCVar11;
  void *pvVar12;
  CConstant *pCVar13;
  uint unaff_ESI;
  uint uVar14;
  int **ppiVar15;
  undefined4 *puVar16;
  uint unaff_EDI;
  uint uVar17;
  int iVar18;
  bool bVar19;
  CConstant *local_28;
  CConstant *local_24;
  undefined4 *local_20;
  CConstant *local_1c;
  void *local_18;
  int local_10;
  void *local_c;
  
  pCVar11 = *(CConstant **)(in_ECX + 0x20);
  psVar3 = *(short **)(in_ECX + 0x18);
  sVar1 = *psVar3;
  local_28 = pCVar11;
  if (sVar1 == 0) {
    local_c = (void *)(uint)(ushort)psVar3[4];
    if ((void *)((int)param_2 * 0x10) <= (void *)(uint)(ushort)psVar3[4]) {
      local_c = (void *)((int)param_2 * 0x10);
    }
    if (local_c != (void *)0x0) {
      pvVar12 = (void *)0x0;
      do {
        *(undefined4 *)GhidraSub(&(local_28), 0x0, 8) =
             *(undefined4 *)
              (GhidraSub(&(param_1), 0x0, 8) +
              (((uint)pvVar12 >> 2 & 3) + (((uint)pvVar12 & 3) + ((uint)pvVar12 >> 4) * 4) * 4) * 4)
        ;
        local_28 = (CConstant *)(GhidraSub(&(local_28), 0x0, 8) + 4);
        pvVar12 = (void *)((int)pvVar12 + 1);
      } while (pvVar12 < local_c);
    }
  }
  else if (sVar1 == 1) {
    local_c = (void *)(uint)(ushort)psVar3[4];
    if ((void *)((int)param_2 * 4) <= (void *)(uint)(ushort)psVar3[4]) {
      local_c = (void *)((int)param_2 * 4);
    }
    local_1c = (void *)0x0;
    if (local_c != (void *)0x0) {
      local_28 = (CConstant *)(uint)(ushort)psVar3[3];
      local_24 = pCVar11;
      do {
        uVar17 = 0;
        if ((short)local_28 != 0) {
          do {
            if (uVar17 < 5) {
              local_28 = *(CConstant **)
                          (GhidraSub(&(param_1), 0x0, 8) +
                          (((uint)local_1c & 3) + (uVar17 + ((uint)local_1c & 0xfffffffc)) * 4) * 4)
              ;
            }
            else {
              local_28 = (CConstant *)0x0;
            }
            *(CConstant **)local_24->pad_0x0 = local_28;
            local_24 = (CConstant *)(local_24->pad_0x0 + 4);
            uVar17 = uVar17 + 1;
            local_28 = (CConstant *)(uint)(ushort)psVar3[3];
          } while (uVar17 < local_28);
        }
        local_1c = (CConstant *)((int)local_1c + 1);
      } while (local_1c < local_c);
    }
  }
  else {
    local_c = param_2;
    local_1c = pCVar11;
    if (sVar1 == 2) {
      if ((void *)(uint)(ushort)psVar3[4] < param_2) {
        local_c = (void *)(uint)(ushort)psVar3[4];
      }
      uVar5 = psVar3[2];
      if ((uVar5 == 4) && (psVar3[3] == 4)) {
        if (local_c != (void *)0x0) {
          puVar10 = (undefined4 *)&GhidraSub(&(param_1), 0x20, 8);
          pvVar12 = local_c;
          puVar16 = (undefined4 *)&pCVar11->field_0x8;
          do {
            puVar16[-2] = puVar10[-8];
            puVar16[-1] = puVar10[-4];
            *puVar16 = *puVar10;
            puVar16[1] = puVar10[4];
            puVar16[2] = puVar10[-7];
            puVar16[3] = puVar10[-3];
            puVar16[4] = puVar10[1];
            puVar16[5] = puVar10[5];
            *(undefined4 *)(((int)pCVar11 - (int)param_1) + (int)puVar10) = puVar10[-6];
            puVar16[7] = puVar10[-2];
            puVar16[8] = puVar10[2];
            puVar16[9] = puVar10[6];
            puVar16[10] = puVar10[-5];
            puVar16[0xb] = puVar10[-1];
            puVar16[0xc] = puVar10[3];
            puVar16[0xd] = puVar10[7];
            pvVar12 = (void *)((int)pvVar12 - 1);
            puVar10 = puVar10 + 0x10;
            puVar16 = puVar16 + 0x10;
          } while (pvVar12 != (void *)0x0);
        }
      }
      else {
        local_18 = (void *)0x0;
        if (local_c != (void *)0x0) {
          do {
            if (uVar5 != 0) {
              sVar1 = psVar3[3];
              uVar17 = 0;
              do {
                uVar6 = 0;
                if (sVar1 != 0) {
                  do {
                    if ((uVar17 < 5) && (uVar6 < 5)) {
                      uVar8 = *(undefined4 *)
                               (GhidraSub(&(param_1), 0x0, 8) + (uVar17 + (uVar6 + (int)local_18 * 4) * 4) * 4);
                    }
                    else {
                      uVar8 = 0;
                    }
                    puVar4 = GhidraSub(&(local_1c), 0x0, 8);
                    uVar6 = uVar6 + 1;
                    *(undefined4 *)GhidraSub(&(local_1c), 0x0, 8) = uVar8;
                    local_1c = (CConstant *)(puVar4 + 4);
                  } while (uVar6 < (ushort)psVar3[3]);
                }
                uVar5 = psVar3[2];
                uVar17 = uVar17 + 1;
                sVar1 = psVar3[3];
              } while (uVar17 < uVar5);
            }
            local_18 = (void *)((int)local_18 + 1);
          } while (local_18 < local_c);
        }
      }
    }
    else {
      if (sVar1 != 3) {
        if (sVar1 != 5) {
          return -0x7fffbfff;
        }
        uVar6 = (uint)((int)param_2 << 4) / *(uint *)(in_ECX + 0x34);
        uVar17 = (uint)(ushort)psVar3[4];
        if (uVar6 <= (ushort)psVar3[4]) {
          uVar17 = uVar6;
        }
        uVar6 = *(uint *)(in_ECX + 0x34) * uVar17;
        if (uVar6 != 0) {
          uVar14 = 0;
          do {
            *(undefined4 *)GhidraSub(&(local_28), 0x0, 8) =
                 *(undefined4 *)
                  (GhidraSub(&(param_1), 0x0, 8) +
                  ((uVar14 >> 2 & 3) + ((uVar14 & 3) + (uVar14 >> 4) * 4) * 4) * 4);
            local_28 = (CConstant *)(GhidraSub(&(local_28), 0x0, 8) + 4);
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar6);
        }
        local_28 = (CConstant *)0x0;
        if (uVar17 != 0) {
          do {
            uVar6 = 0;
            if (psVar3[5] != 0) {
              do {
                iVar9 = *(int *)(*(int *)(in_ECX + 0x38) + uVar6 * 4);
                lVar7 = SetTyped_0_3_1_1_0__Set
                                  (pCVar11,*(void **)(iVar9 + 0x30),(void *)0x0,unaff_EDI,unaff_ESI)
                ;
                if (lVar7 < 0) {
                  return lVar7;
                }
                uVar6 = uVar6 + 1;
                pCVar11 = (CConstant *)(pCVar11->pad_0x0 + *(int *)(iVar9 + 0x30) * 4);
              } while (uVar6 < (ushort)psVar3[5]);
            }
            local_28 = (CConstant *)((int)local_28 + 1);
          } while (local_28 < uVar17);
        }
        return 0;
      }
      if ((void *)(uint)(ushort)psVar3[4] < param_2) {
        local_c = (void *)(uint)(ushort)psVar3[4];
      }
      local_28 = (CConstant *)(uint)(ushort)psVar3[2];
      if ((psVar3[2] == 4) && (psVar3[3] == 4)) goto LAB_10175c31;
      local_18 = (void *)0x0;
      if (local_c != (void *)0x0) {
        do {
          if (psVar3[3] != 0) {
            uVar17 = 0;
            do {
              uVar6 = 0;
              bVar19 = (short)local_28 != 0;
              while (bVar19) {
                if ((uVar6 < 5) && (uVar17 < 5)) {
                  uVar8 = *(undefined4 *)
                           (GhidraSub(&(param_1), 0x0, 8) + (uVar6 + (uVar17 + (int)local_18 * 4) * 4) * 4);
                }
                else {
                  uVar8 = 0;
                }
                uVar6 = uVar6 + 1;
                *(undefined4 *)GhidraSub(&(local_1c), 0x0, 8) = uVar8;
                local_28 = (CConstant *)(uint)(ushort)psVar3[2];
                bVar19 = uVar6 < local_28;
                local_1c = (CConstant *)(GhidraSub(&(local_1c), 0x0, 8) + 4);
              }
              uVar17 = uVar17 + 1;
            } while (uVar17 < (ushort)psVar3[3]);
          }
          local_18 = (void *)((int)local_18 + 1);
        } while (local_18 < local_c);
      }
    }
  }
  param_1 = pCVar11;
LAB_10175c31:
  if (psVar3[1] != 3) {
    iVar9 = *(int *)(in_ECX + 0x34) * (int)local_c;
    if (psVar3[1] == 1) {
      if (iVar9 != 0) {
        pCVar13 = pCVar11;
        do {
          *(uint *)pCVar13->pad_0x0 =
               (uint)(*(float *)((int)pCVar13 + ((int)param_1 - (int)pCVar11)) != 0.0);
          pCVar13 = (CConstant *)(pCVar13->pad_0x0 + 4);
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
    }
    else if ((psVar3[1] == 2) && (iVar9 != 0)) {
      pCVar13 = pCVar11;
      do {
        *(int *)pCVar13->pad_0x0 =
             (int)ROUND(*(float *)(((int)param_1 - (int)pCVar11) + (int)pCVar13));
        pCVar13 = (CConstant *)(pCVar13->pad_0x0 + 4);
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    param_1 = pCVar11;
  }
  if (*(short *)(in_ECX + 8) != 0) {
    if (*psVar3 == 3) {
      uVar5 = psVar3[2];
      uVar2 = psVar3[3];
    }
    else {
      uVar5 = psVar3[3];
      uVar2 = psVar3[2];
    }
    uVar17 = (uint)uVar5;
    if ((uVar5 & 3) != 0) {
      ppiVar15 = &GhidraQ_public__static_long___stdcall_D3DXShader_SetTyped_2_3_4_4_1_Set_SetTyped_2_3_4_4_1___CConstant__void_const__void_const__unsigned_int_unsigned_int_M__pDefInt4;
      if (*(short *)(in_ECX + 8) != 1) {
        ppiVar15 = (int **)&GhidraQ_public__static_long___stdcall_D3DXShader_SetTyped_0_3_1_1_0_Set_SetTyped_0_3_1_1_0___CConstant__void_const__void_const__unsigned_int_unsigned_int_M__pDefFloat4;
      }
      uVar6 = uVar17 + 3 & 0xfffffffc;
      iVar9 = (uint)uVar2 * (int)local_c;
      if (iVar9 != 0) {
        local_10 = iVar9 * uVar6;
        iVar18 = uVar17 * iVar9;
        local_20 = (undefined4 *)(pCVar11->pad_0x0 + (iVar9 + 1) * uVar6 * 4);
        do {
          iVar18 = iVar18 - uVar17;
          local_20 = local_20 + -uVar6;
          iVar9 = iVar9 + -1;
          local_10 = local_10 - uVar6;
          if (uVar17 < uVar6) {
            puVar10 = local_20;
            uVar14 = uVar6;
            do {
              uVar14 = uVar14 - 1;
              puVar10 = puVar10 + -1;
              *puVar10 = ppiVar15[uVar14 & 3];
            } while (uVar17 < uVar14);
          }
          if (uVar17 != 0) {
            puVar10 = (undefined4 *)((int)pCVar11 + (uVar17 + local_10) * 4);
            puVar16 = (undefined4 *)((int)param_1 + (iVar18 + uVar17) * 4);
            uVar14 = uVar17;
            do {
              puVar16 = puVar16 + -1;
              puVar10 = puVar10 + -1;
              *puVar10 = *puVar16;
              uVar14 = uVar14 - 1;
            } while (uVar14 != 0);
          }
        } while (iVar9 != 0);
      }
    }
  }
  self = *(CNodeVariable **)(in_ECX + 0x1c);
  CNodeVariable__Print(self);
  iVar18 = ((code)self)();
  iVar9 = 0;
  if (iVar18 < 0) {
    iVar9 = iVar18;
  }
  return iVar9;
}

