// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBasePrivate
#include "../compat.h"

// ==========================================================================
// GhidraStatic_UIBasePrivate_EnumChildWindowsBroadcastMsgProc
// Address: 1006a660   Size: 32 bytes
// ==========================================================================
undefined4 UIBasePrivate_EnumChildWindowsBroadcastMsgProc(HWND param_1,UINT *param_2)

{
  SendMessageW(param_1,*param_2,param_2[1],param_2[2]);
  return 1;
}

// ==========================================================================
// UIBasePrivate::MixBitsOldFasioned
// Address: 10079ca0   Size: 266 bytes
// Mangled: ?MixBitsOldFasioned@UIBasePrivate@@YGXIPBX0PAXIIIII@Z
// ==========================================================================
/* void __stdcall UIBasePrivate_MixBitsOldFasioned(unsigned int,void const *,void const *,void
   *,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int) */

void UIBasePrivate_MixBitsOldFasioned
               (uint param_1,void *param_2,void *param_3,void *param_4,uint param_5,uint param_6,
               uint param_7,uint param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint local_14;
  uint local_10;
  uint *local_8;
  
  uVar5 = 0x100;
  if (param_1 < 0x100) {
    uVar5 = param_1;
  }
  iVar9 = 0x100 - uVar5;
  for (; param_6 != 0; param_6 = param_6 - 1) {
    local_8 = param_4;
    puVar6 = param_2;
    puVar7 = param_3;
    if (param_5 >> 2 != 0) {
      local_10 = param_5 >> 2;
      do {
        uVar1 = *puVar7;
        puVar7 = puVar7 + 1;
        uVar2 = *puVar6;
        puVar6 = puVar6 + 1;
        uVar3 = (uVar1 >> 8 & 0xff00ff) * iVar9 + (uVar2 >> 8 & 0xff00ff) * uVar5;
        *local_8 = ((uVar2 & 0xff00ff) * uVar5 + (uVar1 & 0xff00ff) * iVar9 >> 8 ^ uVar3) & 0xff00ff
                   ^ uVar3;
        local_8 = local_8 + 1;
        local_10 = local_10 - 1;
      } while (local_10 != 0);
    }
    if ((param_5 & 3) != 0) {
      iVar8 = (int)puVar7 - (int)puVar6;
      iVar4 = (int)local_8 - (int)puVar6;
      local_14 = param_5 & 3;
      do {
        *(byte *)(iVar4 + (int)puVar6) =
             (byte)((uint)*(byte *)(iVar8 + (int)puVar6) * iVar9 + (byte)*puVar6 * uVar5 >> 8);
        puVar6 = (uint *)((int)puVar6 + 1);
        local_14 = local_14 - 1;
      } while (local_14 != 0);
    }
    param_2 = (void *)((int)param_2 + param_7);
    param_3 = (void *)((int)param_3 + param_8);
    param_4 = (void *)((int)param_4 + param_9);
  }
  return;
}

// ==========================================================================
// UIBasePrivate::MixBitsSSE2
// Address: 10079db0   Size: 446 bytes
// Mangled: ?MixBitsSSE2@UIBasePrivate@@YGXIPBX0PAXIIIII@Z
// ==========================================================================
/* void __stdcall UIBasePrivate_MixBitsSSE2(unsigned int,void const *,void const *,void *,unsigned
   int,unsigned int,unsigned int,unsigned int,unsigned int) */

