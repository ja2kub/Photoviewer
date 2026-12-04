// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SetTyped<1,3,1,4,0>
#include "../compat.h"

// ==========================================================================
// SetTyped_1_3_1_4_0__Set
// Address: 101768a8   Size: 1220 bytes
// Mangled: ?Set@?$SetTyped@$00$02$00$03$0A@@D3DXShader@@SGJPAVCConstant@2@PBX1II@Z
// ==========================================================================
/* public: static long __stdcall D3DXShader_SetTyped_1_3_1_4_0_Set(class CConstant
   *,void const *,void const *,unsigned int,unsigned int) */

long D3DXShader_SetTyped_1_3_1_4_0_Set
               (CConstant *param_1,void *param_2,void *param_3,uint param_4,uint param_5)

{
  CConstant *pCVar1;
  short *psVar2;
  CNodeVariable *self;
  short sVar3;
  uint uVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  ushort uVar9;
  ushort uVar10;
  int in_ECX;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  void *pvVar15;
  undefined4 *puVar16;
  uint unaff_ESI;
  CConstant *pCVar17;
  int **ppiVar18;
  uint unaff_EDI;
  CConstant *local_1c;
  uint local_18;
  void *local_14;
  void *local_8;
  
  pCVar1 = *(CConstant **)(in_ECX + 0x20);
  psVar2 = *(short **)(in_ECX + 0x18);
  sVar3 = *psVar2;
  if (sVar3 == 0) {
    local_8 = (void *)((int)param_2 * 4);
    if ((void *)(uint)(ushort)psVar2[4] < (void *)((int)param_2 * 4)) {
      local_8 = (void *)(uint)(ushort)psVar2[4];
    }
  }
  else {
    local_1c = pCVar1;
    if (sVar3 == 1) {
      local_8 = param_2;
      if ((void *)(uint)(ushort)psVar2[4] < param_2) {
        local_8 = (void *)(uint)(ushort)psVar2[4];
      }
      sVar3 = psVar2[3];
      if (sVar3 == 4) goto LAB_10176b65;
      if (local_8 != (void *)0x0) {
        pvVar15 = (void *)0x0;
        do {
          uVar14 = 0;
          if (sVar3 != 0) {
            do {
              if (uVar14 < 5) {
                uVar6 = *(undefined4 *)(GhidraSub(&(param_1), 0x0, 8) + (uVar14 + (int)pvVar15 * 4) * 4);
              }
              else {
                uVar6 = 0;
              }
              *(undefined4 *)GhidraSub(&(local_1c), 0x0, 8) = uVar6;
              local_1c = (CConstant *)(GhidraSub(&(local_1c), 0x0, 8) + 4);
              uVar14 = uVar14 + 1;
            } while (uVar14 < (ushort)psVar2[3]);
            sVar3 = psVar2[3];
          }
          pvVar15 = (void *)((int)pvVar15 + 1);
        } while (pvVar15 < local_8);
      }
    }
    else if (sVar3 == 2) {
      local_8 = (void *)(uint)(ushort)psVar2[4];
      if ((void *)((uint)param_2 / (uint)(ushort)psVar2[2]) <= (void *)(uint)(ushort)psVar2[4]) {
        local_8 = (void *)((uint)param_2 / (uint)(ushort)psVar2[2]);
      }
      local_18 = (uint)(ushort)psVar2[3];
      if (psVar2[3] == 4) goto LAB_10176b65;
      local_14 = (void *)0x0;
      if (local_8 != (void *)0x0) {
        uVar9 = psVar2[2];
        do {
          uVar14 = 0;
          if (uVar9 != 0) {
            uVar4 = local_18;
            do {
              uVar12 = 0;
              if ((short)uVar4 != 0) {
                do {
                  if (uVar12 < 5) {
                    uVar6 = *(undefined4 *)
                             (GhidraSub(&(param_1), 0x0, 8) +
                             (uVar12 + ((uint)(ushort)psVar2[2] * (int)local_14 + uVar14) * 4) * 4);
                  }
                  else {
                    uVar6 = 0;
                  }
                  *(undefined4 *)GhidraSub(&(local_1c), 0x0, 8) = uVar6;
                  local_1c = (CConstant *)(GhidraSub(&(local_1c), 0x0, 8) + 4);
                  uVar12 = uVar12 + 1;
                  uVar4 = (uint)(ushort)psVar2[3];
                  local_18 = uVar4;
                } while (uVar12 < uVar4);
              }
              uVar9 = psVar2[2];
              uVar14 = uVar14 + 1;
            } while (uVar14 < uVar9);
          }
          local_14 = (void *)((int)local_14 + 1);
        } while (local_14 < local_8);
      }
    }
    else {
      if (sVar3 != 3) {
        if (sVar3 != 5) {
          return -0x7fffbfff;
        }
        uVar4 = (uint)((int)param_2 << 2) / *(uint *)(in_ECX + 0x34);
        uVar14 = (uint)(ushort)psVar2[4];
        if (uVar4 <= (ushort)psVar2[4]) {
          uVar14 = uVar4;
        }
        local_1c = (CConstant *)0x0;
        if (uVar14 != 0) {
          do {
            uVar4 = 0;
            if (psVar2[5] != 0) {
              do {
                iVar11 = *(int *)(*(int *)(in_ECX + 0x38) + uVar4 * 4);
                lVar5 = SetTyped_0_3_1_1_0__Set
                                  (param_1,*(void **)(iVar11 + 0x30),(void *)0x0,unaff_EDI,unaff_ESI
                                  );
                if (lVar5 < 0) {
                  return lVar5;
                }
                uVar4 = uVar4 + 1;
                param_1 = (CConstant *)(GhidraSub(&(param_1), 0x0, 8) + *(int *)(iVar11 + 0x30) * 4);
              } while (uVar4 < (ushort)psVar2[5]);
            }
            local_1c = (CConstant *)((int)local_1c + 1);
          } while (local_1c < uVar14);
        }
        return 0;
      }
      local_8 = (void *)(uint)(ushort)psVar2[4];
      if ((void *)((uint)param_2 / (uint)(ushort)psVar2[3]) <= (void *)(uint)(ushort)psVar2[4]) {
        local_8 = (void *)((uint)param_2 / (uint)(ushort)psVar2[3]);
      }
      local_14 = (void *)0x0;
      if (local_8 != (void *)0x0) {
        uVar9 = psVar2[3];
        do {
          uVar14 = 0;
          if (uVar9 != 0) {
            uVar4 = (uint)(ushort)psVar2[2];
            do {
              uVar12 = 0;
              if ((short)uVar4 != 0) {
                do {
                  if (uVar14 < 5) {
                    uVar6 = *(undefined4 *)
                             (GhidraSub(&(param_1), 0x0, 8) + (uVar14 + (uVar4 * (int)local_14 + uVar12) * 4) * 4
                             );
                  }
                  else {
                    uVar6 = 0;
                  }
                  *(undefined4 *)GhidraSub(&(local_1c), 0x0, 8) = uVar6;
                  local_1c = (CConstant *)(GhidraSub(&(local_1c), 0x0, 8) + 4);
                  uVar12 = uVar12 + 1;
                  uVar4 = (uint)(ushort)psVar2[2];
                } while (uVar12 < uVar4);
              }
              uVar9 = psVar2[3];
              uVar14 = uVar14 + 1;
            } while (uVar14 < uVar9);
          }
          local_14 = (void *)((int)local_14 + 1);
        } while (local_14 < local_8);
      }
    }
    param_1 = pCVar1;
  }
LAB_10176b65:
  sVar3 = psVar2[1];
  if (sVar3 != 3) {
    iVar11 = *(int *)(in_ECX + 0x34) * (int)local_8;
    if (sVar3 == 1) {
      if (iVar11 != 0) {
        pCVar17 = pCVar1;
        do {
          *(uint *)pCVar17->pad_0x0 =
               (uint)(*(float *)((int)pCVar17 + ((int)param_1 - (int)pCVar1)) != 0.0);
          pCVar17 = (CConstant *)(pCVar17->pad_0x0 + 4);
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
    }
    else if ((sVar3 == 2) && (iVar11 != 0)) {
      pCVar17 = pCVar1;
      do {
        *(int *)pCVar17->pad_0x0 =
             (int)ROUND(*(float *)(((int)param_1 - (int)pCVar1) + (int)pCVar17));
        pCVar17 = (CConstant *)(pCVar17->pad_0x0 + 4);
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    param_1 = pCVar1;
  }
  if (*(short *)(in_ECX + 8) != 0) {
    if (*psVar2 == 3) {
      uVar9 = psVar2[2];
      uVar10 = psVar2[3];
    }
    else {
      uVar9 = psVar2[3];
      uVar10 = psVar2[2];
    }
    uVar14 = (uint)uVar9;
    if ((uVar9 & 3) != 0) {
      ppiVar18 = &GhidraQ_public__static_long___stdcall_D3DXShader_SetTyped_2_3_4_4_1_Set_SetTyped_2_3_4_4_1___CConstant__void_const__void_const__unsigned_int_unsigned_int_M__pDefInt4;
      if (*(short *)(in_ECX + 8) != 1) {
        ppiVar18 = (int **)&GhidraQ_public__static_long___stdcall_D3DXShader_SetTyped_0_3_1_1_0_Set_SetTyped_0_3_1_1_0___CConstant__void_const__void_const__unsigned_int_unsigned_int_M__pDefFloat4;
      }
      iVar11 = (uint)uVar10 * (int)local_8;
      uVar4 = uVar14 + 3 & 0xfffffffc;
      if (iVar11 != 0) {
        local_18 = iVar11 * uVar14;
        local_14 = (void *)(iVar11 * uVar4);
        puVar7 = (undefined4 *)(pCVar1->pad_0x0 + (iVar11 + 1) * uVar4 * 4);
        do {
          puVar7 = puVar7 + -uVar4;
          iVar11 = iVar11 + -1;
          local_14 = (void *)((int)local_14 - uVar4);
          local_18 = local_18 - uVar14;
          if (uVar14 < uVar4) {
            puVar13 = puVar7;
            uVar12 = uVar4;
            do {
              puVar13 = puVar13 + -1;
              uVar12 = uVar12 - 1;
              *puVar13 = ppiVar18[uVar12 & 3];
            } while (uVar14 < uVar12);
          }
          if (uVar14 != 0) {
            puVar13 = (undefined4 *)((int)pCVar1 + (uVar14 + (int)local_14) * 4);
            puVar16 = (undefined4 *)((int)param_1 + (local_18 + uVar14) * 4);
            uVar12 = uVar14;
            do {
              puVar16 = puVar16 + -1;
              puVar13 = puVar13 + -1;
              *puVar13 = *puVar16;
              uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
          }
        } while (iVar11 != 0);
      }
    }
  }
  self = *(CNodeVariable **)(in_ECX + 0x1c);
  CNodeVariable__Print(self);
  iVar8 = ((code)self)();
  iVar11 = 0;
  if (iVar8 < 0) {
    iVar11 = iVar8;
  }
  return iVar11;
}

