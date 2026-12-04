// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBasePrivate
#include "../compat.h"

// ==========================================================================
// HSLToGdiplusArgb
// Address: 1006db62   Size: 67 bytes
// Mangled: ?HSLToGdiplusArgb@UIBasePrivate@@YGKEEE@Z
// ==========================================================================
/* unsigned long __stdcall UIBasePrivate_HSLToGdiplusArgb(unsigned char,unsigned char,unsigned__char) */

ulong UIBasePrivate_HSLToGdiplusArgb(uchar param_1,uchar param_2,uchar param_3)

{
  ulong uVar1;
  ulong unaff_ESI;
  
  uVar1 = UIBase_HslToRgb(unaff_ESI);
  return uVar1 >> 0x10 & 0xff | ((uVar1 & 0xff | 0xffffff00) << 8 | (uVar1 & 0xffff) >> 8) << 8;
}

// ==========================================================================
// UIBasePrivate__GetGelcapColors
// Address: 1006dbab   Size: 399 bytes
// Mangled: ?GetGelcapColors@UIBasePrivate@@YGXKKNPAK000@Z
// ==========================================================================
/* void __stdcall UIBasePrivate_GetGelcapColors(unsigned long,unsigned long,double,unsigned long
   *,unsigned long *,unsigned long *,unsigned long *) */

void UIBasePrivate_GetGelcapColors
               (ulong param_1,ulong param_2,double param_3,ulong *param_4,ulong *param_5,
               ulong *param_6,ulong *param_7)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  byte bVar4;
  undefined4 in_ECX;
  int iVar5;
  uint in_EDX;
  uint uVar6;
  uchar unaff_SI;
  uchar unaff_DI;
  double dVar7;
  double dVar8;
  double dVar9;
  
  iVar5 = (int)((1.1 - (double)CONCAT44(param_5,param_4)) * 200.0);
  uVar2 = (uint)((double)(in_EDX >> 0x10 & 0xff) * (double)CONCAT44(param_5,param_4));
  bVar1 = (byte)uVar2;
  if (((byte)((uint)in_ECX >> 0x10) < (byte)(in_EDX >> 0x10)) &&
     (bVar4 = (byte)iVar5, bVar4 <= bVar1)) {
    uVar6 = (uint)(byte)(bVar1 - bVar4);
  }
  else {
    uVar6 = iVar5 + uVar2;
  }
  uVar3 = HSLToGdiplusArgb(bVar1,unaff_DI,unaff_SI);
  dVar7 = 0.7;
  *(ulong *)param_1 = uVar3;
  dVar9 = (double)(uVar2 & 0xff);
  dVar8 = (double)(uVar6 & 0xff);
  uVar3 = HSLToGdiplusArgb((uchar)(int)(dVar9 * 0.7 + dVar8 * 0.3),unaff_DI,unaff_SI);
  *(ulong *)param_2 = uVar3;
  uVar3 = HSLToGdiplusArgb((uchar)(int)(dVar9 * 0.30000000000000004 + dVar8 * dVar7),unaff_DI,
                           unaff_SI);
  *GhidraSub(&(param_3), 0, 4) = uVar3;
  uVar3 = HSLToGdiplusArgb((uchar)uVar6,unaff_DI,unaff_SI);
  *GhidraSub(&(param_3), 4, 4) = uVar3;
  return;
}

// ==========================================================================
// UIBasePrivate__DrawArrow
// Address: 1006dd40   Size: 418 bytes
// Mangled: ?DrawArrow@UIBasePrivate@@YGXPAVGraphics@Gdiplus@@KABUtagRECT@@_N@Z
// ==========================================================================
/* void __stdcall UIBasePrivate_DrawArrow(class Graphics *,unsigned long,struct tagRECT
   const &,bool) */

void UIBasePrivate_DrawArrow(Graphics *param_1,ulong param_2,tagRECT *param_3,bool param_4)

