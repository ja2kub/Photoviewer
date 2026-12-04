// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::SetTyped<0,0,1,1,0>
#include "../types.h"

// ==========================================================================
// D3DXShader::SetTyped<0,0,1,1,0>::Set
// Address: 10177866   Size: 767 bytes
// Mangled: ?Set@?$SetTyped@$0A@$0A@$00$00$0A@@D3DXShader@@SGJPAVCConstant@2@PBX1II@Z
// ==========================================================================
/* public: static long __stdcall D3DXShader::SetTyped<0,0,1,1,0>::Set(class D3DXShader::CConstant
   *,void const *,void const *,unsigned int,unsigned int) */

long D3DXShader::SetTyped<0,0,1,1,0>::Set
               (CConstant *param_1,void *param_2,void *param_3,uint param_4,uint param_5)

{
  short sVar1;
  ushort uVar2;
  short *psVar3;
  CConstant *pCVar4;
  CNodeVariable *this;
  ushort uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  void *pvVar9;
  int **ppiVar10;
  undefined4 *puVar11;
  int in_ECX;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint unaff_ESI;
  uint unaff_EDI;
  int iVar16;
  CConstant *local_18;
  void *local_10;
  void *local_c;
  
  psVar3 = *(short **)(in_ECX + 0x18);
  pCVar4 = *(CConstant **)(in_ECX + 0x20);
  sVar1 = *psVar3;
  if (sVar1 == 0) {
    local_c = param_2;
    if ((void *)(uint)(ushort)psVar3[4] < param_2) {
      local_c = (void *)(uint)(ushort)psVar3[4];
    }
  }
  else {
    if (sVar1 == 1) {
      uVar8 = (uint)(ushort)psVar3[3];
    }
    else {
      if (sVar1 != 2) {
        if (sVar1 != 3) {
          if (sVar1 != 5) {
            return -0x7fffbfff;
          }
          uVar6 = (uint)param_2 / *(uint *)(in_ECX + 0x34);
          uVar8 = (uint)(ushort)psVar3[4];
          if (uVar6 <= (ushort)psVar3[4]) {
            uVar8 = uVar6;
          }
          local_10 = (void *)0x0;
          if (uVar8 != 0) {
            do {
              uVar6 = 0;
              if (psVar3[5] != 0) {
                do {
                  iVar12 = *(int *)(*(int *)(in_ECX + 0x38) + uVar6 * 4);
                  lVar7 = Set(param_1,*(void **)(iVar12 + 0x30),(void *)0x0,unaff_EDI,unaff_ESI);
                  if (lVar7 < 0) {
                    return lVar7;
                  }
                  uVar6 = uVar6 + 1;
                  param_1 = (CConstant *)(param_1->pad_0x0 + *(int *)(iVar12 + 0x30) * 4);
                } while (uVar6 < (ushort)psVar3[5]);
              }
              local_10 = (void *)((int)local_10 + 1);
            } while (local_10 < uVar8);
          }
          return 0;
        }
        uVar8 = (uint)(ushort)psVar3[2];
        uVar6 = (uint)(ushort)psVar3[3];
        pvVar9 = (void *)((uint)param_2 / (uVar8 * uVar6));
        local_c = (void *)(uint)(ushort)psVar3[4];
        if (pvVar9 <= (void *)(uint)(ushort)psVar3[4]) {
          local_c = pvVar9;
        }
        local_10 = (void *)0x0;
        if (local_c != (void *)0x0) {
          local_18 = pCVar4;
          do {
            uVar15 = 0;
            if ((short)uVar6 != 0) {
              do {
                uVar6 = 0;
                if ((short)uVar8 != 0) {
                  do {
                    *(undefined4 *)local_18->pad_0x0 =
                         *(undefined4 *)
                          (param_1->pad_0x0 +
                          ((uVar8 * (int)local_10 + uVar6) * (uint)(ushort)psVar3[3] + uVar15) * 4);
                    local_18 = (CConstant *)(local_18->pad_0x0 + 4);
                    uVar6 = uVar6 + 1;
                    uVar8 = (uint)(ushort)psVar3[2];
                  } while (uVar6 < uVar8);
                }
                uVar6 = (uint)(ushort)psVar3[3];
                uVar15 = uVar15 + 1;
              } while (uVar15 < uVar6);
            }
            local_10 = (void *)((int)local_10 + 1);
          } while (local_10 < local_c);
        }
        param_1 = pCVar4;
        goto LAB_10177a11;
      }
      uVar8 = (uint)(ushort)psVar3[3] * (uint)(ushort)psVar3[2];
    }
    local_c = (void *)(uint)(ushort)psVar3[4];
    if ((void *)((uint)param_2 / uVar8) <= (void *)(uint)(ushort)psVar3[4]) {
      local_c = (void *)((uint)param_2 / uVar8);
    }
  }
LAB_10177a11:
  if (*(short *)(in_ECX + 8) != 0) {
    if (*psVar3 == 3) {
      uVar2 = psVar3[3];
      uVar5 = psVar3[2];
    }
    else {
      uVar5 = psVar3[3];
      uVar2 = psVar3[2];
    }
    local_18 = (CConstant *)(uint)uVar2;
    uVar8 = (uint)uVar5;
    if ((uVar5 & 3) != 0) {
      ppiVar10 = &`public:_static_long___stdcall_D3DXShader::SetTyped<2,3,4,4,1>::Set(SetTyped<2,3,4,4,1>::CConstant*,void_const*,void_const*,unsigned_int,unsigned_int)'
                  ::M::pDefInt4;
      if (*(short *)(in_ECX + 8) != 1) {
        ppiVar10 = (int **)&`public:_static_long___stdcall_D3DXShader::SetTyped<0,3,1,1,0>::Set(SetTyped<0,3,1,1,0>::CConstant*,void_const*,void_const*,unsigned_int,unsigned_int)'
                            ::M::pDefFloat4;
      }
      uVar6 = uVar8 + 3 & 0xfffffffc;
      iVar12 = (int)local_18 * (int)local_c;
      if (iVar12 != 0) {
        local_10 = (void *)(iVar12 * uVar6);
        iVar16 = uVar8 * iVar12;
        puVar11 = (undefined4 *)(pCVar4->pad_0x0 + (iVar12 + 1) * uVar6 * 4);
        do {
          puVar11 = puVar11 + -uVar6;
          iVar16 = iVar16 - uVar8;
          local_10 = (void *)((int)local_10 - uVar6);
          iVar12 = iVar12 + -1;
          if (uVar8 < uVar6) {
            puVar13 = puVar11;
            uVar15 = uVar6;
            do {
              uVar15 = uVar15 - 1;
              puVar13 = puVar13 + -1;
              *puVar13 = ppiVar10[uVar15 & 3];
            } while (uVar8 < uVar15);
          }
          if (uVar8 != 0) {
            puVar14 = (undefined4 *)((int)pCVar4 + (uVar8 + (int)local_10) * 4);
            puVar13 = (undefined4 *)((int)param_1 + (iVar16 + uVar8) * 4);
            uVar15 = uVar8;
            do {
              puVar13 = puVar13 + -1;
              puVar14 = puVar14 + -1;
              *puVar14 = *puVar13;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        } while (iVar12 != 0);
      }
    }
  }
  this = *(CNodeVariable **)(in_ECX + 0x1c);
  CNodeVariable::Print(this);
  iVar16 = (*(code *)this)();
  iVar12 = 0;
  if (iVar16 < 0) {
    iVar12 = iVar16;
  }
  return iVar12;
}

