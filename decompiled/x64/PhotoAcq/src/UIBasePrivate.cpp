// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBasePrivate
#include "../types.h"

// ==========================================================================
// UIBasePrivate::DrawArrow
// Address: 18006dd04   Size: 496 bytes
// Mangled: ?DrawArrow@UIBasePrivate@@YAXPEAVGraphics@Gdiplus@@KAEBUtagRECT@@_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl UIBasePrivate::DrawArrow(class Gdiplus::Graphics * __ptr64,unsigned long,struct
   tagRECT const & __ptr64,bool) */

void __cdecl UIBasePrivate::DrawArrow(Graphics *param_1,ulong param_2,tagRECT *param_3,bool param_4)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_b8 [32];
  undefined4 local_98;
  ulong local_88 [2];
  SetSmoothingModeAndRestore local_80;
  Pen local_70;
  SolidBrush local_60;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStack_b8;
  iVar6 = param_3->right - param_3->left;
  uVar1 = (longlong)iVar6 / 2;
  iVar4 = 1;
  iVar3 = (int)uVar1;
  iVar7 = iVar3 + -1;
  if ((uVar1 & 1) != 0) {
    iVar7 = iVar3;
  }
  iVar2 = (iVar7 + 1) / 2;
  uVar5 = (param_3->bottom - iVar2) - param_3->top;
  iVar3 = (iVar6 - iVar7) / 2 + param_3->left;
  if (((uVar5 & 1) == 0) || (param_4)) {
    iVar4 = 0;
  }
  iVar4 = (int)uVar5 / 2 + param_3->top + iVar4;
  _vector_constructor_iterator_(&local_48,8,3,Gdiplus::Point::Point);
  local_40 = iVar7 / 2 + iVar3;
  local_38 = iVar3 + -1 + iVar7;
  iVar2 = iVar2 + iVar4;
  local_3c = iVar4;
  local_44 = iVar2 + -1;
  if (!param_4) {
    local_3c = iVar2 + -1;
    local_44 = iVar4;
  }
  local_48 = iVar3;
  local_34 = local_44;
  GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore(&local_80,param_1,4);
  local_88[0] = param_2;
  Gdiplus::SolidBrush::SolidBrush(&local_60,(Color *)local_88);
  if ((int)local_60.field_0x10 == 0) {
    local_98 = 0;
    iVar3 = GdipFillPolygonI(*(undefined8 *)param_1->pad_0x0,local_60.field_0x8,&local_48,3);
    if (iVar3 != 0) {
      *(int *)&param_1->field_0x8 = iVar3;
    }
    local_88[0] = param_2;
    Gdiplus::Pen::Pen(&local_70,(Color *)local_88,1.0);
    iVar3 = (int)local_70.field_0x8;
    local_70.field_0x8._0_4_ = 0;
    if ((iVar3 == 0) &&
       (iVar3 = GdipDrawPolygonI(*(undefined8 *)param_1->pad_0x0,local_70.pad_0x0,&local_48,3),
       iVar3 != 0)) {
      *(int *)&param_1->field_0x8 = iVar3;
    }
    GdipDeletePen(local_70.pad_0x0);
  }
  GdipDeleteBrush(local_60.field_0x8);
  Gdiplus::Graphics::SetSmoothingMode
            ((Graphics *)local_80.pad_0x0,(SmoothingMode)local_80.field_0x8);
  return;
}

// ==========================================================================
// UIBasePrivate::GetGelcapColors
// Address: 18006defc   Size: 628 bytes
// Mangled: ?GetGelcapColors@UIBasePrivate@@YAXKKNPEAK000@Z
// ==========================================================================
/* void __cdecl UIBasePrivate::GetGelcapColors(unsigned long,unsigned long,double,unsigned long *
   __ptr64,unsigned long * __ptr64,unsigned long * __ptr64,unsigned long * __ptr64) */

void __cdecl
UIBasePrivate::GetGelcapColors
          (ulong param_1,ulong param_2,double param_3,ulong *param_4,ulong *param_5,ulong *param_6,
          ulong *param_7)