{
  Graphics *pGVar1;
  uint uVar2;
  int iVar3;
  undefined4 in_EDX;
  int iVar4;
  Point *self;
  SolidBrush local_58;
  uint local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 *local_34;
  Graphics *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_100941c8;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  uVar2 = (*(int *)(param_1 + 8) - *(int *)param_1) / 2;
  local_48 = uVar2 - 1;
  if ((uVar2 & 1) != 0) {
    local_48 = uVar2;
  }
  local_38 = *(int *)(param_1 + 4);
  GhidraSub(&(local_58), 12, 4) = (int)(local_48 + 1) / 2;
  uVar2 = (*(int *)(param_1 + 0xc) - GhidraSub(&(local_58), 12, 4)) - local_38;
  local_44 = (int)((*(int *)(param_1 + 8) - *(int *)param_1) - local_48) / 2 + *(int *)param_1;
  if (((uVar2 & 1) == 0) || ((char)param_2 != '\0')) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  self = (Point *)&local_2c;
  iVar3 = (int)uVar2 / 2 + local_38 + iVar3;
  iVar4 = 3;
  local_40 = in_EDX;
  do {
    Gdiplus_Point_Point(self);
    pGVar1 = local_30;
    self = self + 8;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_24 = (int)local_48 / 2 + local_44;
  local_2c = local_44;
  local_1c = local_44 + -1 + local_48;
  local_20 = GhidraSub(&(local_58), 12, 4) + -1;
  local_28 = 0;
  if ((char)param_2 != '\0') {
    local_28 = local_20;
  }
  local_28 = local_28 + iVar3;
  if ((char)param_2 != '\0') {
    local_20 = 0;
  }
  local_20 = local_20 + iVar3;
  local_18 = local_28;
  GdipUtil_SetSmoothingModeAndRestore_SetSmoothingModeAndRestore
            ((SetSmoothingModeAndRestore *)&local_34,local_30,4);
  Gdiplus_SolidBrush_SolidBrush(&local_58,(Color *)&local_40);
  if ((int)local_58.field_0x8 == 0) {
    iVar3 = GdipFillPolygonI(*(undefined4 *)pGVar1,GhidraSub(&(local_58), 4, 4),&local_2c,3,0);
    if (iVar3 != 0) {
      *(int *)(pGVar1 + 4) = iVar3;
    }
    local_3c = 0;
    iVar3 = GdipCreatePen1(local_40,0x3f800000,0,&local_3c);
    local_38 = 0;
    if (iVar3 == 0) {
      iVar3 = GdipDrawPolygonI(*(undefined4 *)pGVar1,local_3c,&local_2c,3);
      if (iVar3 != 0) {
        *(int *)(pGVar1 + 4) = iVar3;
      }
    }
    GdipDeletePen(local_3c);
  }
  GdipDeleteBrush(GhidraSub(&(local_58), 4, 4));
  iVar3 = GdipSetSmoothingMode(*local_34,local_30);
  if (iVar3 != 0) {
    local_34[1] = iVar3;
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// UIBasePrivate__HueToColor
// Address: 10070af5   Size: 115 bytes
// ==========================================================================
uint __fastcall UIBasePrivate_HueToColor(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_3 < 0) {
    param_3 = param_3 + 0xff;
  }
  else if (0xff < param_3) {
    param_3 = param_3 + -0xff;
  }
  if (param_3 * 2 < 0x100) {
    if (0xff < param_3 * 6) goto LAB_10070b52;
    iVar2 = (param_2 - param_1) * param_3;
  }
  else {
    if (0x1fe < param_3 * 3) {
      param_2 = param_1;
      goto LAB_10070b52;
    }
    iVar2 = (0xaa - param_3) * (param_2 - param_1);
  }
  param_2 = param_1 + iVar2 / 0x2b;
LAB_10070b52:
  if (0xff < (int)param_2) {
    param_2 = 0xff;
  }
  uVar1 = param_2 & 0xff;
  if ((int)param_2 < 0) {
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// MixBitsOldFasioned
// Address: 1008a260   Size: 266 bytes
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
// MixBitsSSE2
// Address: 1008a370   Size: 446 bytes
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
// UIBasePrivate__MixBitsProxy
// Address: 1008a540   Size: 77 bytes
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
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)param_2);
  (*pcVar2)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}