void UIBasePrivate_MixBitsSSE2
               (uint param_1,void *param_2,void *param_3,void *param_4,uint param_5,uint param_6,
               uint param_7,uint param_8,uint param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort *puVar20;
  short sVar21;
  ushort *puVar22;
  int iVar23;
  short sVar24;
  uint uVar25;
  ushort *local_30;
  ushort *local_2c;
  uint local_20;
  
  if ((((uint)param_2 | (uint)param_3 | (uint)param_4 | param_7 | param_8 | param_9) & 0xf) == 0) {
    sVar24 = 0x100;
    if (param_1 < 0x100) {
      sVar24 = (short)param_1;
    }
    sVar21 = 0x100 - sVar24;
    local_20 = param_6;
    if (param_6 != 0) {
      do {
        puVar22 = param_3;
        local_30 = param_4;
        local_2c = param_2;
        if (param_5 >> 4 != 0) {
          puVar20 = param_2;
          local_2c = (ushort *)(param_5 >> 4);
          do {
            uVar4 = *puVar20;
            uVar5 = puVar20[1];
            uVar6 = puVar20[2];
            uVar7 = puVar20[3];
            uVar8 = puVar20[4];
            uVar9 = puVar20[5];
            uVar10 = puVar20[6];
            uVar11 = puVar20[7];
            puVar20 = puVar20 + 8;
            uVar12 = *puVar22;
            uVar13 = puVar22[1];
            uVar14 = puVar22[2];
            uVar15 = puVar22[3];
            uVar16 = puVar22[4];
            uVar17 = puVar22[5];
            uVar18 = puVar22[6];
            uVar19 = puVar22[7];
            puVar22 = puVar22 + 8;
            uVar25 = CONCAT22((uVar15 >> 8) * sVar21 + (uVar7 >> 8) * sVar24,
                              (uVar14 >> 8) * sVar21 + (uVar6 >> 8) * sVar24) & 0xff00ff00;
            uVar2 = CONCAT22((uVar17 >> 8) * sVar21 + (uVar9 >> 8) * sVar24,
                             (uVar16 >> 8) * sVar21 + (uVar8 >> 8) * sVar24) & 0xff00ff00;
            uVar3 = CONCAT22((uVar19 >> 8) * sVar21 + (uVar11 >> 8) * sVar24,
                             (uVar18 >> 8) * sVar21 + (uVar10 >> 8) * sVar24) & 0xff00ff00;
            *local_30 = (ushort)((uVar12 & 0xff) * sVar21 + (uVar4 & 0xff) * sVar24) >> 8 |
                        (uVar12 >> 8) * sVar21 + (uVar4 >> 8) * sVar24 & 0xff00;
            local_30[1] = (ushort)((uVar13 & 0xff) * sVar21 + (uVar5 & 0xff) * sVar24) >> 8 |
                          (uVar13 >> 8) * sVar21 + (uVar5 >> 8) * sVar24 & 0xff00;
            local_30[2] = (ushort)((uVar14 & 0xff) * sVar21 + (uVar6 & 0xff) * sVar24) >> 8 |
                          (ushort)uVar25;
            local_30[3] = (ushort)((uVar15 & 0xff) * sVar21 + (uVar7 & 0xff) * sVar24) >> 8 |
                          (ushort)(uVar25 >> 0x10);
            local_30[4] = (ushort)((uVar16 & 0xff) * sVar21 + (uVar8 & 0xff) * sVar24) >> 8 |
                          (ushort)uVar2;
            local_30[5] = (ushort)((uVar17 & 0xff) * sVar21 + (uVar9 & 0xff) * sVar24) >> 8 |
                          (ushort)(uVar2 >> 0x10);
            local_30[6] = (ushort)((uVar18 & 0xff) * sVar21 + (uVar10 & 0xff) * sVar24) >> 8 |
                          (ushort)uVar3;
            local_30[7] = (ushort)((uVar19 & 0xff) * sVar21 + (uVar11 & 0xff) * sVar24) >> 8 |
                          (ushort)(uVar3 >> 0x10);
            local_30 = local_30 + 8;
            local_2c = (ushort *)((int)local_2c - 1);
          } while (local_2c != (ushort *)0x0);
          local_2c = puVar20;
        }
        if ((param_5 & 0xf) != 0) {
          iVar23 = (int)puVar22 - (int)local_2c;
          iVar1 = (int)local_30 - (int)local_2c;
          uVar25 = param_5 & 0xf;
          do {
            *(byte *)(iVar1 + (int)local_2c) =
                 (byte)((uint)*(byte *)(iVar23 + (int)local_2c) * (int)sVar21 +
                        (uint)(byte)*local_2c * (int)sVar24 >> 8);
            local_2c = (ushort *)((int)local_2c + 1);
            uVar25 = uVar25 - 1;
          } while (uVar25 != 0);
        }
        param_2 = (void *)((int)param_2 + param_7);
        param_3 = (void *)((int)param_3 + param_8);
        param_4 = (void *)((int)param_4 + param_9);
        local_20 = local_20 - 1;
      } while (local_20 != 0);
    }
  }
  else {
    MixBitsOldFasioned(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  return;
}

// ==========================================================================
// UIBasePrivate::MixBitsProxy
// Address: 10079f80   Size: 77 bytes
// Mangled: ?MixBitsProxy@UIBasePrivate@@YGXIPBX0PAXIIIII@Z
// ==========================================================================
/* void __stdcall UIBasePrivate_MixBitsProxy(unsigned int,void const *,void const *,void *,unsigned
   int,unsigned int,unsigned int,unsigned int,unsigned int) */

void UIBasePrivate_MixBitsProxy
               (uint param_1,void *param_2,void *param_3,void *param_4,uint param_5,uint param_6,
               uint param_7,uint param_8,uint param_9)

{
  BOOL BVar1;
  code *pcVar2;
  
  BVar1 = IsProcessorFeaturePresent(10);
  pcVar2 = MixBitsSSE2;
  if (BVar1 == 0) {
    pcVar2 = (long long unsigned int (**)(...))(MixBitsOldFasioned);
  }
  g_pfnMixBits = pcVar2;
  __empty_global_delete();
  (*pcVar2)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}