{
  uint uVar1;
  ulong uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  uVar1 = (uint)((double)(param_2 >> 0x10 & 0xff) * param_3);
  bVar7 = (byte)(param_1 >> 0x10);
  bVar3 = (byte)uVar1;
  bVar6 = (byte)(int)((1.1 - param_3) * 200.0);
  if ((bVar7 < (byte)(param_2 >> 0x10)) && (bVar6 <= bVar3)) {
    bVar6 = -bVar6;
  }
  bVar3 = bVar3 + bVar6;
  uVar1 = uVar1 & 0xff;
  uVar5 = param_1 & 0xff;
  dVar8 = (double)(param_1 >> 8 & 0xff);
  uVar4 = (int)(((double)(int)((bVar7 - uVar1) + 0xff) / 255.0) * dVar8) & 0xff;
  uVar2 = UIBase::HslToRgb(uVar4 << 8 | uVar1 << 0x10 | uVar5);
  dVar10 = 0.7;
  *param_4 = ((uVar2 & 0xff | 0xffffff00) << 8 | (uVar2 & 0xffff) >> 8) << 8 | uVar2 >> 0x10 & 0xff;
  dVar9 = (double)uVar4;
  uVar4 = (int)(((double)(int)(((uint)bVar7 - (uint)bVar3) + 0xff) / 255.0) * dVar8) & 0xff;
  dVar11 = (double)bVar3;
  dVar8 = (double)uVar4;
  uVar2 = UIBase::HslToRgb(((int)(dVar9 * 0.7 + dVar8 * 0.3) & 0xffU) << 8 |
                           ((int)((double)uVar1 * 0.7 + dVar11 * 0.3) & 0xffU) << 0x10 | uVar5);
  *param_5 = ((uVar2 & 0xff | 0xffffff00) << 8 | (uVar2 & 0xffff) >> 8) << 8 | uVar2 >> 0x10 & 0xff;
  uVar2 = UIBase::HslToRgb(((int)(dVar9 * 0.30000000000000004 + dVar8 * dVar10) & 0xffU) << 8 |
                           ((int)((double)uVar1 * 0.30000000000000004 + dVar11 * dVar10) & 0xffU) <<
                           0x10 | uVar5);
  *param_6 = ((uVar2 & 0xff | 0xffffff00) << 8 | (uVar2 & 0xffff) >> 8) << 8 | uVar2 >> 0x10 & 0xff;
  uVar2 = UIBase::HslToRgb(uVar4 << 8 | (uint)bVar3 << 0x10 | uVar5);
  *param_7 = ((uVar2 & 0xff | 0xffffff00) << 8 | (uVar2 & 0xffff) >> 8) << 8 | uVar2 >> 0x10 & 0xff;
  return;
}

// ==========================================================================
// UIBasePrivate::HueToColor
// Address: 180071748   Size: 138 bytes
// ==========================================================================
undefined8 UIBasePrivate::HueToColor(int param_1,int param_2,int param_3)

{
  ulonglong uVar1;
  int iVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  if (param_3 < 0) {
    param_3 = param_3 + 0xff;
  }
  else if (0xff < param_3) {
    param_3 = param_3 + -0xff;
  }
  uVar1 = (ulonglong)(uint)(param_3 * 3);
  if (param_3 * 2 < 0x100) {
    uVar1 = (ulonglong)(uint)(param_3 * 6);
    if (0xff < param_3 * 6) goto LAB_1800717bc;
    iVar2 = (param_2 - param_1) * param_3;
  }
  else {
    if (0x1fe < param_3 * 3) {
      param_2 = param_1;
      goto LAB_1800717bc;
    }
    iVar2 = (param_2 - param_1) * (0xaa - param_3);
  }
  uVar1 = (ulonglong)(uint)-(iVar2 >> 0x1f);
  param_2 = iVar2 / 0x2b + param_1;
LAB_1800717bc:
  if (param_2 < 0x100) {
    if (-1 < param_2) {
      uVar3 = (undefined1)param_2;
    }
  }
  else {
    uVar3 = 0xff;
  }
  return CONCAT71((int7)(uVar1 >> 8),uVar3);
}

// ==========================================================================
// UIBasePrivate::MixBitsOldFasioned
// Address: 180090200   Size: 296 bytes
// Mangled: ?MixBitsOldFasioned@UIBasePrivate@@YAXIPEBX0PEAXIIIII@Z
// ==========================================================================
/* void __cdecl UIBasePrivate::MixBitsOldFasioned(unsigned int,void const * __ptr64,void const *
   __ptr64,void * __ptr64,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int) */

void __cdecl
UIBasePrivate::MixBitsOldFasioned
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
// UIBasePrivate::MixBitsProxy
// Address: 180090330   Size: 172 bytes
// Mangled: ?MixBitsProxy@UIBasePrivate@@YAXIPEBX0PEAXIIIII@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl UIBasePrivate::MixBitsProxy(unsigned int,void const * __ptr64,void const *
   __ptr64,void * __ptr64,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int) */

void __cdecl
UIBasePrivate::MixBitsProxy
          (uint param_1,void *param_2,void *param_3,void *param_4,uint param_5,uint param_6,
          uint param_7,uint param_8,uint param_9)

{
  BOOL BVar1;
  code *pcVar2;
  
  BVar1 = IsProcessorFeaturePresent(10);
  pcVar2 = MixBitsSSE2;
  if (BVar1 == 0) {
    pcVar2 = MixBitsOldFasioned;
  }
  g_pfnMixBits = pcVar2;
  (*pcVar2)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}

