// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBasePrivate
#include "../types.h"

// ==========================================================================
// UIBasePrivate__MixBitsSSE2
// Address: 18000f890   Size: 588 bytes
// Mangled: ?MixBitsSSE2@UIBasePrivate@@YAXIPEBX0PEAXIIIII@Z
// ==========================================================================
/* void __cdecl UIBasePrivate__MixBitsSSE2(unsigned int,void const * __ptr64,void const *
   __ptr64,void * __ptr64,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int) */

void __cdecl
UIBasePrivate__MixBitsSSE2
          (uint param_1,void *param_2,void *param_3,void *param_4,uint param_5,uint param_6,
          uint param_7,uint param_8,uint param_9)

{
  byte *pbVar1;
  ushort uVar2;
  ushort uVar3;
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
  ushort *puVar18;
  ushort *puVar19;
  ulonglong uVar20;
  short sVar21;
  uint uVar22;
  ushort *puVar23;
  ushort *puVar24;
  short sVar25;
  
  if (((param_7 | param_8 | param_9) & 0xf) == 0 &&
      (((byte)param_2 | (byte)param_3 | (byte)param_4) & 0xf) == 0) {
    sVar21 = 0x100;
    if (param_1 < 0x100) {
      sVar21 = (short)param_1;
    }
    sVar25 = 0x100 - sVar21;
    uVar22 = 0;
    if (param_6 != 0) {
      do {
        puVar18 = (ushort *)((ulonglong)(uVar22 * param_7) + (longlong)param_2);
        puVar23 = (ushort *)((ulonglong)(uVar22 * param_8) + (longlong)param_3);
        puVar24 = (ushort *)((ulonglong)(uVar22 * param_9) + (longlong)param_4);
        if (param_5 >> 4 != 0) {
          uVar20 = (ulonglong)(param_5 >> 4);
          do {
            uVar17 = *puVar18;
            uVar2 = puVar18[1];
            uVar3 = puVar18[2];
            uVar4 = puVar18[3];
            uVar5 = puVar18[4];
            uVar6 = puVar18[5];
            uVar7 = puVar18[6];
            uVar8 = puVar18[7];
            puVar18 = puVar18 + 8;
            uVar9 = *puVar23;
            uVar10 = puVar23[1];
            uVar11 = puVar23[2];
            uVar12 = puVar23[3];
            uVar13 = puVar23[4];
            uVar14 = puVar23[5];
            uVar15 = puVar23[6];
            uVar16 = puVar23[7];
            puVar23 = puVar23 + 8;
            *puVar24 = (ushort)((uVar9 & 0xff) * sVar25 + (uVar17 & 0xff) * sVar21) >> 8 |
                       (uVar9 >> 8) * sVar25 + (uVar17 >> 8) * sVar21 & 0xff00;
            puVar24[1] = (ushort)((uVar10 & 0xff) * sVar25 + (uVar2 & 0xff) * sVar21) >> 8 |
                         (uVar10 >> 8) * sVar25 + (uVar2 >> 8) * sVar21 & 0xff00;
            puVar24[2] = (ushort)((uVar11 & 0xff) * sVar25 + (uVar3 & 0xff) * sVar21) >> 8 |
                         (uVar11 >> 8) * sVar25 + (uVar3 >> 8) * sVar21 & 0xff00;
            puVar24[3] = (ushort)((uVar12 & 0xff) * sVar25 + (uVar4 & 0xff) * sVar21) >> 8 |
                         (uVar12 >> 8) * sVar25 + (uVar4 >> 8) * sVar21 & 0xff00;
            puVar24[4] = (ushort)((uVar13 & 0xff) * sVar25 + (uVar5 & 0xff) * sVar21) >> 8 |
                         (uVar13 >> 8) * sVar25 + (uVar5 >> 8) * sVar21 & 0xff00;
            puVar24[5] = (ushort)((uVar14 & 0xff) * sVar25 + (uVar6 & 0xff) * sVar21) >> 8 |
                         (uVar14 >> 8) * sVar25 + (uVar6 >> 8) * sVar21 & 0xff00;
            puVar24[6] = (ushort)((uVar15 & 0xff) * sVar25 + (uVar7 & 0xff) * sVar21) >> 8 |
                         (uVar15 >> 8) * sVar25 + (uVar7 >> 8) * sVar21 & 0xff00;
            puVar24[7] = (ushort)((uVar16 & 0xff) * sVar25 + (uVar8 & 0xff) * sVar21) >> 8 |
                         (uVar16 >> 8) * sVar25 + (uVar8 >> 8) * sVar21 & 0xff00;
            puVar24 = puVar24 + 8;
            uVar20 = uVar20 - 1;
          } while (uVar20 != 0);
        }
        if ((param_5 & 0xf) != 0) {
          uVar20 = (ulonglong)(param_5 & 0xf);
          puVar19 = puVar18;
          do {
            pbVar1 = (byte *)(((longlong)puVar23 - (longlong)puVar18) + (longlong)puVar19);
            uVar17 = *puVar19;
            puVar19 = (ushort *)((longlong)puVar19 + 1);
            *(byte *)((longlong)puVar24 + (-1 - (longlong)puVar18) + (longlong)puVar19) =
                 (byte)((uint)*pbVar1 * (int)sVar25 + (uint)(byte)uVar17 * (int)sVar21 >> 8);
            uVar20 = uVar20 - 1;
          } while (uVar20 != 0);
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 < param_6);
    }
  }
  else {
    MixBitsOldFasioned(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  return;
}

// ==========================================================================
// UIBasePrivate__EnumChildWindowsBroadcastMsgProc
// Address: 1800289e0   Size: 36 bytes
// ==========================================================================
undefined8 UIBasePrivate__EnumChildWindowsBroadcastMsgProc(HWND param_1,UINT *param_2)

{
  SendMessageW(param_1,*param_2,*(WPARAM *)(param_2 + 2),*(LPARAM *)(param_2 + 4));
  return 1;
}

// ==========================================================================
// UIBasePrivate__MixBitsOldFasioned
// Address: 180084380   Size: 296 bytes
// Mangled: ?MixBitsOldFasioned@UIBasePrivate@@YAXIPEBX0PEAXIIIII@Z
// ==========================================================================
/* void __cdecl UIBasePrivate__MixBitsOldFasioned(unsigned int,void const * __ptr64,void const *
   __ptr64,void * __ptr64,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int) */

void __cdecl
UIBasePrivate__MixBitsOldFasioned
          (uint param_1,void *param_2,void *param_3,void *param_4,uint param_5,uint param_6,
          uint param_7,uint param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  longlong lVar5;
  int iVar6;
  uint *puVar7;
  longlong lVar8;
  uint *puVar9;
  uint uVar10;
  ulonglong uVar11;
  
  if (0xff < param_1) {
    param_1 = 0x100;
  }
  iVar6 = 0x100 - param_1;
  uVar10 = 0;
  if (param_6 != 0) {
    do {
      puVar9 = (uint *)((ulonglong)(uVar10 * param_7) + (longlong)param_2);
      puVar4 = (uint *)((ulonglong)(uVar10 * param_8) + (longlong)param_3);
      puVar7 = (uint *)((ulonglong)(uVar10 * param_9) + (longlong)param_4);
      if (param_5 >> 2 != 0) {
        uVar11 = (ulonglong)(param_5 >> 2);
        do {
          uVar1 = *puVar9;
          uVar2 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar9 = puVar9 + 1;
          uVar3 = (uVar2 >> 8 & 0xff00ff) * iVar6 + (uVar1 >> 8 & 0xff00ff) * param_1;
          *puVar7 = ((uVar1 & 0xff00ff) * param_1 + (uVar2 & 0xff00ff) * iVar6 >> 8 ^ uVar3) &
                    0xff00ff ^ uVar3;
          puVar7 = puVar7 + 1;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      if ((param_5 & 3) != 0) {
        lVar5 = (longlong)puVar4 - (longlong)puVar9;
        uVar11 = (ulonglong)(param_5 & 3);
        lVar8 = (longlong)puVar7 - (longlong)puVar9;
        do {
          *(byte *)(lVar8 + (longlong)puVar9) =
               (byte)((uint)*(byte *)(lVar5 + (longlong)puVar9) * iVar6 + (byte)*puVar9 * param_1 >>
                     8);
          puVar9 = (uint *)((longlong)puVar9 + 1);
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < param_6);
  }
  return;
}

// ==========================================================================
// UIBasePrivate__MixBitsProxy
// Address: 1800844b0   Size: 172 bytes
// Mangled: ?MixBitsProxy@UIBasePrivate@@YAXIPEBX0PEAXIIIII@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl UIBasePrivate__MixBitsProxy(unsigned int,void const * __ptr64,void const *
   __ptr64,void * __ptr64,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int) */

void __cdecl
UIBasePrivate__MixBitsProxy
          (uint param_1,void *param_2,void *param_3,void *param_4,uint param_5,uint param_6,
          uint param_7,uint param_8,uint param_9)

{
  BOOL BVar1;
  code *pcVar2;
  
  BVar1 = IsProcessorFeaturePresent(10);
  pcVar2 = (code *)UIBasePrivate__MixBitsSSE2;
  if (BVar1 == 0) {
    pcVar2 = (code *)(MixBitsOldFasioned);
  }
  g_pfnMixBits = pcVar2;
  (((code *)pcVar2))(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}

