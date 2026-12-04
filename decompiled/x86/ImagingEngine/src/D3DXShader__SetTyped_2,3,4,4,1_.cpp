// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::SetTyped<2,3,4,4,1>
#include "../types.h"

// ==========================================================================
// D3DXShader::SetTyped<2,3,4,4,1>::Set
// Address: 10175e60   Size: 1260 bytes
// Mangled: ?Set@?$SetTyped@$01$02$03$03$00@D3DXShader@@SGJPAVCConstant@2@PBX1II@Z
// ==========================================================================
/* public: static long __stdcall D3DXShader::SetTyped<2,3,4,4,1>::Set(class D3DXShader::CConstant
   *,void const *,void const *,unsigned int,unsigned int) */

long D3DXShader::SetTyped<2,3,4,4,1>::Set
               (CConstant *param_1,void *param_2,void *param_3,uint param_4,uint param_5)

{
  short *psVar1;
  CNodeVariable *this;
  undefined1 *puVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int in_ECX;
  undefined4 *puVar10;
  void *pvVar11;
  uint uVar12;
  int **ppiVar13;
  int iVar14;
  uint unaff_ESI;
  uint uVar15;
  ushort uVar16;
  uint unaff_EDI;
  uint uVar17;
  int iVar18;
  CConstant *local_1c;
  CConstant *local_18;
  void *local_c;
  CConstant *local_8;
  
  psVar1 = *(short **)(in_ECX + 0x18);
  uVar15 = 0;
  local_8 = *(CConstant **)(in_ECX + 0x20);
  sVar3 = *psVar1;
  local_1c = local_8;
  if (sVar3 == 0) {
    local_c = (void *)(uint)(ushort)psVar1[4];
    if ((void *)((int)param_2 * 0x10) <= (void *)(uint)(ushort)psVar1[4]) {
      local_c = (void *)((int)param_2 * 0x10);
    }
    if (local_c != (void *)0x0) {
      pvVar11 = (void *)0x0;
      do {
        *(undefined4 *)local_1c->pad_0x0 =
             *(undefined4 *)
              (*(int *)(param_1->pad_0x0 + ((uint)pvVar11 >> 4) * 4) +
              (((uint)pvVar11 & 3) + ((uint)pvVar11 >> 2 & 3) * 4) * 4);
        local_1c = (CConstant *)(local_1c->pad_0x0 + 4);
        pvVar11 = (void *)((int)pvVar11 + 1);
      } while (pvVar11 < local_c);
    }
  }
  else {
    local_18 = local_8;
    if (sVar3 == 1) {
      local_c = (void *)(uint)(ushort)psVar1[4];
      if ((void *)((int)param_2 * 4) <= (void *)(uint)(ushort)psVar1[4]) {
        local_c = (void *)((int)param_2 * 4);
      }
      local_1c = (void *)0x0;
      if (local_c != (void *)0x0) {
        uVar5 = (uint)(ushort)psVar1[3];
        do {
          uVar17 = 0;
          if ((short)uVar5 != 0) {
            do {
              if (uVar17 < 5) {
                uVar7 = *(undefined4 *)
                         (*(int *)(param_1->pad_0x0 + ((uint)local_1c & 0xfffffffc)) +
                         (uVar17 + ((uint)local_1c & 3) * 4) * 4);
              }
              else {
                uVar7 = 0;
              }
              *(undefined4 *)local_18->pad_0x0 = uVar7;
              local_18 = (CConstant *)(local_18->pad_0x0 + 4);
              uVar17 = uVar17 + 1;
              uVar5 = (uint)(ushort)psVar1[3];
            } while (uVar17 < uVar5);
          }
          local_1c = (CConstant *)((int)local_1c + 1);
        } while (local_1c < local_c);
      }
    }
    else {
      local_c = param_2;
      if (sVar3 == 2) {
        if ((void *)(uint)(ushort)psVar1[4] < param_2) {
          local_c = (void *)(uint)(ushort)psVar1[4];
        }
        local_18 = (void *)0x0;
        if (local_c != (void *)0x0) {
          do {
            if (psVar1[2] != 0) {
              uVar5 = (uint)(ushort)psVar1[3];
              uVar17 = 0;
              do {
                uVar12 = 0;
                if ((short)uVar5 != 0) {
                  do {
                    if ((uVar17 < 5) && (uVar12 < 5)) {
                      uVar7 = *(undefined4 *)
                               (*(int *)(param_1->pad_0x0 + (int)local_18 * 4) +
                               (uVar12 + uVar17 * 4) * 4);
                    }
                    else {
                      uVar7 = 0;
                    }
                    *(undefined4 *)local_1c->pad_0x0 = uVar7;
                    local_1c = (CConstant *)(local_1c->pad_0x0 + 4);
                    uVar12 = uVar12 + 1;
                    uVar5 = (uint)(ushort)psVar1[3];
                  } while (uVar12 < uVar5);
                }
                uVar17 = uVar17 + 1;
              } while (uVar17 < (ushort)psVar1[2]);
            }
            local_18 = (CConstant *)((int)local_18 + 1);
          } while (local_18 < local_c);
        }
      }
      else {
        if (sVar3 != 3) {
          if (sVar3 != 5) {
            return -0x7fffbfff;
          }
          uVar5 = (uint)((int)param_2 << 4) / *(uint *)(in_ECX + 0x34);
          uVar15 = (uint)(ushort)psVar1[4];
          if (uVar5 <= (ushort)psVar1[4]) {
            uVar15 = uVar5;
          }
          uVar5 = uVar15 * *(int *)(in_ECX + 0x34);
          if (uVar5 != 0) {
            uVar17 = 0;
            do {
              *(undefined4 *)local_1c->pad_0x0 =
                   *(undefined4 *)
                    (*(int *)(param_1->pad_0x0 + (uVar17 >> 4) * 4) +
                    ((uVar17 & 3) + (uVar17 >> 2 & 3) * 4) * 4);
              local_1c = (CConstant *)(local_1c->pad_0x0 + 4);
              uVar17 = uVar17 + 1;
            } while (uVar17 < uVar5);
          }
          local_1c = (CConstant *)0x0;
          if (uVar15 != 0) {
            do {
              uVar5 = 0;
              if (psVar1[5] != 0) {
                do {
                  iVar14 = *(int *)(*(int *)(in_ECX + 0x38) + uVar5 * 4);
                  lVar6 = SetTyped<0,3,1,1,0>::Set
                                    (local_8,*(void **)(iVar14 + 0x30),(void *)0x0,unaff_EDI,
                                     unaff_ESI);
                  if (lVar6 < 0) {
                    return lVar6;
                  }
                  uVar5 = uVar5 + 1;
                  local_8 = (CConstant *)(local_8->pad_0x0 + *(int *)(iVar14 + 0x30) * 4);
                } while (uVar5 < (ushort)psVar1[5]);
              }
              local_1c = (CConstant *)((int)local_1c + 1);
            } while (local_1c < uVar15);
          }
          return 0;
        }
        if ((void *)(uint)(ushort)psVar1[4] < param_2) {
          local_c = (void *)(uint)(ushort)psVar1[4];
        }
        if (local_c != (void *)0x0) {
          pvVar11 = (void *)0x0;
          do {
            uVar5 = 0;
            if (psVar1[3] != 0) {
              sVar3 = psVar1[2];
              do {
                uVar17 = 0;
                if (sVar3 != 0) {
                  local_1c = (CConstant *)(uVar5 << 2);
                  do {
                    if ((uVar17 < 5) && (uVar5 < 5)) {
                      uVar7 = *(undefined4 *)
                               ((int)local_1c + *(int *)(param_1->pad_0x0 + (int)pvVar11 * 4));
                    }
                    else {
                      uVar7 = 0;
                    }
                    puVar2 = local_18->pad_0x0;
                    uVar17 = uVar17 + 1;
                    local_1c = (CConstant *)((int)local_1c + 0x10);
                    *(undefined4 *)local_18->pad_0x0 = uVar7;
                    local_18 = (CConstant *)(puVar2 + 4);
                  } while (uVar17 < (ushort)psVar1[2]);
                }
                uVar5 = uVar5 + 1;
                sVar3 = psVar1[2];
              } while (uVar5 < (ushort)psVar1[3]);
            }
            pvVar11 = (void *)((int)pvVar11 + 1);
          } while (pvVar11 < local_c);
        }
      }
    }
  }
  sVar3 = psVar1[1];
  if (sVar3 != 3) {
    uVar5 = *(int *)(in_ECX + 0x34) * (int)local_c;
    if (sVar3 == 1) {
      uVar15 = 0;
      if (uVar5 != 0) {
        do {
          *(uint *)(local_8->pad_0x0 + uVar15 * 4) =
               (uint)(*(float *)(local_8->pad_0x0 + uVar15 * 4) != 0.0);
          uVar15 = uVar15 + 1;
        } while (uVar15 < uVar5);
      }
    }
    else if ((sVar3 == 2) && (uVar5 != 0)) {
      do {
        *(int *)(local_8->pad_0x0 + uVar15 * 4) =
             (int)ROUND(*(float *)(local_8->pad_0x0 + uVar15 * 4));
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar5);
    }
  }
  if (*(short *)(in_ECX + 8) != 0) {
    if (*psVar1 == 3) {
      uVar4 = psVar1[2];
      uVar16 = psVar1[3];
    }
    else {
      uVar4 = psVar1[3];
      uVar16 = psVar1[2];
    }
    uVar15 = (uint)uVar4;
    if ((uVar4 & 3) != 0) {
      ppiVar13 = &`public:_static_long___stdcall_D3DXShader::SetTyped<2,3,4,4,1>::Set(SetTyped<2,3,4,4,1>::CConstant*,void_const*,void_const*,unsigned_int,unsigned_int)'
                  ::M::pDefInt4;
      if (*(short *)(in_ECX + 8) != 1) {
        ppiVar13 = (int **)&`public:_static_long___stdcall_D3DXShader::SetTyped<0,3,1,1,0>::Set(SetTyped<0,3,1,1,0>::CConstant*,void_const*,void_const*,unsigned_int,unsigned_int)'
                            ::M::pDefFloat4;
      }
      uVar5 = uVar15 + 3 & 0xfffffffc;
      iVar14 = (uint)uVar16 * (int)local_c;
      if (iVar14 != 0) {
        iVar18 = iVar14 * uVar5;
        local_1c = (CConstant *)(iVar14 * uVar15);
        puVar8 = (undefined4 *)(local_8->pad_0x0 + (iVar14 + 1) * uVar5 * 4);
        do {
          puVar8 = puVar8 + -uVar5;
          iVar18 = iVar18 - uVar5;
          iVar14 = iVar14 + -1;
          local_1c = (CConstant *)((int)local_1c - uVar15);
          if (uVar15 < uVar5) {
            puVar10 = puVar8;
            uVar17 = uVar5;
            do {
              uVar17 = uVar17 - 1;
              puVar10 = puVar10 + -1;
              *puVar10 = ppiVar13[uVar17 & 3];
            } while (uVar15 < uVar17);
          }
          if (uVar15 != 0) {
            iVar9 = ((int)local_1c + uVar15) * 4;
            puVar10 = (undefined4 *)((int)local_8 + (iVar18 + uVar15) * 4);
            uVar17 = uVar15;
            do {
              iVar9 = iVar9 + -4;
              puVar10 = puVar10 + -1;
              *puVar10 = *(undefined4 *)(local_8->pad_0x0 + iVar9);
              uVar17 = uVar17 - 1;
            } while (uVar17 != 0);
          }
        } while (iVar14 != 0);
      }
    }
  }
  this = *(CNodeVariable **)(in_ECX + 0x1c);
  CNodeVariable::Print(this);
  iVar18 = (*(code *)this)();
  iVar14 = 0;
  if (iVar18 < 0) {
    iVar14 = iVar18;
  }
  return iVar14;
}