// ==========================================================================
// UIBasePrivate::MixBitsSSE2
// Address: 1800903f0   Size: 502 bytes
// Mangled: ?MixBitsSSE2@UIBasePrivate@@YAXIPEBX0PEAXIIIII@Z
// ==========================================================================
/* void __cdecl UIBasePrivate::MixBitsSSE2(unsigned int,void const * __ptr64,void const *
   __ptr64,void * __ptr64,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int) */

void __cdecl
UIBasePrivate::MixBitsSSE2
          (uint param_1,void *param_2,void *param_3,void *param_4,uint param_5,uint param_6,
          uint param_7,uint param_8,uint param_9)

{
  ushort uVar1;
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
  ulonglong uVar17;
  ushort *puVar18;
  ushort *puVar19;
  longlong lVar20;
  short sVar21;
  uint uVar22;
  ushort *puVar23;
  longlong lVar24;
  short sVar25;
  
  if (((param_7 | param_8 | param_9) & 0xf) == 0 &&
      (((byte)param_2 | (byte)param_3 | (byte)param_4) & 0xf) == 0) {
    if (0xff < param_1) {
      param_1 = 0x100;
    }
    sVar25 = (short)param_1;
    sVar21 = 0x100 - sVar25;
    uVar22 = 0;
    if (param_6 != 0) {
      do {
        puVar18 = (ushort *)((ulonglong)(uVar22 * param_7) + (longlong)param_2);
        puVar23 = (ushort *)((ulonglong)(uVar22 * param_8) + (longlong)param_3);
        puVar19 = (ushort *)((ulonglong)(uVar22 * param_9) + (longlong)param_4);
        if (param_5 >> 4 != 0) {
          uVar17 = (ulonglong)(param_5 >> 4);
          do {
            uVar1 = *puVar18;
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
            *puVar19 = (ushort)((uVar9 & 0xff) * sVar21 + (uVar1 & 0xff) * sVar25) >> 8 |
                       (uVar9 >> 8) * sVar21 + (uVar1 >> 8) * sVar25 & 0xff00;
            puVar19[1] = (ushort)((uVar10 & 0xff) * sVar21 + (uVar2 & 0xff) * sVar25) >> 8 |
                         (uVar10 >> 8) * sVar21 + (uVar2 >> 8) * sVar25 & 0xff00;
            puVar19[2] = (ushort)((uVar11 & 0xff) * sVar21 + (uVar3 & 0xff) * sVar25) >> 8 |
                         (uVar11 >> 8) * sVar21 + (uVar3 >> 8) * sVar25 & 0xff00;
            puVar19[3] = (ushort)((uVar12 & 0xff) * sVar21 + (uVar4 & 0xff) * sVar25) >> 8 |
                         (uVar12 >> 8) * sVar21 + (uVar4 >> 8) * sVar25 & 0xff00;
            puVar19[4] = (ushort)((uVar13 & 0xff) * sVar21 + (uVar5 & 0xff) * sVar25) >> 8 |
                         (uVar13 >> 8) * sVar21 + (uVar5 >> 8) * sVar25 & 0xff00;
            puVar19[5] = (ushort)((uVar14 & 0xff) * sVar21 + (uVar6 & 0xff) * sVar25) >> 8 |
                         (uVar14 >> 8) * sVar21 + (uVar6 >> 8) * sVar25 & 0xff00;
            puVar19[6] = (ushort)((uVar15 & 0xff) * sVar21 + (uVar7 & 0xff) * sVar25) >> 8 |
                         (uVar15 >> 8) * sVar21 + (uVar7 >> 8) * sVar25 & 0xff00;
            puVar19[7] = (ushort)((uVar16 & 0xff) * sVar21 + (uVar8 & 0xff) * sVar25) >> 8 |
                         (uVar16 >> 8) * sVar21 + (uVar8 >> 8) * sVar25 & 0xff00;
            puVar19 = puVar19 + 8;
            uVar17 = uVar17 - 1;
          } while (uVar17 != 0);
        }
        if ((param_5 & 0xf) != 0) {
          lVar24 = (longlong)puVar23 - (longlong)puVar18;
          lVar20 = (longlong)puVar19 - (longlong)puVar18;
          uVar17 = (ulonglong)(param_5 & 0xf);
          do {
            *(byte *)(lVar20 + (longlong)puVar18) =
                 (byte)((uint)*(byte *)(lVar24 + (longlong)puVar18) * (int)sVar21 +
                        (uint)(byte)*puVar18 * (int)sVar25 >> 8);
            puVar18 = (ushort *)((longlong)puVar18 + 1);
            uVar17 = uVar17 - 1;
          } while (uVar17 != 0);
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

