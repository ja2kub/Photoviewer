// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::SetTyped<0,3,1,1,0>
#include "../types.h"

// ==========================================================================
// D3DXShader::SetTyped<0,3,1,1,0>::Set
// Address: 10176d72   Size: 964 bytes
// Mangled: ?Set@?$SetTyped@$0A@$02$00$00$0A@@D3DXShader@@SGJPAVCConstant@2@PBX1II@Z
// ==========================================================================
/* public: static long __stdcall D3DXShader::SetTyped<0,3,1,1,0>::Set(class D3DXShader::CConstant
   *,void const *,void const *,unsigned int,unsigned int) */

long D3DXShader::SetTyped<0,3,1,1,0>::Set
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
  undefined4 *puVar10;
  int iVar11;
  int in_ECX;
  int iVar12;
  int **ppiVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint unaff_ESI;
  CConstant *pCVar16;
  undefined4 *puVar17;
  uint unaff_EDI;
  CConstant *local_20;
  void *local_1c;
  uint local_18;
  uint local_14;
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
          local_18 = 0;
          if (uVar8 != 0) {
            do {
              local_1c = (void *)0x0;
              if (psVar4[5] != 0) {
                do {
                  iVar12 = *(int *)(*(int *)(in_ECX + 0x38) + (int)local_1c * 4);
                  lVar7 = Set(param_1,*(void **)(iVar12 + 0x30),(void *)0x0,unaff_EDI,unaff_ESI);
                  if (lVar7 < 0) {
                    return lVar7;
                  }
                  local_1c = (void *)((int)local_1c + 1);
                  param_1 = (CConstant *)(param_1->pad_0x0 + *(int *)(iVar12 + 0x30) * 4);
                } while (local_1c < (uint)(ushort)psVar4[5]);
              }
              local_18 = local_18 + 1;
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
        local_1c = (void *)0x0;
        if (local_c != (void *)0x0) {
          uVar5 = psVar4[3];
          local_20 = pCVar3;
          do {
            local_18 = 0;
            if (uVar5 != 0) {
              do {
                local_14 = 0;
                if ((short)uVar8 != 0) {
                  do {
                    *(undefined4 *)local_20->pad_0x0 =
                         *(undefined4 *)
                          (param_1->pad_0x0 +
                          ((uVar8 * (int)local_1c + local_14) * (uint)(ushort)psVar4[3] + local_18)
                          * 4);
                    local_20 = (CConstant *)(local_20->pad_0x0 + 4);
                    uVar8 = (uint)(ushort)psVar4[2];
                    local_14 = local_14 + 1;
                  } while (local_14 < uVar8);
                }
                uVar5 = psVar4[3];
                local_18 = local_18 + 1;
              } while (local_18 < uVar5);
            }
            local_1c = (void *)((int)local_1c + 1);
          } while (local_1c < local_c);
        }
        param_1 = pCVar3;
        goto LAB_10176f46;
      }
      uVar8 = (uint)(ushort)psVar4[3] * (uint)(ushort)psVar4[2];
    }
    local_c = (void *)(uint)(ushort)psVar4[4];
    if ((void *)((uint)param_2 / uVar8) <= (void *)(uint)(ushort)psVar4[4]) {
      local_c = (void *)((uint)param_2 / uVar8);
    }
  }
LAB_10176f46:
  sVar1 = psVar4[1];
  if (sVar1 != 3) {
    iVar12 = *(int *)(in_ECX + 0x34) * (int)local_c;
    if (sVar1 == 1) {
      if (iVar12 != 0) {
        pCVar16 = pCVar3;
        do {
          *(uint *)pCVar16->pad_0x0 =
               (uint)(*(float *)(((int)param_1 - (int)pCVar3) + (int)pCVar16) != 0.0);
          pCVar16 = (CConstant *)(pCVar16->pad_0x0 + 4);
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
      }
    }
    else if ((sVar1 == 2) && (iVar12 != 0)) {
      pCVar16 = pCVar3;
      do {
        *(int *)pCVar16->pad_0x0 =
             (int)ROUND(*(float *)(((int)param_1 - (int)pCVar3) + (int)pCVar16));
        pCVar16 = (CConstant *)(pCVar16->pad_0x0 + 4);
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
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
      ppiVar13 = &`public:_static_long___stdcall_D3DXShader::SetTyped<2,3,4,4,1>::Set(SetTyped<2,3,4,4,1>::CConstant*,void_const*,void_const*,unsigned_int,unsigned_int)'
                  ::M::pDefInt4;
      if (*(short *)(in_ECX + 8) != 1) {
        ppiVar13 = (int **)&`public:_static_long___stdcall_D3DXShader::SetTyped<0,3,1,1,0>::Set(SetTyped<0,3,1,1,0>::CConstant*,void_const*,void_const*,unsigned_int,unsigned_int)'
                            ::M::pDefFloat4;
      }
      uVar6 = uVar8 + 3 & 0xfffffffc;
      iVar12 = (uint)uVar2 * (int)local_c;
      if (iVar12 != 0) {
        local_18 = uVar8 * iVar12;
        local_1c = (void *)(iVar12 * uVar6);
        puVar10 = (undefined4 *)(pCVar3->pad_0x0 + (iVar12 + 1) * uVar6 * 4);
        do {
          puVar10 = puVar10 + -uVar6;
          iVar12 = iVar12 + -1;
          local_1c = (void *)((int)local_1c - uVar6);
          local_18 = local_18 - uVar8;
          if (uVar8 < uVar6) {
            puVar14 = puVar10;
            uVar15 = uVar6;
            do {
              uVar15 = uVar15 - 1;
              puVar14 = puVar14 + -1;
              *puVar14 = ppiVar13[uVar15 & 3];
            } while (uVar8 < uVar15);
          }
          if (uVar8 != 0) {
            puVar17 = (undefined4 *)((int)pCVar3 + (uVar8 + (int)local_1c) * 4);
            puVar14 = (undefined4 *)((int)param_1 + (local_18 + uVar8) * 4);
            uVar15 = uVar8;
            do {
              puVar14 = puVar14 + -1;
              puVar17 = puVar17 + -1;
              *puVar17 = *puVar14;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        } while (iVar12 != 0);
      }
    }
  }
  this = *(CNodeVariable **)(in_ECX + 0x1c);
  CNodeVariable::Print(this);
  iVar11 = (*(code *)this)();
  iVar12 = 0;
  if (iVar11 < 0) {
    iVar12 = iVar11;
  }
  return iVar12;
}

