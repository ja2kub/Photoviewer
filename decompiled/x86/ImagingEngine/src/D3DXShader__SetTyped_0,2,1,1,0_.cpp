// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::SetTyped<0,2,1,1,0>
#include "../types.h"

// ==========================================================================
// D3DXShader::SetTyped<0,2,1,1,0>::Set
// Address: 1017713c   Size: 907 bytes
// Mangled: ?Set@?$SetTyped@$0A@$01$00$00$0A@@D3DXShader@@SGJPAVCConstant@2@PBX1II@Z
// ==========================================================================
/* public: static long __stdcall D3DXShader::SetTyped<0,2,1,1,0>::Set(class D3DXShader::CConstant
   *,void const *,void const *,unsigned int,unsigned int) */

long D3DXShader::SetTyped<0,2,1,1,0>::Set
               (CConstant *param_1,void *param_2,void *param_3,uint param_4,uint param_5)

{
  short sVar1;
  ushort uVar2;
  CConstant *pCVar3;
  short *psVar4;
  CNodeVariable *this;
  ushort uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  void *pvVar9;
  CConstant *pCVar10;
  undefined4 *puVar11;
  int iVar12;
  int in_ECX;
  int iVar13;
  int **ppiVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint unaff_ESI;
  undefined4 *puVar17;
  uint unaff_EDI;
  CConstant *local_20;
  uint local_1c;
  void *local_18;
  uint local_14;
  uint local_10;
  void *local_c;
  
  pCVar3 = *(CConstant **)(in_ECX + 0x20);
  psVar4 = *(short **)(in_ECX + 0x18);
  sVar1 = *psVar4;
  if (sVar1 == 0) {
    local_c = param_2;
    if ((void *)(uint)(ushort)psVar4[4] < param_2) {
      local_c = (void *)(uint)(ushort)psVar4[4];
    }
  }
  else {
    if (sVar1 == 1) {
      uVar8 = (uint)(ushort)psVar4[3];
    }
    else {
      if (sVar1 != 2) {
        if (sVar1 != 3) {
          if (sVar1 != 5) {
            return -0x7fffbfff;
          }
          uVar6 = (uint)param_2 / *(uint *)(in_ECX + 0x34);
          uVar8 = (uint)(ushort)psVar4[4];
          if (uVar6 <= (ushort)psVar4[4]) {
            uVar8 = uVar6;
          }
          local_18 = (void *)0x0;
          if (uVar8 != 0) {
            do {
              local_1c = 0;
              if (psVar4[5] != 0) {
                do {
                  iVar13 = *(int *)(*(int *)(in_ECX + 0x38) + local_1c * 4);
                  lVar7 = Set(param_1,*(void **)(iVar13 + 0x30),(void *)0x0,unaff_EDI,unaff_ESI);
                  if (lVar7 < 0) {
                    return lVar7;
                  }
                  local_1c = local_1c + 1;
                  param_1 = (CConstant *)(param_1->pad_0x0 + *(int *)(iVar13 + 0x30) * 4);
                } while (local_1c < (ushort)psVar4[5]);
              }
              local_18 = (void *)((int)local_18 + 1);
            } while (local_18 < uVar8);
          }
          return 0;
        }
        uVar8 = (uint)(ushort)psVar4[2];
        pvVar9 = (void *)((uint)param_2 / (uVar8 * (ushort)psVar4[3]));
        local_c = (void *)(uint)(ushort)psVar4[4];
        if (pvVar9 <= (void *)(uint)(ushort)psVar4[4]) {
          local_c = pvVar9;
        }
        local_18 = (void *)0x0;
        if (local_c != (void *)0x0) {
          uVar5 = psVar4[3];
          local_20 = pCVar3;
          do {
            local_14 = 0;
            if (uVar5 != 0) {
              do {
                local_10 = 0;
                if ((short)uVar8 != 0) {
                  do {
                    *(undefined4 *)local_20->pad_0x0 =
                         *(undefined4 *)
                          (param_1->pad_0x0 +
                          ((uVar8 * (int)local_18 + local_10) * (uint)(ushort)psVar4[3] + local_14)
                          * 4);
                    local_20 = (CConstant *)(local_20->pad_0x0 + 4);
                    uVar8 = (uint)(ushort)psVar4[2];
                    local_10 = local_10 + 1;
                  } while (local_10 < uVar8);
                }
                uVar5 = psVar4[3];
                local_14 = local_14 + 1;
              } while (local_14 < uVar5);
            }
            local_18 = (void *)((int)local_18 + 1);
          } while (local_18 < local_c);
        }
        param_1 = pCVar3;
        goto LAB_10177310;
      }
      uVar8 = (uint)(ushort)psVar4[3] * (uint)(ushort)psVar4[2];
    }
    local_c = (void *)(uint)(ushort)psVar4[4];
    if ((void *)((uint)param_2 / uVar8) <= (void *)(uint)(ushort)psVar4[4]) {
      local_c = (void *)((uint)param_2 / uVar8);
    }
  }
LAB_10177310:
  sVar1 = psVar4[1];
  if (sVar1 != 2) {
    iVar13 = *(int *)(in_ECX + 0x34) * (int)local_c;
    if (sVar1 == 1) {
      if (iVar13 != 0) {
        pCVar10 = pCVar3;
        do {
          *(uint *)pCVar10->pad_0x0 =
               (uint)(*(int *)(((int)param_1 - (int)pCVar3) + (int)pCVar10) != 0);
          pCVar10 = (CConstant *)(pCVar10->pad_0x0 + 4);
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
    }
    else if (((sVar1 != 2) && (sVar1 == 3)) && (iVar13 != 0)) {
      pCVar10 = pCVar3;
      do {
        *(float *)pCVar10->pad_0x0 = (float)*(int *)(((int)param_1 - (int)pCVar3) + (int)pCVar10);
        pCVar10 = (CConstant *)(pCVar10->pad_0x0 + 4);
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    param_1 = pCVar3;
  }
  if (*(short *)(in_ECX + 8) != 0) {
    if (*psVar4 == 3) {
      uVar5 = psVar4[2];
      uVar2 = psVar4[3];
    }
    else {
      uVar5 = psVar4[3];
      uVar2 = psVar4[2];
    }
    uVar8 = (uint)uVar5;
    if ((uVar5 & 3) != 0) {
      ppiVar14 = &`public:_static_long___stdcall_D3DXShader::SetTyped<2,3,4,4,1>::Set(SetTyped<2,3,4,4,1>::CConstant*,void_const*,void_const*,unsigned_int,unsigned_int)'
                  ::M::pDefInt4;
      if (*(short *)(in_ECX + 8) != 1) {
        ppiVar14 = (int **)&`public:_static_long___stdcall_D3DXShader::SetTyped<0,3,1,1,0>::Set(SetTyped<0,3,1,1,0>::CConstant*,void_const*,void_const*,unsigned_int,unsigned_int)'
                            ::M::pDefFloat4;
      }
      uVar6 = uVar8 + 3 & 0xfffffffc;
      iVar13 = (uint)uVar2 * (int)local_c;
      if (iVar13 != 0) {
        local_14 = uVar8 * iVar13;
        local_18 = (void *)(iVar13 * uVar6);
        puVar11 = (undefined4 *)(pCVar3->pad_0x0 + (iVar13 + 1) * uVar6 * 4);
        do {
          puVar11 = puVar11 + -uVar6;
          iVar13 = iVar13 + -1;
          local_18 = (void *)((int)local_18 - uVar6);
          local_14 = local_14 - uVar8;
          if (uVar8 < uVar6) {
            puVar15 = puVar11;
            uVar16 = uVar6;
            do {
              uVar16 = uVar16 - 1;
              puVar15 = puVar15 + -1;
              *puVar15 = ppiVar14[uVar16 & 3];
            } while (uVar8 < uVar16);
          }
          if (uVar8 != 0) {
            puVar17 = (undefined4 *)((int)pCVar3 + (uVar8 + (int)local_18) * 4);
            puVar15 = (undefined4 *)((int)param_1 + (local_14 + uVar8) * 4);
            uVar16 = uVar8;
            do {
              puVar15 = puVar15 + -1;
              puVar17 = puVar17 + -1;
              *puVar17 = *puVar15;
              uVar16 = uVar16 - 1;
            } while (uVar16 != 0);
          }
        } while (iVar13 != 0);
      }
    }
  }
  this = *(CNodeVariable **)(in_ECX + 0x1c);
  CNodeVariable::Print(this);
  iVar12 = (*(code *)this)();
  iVar13 = 0;
  if (iVar12 < 0) {
    iVar13 = iVar12;
  }
  return iVar13;
}

