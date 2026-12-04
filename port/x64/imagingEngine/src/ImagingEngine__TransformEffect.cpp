// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__TransformEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__TransformEffect__BicubicProcessLine<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,0,1>
// Address: 18001f0a8   Size: 3563 bytes
// Mangled: ??$BicubicProcessLine@UPixelABGR32F@ImagingEngine@@U12@$0A@$00@TransformEffect@ImagingEngine@@CAXPEBUPixelABGR32F@1@IHHPEAU21@IHHHHMMMM0@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__TransformEffect__BicubicProcessLine<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,0,1>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,unsigned int,int,int,struct
   ImagingEngine__PixelABGR32F * __ptr64,unsigned int,int,int,int,int,float,float,float,float,struct
   ImagingEngine__PixelABGR32F const * __ptr64) */

void __cdecl
ImagingEngine__TransformEffect__BicubicProcessLine__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0_1
          (PixelABGR32F *param_1,uint param_2,int param_3,int param_4,PixelABGR32F *param_5,
          uint param_6,int param_7,int param_8,int param_9,int param_10,float param_11,
          float param_12,float param_13,float param_14,PixelABGR32F *param_15)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  PixelABGR32F *pPVar4;
  int iVar5;
  PixelABGR32F *pPVar6;
  PixelABGR32F *pPVar7;
  int iVar8;
  ulonglong uVar9;
  PixelABGR32F *pPVar10;
  ulonglong uVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  
  uVar9 = (ulonglong)param_6;
  if ((param_7 < param_9) && (param_9 < param_8)) {
    do {
      uVar2 = *(undefined8 *)(param_15 + 8);
      param_7 = param_7 + 1;
      *(undefined8 *)param_5 = *(undefined8 *)param_15;
      *(undefined8 *)(param_5 + 8) = uVar2;
      param_5 = param_5 + uVar9 * 0x10;
    } while (param_7 < param_9);
  }
  if (param_10 < param_8) {
    pPVar6 = param_5 + (ulonglong)((param_10 - param_7) * param_6) * 0x10;
    do {
      uVar2 = *(undefined8 *)(param_15 + 8);
      param_8 = param_8 + -1;
      *(undefined8 *)pPVar6 = *(undefined8 *)param_15;
      *(undefined8 *)(pPVar6 + 8) = uVar2;
      pPVar6 = pPVar6 + uVar9 * 0x10;
    } while (param_10 < param_8);
  }
  iVar8 = param_4 - param_3;
  iVar1 = iVar8 + -2;
  fVar29 = (((float)param_7 + 0.5) * (param_11 / param_14) + param_12 / param_14) -
           ((float)param_3 + 0.5);
  if (param_7 < param_8) {
    uVar11 = (ulonglong)(uint)(param_8 - param_7);
    do {
      fVar27 = 0.0;
      dVar13 = (double)_o_floor((double)fVar29);
      iVar5 = (int)dVar13;
      if (iVar5 < 1) {
        if (-3 < iVar5) goto LAB_18001f6e8;
LAB_18001f968:
        uVar2 = *(undefined8 *)(param_15 + 8);
        *(undefined8 *)param_5 = *(undefined8 *)param_15;
        *(undefined8 *)(param_5 + 8) = uVar2;
      }
      else if (iVar5 < iVar1) {
        lVar3 = (ulonglong)param_2 * 0x10;
        fVar30 = fVar29 - (float)iVar5;
        pPVar7 = param_1 + (ulonglong)(iVar5 * param_2) * 0x10;
        pPVar10 = pPVar7 + (ulonglong)param_2 * -0x10;
        fVar27 = *(float *)(pPVar7 + 0xc);
        pPVar6 = pPVar7 + lVar3;
        fVar12 = *(float *)(pPVar6 + 0xc);
        fVar20 = *(float *)(pPVar10 + 0xc);
        fVar23 = *(float *)(pPVar6 + lVar3 + 0xc);
        fVar28 = (((((((fVar20 + fVar20) - fVar27 * 5.0) + fVar12 * 4.0) - fVar23) +
                   ((fVar27 - fVar12) * 3.0 + (fVar23 - fVar20)) * fVar30) * fVar30 +
                  (fVar12 - fVar20)) * fVar30 + fVar27 + fVar27) * 0.5;
        if ((fVar28 == 1.0) || (fVar28 == 0.0)) {
          fVar27 = *(float *)pPVar6;
          fVar12 = *(float *)pPVar7;
          fVar17 = (float)*(undefined8 *)(pPVar10 + 4);
          fVar19 = (float)((ulonglong)*(undefined8 *)(pPVar10 + 4) >> 0x20);
          fVar20 = *(float *)(pPVar7 + 8);
          fVar23 = *(float *)(pPVar7 + 4);
          uVar2 = *(undefined8 *)(pPVar7 + 4);
          fVar16 = *(float *)(pPVar6 + lVar3 + 4);
          fVar18 = *(float *)(pPVar6 + 4);
          fVar14 = *(float *)(pPVar6 + lVar3 + 8);
          fVar15 = *(float *)(pPVar6 + 8);
          *(float *)param_5 =
               (((((((*(float *)pPVar10 + *(float *)pPVar10) - fVar12 * 5.0) + fVar27 * 4.0) -
                  *(float *)(pPVar6 + lVar3)) +
                 ((fVar12 - fVar27) * 3.0 + (*(float *)(pPVar6 + lVar3) - *(float *)pPVar10)) *
                 fVar30) * fVar30 + (fVar27 - *(float *)pPVar10)) * fVar30 + fVar12 + fVar12) * 0.5;
          *(float *)(param_5 + 4) =
               (((((((fVar17 + fVar17) - fVar23 * 5.0) + fVar18 * 4.0) - fVar16) +
                 (((float)uVar2 - fVar18) * 3.0 + (fVar16 - fVar17)) * fVar30) * fVar30 +
                (fVar18 - fVar17)) * fVar30 + fVar23 + fVar23) * 0.5;
          *(float *)(param_5 + 8) =
               (((((((fVar19 + fVar19) - fVar20 * 5.0) + fVar15 * 4.0) - fVar14) +
                 (((float)((ulonglong)uVar2 >> 0x20) - fVar15) * 3.0 + (fVar14 - fVar19)) * fVar30)
                 * fVar30 + (fVar15 - fVar19)) * fVar30 + fVar20 + fVar20) * 0.5;
        }
        else {
          fVar16 = *(float *)(pPVar6 + lVar3 + 8);
          fVar15 = fVar20 * *(float *)pPVar10;
          fVar19 = fVar27 * *(float *)pPVar7;
          fVar17 = fVar12 * *(float *)pPVar6;
          fVar14 = fVar20 * *(float *)(pPVar10 + 8);
          fVar20 = fVar20 * *(float *)(pPVar10 + 4);
          fVar22 = fVar27 * *(float *)(pPVar7 + 4);
          fVar21 = fVar12 * *(float *)(pPVar6 + 4);
          fVar18 = *(float *)(pPVar6 + lVar3 + 4);
          fVar27 = fVar27 * *(float *)(pPVar7 + 8);
          fVar12 = fVar12 * *(float *)(pPVar6 + 8);
          fVar25 = 1.0 / fVar28;
          *(float *)param_5 =
               (((((((fVar15 + fVar15) - fVar19 * 5.0) + fVar17 * 4.0) -
                  fVar23 * *(float *)(pPVar6 + lVar3)) +
                 ((fVar19 - fVar17) * 3.0 + (fVar23 * *(float *)(pPVar6 + lVar3) - fVar15)) * fVar30
                 ) * fVar30 + (fVar17 - fVar15)) * fVar30 + fVar19 + fVar19) * 0.5 * fVar25;
          *(float *)(param_5 + 4) =
               (((((((fVar20 + fVar20) - fVar22 * 5.0) + fVar21 * 4.0) - fVar23 * fVar18) +
                 ((fVar22 - fVar21) * 3.0 + (fVar23 * fVar18 - fVar20)) * fVar30) * fVar30 +
                (fVar21 - fVar20)) * fVar30 + fVar22 + fVar22) * 0.5 * fVar25;
          *(float *)(param_5 + 8) =
               (((((((fVar14 + fVar14) - fVar27 * 5.0) + fVar12 * 4.0) - fVar23 * fVar16) +
                 ((fVar27 - fVar12) * 3.0 + (fVar23 * fVar16 - fVar14)) * fVar30) * fVar30 +
                (fVar12 - fVar14)) * fVar30 + fVar27 + fVar27) * 0.5 * fVar25;
        }
        *(float *)(param_5 + 0xc) = fVar28;
      }
      else {
LAB_18001f6e8:
        if (((iVar8 < iVar5) || (fVar29 < -0.5)) || ((float)iVar8 - 0.5 <= fVar29))
        goto LAB_18001f968;
        if ((iVar5 < 0) || (iVar8 <= iVar5)) {
          pPVar6 = (PixelABGR32F *)0x0;
        }
        else {
          pPVar6 = param_1 + (ulonglong)(iVar5 * param_2) * 0x10;
        }
        if (iVar5 < 1) {
          pPVar7 = (PixelABGR32F *)0x0;
          if (-2 < iVar5) goto LAB_18001f751;
LAB_18001f737:
          pPVar10 = (PixelABGR32F *)0x0;
        }
        else {
          pPVar7 = param_1 + (ulonglong)((iVar5 + -1) * param_2) * 0x10;
LAB_18001f751:
          if (iVar1 < iVar5) goto LAB_18001f737;
          pPVar10 = param_1 + (ulonglong)((iVar5 + 1) * param_2) * 0x10;
        }
        if (iVar5 < iVar1) {
          pPVar4 = param_1 + (ulonglong)((iVar5 + 2) * param_2) * 0x10;
        }
        else {
          pPVar4 = (PixelABGR32F *)0x0;
        }
        fVar12 = fVar29 - (float)iVar5;
        if (pPVar7 == (PixelABGR32F *)0x0) {
          pPVar7 = param_15;
          fVar20 = fVar27;
        }
        else {
          fVar20 = 1.0;
        }
        if (pPVar6 == (PixelABGR32F *)0x0) {
          param_9 = 0;
          pPVar6 = param_15;
          fVar23 = fVar27;
        }
        else {
          param_9 = 0x3f800000;
          fVar23 = 1.0;
        }
        if (pPVar10 == (PixelABGR32F *)0x0) {
          param_8 = 0;
          pPVar10 = param_15;
          fVar28 = fVar27;
        }
        else {
          param_8 = 0x3f800000;
          fVar28 = 1.0;
        }
        if (pPVar4 == (PixelABGR32F *)0x0) {
          param_7 = 0;
          pPVar4 = param_15;
        }
        else {
          param_7 = 0x3f800000;
          fVar27 = 1.0;
        }
        fVar30 = *(float *)(pPVar7 + 0xc) * fVar20;
        fVar18 = *(float *)(pPVar6 + 0xc) * fVar23;
        fVar16 = *(float *)(pPVar10 + 0xc) * fVar28;
        fVar30 = (((((((fVar30 + fVar30) - fVar18 * 5.0) + fVar16 * 4.0) -
                    *(float *)(pPVar4 + 0xc) * fVar27) +
                   ((fVar18 - fVar16) * 3.0 + (*(float *)(pPVar4 + 0xc) * fVar27 - fVar30)) * fVar12
                   ) * fVar12 + (fVar16 - fVar30)) * fVar12 + fVar18 + fVar18) * 0.5;
        fVar28 = (((((((fVar20 + fVar20) - fVar23 * 5.0) + fVar28 * 4.0) - fVar27) +
                   ((fVar23 - fVar28) * 3.0 + (fVar27 - fVar20)) * fVar12) * fVar12 +
                  ((float)param_8 - fVar20)) * fVar12 + fVar23 + fVar23) * 0.5;
        if (fVar28 == 0.0) goto LAB_18001f968;
        fVar16 = fVar27 * *(float *)pPVar4;
        fVar18 = fVar27 * *(float *)(pPVar4 + 4);
        if (fVar30 == 0.0) {
          fVar21 = fVar20 * *(float *)(pPVar7 + 4);
          fVar15 = fVar20 * *(float *)(pPVar7 + 8);
          fVar20 = fVar20 * *(float *)pPVar7;
          fVar14 = (float)param_8 * *(float *)(pPVar10 + 8);
          fVar19 = fVar23 * *(float *)pPVar6;
          fVar17 = (float)param_8 * *(float *)pPVar10;
          fVar22 = (float)param_8 * *(float *)(pPVar10 + 4);
          fVar25 = fVar23 * *(float *)(pPVar6 + 4);
          fVar23 = fVar23 * *(float *)(pPVar6 + 8);
          fVar30 = *(float *)(pPVar4 + 8);
          fVar28 = 1.0 / fVar28;
          *(float *)param_5 =
               (((((((fVar20 + fVar20) - fVar19 * 5.0) + fVar17 * 4.0) - fVar16) +
                 ((fVar19 - fVar17) * 3.0 + (fVar16 - fVar20)) * fVar12) * fVar12 +
                (fVar17 - fVar20)) * fVar12 + fVar19 + fVar19) * 0.5 * fVar28;
          *(float *)(param_5 + 4) =
               (((((((fVar21 + fVar21) - fVar25 * 5.0) + fVar22 * 4.0) - fVar18) +
                 ((fVar25 - fVar22) * 3.0 + (fVar18 - fVar21)) * fVar12) * fVar12 +
                (fVar22 - fVar21)) * fVar12 + fVar25 + fVar25) * 0.5 * fVar28;
          *(float *)(param_5 + 0xc) = 0.0;
          *(float *)(param_5 + 8) =
               (((((((fVar15 + fVar15) - fVar23 * 5.0) + fVar14 * 4.0) - fVar27 * fVar30) +
                 ((fVar23 - fVar14) * 3.0 + (fVar27 * fVar30 - fVar15)) * fVar12) * fVar12 +
                (fVar14 - fVar15)) * fVar12 + fVar23 + fVar23) * 0.5 * fVar28;
        }
        else {
          fVar17 = fVar20 * *(float *)pPVar7 * *(float *)(pPVar7 + 0xc);
          fVar14 = (float)param_8 * *(float *)(pPVar10 + 8) * *(float *)(pPVar10 + 0xc);
          fVar21 = fVar23 * *(float *)pPVar6 * *(float *)(pPVar6 + 0xc);
          fVar19 = (float)param_8 * *(float *)pPVar10 * *(float *)(pPVar10 + 0xc);
          fVar27 = *(float *)(pPVar4 + 0xc);
          fVar24 = fVar23 * *(float *)(pPVar6 + 4) * *(float *)(pPVar6 + 0xc);
          fVar25 = (float)param_8 * *(float *)(pPVar10 + 4) * *(float *)(pPVar10 + 0xc);
          fVar23 = (float)param_7 * *(float *)(pPVar4 + 8) * *(float *)(pPVar4 + 0xc);
          fVar15 = fVar20 * *(float *)(pPVar7 + 8) * *(float *)(pPVar7 + 0xc);
          fVar22 = fVar20 * *(float *)(pPVar7 + 4) * *(float *)(pPVar7 + 0xc);
          fVar20 = (float)param_9 * *(float *)(pPVar6 + 8) * *(float *)(pPVar6 + 0xc);
          fVar26 = 1.0 / fVar30;
          *(float *)param_5 =
               (((((((fVar17 + fVar17) - fVar21 * 5.0) + fVar19 * 4.0) -
                  *(float *)(pPVar4 + 0xc) * fVar16) +
                 ((fVar21 - fVar19) * 3.0 + (*(float *)(pPVar4 + 0xc) * fVar16 - fVar17)) * fVar12)
                 * fVar12 + (fVar19 - fVar17)) * fVar12 + fVar21 + fVar21) * 0.5 * fVar26;
          *(float *)(param_5 + 0xc) = fVar30 / fVar28;
          *(float *)(param_5 + 4) =
               (((((((fVar22 + fVar22) - fVar24 * 5.0) + fVar25 * 4.0) - fVar27 * fVar18) +
                 ((fVar24 - fVar25) * 3.0 + (fVar27 * fVar18 - fVar22)) * fVar12) * fVar12 +
                (fVar25 - fVar22)) * fVar12 + fVar24 + fVar24) * 0.5 * fVar26;
          *(float *)(param_5 + 8) =
               (((((((fVar15 + fVar15) - fVar20 * 5.0) + fVar14 * 4.0) - fVar23) +
                 ((fVar20 - fVar14) * 3.0 + (fVar23 - fVar15)) * fVar12) * fVar12 +
                (fVar14 - fVar15)) * fVar12 + fVar20 + fVar20) * 0.5 * fVar26;
        }
      }
      fVar29 = fVar29 + param_11 / param_14;
      param_5 = param_5 + uVar9 * 0x10;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__BicubicProcessLine<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,0,1>
// Address: 18001fe9c   Size: 4756 bytes
// Mangled: ??$BicubicProcessLine@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$00@TransformEffect@ImagingEngine@@CAXPEBUPixelARGB8@1@IHHPEAUPixelABGR32F@1@IHHHHMMMM0@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__TransformEffect__BicubicProcessLine<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,0,1>(struct
   ImagingEngine__PixelARGB8 const * __ptr64,unsigned int,int,int,struct ImagingEngine__PixelABGR32F
   * __ptr64,unsigned int,int,int,int,int,float,float,float,float,struct ImagingEngine__PixelARGB8
   const * __ptr64) */

void __cdecl
ImagingEngine__TransformEffect__BicubicProcessLine__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0_1
          (PixelARGB8 *param_1,uint param_2,int param_3,int param_4,PixelABGR32F *param_5,
          uint param_6,int param_7,int param_8,int param_9,int param_10,float param_11,
          float param_12,float param_13,float param_14,PixelARGB8 *param_15)

{
  int iVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  ulonglong uVar4;
  int iVar5;
  PixelABGR32F *pPVar6;
  longlong lVar7;
  PixelARGB8 *pPVar8;
  ulonglong uVar9;
  PixelARGB8 *pPVar10;
  PixelARGB8 *pPVar11;
  PixelARGB8 *pPVar12;
  ulonglong uVar13;
  int iVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  
  uVar9 = (ulonglong)param_6;
  if ((param_7 < param_9) && (param_9 < param_8)) {
    do {
      param_7 = param_7 + 1;
      *(undefined4 *)(param_5 + 0xc) = (&DAT_18019c0e0)[(byte)param_15[3]];
      *(undefined4 *)param_5 = (&DAT_18019c0e0)[(byte)param_15[2]];
      *(undefined4 *)(param_5 + 4) = (&DAT_18019c0e0)[(byte)param_15[1]];
      *(undefined4 *)(param_5 + 8) = (&DAT_18019c0e0)[(byte)*param_15];
      param_5 = param_5 + uVar9 * 0x10;
    } while (param_7 < param_9);
  }
  if (param_10 < param_8) {
    pPVar6 = param_5 + (ulonglong)((param_10 - param_7) * param_6) * 0x10;
    do {
      param_8 = param_8 + -1;
      *(undefined4 *)(pPVar6 + 0xc) = (&DAT_18019c0e0)[(byte)param_15[3]];
      *(undefined4 *)pPVar6 = (&DAT_18019c0e0)[(byte)param_15[2]];
      *(undefined4 *)(pPVar6 + 4) = (&DAT_18019c0e0)[(byte)param_15[1]];
      *(undefined4 *)(pPVar6 + 8) = (&DAT_18019c0e0)[(byte)*param_15];
      pPVar6 = pPVar6 + uVar9 * 0x10;
    } while (param_10 < param_8);
  }
  iVar14 = param_4 - param_3;
  iVar1 = iVar14 + -2;
  fVar16 = param_11 / param_14;
  param_13 = (((float)param_7 + 0.5) * fVar16 + param_12 / param_14) - ((float)param_3 + 0.5);
  if (param_7 < param_8) {
    uVar4 = (ulonglong)_tls_index;
    param_14 = Gh_h727fb07f____l10__kflCoefficient;
    uVar13 = (ulonglong)(uint)(param_8 - param_7);
    fVar18 = Gh_h727fb07f____l10__kflCoefficient;
    do {
      fVar28 = 1.0;
      fVar17 = 0.0;
      dVar15 = (double)_o_floor((double)param_13);
      iVar5 = (int)dVar15;
      if (iVar5 < 1) {
        if (-3 < iVar5) goto LAB_180020799;
LAB_180020a20:
        *(undefined4 *)(param_5 + 0xc) = (&DAT_18019c0e0)[(byte)param_15[3]];
        *(undefined4 *)param_5 = (&DAT_18019c0e0)[(byte)param_15[2]];
        *(undefined4 *)(param_5 + 4) = (&DAT_18019c0e0)[(byte)param_15[1]];
        *(undefined4 *)(param_5 + 8) = (&DAT_18019c0e0)[(byte)*param_15];
      }
      else if (iVar5 < iVar1) {
        lVar7 = (ulonglong)param_2 * 4;
        fVar33 = param_13 - (float)iVar5;
        pPVar12 = param_1 + (ulonglong)(iVar5 * param_2) * 4;
        pPVar10 = pPVar12 + lVar7;
        pPVar11 = pPVar12 + (ulonglong)param_2 * -4;
        fVar17 = (float)(byte)pPVar10[lVar7 + 3];
        fVar31 = (float)(byte)pPVar10[3];
        fVar34 = (float)(byte)pPVar12[3];
        fVar28 = (float)(byte)pPVar11[3];
        fVar35 = (((((((fVar28 + fVar28) - fVar34 * 5.0) + fVar31 * 4.0) - fVar17) +
                   ((fVar34 - fVar31) * 3.0 + (fVar17 - fVar28)) * fVar33) * fVar33 +
                  (fVar31 - fVar28)) * fVar33 + fVar34 + fVar34) * 0.5;
        if ((fVar35 == 255.0) || (fVar35 == 0.0)) {
          fVar31 = (float)(byte)pPVar10[2];
          fVar23 = (float)(byte)pPVar12[2];
          fVar17 = (float)(byte)pPVar11[2];
          fVar34 = (float)(byte)pPVar10[1];
          fVar24 = (float)(byte)pPVar12[1];
          fVar28 = (float)(byte)pPVar11[1];
          fVar23 = (((((((fVar17 + fVar17) - fVar23 * 5.0) + fVar31 * 4.0) -
                      (float)(byte)pPVar10[lVar7 + 2]) +
                     ((fVar23 - fVar31) * 3.0 + ((float)(byte)pPVar10[lVar7 + 2] - fVar17)) * fVar33
                     ) * fVar33 + (fVar31 - fVar17)) * fVar33 + fVar23 + fVar23) * 0.5;
          fVar31 = (float)(byte)*pPVar10;
          fVar25 = (float)(byte)*pPVar12;
          fVar29 = (((((((fVar28 + fVar28) - fVar24 * 5.0) + fVar34 * 4.0) -
                      (float)(byte)pPVar10[lVar7 + 1]) +
                     ((fVar24 - fVar34) * 3.0 + ((float)(byte)pPVar10[lVar7 + 1] - fVar28)) * fVar33
                     ) * fVar33 + (fVar34 - fVar28)) * fVar33 + fVar24 + fVar24) * 0.5;
          fVar17 = (float)(byte)*pPVar11;
          fVar24 = (((((((fVar17 + fVar17) - fVar25 * 5.0) + fVar31 * 4.0) -
                      (float)(byte)pPVar10[lVar7]) +
                     ((fVar25 - fVar31) * 3.0 + ((float)(byte)pPVar10[lVar7] - fVar17)) * fVar33) *
                     fVar33 + (fVar31 - fVar17)) * fVar33 + fVar25 + fVar25) * 0.5;
          if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 4) <
              Gh_h727fb07f____l10___thread_safe_static_guard_0__) {
            _Init_thread_header(&Gh_h727fb07f____l10___thread_safe_static_guard_0__);
            if (Gh_h727fb07f____l10___thread_safe_static_guard_0__ == -1) {
              Gh_h727fb07f____l10__kflCoefficient = 0.003921569;
              _Init_thread_footer(&Gh_h727fb07f____l10___thread_safe_static_guard_0__);
            }
            param_14 = Gh_h727fb07f____l10__kflCoefficient;
            fVar18 = Gh_h727fb07f____l10__kflCoefficient;
          }
        }
        else {
          fVar23 = (float)(byte)pPVar10[2] * fVar31;
          fVar18 = (float)(byte)pPVar11[2] * fVar28;
          fVar25 = (float)(byte)pPVar12[2] * fVar34;
          fVar30 = (float)(byte)pPVar10[1] * fVar31;
          fVar32 = (float)(byte)pPVar12[1] * fVar34;
          fVar29 = (float)(byte)pPVar11[1] * fVar28;
          fVar31 = (float)(byte)*pPVar10 * fVar31;
          fVar34 = (float)(byte)*pPVar12 * fVar34;
          fVar24 = 1.0 / fVar35;
          fVar28 = (float)(byte)*pPVar11 * fVar28;
          fVar23 = (((((((fVar18 + fVar18) - fVar25 * 5.0) + fVar23 * 4.0) -
                      (float)(byte)pPVar10[lVar7 + 2] * fVar17) +
                     ((fVar25 - fVar23) * 3.0 + ((float)(byte)pPVar10[lVar7 + 2] * fVar17 - fVar18))
                     * fVar33) * fVar33 + (fVar23 - fVar18)) * fVar33 + fVar25 + fVar25) * 0.5 *
                   fVar24;
          fVar29 = (((((((fVar29 + fVar29) - fVar32 * 5.0) + fVar30 * 4.0) -
                      (float)(byte)pPVar10[lVar7 + 1] * fVar17) +
                     ((fVar32 - fVar30) * 3.0 + ((float)(byte)pPVar10[lVar7 + 1] * fVar17 - fVar29))
                     * fVar33) * fVar33 + (fVar30 - fVar29)) * fVar33 + fVar32 + fVar32) * 0.5 *
                   fVar24;
          fVar24 = (((((((fVar28 + fVar28) - fVar34 * 5.0) + fVar31 * 4.0) -
                      (float)(byte)pPVar10[lVar7] * fVar17) +
                     ((fVar34 - fVar31) * 3.0 + ((float)(byte)pPVar10[lVar7] * fVar17 - fVar28)) *
                     fVar33) * fVar33 + (fVar31 - fVar28)) * fVar33 + fVar34 + fVar34) * 0.5 *
                   fVar24;
          if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 4) <
              Gh_h727fb07f____l10___thread_safe_static_guard_0__) {
            _Init_thread_header(&Gh_h727fb07f____l10___thread_safe_static_guard_0__);
            if (Gh_h727fb07f____l10___thread_safe_static_guard_0__ == -1) {
              Gh_h727fb07f____l10__kflCoefficient = 0.003921569;
              _Init_thread_footer(&Gh_h727fb07f____l10___thread_safe_static_guard_0__);
            }
            param_14 = Gh_h727fb07f____l10__kflCoefficient;
          }
          fVar18 = param_14;
        }
        *(float *)param_5 = fVar23 * fVar18;
        *(float *)(param_5 + 4) = fVar29 * fVar18;
        *(float *)(param_5 + 8) = fVar24 * fVar18;
        *(float *)(param_5 + 0xc) = fVar35 * fVar18;
      }
      else {
LAB_180020799:
        if (((iVar14 < iVar5) || (param_13 < -0.5)) || ((float)iVar14 - 0.5 <= param_13))
        goto LAB_180020a20;
        if ((iVar5 < 0) || (iVar14 <= iVar5)) {
          pPVar12 = (PixelARGB8 *)0x0;
        }
        else {
          pPVar12 = param_1 + (ulonglong)(iVar5 * param_2) * 4;
        }
        if (iVar5 < 1) {
          pPVar10 = (PixelARGB8 *)0x0;
          if (-2 < iVar5) goto LAB_1800207fe;
LAB_1800207e8:
          pPVar11 = (PixelARGB8 *)0x0;
        }
        else {
          pPVar10 = param_1 + (ulonglong)((iVar5 + -1) * param_2) * 4;
LAB_1800207fe:
          if (iVar1 < iVar5) goto LAB_1800207e8;
          pPVar11 = param_1 + (ulonglong)((iVar5 + 1) * param_2) * 4;
        }
        if (iVar5 < iVar1) {
          pPVar8 = param_1 + (ulonglong)((iVar5 + 2) * param_2) * 4;
        }
        else {
          pPVar8 = (PixelARGB8 *)0x0;
        }
        fVar31 = param_13 - (float)iVar5;
        if (pPVar10 == (PixelARGB8 *)0x0) {
          pPVar10 = param_15;
          fVar33 = fVar17;
        }
        else {
          fVar33 = 1.0;
        }
        if (pPVar12 == (PixelARGB8 *)0x0) {
          fVar34 = 0.0;
          pPVar12 = param_15;
        }
        else {
          fVar34 = fVar28;
        }
        if (pPVar11 == (PixelARGB8 *)0x0) {
          fVar28 = 0.0;
          param_7 = 0;
          pPVar11 = param_15;
        }
        else {
          param_7 = 0x3f800000;
        }
        if (pPVar8 == (PixelARGB8 *)0x0) {
          param_9 = 0;
          pPVar8 = param_15;
        }
        else {
          param_9 = 0x3f800000;
          fVar17 = 1.0;
        }
        fVar24 = (float)(byte)pPVar8[3];
        fVar25 = (float)(byte)pPVar11[3];
        fVar35 = (float)(byte)pPVar12[3];
        fVar28 = fVar28 * fVar25;
        fVar30 = fVar34 * fVar35;
        fVar23 = (float)(byte)pPVar10[3];
        fVar29 = fVar33 * fVar23;
        fVar29 = (((((((fVar29 + fVar29) - fVar30 * 5.0) + fVar28 * 4.0) - fVar17 * fVar24) +
                   ((fVar30 - fVar28) * 3.0 + (fVar17 * fVar24 - fVar29)) * fVar31) * fVar31 +
                  (fVar28 - fVar29)) * fVar31 + fVar30 + fVar30) * 0.5;
        fVar28 = (((((((fVar33 + fVar33) - fVar34 * 5.0) + (float)param_7 * 4.0) - fVar17) +
                   ((fVar34 - (float)param_7) * 3.0 + (fVar17 - fVar33)) * fVar31) * fVar31 +
                  ((float)param_7 - fVar33)) * fVar31 + fVar34 + fVar34) * 0.5;
        if (fVar28 == 0.0) goto LAB_180020a20;
        fVar18 = (float)(byte)pPVar8[2] * fVar17;
        if (fVar29 == 0.0) {
          PVar2 = pPVar8[1];
          fVar24 = fVar34 * (float)(byte)pPVar12[2];
          fVar17 = fVar33 * (float)(byte)pPVar10[2];
          fVar23 = (float)param_7 * (float)(byte)pPVar11[2];
          fVar28 = 1.0 / fVar28;
          fVar25 = (float)(byte)pPVar11[1] * (float)param_7;
          PVar3 = *pPVar8;
          fVar30 = (float)(byte)pPVar12[1] * fVar34;
          fVar35 = (float)(byte)pPVar10[1] * fVar33;
          fVar29 = (float)(byte)*pPVar11 * (float)param_7;
          fVar33 = (float)(byte)*pPVar10 * fVar33;
          fVar34 = (float)(byte)*pPVar12 * fVar34;
          if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 4) <
              Gh_h727fb07f____l10___thread_safe_static_guard_0__) {
            _Init_thread_header(&Gh_h727fb07f____l10___thread_safe_static_guard_0__);
            if (Gh_h727fb07f____l10___thread_safe_static_guard_0__ == -1) {
              Gh_h727fb07f____l10__kflCoefficient = 0.003921569;
              _Init_thread_footer(&Gh_h727fb07f____l10___thread_safe_static_guard_0__);
            }
            param_14 = Gh_h727fb07f____l10__kflCoefficient;
          }
          *(float *)param_5 =
               (((((((fVar17 + fVar17) - fVar24 * 5.0) + fVar23 * 4.0) - fVar18) +
                 ((fVar24 - fVar23) * 3.0 + (fVar18 - fVar17)) * fVar31) * fVar31 +
                (fVar23 - fVar17)) * fVar31 + fVar24 + fVar24) * 0.5 * fVar28 * param_14;
          *(float *)(param_5 + 4) =
               (((((((fVar35 + fVar35) - fVar30 * 5.0) + fVar25 * 4.0) -
                  (float)(byte)PVar2 * (float)param_9) +
                 ((fVar30 - fVar25) * 3.0 + ((float)(byte)PVar2 * (float)param_9 - fVar35)) * fVar31
                 ) * fVar31 + (fVar25 - fVar35)) * fVar31 + fVar30 + fVar30) * 0.5 * fVar28 *
               param_14;
          *(float *)(param_5 + 8) =
               (((((((fVar33 + fVar33) - fVar34 * 5.0) + fVar29 * 4.0) -
                  (float)(byte)PVar3 * (float)param_9) +
                 ((fVar34 - fVar29) * 3.0 + ((float)(byte)PVar3 * (float)param_9 - fVar33)) * fVar31
                 ) * fVar31 + (fVar29 - fVar33)) * fVar31 + fVar34 + fVar34) * 0.5 * fVar28 *
               param_14;
          *(float *)(param_5 + 0xc) = param_14 * 0.0;
          fVar18 = param_14;
        }
        else {
          fVar19 = (float)param_7 * (float)(byte)pPVar11[2] * fVar25;
          fVar21 = fVar34 * (float)(byte)pPVar12[2] * fVar35;
          fVar30 = fVar33 * (float)(byte)pPVar10[2] * fVar23;
          fVar27 = 1.0 / fVar29;
          fVar20 = (float)(byte)pPVar8[1] * fVar17 * fVar24;
          fVar22 = (float)(byte)pPVar11[1] * (float)param_7 * fVar25;
          fVar26 = (float)(byte)pPVar12[1] * fVar34 * fVar35;
          fVar32 = (float)(byte)pPVar10[1] * fVar33 * fVar23;
          fVar17 = (float)(byte)*pPVar8 * fVar17 * fVar24;
          fVar25 = (float)(byte)*pPVar11 * (float)param_7 * fVar25;
          fVar35 = (float)(byte)*pPVar12 * fVar34 * fVar35;
          fVar23 = (float)(byte)*pPVar10 * fVar33 * fVar23;
          if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 4) <
              Gh_h727fb07f____l10___thread_safe_static_guard_0__) {
            _Init_thread_header(&Gh_h727fb07f____l10___thread_safe_static_guard_0__);
            if (Gh_h727fb07f____l10___thread_safe_static_guard_0__ == -1) {
              Gh_h727fb07f____l10__kflCoefficient = 0.003921569;
              _Init_thread_footer(&Gh_h727fb07f____l10___thread_safe_static_guard_0__);
            }
            param_14 = Gh_h727fb07f____l10__kflCoefficient;
          }
          *(float *)param_5 =
               (((((((fVar30 + fVar30) - fVar21 * 5.0) + fVar19 * 4.0) - fVar18 * fVar24) +
                 ((fVar21 - fVar19) * 3.0 + (fVar18 * fVar24 - fVar30)) * fVar31) * fVar31 +
                (fVar19 - fVar30)) * fVar31 + fVar21 + fVar21) * 0.5 * fVar27 * param_14;
          *(float *)(param_5 + 4) =
               (((((((fVar32 + fVar32) - fVar26 * 5.0) + fVar22 * 4.0) - fVar20) +
                 ((fVar26 - fVar22) * 3.0 + (fVar20 - fVar32)) * fVar31) * fVar31 +
                (fVar22 - fVar32)) * fVar31 + fVar26 + fVar26) * 0.5 * fVar27 * param_14;
          *(float *)(param_5 + 8) =
               (((((((fVar23 + fVar23) - fVar35 * 5.0) + fVar25 * 4.0) - fVar17) +
                 ((fVar35 - fVar25) * 3.0 + (fVar17 - fVar23)) * fVar31) * fVar31 +
                (fVar25 - fVar23)) * fVar31 + fVar35 + fVar35) * 0.5 * fVar27 * param_14;
          *(float *)(param_5 + 0xc) = (fVar29 / fVar28) * param_14;
          fVar18 = param_14;
        }
      }
      param_13 = param_13 + fVar16;
      param_5 = param_5 + uVar9 * 0x10;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__BicubicProcessLine<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,0,1>
// Address: 180021138   Size: 4608 bytes
// Mangled: ??$BicubicProcessLine@UPixelARGB8@ImagingEngine@@U12@$0A@$00@TransformEffect@ImagingEngine@@CAXPEBUPixelARGB8@1@IHHPEAU21@IHHHHMMMM0@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__TransformEffect__BicubicProcessLine<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,0,1>(struct ImagingEngine__PixelARGB8
   const * __ptr64,unsigned int,int,int,struct ImagingEngine__PixelARGB8 * __ptr64,unsigned
   int,int,int,int,int,float,float,float,float,struct ImagingEngine__PixelARGB8 const * __ptr64) */

void __cdecl
ImagingEngine__TransformEffect__BicubicProcessLine__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0_1
          (PixelARGB8 *param_1,uint param_2,int param_3,int param_4,PixelARGB8 *param_5,uint param_6
          ,int param_7,int param_8,int param_9,int param_10,float param_11,float param_12,
          float param_13,float param_14,PixelARGB8 *param_15)

{
  float fVar1;
  PixelARGB8 PVar2;
  int iVar3;
  PixelARGB8 *pPVar4;
  longlong lVar5;
  PixelARGB8 *pPVar6;
  PixelARGB8 PVar7;
  int iVar8;
  PixelARGB8 PVar9;
  int iVar10;
  PixelARGB8 *pPVar11;
  ulonglong uVar12;
  PixelARGB8 *pPVar13;
  int iVar14;
  PixelARGB8 PVar15;
  int iVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  
  uVar12 = (ulonglong)param_6;
  if ((param_7 < param_9) && (param_9 < param_8)) {
    do {
      param_7 = param_7 + 1;
      *(undefined4 *)param_5 = *(undefined4 *)param_15;
      param_5 = param_5 + uVar12 * 4;
    } while (param_7 < param_9);
  }
  if (param_10 < param_8) {
    pPVar4 = param_5 + (ulonglong)((param_10 - param_7) * param_6) * 4;
    do {
      param_8 = param_8 + -1;
      *(undefined4 *)pPVar4 = *(undefined4 *)param_15;
      pPVar4 = pPVar4 + uVar12 * 4;
    } while (param_10 < param_8);
  }
  iVar14 = param_4 - param_3;
  fVar18 = param_11 / param_14;
  param_14 = (((float)param_7 + 0.5) * fVar18 + param_12 / param_14) - ((float)param_3 + 0.5);
  if (param_7 < param_8) {
    do {
      fVar1 = param_14;
      iVar8 = iVar14 + -2;
      fVar29 = 1.0;
      dVar17 = (double)_o_floor((double)param_14);
      iVar3 = (int)dVar17;
      if (iVar3 < 1) {
        if (-3 < iVar3) goto LAB_180021a0f;
LAB_180021c92:
        *(undefined4 *)param_5 = *(undefined4 *)param_15;
      }
      else if (iVar3 < iVar8) {
        lVar5 = (ulonglong)param_2 * 4;
        pPVar4 = param_1 + (ulonglong)(iVar3 * param_2) * 4;
        fVar31 = param_14 - (float)iVar3;
        pPVar11 = pPVar4 + lVar5;
        pPVar13 = pPVar4 + (ulonglong)param_2 * -4;
        fVar37 = (float)(byte)pPVar11[lVar5 + 3];
        fVar29 = (float)(byte)pPVar11[3];
        fVar30 = (float)(byte)pPVar4[3];
        fVar34 = (float)(byte)pPVar13[3];
        fVar35 = (((((((fVar34 + fVar34) - fVar30 * 5.0) + fVar29 * 4.0) - fVar37) +
                   ((fVar30 - fVar29) * 3.0 + (fVar37 - fVar34)) * fVar31) * fVar31 +
                  (fVar29 - fVar34)) * fVar31 + fVar30 + fVar30) * 0.5;
        if ((fVar35 == 255.0) || (fVar35 == 0.0)) {
          fVar37 = (float)(byte)pPVar11[2];
          fVar25 = (float)(byte)pPVar4[2];
          fVar29 = (float)(byte)pPVar13[2];
          PVar15 = pPVar11[lVar5 + 1];
          fVar21 = (float)(byte)pPVar11[1];
          fVar26 = (float)(byte)pPVar4[1];
          fVar30 = (float)(byte)pPVar13[1];
          PVar7 = pPVar11[lVar5];
          fVar22 = (float)(byte)*pPVar11;
          fVar27 = (float)(byte)*pPVar4;
          fVar34 = (float)(byte)*pPVar13;
          dVar17 = (double)_o_floor((double)((((((((fVar29 + fVar29) - fVar25 * 5.0) + fVar37 * 4.0)
                                                - (float)(byte)pPVar11[lVar5 + 2]) +
                                               ((fVar25 - fVar37) * 3.0 +
                                               ((float)(byte)pPVar11[lVar5 + 2] - fVar29)) * fVar31)
                                               * fVar31 + (fVar37 - fVar29)) * fVar31 +
                                             fVar25 + fVar25) * 0.5) + 0.5);
          iVar16 = (int)dVar17;
          dVar17 = (double)_o_floor((double)((((((((fVar30 + fVar30) - fVar26 * 5.0) + fVar21 * 4.0)
                                                - (float)(byte)PVar15) +
                                               ((fVar26 - fVar21) * 3.0 +
                                               ((float)(byte)PVar15 - fVar30)) * fVar31) * fVar31 +
                                              (fVar21 - fVar30)) * fVar31 + fVar26 + fVar26) * 0.5)
                                    + 0.5);
          iVar8 = (int)dVar17;
          dVar17 = (double)_o_floor((double)((((((((fVar34 + fVar34) - fVar27 * 5.0) + fVar22 * 4.0)
                                                - (float)(byte)PVar7) +
                                               ((fVar27 - fVar22) * 3.0 +
                                               ((float)(byte)PVar7 - fVar34)) * fVar31) * fVar31 +
                                              (fVar22 - fVar34)) * fVar31 + fVar27 + fVar27) * 0.5)
                                    + 0.5);
          iVar10 = (int)dVar17;
          dVar17 = (double)_o_floor((double)fVar35 + 0.5);
          iVar3 = (int)dVar17;
          if (iVar16 < 1) {
            iVar16 = 0;
          }
          else if (0xfe < iVar16) {
            iVar16 = 0xff;
          }
          PVar15 = SUB41(iVar16,0);
          if (iVar8 < 1) {
            iVar8 = 0;
          }
          else if (0xfe < iVar8) {
            iVar8 = 0xff;
          }
          PVar7 = SUB41(iVar8,0);
          if (iVar10 < 1) {
            iVar10 = 0;
          }
          else if (0xfe < iVar10) {
            iVar10 = 0xff;
          }
          PVar9 = SUB41(iVar10,0);
          if (iVar3 < 1) {
            iVar3 = 0;
          }
          else if (0xfe < iVar3) {
            iVar3 = 0xff;
          }
          PVar2 = SUB41(iVar3,0);
        }
        else {
          fVar36 = 1.0 / fVar35;
          fVar25 = (float)(byte)pPVar11[2] * fVar29;
          PVar15 = pPVar11[lVar5 + 1];
          fVar26 = (float)(byte)pPVar4[2] * fVar30;
          fVar22 = (float)(byte)pPVar13[2] * fVar34;
          fVar32 = (float)(byte)pPVar11[1] * fVar29;
          PVar7 = pPVar11[lVar5];
          fVar27 = (float)(byte)pPVar13[1] * fVar34;
          fVar29 = (float)(byte)*pPVar11 * fVar29;
          fVar21 = (float)(byte)*pPVar4 * fVar30;
          fVar30 = (float)(byte)pPVar4[1] * fVar30;
          fVar34 = (float)(byte)*pPVar13 * fVar34;
          dVar17 = (double)_o_floor((double)((((((((fVar22 + fVar22) - fVar26 * 5.0) + fVar25 * 4.0)
                                                - (float)(byte)pPVar11[lVar5 + 2] * fVar37) +
                                               ((fVar26 - fVar25) * 3.0 +
                                               ((float)(byte)pPVar11[lVar5 + 2] * fVar37 - fVar22))
                                               * fVar31) * fVar31 + (fVar25 - fVar22)) * fVar31 +
                                             fVar26 + fVar26) * 0.5 * fVar36) + 0.5);
          iVar16 = (int)dVar17;
          dVar17 = (double)_o_floor((double)((((((((fVar27 + fVar27) - fVar30 * 5.0) + fVar32 * 4.0)
                                                - (float)(byte)PVar15 * fVar37) +
                                               ((fVar30 - fVar32) * 3.0 +
                                               ((float)(byte)PVar15 * fVar37 - fVar27)) * fVar31) *
                                               fVar31 + (fVar32 - fVar27)) * fVar31 +
                                             fVar30 + fVar30) * 0.5 * fVar36) + 0.5);
          iVar8 = (int)dVar17;
          dVar17 = (double)_o_floor((double)((((((((fVar34 + fVar34) - fVar21 * 5.0) + fVar29 * 4.0)
                                                - (float)(byte)PVar7 * fVar37) +
                                               ((fVar21 - fVar29) * 3.0 +
                                               ((float)(byte)PVar7 * fVar37 - fVar34)) * fVar31) *
                                               fVar31 + (fVar29 - fVar34)) * fVar31 +
                                             fVar21 + fVar21) * 0.5 * fVar36) + 0.5);
          iVar10 = (int)dVar17;
          dVar17 = (double)_o_floor((double)fVar35 + 0.5);
          iVar3 = (int)dVar17;
          if (iVar16 < 1) {
            iVar16 = 0;
          }
          else if (0xfe < iVar16) {
            iVar16 = 0xff;
          }
          PVar15 = SUB41(iVar16,0);
          if (iVar8 < 1) {
            iVar8 = 0;
          }
          else if (0xfe < iVar8) {
            iVar8 = 0xff;
          }
          PVar7 = SUB41(iVar8,0);
          if (iVar10 < 1) {
            iVar10 = 0;
          }
          else if (0xfe < iVar10) {
            iVar10 = 0xff;
          }
          PVar9 = SUB41(iVar10,0);
          if (iVar3 < 1) {
            iVar3 = 0;
          }
          else if (0xfe < iVar3) {
            iVar3 = 0xff;
          }
          PVar2 = SUB41(iVar3,0);
        }
        param_5[2] = PVar15;
        param_5[1] = PVar7;
        *param_5 = PVar9;
        param_5[3] = PVar2;
      }
      else {
LAB_180021a0f:
        if (((iVar14 < iVar3) || (param_14 < -0.5)) || ((float)iVar14 - 0.5 <= param_14))
        goto LAB_180021c92;
        if ((iVar3 < 0) || (iVar14 <= iVar3)) {
          pPVar4 = (PixelARGB8 *)0x0;
        }
        else {
          pPVar4 = param_1 + (ulonglong)(iVar3 * param_2) * 4;
        }
        if (iVar3 < 1) {
          pPVar11 = (PixelARGB8 *)0x0;
          if (-2 < iVar3) goto LAB_180021a73;
LAB_180021a5d:
          pPVar13 = (PixelARGB8 *)0x0;
        }
        else {
          pPVar11 = param_1 + (ulonglong)((iVar3 + -1) * param_2) * 4;
LAB_180021a73:
          if (iVar8 < iVar3) goto LAB_180021a5d;
          pPVar13 = param_1 + (ulonglong)((iVar3 + 1) * param_2) * 4;
        }
        if (iVar3 < iVar8) {
          pPVar6 = param_1 + (ulonglong)((iVar3 + 2) * param_2) * 4;
        }
        else {
          pPVar6 = (PixelARGB8 *)0x0;
        }
        fVar30 = param_14 - (float)iVar3;
        if (pPVar11 == (PixelARGB8 *)0x0) {
          fVar31 = 0.0;
          pPVar11 = param_15;
        }
        else {
          fVar31 = fVar29;
        }
        if (pPVar4 == (PixelARGB8 *)0x0) {
          fVar34 = 0.0;
          pPVar4 = param_15;
        }
        else {
          fVar34 = fVar29;
        }
        if (pPVar13 == (PixelARGB8 *)0x0) {
          param_14 = 0.0;
          pPVar13 = param_15;
        }
        else {
          param_14 = fVar29;
        }
        if (pPVar6 == (PixelARGB8 *)0x0) {
          fVar29 = 0.0;
          pPVar6 = param_15;
        }
        fVar35 = (float)(byte)pPVar6[3];
        fVar37 = (float)(byte)pPVar13[3];
        fVar26 = param_14 * fVar37;
        fVar21 = (float)(byte)pPVar4[3];
        fVar27 = fVar34 * fVar21;
        fVar22 = (float)(byte)pPVar11[3];
        fVar25 = fVar31 * fVar22;
        fVar26 = (((((((fVar25 + fVar25) - fVar27 * 5.0) + fVar26 * 4.0) - fVar29 * fVar35) +
                   ((fVar27 - fVar26) * 3.0 + (fVar29 * fVar35 - fVar25)) * fVar30) * fVar30 +
                  (fVar26 - fVar25)) * fVar30 + fVar27 + fVar27) * 0.5;
        fVar25 = (((((((fVar31 + fVar31) - fVar34 * 5.0) + param_14 * 4.0) - fVar29) +
                   ((fVar34 - param_14) * 3.0 + (fVar29 - fVar31)) * fVar30) * fVar30 +
                  (param_14 - fVar31)) * fVar30 + fVar34 + fVar34) * 0.5;
        if (fVar25 == 0.0) goto LAB_180021c92;
        fVar27 = (float)(byte)pPVar6[2] * fVar29;
        if (fVar26 == 0.0) {
          PVar15 = pPVar6[1];
          fVar21 = param_14 * (float)(byte)pPVar13[2];
          fVar35 = fVar31 * (float)(byte)pPVar11[2];
          fVar22 = fVar34 * (float)(byte)pPVar4[2];
          fVar25 = 1.0 / fVar25;
          fVar26 = (float)(byte)pPVar13[1] * param_14;
          PVar7 = *pPVar6;
          fVar36 = (float)(byte)pPVar4[1] * fVar34;
          fVar37 = (float)(byte)pPVar11[1] * fVar31;
          fVar32 = (float)(byte)*pPVar13 * param_14;
          fVar34 = (float)(byte)*pPVar4 * fVar34;
          fVar31 = (float)(byte)*pPVar11 * fVar31;
          dVar17 = (double)_o_floor((double)((((((((fVar35 + fVar35) - fVar22 * 5.0) + fVar21 * 4.0)
                                                - fVar27) +
                                               ((fVar22 - fVar21) * 3.0 + (fVar27 - fVar35)) *
                                               fVar30) * fVar30 + (fVar21 - fVar35)) * fVar30 +
                                             fVar22 + fVar22) * 0.5 * fVar25) + 0.5);
          iVar16 = (int)dVar17;
          dVar17 = (double)_o_floor((double)((((((((fVar37 + fVar37) - fVar36 * 5.0) + fVar26 * 4.0)
                                                - (float)(byte)PVar15 * fVar29) +
                                               ((fVar36 - fVar26) * 3.0 +
                                               ((float)(byte)PVar15 * fVar29 - fVar37)) * fVar30) *
                                               fVar30 + (fVar26 - fVar37)) * fVar30 +
                                             fVar36 + fVar36) * 0.5 * fVar25) + 0.5);
          iVar10 = (int)dVar17;
          dVar17 = (double)_o_floor((double)((((((((fVar31 + fVar31) - fVar34 * 5.0) + fVar32 * 4.0)
                                                - (float)(byte)PVar7 * fVar29) +
                                               ((fVar34 - fVar32) * 3.0 +
                                               ((float)(byte)PVar7 * fVar29 - fVar31)) * fVar30) *
                                               fVar30 + (fVar32 - fVar31)) * fVar30 +
                                             fVar34 + fVar34) * 0.5 * fVar25) + 0.5);
          iVar8 = (int)dVar17;
          dVar17 = (double)_o_floor();
          iVar3 = (int)dVar17;
          if (iVar16 < 1) {
            iVar16 = 0;
          }
          else if (0xfe < iVar16) {
            iVar16 = 0xff;
          }
          PVar15 = SUB41(iVar16,0);
          if (iVar10 < 1) {
            iVar10 = 0;
          }
          else if (0xfe < iVar10) {
            iVar10 = 0xff;
          }
          PVar7 = SUB41(iVar10,0);
          if (iVar8 < 1) {
            iVar8 = 0;
          }
          else if (0xfe < iVar8) {
            iVar8 = 0xff;
          }
          PVar9 = SUB41(iVar8,0);
          if (iVar3 < 1) {
            iVar3 = 0;
          }
          else if (0xfe < iVar3) {
            iVar3 = 0xff;
          }
        }
        else {
          fVar19 = param_14 * (float)(byte)pPVar13[2] * fVar37;
          fVar32 = fVar31 * (float)(byte)pPVar11[2] * fVar22;
          fVar23 = fVar34 * (float)(byte)pPVar4[2] * fVar21;
          fVar33 = 1.0 / fVar26;
          fVar20 = (float)(byte)pPVar6[1] * fVar29 * fVar35;
          fVar24 = (float)(byte)pPVar13[1] * param_14 * fVar37;
          fVar28 = (float)(byte)pPVar4[1] * fVar34 * fVar21;
          fVar36 = (float)(byte)pPVar11[1] * fVar31 * fVar22;
          fVar29 = (float)(byte)*pPVar6 * fVar29 * fVar35;
          fVar37 = (float)(byte)*pPVar13 * param_14 * fVar37;
          fVar21 = (float)(byte)*pPVar4 * fVar34 * fVar21;
          fVar22 = (float)(byte)*pPVar11 * fVar31 * fVar22;
          dVar17 = (double)_o_floor((double)((((((((fVar32 + fVar32) - fVar23 * 5.0) + fVar19 * 4.0)
                                                - fVar27 * fVar35) +
                                               ((fVar23 - fVar19) * 3.0 + (fVar27 * fVar35 - fVar32)
                                               ) * fVar30) * fVar30 + (fVar19 - fVar32)) * fVar30 +
                                             fVar23 + fVar23) * 0.5 * fVar33) + 0.5);
          iVar16 = (int)dVar17;
          dVar17 = (double)_o_floor((double)((((((((fVar36 + fVar36) - fVar28 * 5.0) + fVar24 * 4.0)
                                                - fVar20) +
                                               ((fVar28 - fVar24) * 3.0 + (fVar20 - fVar36)) *
                                               fVar30) * fVar30 + (fVar24 - fVar36)) * fVar30 +
                                             fVar28 + fVar28) * 0.5 * fVar33) + 0.5);
          iVar10 = (int)dVar17;
          dVar17 = (double)_o_floor((double)((((((((fVar22 + fVar22) - fVar21 * 5.0) + fVar37 * 4.0)
                                                - fVar29) +
                                               ((fVar21 - fVar37) * 3.0 + (fVar29 - fVar22)) *
                                               fVar30) * fVar30 + (fVar37 - fVar22)) * fVar30 +
                                             fVar21 + fVar21) * 0.5 * fVar33) + 0.5);
          iVar8 = (int)dVar17;
          dVar17 = (double)_o_floor((double)(fVar26 / fVar25) + 0.5);
          iVar3 = (int)dVar17;
          if (iVar16 < 1) {
            iVar16 = 0;
          }
          else if (0xfe < iVar16) {
            iVar16 = 0xff;
          }
          PVar15 = SUB41(iVar16,0);
          if (iVar10 < 1) {
            iVar10 = 0;
          }
          else if (0xfe < iVar10) {
            iVar10 = 0xff;
          }
          PVar7 = SUB41(iVar10,0);
          if (iVar8 < 1) {
            iVar8 = 0;
          }
          else if (0xfe < iVar8) {
            iVar8 = 0xff;
          }
          PVar9 = SUB41(iVar8,0);
          if (iVar3 < 1) {
            iVar3 = 0;
          }
          else if (0xfe < iVar3) {
            iVar3 = 0xff;
          }
        }
        *param_5 = PVar9;
        param_5[1] = PVar7;
        param_5[2] = PVar15;
        param_5[3] = SUB41(iVar3,0);
      }
      param_14 = fVar1 + fVar18;
      param_5 = param_5 + uVar12 * 4;
      param_7 = param_7 + 1;
    } while (param_7 < param_8);
  }
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__BicubicProcessLine<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,0,1>
// Address: 180022340   Size: 5304 bytes
// Mangled: ??$BicubicProcessLine@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@$00@TransformEffect@ImagingEngine@@CAXPEBUPixelABGR32F@1@IHHPEAUPixelARGB8@1@IHHHHMMMM0@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__TransformEffect__BicubicProcessLine<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,0,1>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,unsigned int,int,int,struct ImagingEngine__PixelARGB8
   * __ptr64,unsigned int,int,int,int,int,float,float,float,float,struct ImagingEngine__PixelABGR32F
   const * __ptr64) */

void __cdecl
ImagingEngine__TransformEffect__BicubicProcessLine__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0_1
          (PixelABGR32F *param_1,uint param_2,int param_3,int param_4,PixelARGB8 *param_5,
          uint param_6,int param_7,int param_8,int param_9,int param_10,float param_11,
          float param_12,float param_13,float param_14,PixelABGR32F *param_15)

{
  uint uVar1;
  longlong lVar2;
  PixelABGR32F *pPVar3;
  PixelARGB8 PVar4;
  int iVar5;
  PixelABGR32F *pPVar6;
  int iVar7;
  PixelARGB8 *pPVar8;
  PixelABGR32F *pPVar9;
  PixelABGR32F *pPVar10;
  ulonglong uVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
  uVar11 = (ulonglong)param_6;
  if ((param_7 < param_9) && (param_9 < param_8)) {
    do {
      dVar13 = (double)_o_floor((double)(*(float *)(param_15 + 0xc) * 255.0) + 0.5);
      uVar1 = (uint)dVar13;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((*(float *)(param_15 + 0xc) <= 0.0) - 1);
      }
      param_5[3] = SUB41(uVar1,0);
      dVar13 = (double)_o_floor((double)(*(float *)param_15 * 255.0) + 0.5);
      uVar1 = (uint)dVar13;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((*(float *)param_15 <= 0.0) - 1);
      }
      param_5[2] = SUB41(uVar1,0);
      dVar13 = (double)_o_floor((double)(*(float *)(param_15 + 4) * 255.0) + 0.5);
      uVar1 = (uint)dVar13;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((*(float *)(param_15 + 4) <= 0.0) - 1);
      }
      param_5[1] = SUB41(uVar1,0);
      dVar13 = (double)_o_floor((double)(*(float *)(param_15 + 8) * 255.0) + 0.5);
      uVar1 = (uint)dVar13;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((*(float *)(param_15 + 8) <= 0.0) - 1);
      }
      *param_5 = SUB41(uVar1,0);
      param_7 = param_7 + 1;
      param_5 = param_5 + uVar11 * 4;
    } while (param_7 < param_9);
  }
  if (param_10 < param_8) {
    pPVar8 = param_5 + (ulonglong)((param_10 - param_7) * param_6) * 4;
    do {
      dVar13 = (double)_o_floor((double)(*(float *)(param_15 + 0xc) * 255.0) + 0.5);
      uVar1 = (uint)dVar13;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((*(float *)(param_15 + 0xc) <= 0.0) - 1);
      }
      pPVar8[3] = SUB41(uVar1,0);
      dVar13 = (double)_o_floor((double)(*(float *)param_15 * 255.0) + 0.5);
      uVar1 = (uint)dVar13;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((*(float *)param_15 <= 0.0) - 1);
      }
      pPVar8[2] = SUB41(uVar1,0);
      dVar13 = (double)_o_floor((double)(*(float *)(param_15 + 4) * 255.0) + 0.5);
      uVar1 = (uint)dVar13;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((*(float *)(param_15 + 4) <= 0.0) - 1);
      }
      pPVar8[1] = SUB41(uVar1,0);
      dVar13 = (double)_o_floor((double)(*(float *)(param_15 + 8) * 255.0) + 0.5);
      uVar1 = (uint)dVar13;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((*(float *)(param_15 + 8) <= 0.0) - 1);
      }
      *pPVar8 = SUB41(uVar1,0);
      param_8 = param_8 + -1;
      pPVar8 = pPVar8 + uVar11 * 4;
    } while (param_10 < param_8);
  }
  iVar7 = param_4 - param_3;
  fVar29 = (((float)param_7 + 0.5) * (param_11 / param_14) + param_12 / param_14) -
           ((float)param_3 + 0.5);
  if (param_7 < param_8) {
    do {
      dVar13 = (double)_o_floor((double)fVar29);
      iVar5 = (int)dVar13;
      if (iVar5 < 1) {
        if (-3 < iVar5) goto LAB_180022d19;
LAB_1800236dc:
        dVar13 = (double)_o_floor((double)(*(float *)(param_15 + 0xc) * 255.0) + 0.5);
        uVar1 = (uint)dVar13;
        if ((uVar1 & 0xffffff00) != 0) {
          uVar1 = (uint)(byte)((*(float *)(param_15 + 0xc) <= 0.0) - 1);
        }
        param_5[3] = SUB41(uVar1,0);
        dVar13 = (double)_o_floor((double)(*(float *)param_15 * 255.0) + 0.5);
        uVar1 = (uint)dVar13;
        if ((uVar1 & 0xffffff00) != 0) {
          uVar1 = (uint)(byte)((*(float *)param_15 <= 0.0) - 1);
        }
        param_5[2] = SUB41(uVar1,0);
        dVar13 = (double)_o_floor((double)(*(float *)(param_15 + 4) * 255.0) + 0.5);
        uVar1 = (uint)dVar13;
        if ((uVar1 & 0xffffff00) != 0) {
          uVar1 = (uint)(byte)((*(float *)(param_15 + 4) <= 0.0) - 1);
        }
        param_5[1] = SUB41(uVar1,0);
        dVar13 = (double)_o_floor((double)(*(float *)(param_15 + 8) * 255.0) + 0.5);
        uVar1 = (uint)dVar13;
        if ((uVar1 & 0xffffff00) != 0) {
          uVar1 = (uint)(byte)((*(float *)(param_15 + 8) <= 0.0) - 1);
        }
LAB_180023791:
        *param_5 = SUB41(uVar1,0);
      }
      else if (iVar5 < iVar7 + -2) {
        lVar2 = (ulonglong)param_2 * 0x10;
        pPVar6 = param_1 + (ulonglong)(iVar5 * param_2) * 0x10;
        fVar18 = fVar29 - (float)iVar5;
        pPVar9 = pPVar6 + (ulonglong)param_2 * -0x10;
        fVar17 = *(float *)(pPVar6 + 0xc);
        pPVar10 = pPVar6 + lVar2;
        fVar12 = *(float *)(pPVar10 + 0xc);
        fVar16 = *(float *)(pPVar9 + 0xc);
        fVar24 = *(float *)(pPVar10 + lVar2 + 0xc);
        fVar26 = (((((((fVar16 + fVar16) - fVar17 * 5.0) + fVar12 * 4.0) - fVar24) +
                   ((fVar17 - fVar12) * 3.0 + (fVar24 - fVar16)) * fVar18) * fVar18 +
                  (fVar12 - fVar16)) * fVar18 + fVar17 + fVar17) * 0.5;
        if ((fVar26 == 1.0) || (fVar26 == 0.0)) {
          fVar17 = *(float *)pPVar6;
          fVar12 = *(float *)pPVar10;
          fVar16 = *(float *)(pPVar6 + 4);
          fVar24 = *(float *)(pPVar9 + 4);
          fVar14 = *(float *)(pPVar10 + 4);
          fVar20 = (((((((*(float *)pPVar9 + *(float *)pPVar9) - fVar17 * 5.0) + fVar12 * 4.0) -
                      *(float *)(pPVar10 + lVar2)) +
                     ((fVar17 - fVar12) * 3.0 + (*(float *)(pPVar10 + lVar2) - *(float *)pPVar9)) *
                     fVar18) * fVar18 + (fVar12 - *(float *)pPVar9)) * fVar18 + fVar17 + fVar17) *
                   0.5;
          fVar17 = *(float *)(pPVar9 + 8);
          fVar12 = *(float *)(pPVar10 + 8);
          fVar15 = *(float *)(pPVar6 + 8);
          fVar16 = (((((((fVar24 + fVar24) - fVar16 * 5.0) + fVar14 * 4.0) -
                      *(float *)(pPVar10 + lVar2 + 4)) +
                     ((fVar16 - fVar14) * 3.0 + (*(float *)(pPVar10 + lVar2 + 4) - fVar24)) * fVar18
                     ) * fVar18 + (fVar14 - fVar24)) * fVar18 + fVar16 + fVar16) * 0.5;
          fVar17 = (((((((fVar17 + fVar17) - fVar15 * 5.0) + fVar12 * 4.0) -
                      *(float *)(pPVar10 + lVar2 + 8)) +
                     ((fVar15 - fVar12) * 3.0 + (*(float *)(pPVar10 + lVar2 + 8) - fVar17)) * fVar18
                     ) * fVar18 + (fVar12 - fVar17)) * fVar18 + fVar15 + fVar15) * 0.5;
          dVar13 = (double)_o_floor((double)(fVar20 * 255.0) + 0.5);
          uVar1 = (uint)dVar13;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar20 <= 0.0) - 1);
          }
          param_5[2] = SUB41(uVar1,0);
          dVar13 = (double)_o_floor((double)(fVar16 * 255.0) + 0.5);
          uVar1 = (uint)dVar13;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar16 <= 0.0) - 1);
          }
          param_5[1] = SUB41(uVar1,0);
          dVar13 = (double)_o_floor((double)(fVar17 * 255.0) + 0.5);
          uVar1 = (uint)dVar13;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar17 <= 0.0) - 1);
          }
          *param_5 = SUB41(uVar1,0);
          dVar13 = (double)_o_floor((double)(fVar26 * 255.0) + 0.5);
          uVar1 = (uint)dVar13;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar26 <= 0.0) - 1);
          }
        }
        else {
          fVar15 = fVar12 * *(float *)pPVar10;
          fVar19 = fVar12 * *(float *)(pPVar10 + 4);
          fVar21 = fVar17 * *(float *)(pPVar6 + 4);
          fVar22 = fVar17 * *(float *)(pPVar6 + 8);
          fVar14 = fVar16 * *(float *)pPVar9;
          fVar17 = fVar17 * *(float *)pPVar6;
          fVar20 = fVar16 * *(float *)(pPVar9 + 4);
          fVar12 = fVar12 * *(float *)(pPVar10 + 8);
          fVar16 = fVar16 * *(float *)(pPVar9 + 8);
          fVar23 = 1.0 / fVar26;
          fVar17 = (((((((fVar14 + fVar14) - fVar17 * 5.0) + fVar15 * 4.0) -
                      fVar24 * *(float *)(pPVar10 + lVar2)) +
                     ((fVar17 - fVar15) * 3.0 + (fVar24 * *(float *)(pPVar10 + lVar2) - fVar14)) *
                     fVar18) * fVar18 + (fVar15 - fVar14)) * fVar18 + fVar17 + fVar17) * 0.5 *
                   fVar23;
          fVar14 = (((((((fVar20 + fVar20) - fVar21 * 5.0) + fVar19 * 4.0) -
                      fVar24 * *(float *)(pPVar10 + lVar2 + 4)) +
                     ((fVar21 - fVar19) * 3.0 + (fVar24 * *(float *)(pPVar10 + lVar2 + 4) - fVar20))
                     * fVar18) * fVar18 + (fVar19 - fVar20)) * fVar18 + fVar21 + fVar21) * 0.5 *
                   fVar23;
          fVar23 = (((((((fVar16 + fVar16) - fVar22 * 5.0) + fVar12 * 4.0) -
                      fVar24 * *(float *)(pPVar10 + lVar2 + 8)) +
                     ((fVar22 - fVar12) * 3.0 + (fVar24 * *(float *)(pPVar10 + lVar2 + 8) - fVar16))
                     * fVar18) * fVar18 + (fVar12 - fVar16)) * fVar18 + fVar22 + fVar22) * 0.5 *
                   fVar23;
          dVar13 = (double)_o_floor((double)(fVar17 * 255.0) + 0.5);
          uVar1 = (uint)dVar13;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar17 <= 0.0) - 1);
          }
          param_5[2] = SUB41(uVar1,0);
          dVar13 = (double)_o_floor((double)(fVar14 * 255.0) + 0.5);
          uVar1 = (uint)dVar13;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar14 <= 0.0) - 1);
          }
          param_5[1] = SUB41(uVar1,0);
          dVar13 = (double)_o_floor((double)(fVar23 * 255.0) + 0.5);
          uVar1 = (uint)dVar13;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar23 <= 0.0) - 1);
          }
          *param_5 = SUB41(uVar1,0);
          dVar13 = (double)_o_floor((double)(fVar26 * 255.0) + 0.5);
          uVar1 = (uint)dVar13;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar26 <= 0.0) - 1);
          }
        }
        param_5[3] = SUB41(uVar1,0);
      }
      else {
LAB_180022d19:
        if (((iVar7 < iVar5) || (fVar29 < -0.5)) || ((float)iVar7 - 0.5 <= fVar29))
        goto LAB_1800236dc;
        if ((iVar5 < 0) || (iVar7 <= iVar5)) {
          pPVar10 = (PixelABGR32F *)0x0;
        }
        else {
          pPVar10 = param_1 + (ulonglong)(iVar5 * param_2) * 0x10;
        }
        if (iVar5 < 1) {
          pPVar6 = (PixelABGR32F *)0x0;
          if (-2 < iVar5) goto LAB_180022dd0;
LAB_180022d8f:
          pPVar9 = (PixelABGR32F *)0x0;
        }
        else {
          pPVar6 = param_1 + (ulonglong)((iVar5 + -1) * param_2) * 0x10;
LAB_180022dd0:
          if (iVar7 + -2 < iVar5) goto LAB_180022d8f;
          pPVar9 = param_1 + (ulonglong)((iVar5 + 1) * param_2) * 0x10;
        }
        pPVar3 = (PixelABGR32F *)0x0;
        if (iVar5 < iVar7 + -2) {
          pPVar3 = param_1 + (ulonglong)((iVar5 + 2) * param_2) * 0x10;
        }
        fVar17 = fVar29 - (float)iVar5;
        if (pPVar6 == (PixelABGR32F *)0x0) {
          fVar12 = 0.0;
          pPVar6 = param_15;
        }
        else {
          fVar12 = 1.0;
        }
        if (pPVar10 == (PixelABGR32F *)0x0) {
          fVar16 = 0.0;
          pPVar10 = param_15;
        }
        else {
          fVar16 = 1.0;
        }
        if (pPVar9 == (PixelABGR32F *)0x0) {
          fVar24 = 0.0;
          pPVar9 = param_15;
        }
        else {
          fVar24 = 1.0;
        }
        if (pPVar3 == (PixelABGR32F *)0x0) {
          fVar18 = 0.0;
          pPVar3 = param_15;
        }
        else {
          fVar18 = 1.0;
        }
        fVar26 = fVar12 * *(float *)(pPVar6 + 0xc);
        fVar15 = *(float *)(pPVar10 + 0xc) * fVar16;
        fVar14 = *(float *)(pPVar9 + 0xc) * fVar24;
        fVar14 = (((((((fVar26 + fVar26) - fVar15 * 5.0) + fVar14 * 4.0) -
                    *(float *)(pPVar3 + 0xc) * fVar18) +
                   ((fVar15 - fVar14) * 3.0 + (*(float *)(pPVar3 + 0xc) * fVar18 - fVar26)) * fVar17
                   ) * fVar17 + (fVar14 - fVar26)) * fVar17 + fVar15 + fVar15) * 0.5;
        fVar26 = (((((((fVar12 + fVar12) - fVar16 * 5.0) + fVar24 * 4.0) - fVar18) +
                   ((fVar16 - fVar24) * 3.0 + (fVar18 - fVar12)) * fVar17) * fVar17 +
                  (fVar24 - fVar12)) * fVar17 + fVar16 + fVar16) * 0.5;
        if (fVar26 == 0.0) {
          dVar13 = (double)_o_floor((double)(*(float *)(param_15 + 0xc) * 255.0) + 0.5);
          uVar1 = (uint)dVar13;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((*(float *)(param_15 + 0xc) <= 0.0) - 1);
          }
          param_5[3] = SUB41(uVar1,0);
          dVar13 = (double)_o_floor((double)(*(float *)param_15 * 255.0) + 0.5);
          uVar1 = (uint)dVar13;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((*(float *)param_15 <= 0.0) - 1);
          }
          param_5[2] = SUB41(uVar1,0);
          dVar13 = (double)_o_floor((double)(*(float *)(param_15 + 4) * 255.0) + 0.5);
          uVar1 = (uint)dVar13;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((*(float *)(param_15 + 4) <= 0.0) - 1);
          }
          param_5[1] = SUB41(uVar1,0);
          dVar13 = (double)_o_floor((double)(*(float *)(param_15 + 8) * 255.0) + 0.5);
          uVar1 = (uint)dVar13;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((*(float *)(param_15 + 8) <= 0.0) - 1);
          }
          goto LAB_180023791;
        }
        fVar15 = fVar18 * *(float *)pPVar3;
        fVar20 = fVar18 * *(float *)(pPVar3 + 4);
        if (fVar14 == 0.0) {
          fVar14 = *(float *)(pPVar9 + 4) * fVar24;
          fVar21 = *(float *)pPVar9 * fVar24;
          fVar24 = fVar24 * *(float *)(pPVar9 + 8);
          fVar23 = *(float *)(pPVar10 + 4) * fVar16;
          fVar19 = *(float *)pPVar10 * fVar16;
          fVar16 = fVar16 * *(float *)(pPVar10 + 8);
          fVar26 = 1.0 / fVar26;
          fVar22 = fVar12 * *(float *)pPVar6;
          fVar27 = fVar12 * *(float *)(pPVar6 + 8);
          fVar12 = fVar12 * *(float *)(pPVar6 + 4);
          fVar16 = (((((((fVar27 + fVar27) - fVar16 * 5.0) + fVar24 * 4.0) -
                      fVar18 * *(float *)(pPVar3 + 8)) +
                     ((fVar16 - fVar24) * 3.0 + (fVar18 * *(float *)(pPVar3 + 8) - fVar27)) * fVar17
                     ) * fVar17 + (fVar24 - fVar27)) * fVar17 + fVar16 + fVar16) * 0.5 * fVar26;
          fVar12 = (((((((fVar12 + fVar12) - fVar23 * 5.0) + fVar14 * 4.0) - fVar20) +
                     ((fVar23 - fVar14) * 3.0 + (fVar20 - fVar12)) * fVar17) * fVar17 +
                    (fVar14 - fVar12)) * fVar17 + fVar23 + fVar23) * 0.5 * fVar26;
          fVar26 = (((((((fVar22 + fVar22) - fVar19 * 5.0) + fVar21 * 4.0) - fVar15) +
                     ((fVar19 - fVar21) * 3.0 + (fVar15 - fVar22)) * fVar17) * fVar17 +
                    (fVar21 - fVar22)) * fVar17 + fVar19 + fVar19) * 0.5 * fVar26;
          dVar13 = (double)_o_floor((double)(fVar26 * 255.0) + 0.5);
          uVar1 = (uint)dVar13;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar26 <= 0.0) - 1);
          }
          param_5[2] = SUB41(uVar1,0);
          dVar13 = (double)_o_floor((double)(fVar12 * 255.0) + 0.5);
          uVar1 = (uint)dVar13;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar12 <= 0.0) - 1);
          }
          param_5[1] = SUB41(uVar1,0);
          dVar13 = (double)_o_floor((double)(fVar16 * 255.0) + 0.5);
          uVar1 = (uint)dVar13;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar16 <= 0.0) - 1);
          }
          *param_5 = SUB41(uVar1,0);
          dVar13 = (double)_o_floor();
          PVar4 = SUB41((int)dVar13,0);
          if (((int)dVar13 & 0xffffff00U) != 0) {
            PVar4 = (PixelARGB8)0x0;
          }
          param_5[3] = PVar4;
        }
        else {
          fVar27 = fVar18 * *(float *)(pPVar3 + 8) * *(float *)(pPVar3 + 0xc);
          fVar18 = *(float *)(pPVar9 + 4) * fVar24 * *(float *)(pPVar9 + 0xc);
          fVar19 = *(float *)pPVar10 * fVar16 * *(float *)(pPVar10 + 0xc);
          fVar23 = *(float *)(pPVar10 + 4) * fVar16 * *(float *)(pPVar10 + 0xc);
          fVar22 = fVar16 * *(float *)(pPVar10 + 8) * *(float *)(pPVar10 + 0xc);
          fVar21 = *(float *)pPVar9 * fVar24 * *(float *)(pPVar9 + 0xc);
          fVar25 = fVar24 * *(float *)(pPVar9 + 8) * *(float *)(pPVar9 + 0xc);
          fVar28 = fVar12 * *(float *)(pPVar6 + 8) * *(float *)(pPVar6 + 0xc);
          fVar16 = fVar12 * *(float *)(pPVar6 + 4) * *(float *)(pPVar6 + 0xc);
          fVar12 = fVar12 * *(float *)pPVar6 * *(float *)(pPVar6 + 0xc);
          fVar24 = 1.0 / fVar14;
          fVar22 = (((((((fVar28 + fVar28) - fVar22 * 5.0) + fVar25 * 4.0) - fVar27) +
                     ((fVar22 - fVar25) * 3.0 + (fVar27 - fVar28)) * fVar17) * fVar17 +
                    (fVar25 - fVar28)) * fVar17 + fVar22 + fVar22) * 0.5 * fVar24;
          fVar16 = (((((((fVar16 + fVar16) - fVar23 * 5.0) + fVar18 * 4.0) -
                      fVar20 * *(float *)(pPVar3 + 0xc)) +
                     ((fVar23 - fVar18) * 3.0 + (fVar20 * *(float *)(pPVar3 + 0xc) - fVar16)) *
                     fVar17) * fVar17 + (fVar18 - fVar16)) * fVar17 + fVar23 + fVar23) * 0.5 *
                   fVar24;
          fVar24 = (((((((fVar12 + fVar12) - fVar19 * 5.0) + fVar21 * 4.0) -
                      fVar15 * *(float *)(pPVar3 + 0xc)) +
                     ((fVar19 - fVar21) * 3.0 + (fVar15 * *(float *)(pPVar3 + 0xc) - fVar12)) *
                     fVar17) * fVar17 + (fVar21 - fVar12)) * fVar17 + fVar19 + fVar19) * 0.5 *
                   fVar24;
          dVar13 = (double)_o_floor((double)(fVar24 * 255.0) + 0.5);
          uVar1 = (uint)dVar13;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar24 <= 0.0) - 1);
          }
          param_5[2] = SUB41(uVar1,0);
          dVar13 = (double)_o_floor((double)(fVar16 * 255.0) + 0.5);
          uVar1 = (uint)dVar13;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar16 <= 0.0) - 1);
          }
          param_5[1] = SUB41(uVar1,0);
          dVar13 = (double)_o_floor((double)(fVar22 * 255.0) + 0.5);
          uVar1 = (uint)dVar13;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar22 <= 0.0) - 1);
          }
          *param_5 = SUB41(uVar1,0);
          dVar13 = (double)_o_floor((double)((fVar14 / fVar26) * 255.0) + 0.5);
          uVar1 = (uint)dVar13;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar14 / fVar26 <= 0.0) - 1);
          }
          param_5[3] = SUB41(uVar1,0);
        }
      }
      fVar29 = fVar29 + param_11 / param_14;
      param_5 = param_5 + uVar11 * 4;
      param_7 = param_7 + 1;
    } while (param_7 < param_8);
  }
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__BilinearEdge<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F>
// Address: 180023800   Size: 1406 bytes
// Mangled: ??$BilinearEdge@UPixelABGR32F@ImagingEngine@@U12@@TransformEffect@ImagingEngine@@CAXPEBUPixelABGR32F@1@000MMPEAU21@0@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__TransformEffect__BilinearEdge<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F const *
   __ptr64,struct ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F
   const * __ptr64,float,float,struct ImagingEngine__PixelABGR32F * __ptr64,struct
   ImagingEngine__PixelABGR32F const * __ptr64) */

void __cdecl
ImagingEngine__TransformEffect__BilinearEdge__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
          (PixelABGR32F *param_1,PixelABGR32F *param_2,PixelABGR32F *param_3,PixelABGR32F *param_4,
          float param_5,float param_6,PixelABGR32F *param_7,PixelABGR32F *param_8)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if (param_1 == (PixelABGR32F *)0x0) {
    fVar13 = 0.0;
    param_1 = param_8;
  }
  else {
    fVar13 = 1.0;
  }
  if (param_3 == (PixelABGR32F *)0x0) {
    fVar11 = 0.0;
    param_3 = param_8;
  }
  else {
    fVar11 = 1.0;
  }
  if (param_2 == (PixelABGR32F *)0x0) {
    fVar9 = 0.0;
    param_2 = param_8;
  }
  else {
    fVar9 = 1.0;
  }
  if (param_4 == (PixelABGR32F *)0x0) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = 1.0;
  }
  if (param_4 == (PixelABGR32F *)0x0) {
    param_4 = param_8;
  }
  fVar7 = *(float *)(param_2 + 0xc);
  fVar5 = *(float *)(param_4 + 0xc);
  fVar4 = *(float *)(param_3 + 0xc) * fVar11;
  fVar3 = (fVar7 * fVar9 - *(float *)(param_1 + 0xc) * fVar13) * param_5 +
          *(float *)(param_1 + 0xc) * fVar13;
  fVar2 = (fVar9 - fVar13) * param_5 + fVar13;
  fVar3 = (((fVar5 * fVar8 - fVar4) * param_5 + fVar4) - fVar3) * param_6 + fVar3;
  fVar2 = (((fVar8 - fVar11) * param_5 + fVar11) - fVar2) * param_6 + fVar2;
  if (fVar2 == 0.0) {
    uVar1 = *(undefined8 *)(param_8 + 8);
    *(undefined8 *)param_7 = *(undefined8 *)param_8;
    *(undefined8 *)(param_7 + 8) = uVar1;
  }
  else {
    if (fVar3 == 0.0) {
      fVar6 = fVar8 * *(float *)(param_4 + 4);
      fVar3 = *(float *)param_3;
      fVar10 = fVar9 * *(float *)(param_2 + 8);
      fVar4 = fVar11 * *(float *)(param_3 + 4);
      fVar12 = fVar11 * *(float *)(param_3 + 8);
      fVar7 = (fVar9 * *(float *)param_2 - fVar13 * *(float *)param_1) * param_5 +
              fVar13 * *(float *)param_1;
      fVar14 = fVar13 * *(float *)(param_1 + 8);
      fVar5 = (fVar9 * *(float *)(param_2 + 4) - fVar13 * *(float *)(param_1 + 4)) * param_5 +
              fVar13 * *(float *)(param_1 + 4);
      fVar9 = *(float *)param_4;
      fVar13 = fVar8 * *(float *)(param_4 + 8);
      *(undefined4 *)(param_7 + 0xc) = 0;
      fVar7 = (((fVar8 * fVar9 - fVar11 * fVar3) * param_5 + fVar11 * fVar3) - fVar7) * param_6 +
              fVar7;
      fVar3 = fVar2;
    }
    else {
      fVar2 = fVar3 / fVar2;
      if ((fVar2 == 1.0) || (fVar2 == 0.0)) {
        fVar4 = (*(float *)param_2 - *(float *)param_1) * param_5 + *(float *)param_1;
        fVar6 = (*(float *)(param_2 + 4) - *(float *)(param_1 + 4)) * param_5 +
                *(float *)(param_1 + 4);
        fVar7 = (*(float *)(param_2 + 8) - *(float *)(param_1 + 8)) * param_5 +
                *(float *)(param_1 + 8);
        fVar4 = (((*(float *)param_4 - *(float *)param_3) * param_5 + *(float *)param_3) - fVar4) *
                param_6 + fVar4;
        fVar6 = (((*(float *)(param_4 + 4) - *(float *)(param_3 + 4)) * param_5 +
                 *(float *)(param_3 + 4)) - fVar6) * param_6 + fVar6;
        fVar7 = (((*(float *)(param_4 + 8) - *(float *)(param_3 + 8)) * param_5 +
                 *(float *)(param_3 + 8)) - fVar7) * param_6 + fVar7;
      }
      else {
        fVar10 = *(float *)(param_3 + 0xc) * *(float *)param_3;
        fVar4 = *(float *)(param_1 + 0xc) * *(float *)param_1;
        fVar4 = (fVar7 * *(float *)param_2 - fVar4) * param_5 + fVar4;
        fVar6 = *(float *)(param_1 + 0xc) * *(float *)(param_1 + 4);
        fVar4 = (((fVar5 * *(float *)param_4 - fVar10) * param_5 + fVar10) - fVar4) * param_6 +
                fVar4;
        fVar6 = (fVar7 * *(float *)(param_2 + 4) - fVar6) * param_5 + fVar6;
        fVar6 = (((fVar5 * *(float *)(param_4 + 4) -
                  *(float *)(param_3 + 0xc) * *(float *)(param_3 + 4)) * param_5 +
                 *(float *)(param_3 + 0xc) * *(float *)(param_3 + 4)) - fVar6) * param_6 + fVar6;
        fVar7 = (fVar7 * *(float *)(param_2 + 8) -
                *(float *)(param_1 + 0xc) * *(float *)(param_1 + 8)) * param_5 +
                *(float *)(param_1 + 0xc) * *(float *)(param_1 + 8);
        fVar7 = (((fVar5 * *(float *)(param_4 + 8) -
                  *(float *)(param_3 + 0xc) * *(float *)(param_3 + 8)) * param_5 +
                 *(float *)(param_3 + 0xc) * *(float *)(param_3 + 8)) - fVar7) * param_6 + fVar7;
        if (fVar3 != 1.0) {
          fVar5 = 1.0 / fVar3;
          fVar4 = fVar4 * fVar5;
          fVar6 = fVar6 * fVar5;
          fVar7 = fVar7 * fVar5;
        }
      }
      *(float *)param_7 = fVar4;
      *(float *)(param_7 + 4) = fVar6;
      *(float *)(param_7 + 8) = fVar7;
      *(float *)(param_7 + 0xc) = fVar2;
      fVar7 = fVar13 * *(float *)param_1 * *(float *)(param_1 + 0xc);
      fVar2 = fVar11 * *(float *)param_3 * *(float *)(param_3 + 0xc);
      fVar4 = fVar11 * *(float *)(param_3 + 4) * *(float *)(param_3 + 0xc);
      fVar6 = fVar8 * *(float *)(param_4 + 4) * *(float *)(param_4 + 0xc);
      fVar12 = fVar11 * *(float *)(param_3 + 8) * *(float *)(param_3 + 0xc);
      fVar10 = fVar9 * *(float *)(param_2 + 8) * *(float *)(param_2 + 0xc);
      fVar7 = (fVar9 * *(float *)param_2 * *(float *)(param_2 + 0xc) - fVar7) * param_5 + fVar7;
      fVar5 = fVar13 * *(float *)(param_1 + 4) * *(float *)(param_1 + 0xc);
      fVar14 = fVar13 * *(float *)(param_1 + 8) * *(float *)(param_1 + 0xc);
      fVar5 = (fVar9 * *(float *)(param_2 + 4) * *(float *)(param_2 + 0xc) - fVar5) * param_5 +
              fVar5;
      fVar13 = fVar8 * *(float *)(param_4 + 8) * *(float *)(param_4 + 0xc);
      fVar7 = (((fVar8 * *(float *)param_4 * *(float *)(param_4 + 0xc) - fVar2) * param_5 + fVar2) -
              fVar7) * param_6 + fVar7;
    }
    fVar3 = 1.0 / fVar3;
    *(float *)param_7 = fVar7 * fVar3;
    fVar14 = (fVar10 - fVar14) * param_5 + fVar14;
    *(float *)(param_7 + 4) =
         ((((fVar6 - fVar4) * param_5 + fVar4) - fVar5) * param_6 + fVar5) * fVar3;
    *(float *)(param_7 + 8) =
         ((((fVar13 - fVar12) * param_5 + fVar12) - fVar14) * param_6 + fVar14) * fVar3;
  }
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__BilinearEdge<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8>
// Address: 180023d88   Size: 2461 bytes
// Mangled: ??$BilinearEdge@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@TransformEffect@ImagingEngine@@CAXPEBUPixelARGB8@1@000MMPEAUPixelABGR32F@1@0@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__TransformEffect__BilinearEdge<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8>(struct ImagingEngine__PixelARGB8
   const * __ptr64,struct ImagingEngine__PixelARGB8 const * __ptr64,struct ImagingEngine__PixelARGB8
   const * __ptr64,struct ImagingEngine__PixelARGB8 const * __ptr64,float,float,struct
   ImagingEngine__PixelABGR32F * __ptr64,struct ImagingEngine__PixelARGB8 const * __ptr64) */

void __cdecl
ImagingEngine__TransformEffect__BilinearEdge__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
          (PixelARGB8 *param_1,PixelARGB8 *param_2,PixelARGB8 *param_3,PixelARGB8 *param_4,
          float param_5,float param_6,PixelABGR32F *param_7,PixelARGB8 *param_8)

{
  PixelARGB8 PVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  PixelARGB8 PVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  if (param_1 == (PixelARGB8 *)0x0) {
    fVar12 = 0.0;
    param_1 = param_8;
  }
  else {
    fVar12 = 1.0;
  }
  if (param_3 == (PixelARGB8 *)0x0) {
    fVar20 = 0.0;
    param_3 = param_8;
  }
  else {
    fVar20 = 1.0;
  }
  if (param_2 == (PixelARGB8 *)0x0) {
    fVar16 = 0.0;
    param_2 = param_8;
  }
  else {
    fVar16 = 1.0;
  }
  if (param_4 == (PixelARGB8 *)0x0) {
    fVar14 = 0.0;
  }
  else {
    fVar14 = 1.0;
  }
  if (param_4 == (PixelARGB8 *)0x0) {
    param_4 = param_8;
  }
  fVar17 = (float)(byte)param_3[3];
  fVar18 = (float)(byte)param_1[3];
  fVar19 = (float)(byte)param_4[3];
  fVar7 = (float)(byte)param_2[3];
  fVar8 = (fVar7 * fVar16 - fVar18 * fVar12) * param_5 + fVar18 * fVar12;
  fVar8 = (((fVar19 * fVar14 - fVar17 * fVar20) * param_5 + fVar17 * fVar20) - fVar8) * param_6 +
          fVar8;
  fVar9 = (fVar16 - fVar12) * param_5 + fVar12;
  fVar9 = (((fVar14 - fVar20) * param_5 + fVar20) - fVar9) * param_6 + fVar9;
  if (fVar9 == 0.0) {
    *(undefined4 *)(param_7 + 0xc) = (&DAT_18019c0e0)[(byte)param_8[3]];
    *(undefined4 *)param_7 = (&DAT_18019c0e0)[(byte)param_8[2]];
    *(undefined4 *)(param_7 + 4) = (&DAT_18019c0e0)[(byte)param_8[1]];
    *(undefined4 *)(param_7 + 8) = (&DAT_18019c0e0)[(byte)*param_8];
  }
  else if (fVar8 == 0.0) {
    PVar1 = param_3[2];
    fVar9 = 1.0 / fVar9;
    PVar2 = param_4[2];
    PVar3 = param_3[1];
    fVar7 = ((float)(byte)param_2[2] * fVar16 - (float)(byte)param_1[2] * fVar12) * param_5 +
            (float)(byte)param_1[2] * fVar12;
    PVar4 = param_4[1];
    PVar5 = *param_3;
    fVar8 = ((float)(byte)param_2[1] * fVar16 - (float)(byte)param_1[1] * fVar12) * param_5 +
            (float)(byte)param_1[1] * fVar12;
    PVar6 = *param_4;
    fVar12 = ((float)(byte)*param_2 * fVar16 - (float)(byte)*param_1 * fVar12) * param_5 +
             (float)(byte)*param_1 * fVar12;
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4
                 ) <
         Gh_hfd4a9dea____l10___thread_safe_static_guard_0__) &&
       (_Init_thread_header(&Gh_hfd4a9dea____l10___thread_safe_static_guard_0__),
       Gh_hfd4a9dea____l10___thread_safe_static_guard_0__ == -1)) {
      Gh_hfd4a9dea____l10__kflCoefficient = 0.003921569;
      _Init_thread_footer(&Gh_hfd4a9dea____l10___thread_safe_static_guard_0__);
    }
    fVar16 = Gh_hfd4a9dea____l10__kflCoefficient;
    fVar8 = (((((float)(byte)PVar4 * fVar14 - (float)(byte)PVar3 * fVar20) * param_5 +
              (float)(byte)PVar3 * fVar20) - fVar8) * param_6 + fVar8) * fVar9 *
            Gh_hfd4a9dea____l10__kflCoefficient;
    *(float *)param_7 =
         (((((float)(byte)PVar2 * fVar14 - (float)(byte)PVar1 * fVar20) * param_5 +
           (float)(byte)PVar1 * fVar20) - fVar7) * param_6 + fVar7) * fVar9 *
         Gh_hfd4a9dea____l10__kflCoefficient;
    *(float *)(param_7 + 4) = fVar8;
    *(float *)(param_7 + 8) =
         (((((float)(byte)PVar6 * fVar14 - (float)(byte)PVar5 * fVar20) * param_5 +
           (float)(byte)PVar5 * fVar20) - fVar12) * param_6 + fVar12) * fVar9 * fVar16;
    *(float *)(param_7 + 0xc) = fVar16 * 0.0;
  }
  else {
    fVar9 = fVar8 / fVar9;
    if ((fVar9 == 255.0) || (fVar9 == 0.0)) {
      fVar10 = ((float)(byte)param_2[2] - (float)(byte)param_1[2]) * param_5 +
               (float)(byte)param_1[2];
      fVar10 = ((((float)(byte)param_4[2] - (float)(byte)param_3[2]) * param_5 +
                (float)(byte)param_3[2]) - fVar10) * param_6 + fVar10;
      fVar11 = ((float)(byte)param_2[1] - (float)(byte)param_1[1]) * param_5 +
               (float)(byte)param_1[1];
      fVar11 = ((((float)(byte)param_4[1] - (float)(byte)param_3[1]) * param_5 +
                (float)(byte)param_3[1]) - fVar11) * param_6 + fVar11;
      fVar7 = ((float)(byte)*param_2 - (float)(byte)*param_1) * param_5 + (float)(byte)*param_1;
      fVar7 = ((((float)(byte)*param_4 - (float)(byte)*param_3) * param_5 + (float)(byte)*param_3) -
              fVar7) * param_6 + fVar7;
    }
    else {
      fVar10 = ((float)(byte)param_2[2] * fVar7 - (float)(byte)param_1[2] * fVar18) * param_5 +
               (float)(byte)param_1[2] * fVar18;
      fVar10 = ((((float)(byte)param_4[2] * fVar19 - (float)(byte)param_3[2] * fVar17) * param_5 +
                (float)(byte)param_3[2] * fVar17) - fVar10) * param_6 + fVar10;
      fVar11 = ((float)(byte)param_2[1] * fVar7 - (float)(byte)param_1[1] * fVar18) * param_5 +
               (float)(byte)param_1[1] * fVar18;
      fVar11 = ((((float)(byte)param_4[1] * fVar19 - (float)(byte)param_3[1] * fVar17) * param_5 +
                (float)(byte)param_3[1] * fVar17) - fVar11) * param_6 + fVar11;
      fVar7 = ((float)(byte)*param_2 * fVar7 - (float)(byte)*param_1 * fVar18) * param_5 +
              (float)(byte)*param_1 * fVar18;
      fVar7 = ((((float)(byte)*param_4 * fVar19 - (float)(byte)*param_3 * fVar17) * param_5 +
               (float)(byte)*param_3 * fVar17) - fVar7) * param_6 + fVar7;
      if (fVar8 != 1.0) {
        fVar17 = 1.0 / fVar8;
        fVar10 = fVar10 * fVar17;
        fVar11 = fVar11 * fVar17;
        fVar7 = fVar7 * fVar17;
      }
    }
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4
                 ) <
         Gh_hfd4a9dea____l10___thread_safe_static_guard_0__) &&
       (_Init_thread_header(&Gh_hfd4a9dea____l10___thread_safe_static_guard_0__),
       Gh_hfd4a9dea____l10___thread_safe_static_guard_0__ == -1)) {
      Gh_hfd4a9dea____l10__kflCoefficient = 0.003921569;
      _Init_thread_footer(&Gh_hfd4a9dea____l10___thread_safe_static_guard_0__);
    }
    fVar11 = fVar11 * Gh_hfd4a9dea____l10__kflCoefficient;
    fVar17 = fVar9 * Gh_hfd4a9dea____l10__kflCoefficient;
    fVar7 = fVar7 * Gh_hfd4a9dea____l10__kflCoefficient;
    *(float *)param_7 =
         fVar10 * Gh_hfd4a9dea____l10__kflCoefficient;
    *(float *)(param_7 + 4) = fVar11;
    *(float *)(param_7 + 8) = fVar7;
    *(float *)(param_7 + 0xc) = fVar17;
    fVar8 = 1.0 / fVar8;
    fVar10 = (float)(byte)param_3[3];
    fVar11 = (float)(byte)param_1[3];
    fVar15 = (float)(byte)param_4[3];
    PVar1 = param_4[2];
    fVar7 = (float)(byte)param_3[2] * fVar20 * fVar10;
    fVar13 = (float)(byte)param_2[3];
    fVar17 = (float)(byte)param_1[2] * fVar12 * fVar11;
    fVar17 = ((float)(byte)param_2[2] * fVar16 * fVar13 - fVar17) * param_5 + fVar17;
    PVar2 = param_4[1];
    fVar18 = (float)(byte)param_3[1] * fVar20 * fVar10;
    fVar19 = (float)(byte)param_1[1] * fVar12 * fVar11;
    fVar19 = ((float)(byte)param_2[1] * fVar16 * fVar13 - fVar19) * param_5 + fVar19;
    PVar3 = *param_4;
    fVar10 = (float)(byte)*param_3 * fVar20 * fVar10;
    fVar11 = (float)(byte)*param_1 * fVar12 * fVar11;
    fVar11 = ((float)(byte)*param_2 * fVar16 * fVar13 - fVar11) * param_5 + fVar11;
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4
                 ) <
         Gh_h727fb07f____l10___thread_safe_static_guard_0__) &&
       (_Init_thread_header(&Gh_h727fb07f____l10___thread_safe_static_guard_0__),
       Gh_h727fb07f____l10___thread_safe_static_guard_0__ == -1)) {
      Gh_h727fb07f____l10__kflCoefficient = 0.003921569;
      _Init_thread_footer(&Gh_h727fb07f____l10___thread_safe_static_guard_0__);
    }
    fVar20 = (((((float)(byte)PVar2 * fVar14 * fVar15 - fVar18) * param_5 + fVar18) - fVar19) *
              param_6 + fVar19) * fVar8 *
             Gh_h727fb07f____l10__kflCoefficient;
    fVar12 = (((((float)(byte)PVar3 * fVar14 * fVar15 - fVar10) * param_5 + fVar10) - fVar11) *
              param_6 + fVar11) * fVar8 *
             Gh_h727fb07f____l10__kflCoefficient;
    fVar9 = fVar9 * Gh_h727fb07f____l10__kflCoefficient;
    *(float *)param_7 =
         (((((float)(byte)PVar1 * fVar14 * fVar15 - fVar7) * param_5 + fVar7) - fVar17) * param_6 +
         fVar17) * fVar8 *
         Gh_h727fb07f____l10__kflCoefficient;
    *(float *)(param_7 + 4) = fVar20;
    *(float *)(param_7 + 8) = fVar12;
    *(float *)(param_7 + 0xc) = fVar9;
  }
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__BilinearEdge<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8>
// Address: 18002472c   Size: 2393 bytes
// Mangled: ??$BilinearEdge@UPixelARGB8@ImagingEngine@@U12@@TransformEffect@ImagingEngine@@CAXPEBUPixelARGB8@1@000MMPEAU21@0@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__TransformEffect__BilinearEdge<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8>(struct ImagingEngine__PixelARGB8
   const * __ptr64,struct ImagingEngine__PixelARGB8 const * __ptr64,struct ImagingEngine__PixelARGB8
   const * __ptr64,struct ImagingEngine__PixelARGB8 const * __ptr64,float,float,struct
   ImagingEngine__PixelARGB8 * __ptr64,struct ImagingEngine__PixelARGB8 const * __ptr64) */

void __cdecl
ImagingEngine__TransformEffect__BilinearEdge__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
          (PixelARGB8 *param_1,PixelARGB8 *param_2,PixelARGB8 *param_3,PixelARGB8 *param_4,
          float param_5,float param_6,PixelARGB8 *param_7,PixelARGB8 *param_8)

{
  PixelARGB8 PVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  PixelARGB8 PVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  double dVar15;
  undefined8 uVar16;
  undefined4 uVar19;
  undefined4 uVar20;
  double dVar17;
  undefined8 uVar18;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  
  if (param_1 == (PixelARGB8 *)0x0) {
    fVar30 = 0.0;
    param_1 = param_8;
  }
  else {
    fVar30 = 1.0;
  }
  if (param_3 == (PixelARGB8 *)0x0) {
    fVar29 = 0.0;
    param_3 = param_8;
  }
  else {
    fVar29 = 1.0;
  }
  if (param_2 == (PixelARGB8 *)0x0) {
    fVar24 = 0.0;
    param_2 = param_8;
  }
  else {
    fVar24 = 1.0;
  }
  if (param_4 == (PixelARGB8 *)0x0) {
    fVar22 = 0.0;
  }
  else {
    fVar22 = 1.0;
  }
  if (param_4 == (PixelARGB8 *)0x0) {
    param_4 = param_8;
  }
  fVar26 = (float)(byte)param_3[3];
  fVar28 = (float)(byte)param_1[3];
  fVar31 = (float)(byte)param_4[3];
  fVar27 = (float)(byte)param_2[3];
  fVar11 = (fVar27 * fVar24 - fVar28 * fVar30) * param_5 + fVar28 * fVar30;
  fVar11 = (((fVar31 * fVar22 - fVar26 * fVar29) * param_5 + fVar26 * fVar29) - fVar11) * param_6 +
           fVar11;
  fVar12 = (fVar24 - fVar30) * param_5 + fVar30;
  fVar12 = (((fVar22 - fVar29) * param_5 + fVar29) - fVar12) * param_6 + fVar12;
  if (fVar12 == 0.0) {
    *(undefined4 *)param_7 = *(undefined4 *)param_8;
  }
  else if (fVar11 == 0.0) {
    fVar12 = 1.0 / fVar12;
    PVar1 = param_3[1];
    fVar11 = ((float)(byte)param_2[2] * fVar24 - (float)(byte)param_1[2] * fVar30) * param_5 +
             (float)(byte)param_1[2] * fVar30;
    PVar2 = param_4[1];
    PVar3 = *param_3;
    fVar26 = ((float)(byte)param_2[1] * fVar24 - (float)(byte)param_1[1] * fVar30) * param_5 +
             (float)(byte)param_1[1] * fVar30;
    PVar4 = *param_4;
    fVar30 = ((float)(byte)*param_2 * fVar24 - (float)(byte)*param_1 * fVar30) * param_5 +
             (float)(byte)*param_1 * fVar30;
    dVar15 = (double)_o_floor((double)((((((float)(byte)param_4[2] * fVar22 -
                                          (float)(byte)param_3[2] * fVar29) * param_5 +
                                         (float)(byte)param_3[2] * fVar29) - fVar11) * param_6 +
                                       fVar11) * fVar12) + 0.5);
    param_7[2] = SUB41((int)dVar15,0);
    dVar15 = (double)_o_floor((double)((((((float)(byte)PVar2 * fVar22 - (float)(byte)PVar1 * fVar29
                                          ) * param_5 + (float)(byte)PVar1 * fVar29) - fVar26) *
                                        param_6 + fVar26) * fVar12) + 0.5);
    param_7[1] = SUB41((int)dVar15,0);
    dVar15 = (double)_o_floor((double)((((((float)(byte)PVar4 * fVar22 - (float)(byte)PVar3 * fVar29
                                          ) * param_5 + (float)(byte)PVar3 * fVar29) - fVar30) *
                                        param_6 + fVar30) * fVar12) + 0.5);
    *param_7 = SUB41((int)dVar15,0);
    dVar15 = (double)_o_floor(0x3fe0000000000000);
    param_7[3] = SUB41((int)dVar15,0);
  }
  else {
    fVar12 = fVar11 / fVar12;
    if ((fVar12 == 255.0) || (fVar12 == 0.0)) {
      PVar1 = param_3[2];
      PVar2 = param_4[2];
      PVar3 = param_3[1];
      fVar26 = ((float)(byte)param_2[2] - (float)(byte)param_1[2]) * param_5 +
               (float)(byte)param_1[2];
      PVar4 = param_4[1];
      PVar5 = *param_3;
      fVar27 = ((float)(byte)param_2[1] - (float)(byte)param_1[1]) * param_5 +
               (float)(byte)param_1[1];
      PVar6 = *param_4;
      fVar28 = ((float)(byte)*param_2 - (float)(byte)*param_1) * param_5 + (float)(byte)*param_1;
      dVar15 = (double)_o_floor((double)fVar12 + 0.5);
      uVar16 = _o_floor((double)(((((float)(byte)PVar6 - (float)(byte)PVar5) * param_5 +
                                  (float)(byte)PVar5) - fVar28) * param_6 + fVar28) + 0.5);
      uVar13 = (undefined4)uVar16;
      uVar19 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar16 = _o_floor((double)(((((float)(byte)PVar4 - (float)(byte)PVar3) * param_5 +
                                  (float)(byte)PVar3) - fVar27) * param_6 + fVar27) + 0.5);
      uVar14 = (undefined4)uVar16;
      uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
      dVar17 = (double)_o_floor((double)(((((float)(byte)PVar2 - (float)(byte)PVar1) * param_5 +
                                          (float)(byte)PVar1) - fVar26) * param_6 + fVar26) + 0.5);
    }
    else {
      fVar25 = ((float)(byte)param_2[2] * fVar27 - (float)(byte)param_1[2] * fVar28) * param_5 +
               (float)(byte)param_1[2] * fVar28;
      fVar25 = ((((float)(byte)param_4[2] * fVar31 - (float)(byte)param_3[2] * fVar26) * param_5 +
                (float)(byte)param_3[2] * fVar26) - fVar25) * param_6 + fVar25;
      fVar21 = ((float)(byte)param_2[1] * fVar27 - (float)(byte)param_1[1] * fVar28) * param_5 +
               (float)(byte)param_1[1] * fVar28;
      fVar21 = ((((float)(byte)param_4[1] * fVar31 - (float)(byte)param_3[1] * fVar26) * param_5 +
                (float)(byte)param_3[1] * fVar26) - fVar21) * param_6 + fVar21;
      fVar27 = ((float)(byte)*param_2 * fVar27 - (float)(byte)*param_1 * fVar28) * param_5 +
               (float)(byte)*param_1 * fVar28;
      fVar27 = ((((float)(byte)*param_4 * fVar31 - (float)(byte)*param_3 * fVar26) * param_5 +
                (float)(byte)*param_3 * fVar26) - fVar27) * param_6 + fVar27;
      if (fVar11 != 1.0) {
        fVar26 = 1.0 / fVar11;
        fVar25 = fVar25 * fVar26;
        fVar21 = fVar21 * fVar26;
        fVar27 = fVar27 * fVar26;
      }
      dVar15 = (double)_o_floor((double)fVar12 + 0.5);
      uVar16 = _o_floor((double)fVar27 + 0.5);
      uVar18 = _o_floor((double)fVar21 + 0.5);
      uVar14 = (undefined4)uVar18;
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
      dVar17 = (double)_o_floor((double)fVar25 + 0.5);
      uVar13 = (undefined4)uVar16;
      uVar19 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
    iVar10 = (int)dVar15;
    param_7[2] = SUB41((int)dVar17,0);
    param_7[1] = SUB41((int)(double)CONCAT44(uVar20,uVar14),0);
    *param_7 = SUB41((int)(double)CONCAT44(uVar19,uVar13),0);
    param_7[3] = SUB41(iVar10,0);
    fVar11 = 1.0 / fVar11;
    fVar31 = (float)(byte)param_3[3];
    fVar25 = (float)(byte)param_1[3];
    fVar12 = (float)(byte)param_3[2] * fVar29 * fVar31;
    fVar23 = (float)(byte)param_4[3];
    fVar21 = (float)(byte)param_2[3];
    fVar26 = (float)(byte)param_1[2] * fVar30 * fVar25;
    fVar26 = ((float)(byte)param_2[2] * fVar24 * fVar21 - fVar26) * param_5 + fVar26;
    PVar1 = param_4[1];
    fVar27 = (float)(byte)param_3[1] * fVar29 * fVar31;
    fVar28 = (float)(byte)param_1[1] * fVar30 * fVar25;
    fVar28 = ((float)(byte)param_2[1] * fVar24 * fVar21 - fVar28) * param_5 + fVar28;
    PVar2 = *param_4;
    fVar31 = (float)(byte)*param_3 * fVar29 * fVar31;
    fVar25 = (float)(byte)*param_1 * fVar30 * fVar25;
    fVar25 = ((float)(byte)*param_2 * fVar24 * fVar21 - fVar25) * param_5 + fVar25;
    dVar15 = (double)_o_floor((double)((((((float)(byte)param_4[2] * fVar22 * fVar23 - fVar12) *
                                          param_5 + fVar12) - fVar26) * param_6 + fVar26) * fVar11)
                              + 0.5);
    iVar8 = (int)dVar15;
    dVar15 = (double)_o_floor((double)((((((float)(byte)PVar1 * fVar22 * fVar23 - fVar27) * param_5
                                         + fVar27) - fVar28) * param_6 + fVar28) * fVar11) + 0.5);
    iVar9 = (int)dVar15;
    dVar15 = (double)_o_floor((double)((((((float)(byte)PVar2 * fVar22 * fVar23 - fVar31) * param_5
                                         + fVar31) - fVar25) * param_6 + fVar25) * fVar11) + 0.5);
    iVar7 = (int)dVar15;
    if (iVar8 < 1) {
      iVar8 = 0;
    }
    else if (0xfe < iVar8) {
      iVar8 = 0xff;
    }
    if (iVar9 < 1) {
      iVar9 = 0;
    }
    else if (0xfe < iVar9) {
      iVar9 = 0xff;
    }
    if (iVar7 < 1) {
      iVar7 = 0;
    }
    else if (0xfe < iVar7) {
      iVar7 = 0xff;
    }
    if (iVar10 < 1) {
      iVar10 = 0;
    }
    else if (0xfe < iVar10) {
      iVar10 = 0xff;
    }
    param_7[2] = SUB41(iVar8,0);
    param_7[1] = SUB41(iVar9,0);
    *param_7 = SUB41(iVar7,0);
    param_7[3] = SUB41(iVar10,0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__BilinearEdge<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F>
// Address: 18002508c   Size: 2709 bytes
// Mangled: ??$BilinearEdge@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@TransformEffect@ImagingEngine@@CAXPEBUPixelABGR32F@1@000MMPEAUPixelARGB8@1@0@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__TransformEffect__BilinearEdge<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F>(struct ImagingEngine__PixelABGR32F
   const * __ptr64,struct ImagingEngine__PixelABGR32F const * __ptr64,struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F const *
   __ptr64,float,float,struct ImagingEngine__PixelARGB8 * __ptr64,struct ImagingEngine__PixelABGR32F
   const * __ptr64) */

void __cdecl
ImagingEngine__TransformEffect__BilinearEdge__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
          (PixelABGR32F *param_1,PixelABGR32F *param_2,PixelABGR32F *param_3,PixelABGR32F *param_4,
          float param_5,float param_6,PixelARGB8 *param_7,PixelABGR32F *param_8)

{
  uint uVar1;
  PixelARGB8 PVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if (param_1 == (PixelABGR32F *)0x0) {
    fVar11 = 0.0;
    param_1 = param_8;
  }
  else {
    fVar11 = 1.0;
  }
  if (param_3 == (PixelABGR32F *)0x0) {
    fVar10 = 0.0;
    param_3 = param_8;
  }
  else {
    fVar10 = 1.0;
  }
  if (param_2 == (PixelABGR32F *)0x0) {
    fVar15 = 0.0;
    param_2 = param_8;
  }
  else {
    fVar15 = 1.0;
  }
  if (param_4 == (PixelABGR32F *)0x0) {
    fVar12 = 0.0;
  }
  else {
    fVar12 = 1.0;
  }
  if (param_4 == (PixelABGR32F *)0x0) {
    param_4 = param_8;
  }
  fVar8 = *(float *)(param_3 + 0xc);
  fVar14 = *(float *)(param_2 + 0xc);
  fVar4 = *(float *)(param_4 + 0xc);
  fVar6 = (fVar14 * fVar15 - *(float *)(param_1 + 0xc) * fVar11) * param_5 +
          *(float *)(param_1 + 0xc) * fVar11;
  fVar3 = (fVar15 - fVar11) * param_5 + fVar11;
  fVar6 = (((fVar4 * fVar12 - fVar8 * fVar10) * param_5 + fVar8 * fVar10) - fVar6) * param_6 + fVar6
  ;
  fVar3 = (((fVar12 - fVar10) * param_5 + fVar10) - fVar3) * param_6 + fVar3;
  if (fVar3 == 0.0) {
    dVar5 = (double)_o_floor((double)(*(float *)(param_8 + 0xc) * 255.0) + 0.5);
    uVar1 = (uint)dVar5;
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((*(float *)(param_8 + 0xc) <= 0.0) - 1);
    }
    param_7[3] = SUB41(uVar1,0);
    dVar5 = (double)_o_floor((double)(*(float *)param_8 * 255.0) + 0.5);
    uVar1 = (uint)dVar5;
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((*(float *)param_8 <= 0.0) - 1);
    }
    param_7[2] = SUB41(uVar1,0);
    dVar5 = (double)_o_floor((double)(*(float *)(param_8 + 4) * 255.0) + 0.5);
    uVar1 = (uint)dVar5;
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((*(float *)(param_8 + 4) <= 0.0) - 1);
    }
    param_7[1] = SUB41(uVar1,0);
    dVar5 = (double)_o_floor((double)(*(float *)(param_8 + 8) * 255.0) + 0.5);
    uVar1 = (uint)dVar5;
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((*(float *)(param_8 + 8) <= 0.0) - 1);
    }
    *param_7 = SUB41(uVar1,0);
  }
  else if (fVar6 == 0.0) {
    fVar3 = 1.0 / fVar3;
    fVar8 = (fVar15 * *(float *)param_2 - fVar11 * *(float *)param_1) * param_5 +
            fVar11 * *(float *)param_1;
    fVar14 = ((((fVar12 * *(float *)param_4 - fVar10 * *(float *)param_3) * param_5 +
               fVar10 * *(float *)param_3) - fVar8) * param_6 + fVar8) * fVar3;
    fVar8 = (fVar15 * *(float *)(param_2 + 4) - fVar11 * *(float *)(param_1 + 4)) * param_5 +
            fVar11 * *(float *)(param_1 + 4);
    fVar15 = (fVar15 * *(float *)(param_2 + 8) - fVar11 * *(float *)(param_1 + 8)) * param_5 +
             fVar11 * *(float *)(param_1 + 8);
    fVar11 = ((((fVar12 * *(float *)(param_4 + 4) - fVar10 * *(float *)(param_3 + 4)) * param_5 +
               fVar10 * *(float *)(param_3 + 4)) - fVar8) * param_6 + fVar8) * fVar3;
    fVar3 = ((((fVar12 * *(float *)(param_4 + 8) - fVar10 * *(float *)(param_3 + 8)) * param_5 +
              fVar10 * *(float *)(param_3 + 8)) - fVar15) * param_6 + fVar15) * fVar3;
    dVar5 = (double)_o_floor((double)(fVar14 * 255.0) + 0.5);
    uVar1 = (uint)dVar5;
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((fVar14 <= 0.0) - 1);
    }
    param_7[2] = SUB41(uVar1,0);
    dVar5 = (double)_o_floor((double)(fVar11 * 255.0) + 0.5);
    uVar1 = (uint)dVar5;
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((fVar11 <= 0.0) - 1);
    }
    param_7[1] = SUB41(uVar1,0);
    dVar5 = (double)_o_floor((double)(fVar3 * 255.0) + 0.5);
    uVar1 = (uint)dVar5;
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((fVar3 <= 0.0) - 1);
    }
    *param_7 = SUB41(uVar1,0);
    dVar5 = (double)_o_floor(0x3fe0000000000000);
    PVar2 = SUB41((int)dVar5,0);
    if (((int)dVar5 & 0xffffff00U) != 0) {
      PVar2 = (PixelARGB8)0x0;
    }
    param_7[3] = PVar2;
  }
  else {
    fVar3 = fVar6 / fVar3;
    if ((fVar3 == 1.0) || (fVar3 == 0.0)) {
      fVar8 = (*(float *)param_2 - *(float *)param_1) * param_5 + *(float *)param_1;
      fVar8 = (((*(float *)param_4 - *(float *)param_3) * param_5 + *(float *)param_3) - fVar8) *
              param_6 + fVar8;
      fVar14 = (*(float *)(param_2 + 4) - *(float *)(param_1 + 4)) * param_5 +
               *(float *)(param_1 + 4);
      fVar14 = (((*(float *)(param_4 + 4) - *(float *)(param_3 + 4)) * param_5 +
                *(float *)(param_3 + 4)) - fVar14) * param_6 + fVar14;
      fVar4 = (*(float *)(param_2 + 8) - *(float *)(param_1 + 8)) * param_5 +
              *(float *)(param_1 + 8);
      fVar4 = (((*(float *)(param_4 + 8) - *(float *)(param_3 + 8)) * param_5 +
               *(float *)(param_3 + 8)) - fVar4) * param_6 + fVar4;
      dVar5 = (double)_o_floor((double)(fVar8 * 255.0) + 0.5);
      uVar1 = (uint)dVar5;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((fVar8 <= 0.0) - 1);
      }
      param_7[2] = SUB41(uVar1,0);
      dVar5 = (double)_o_floor((double)(fVar14 * 255.0) + 0.5);
      uVar1 = (uint)dVar5;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((fVar14 <= 0.0) - 1);
      }
      param_7[1] = SUB41(uVar1,0);
      dVar5 = (double)_o_floor((double)(fVar4 * 255.0) + 0.5);
      uVar1 = (uint)dVar5;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((fVar4 <= 0.0) - 1);
      }
      *param_7 = SUB41(uVar1,0);
      dVar5 = (double)_o_floor((double)(fVar3 * 255.0) + 0.5);
      uVar1 = (uint)dVar5;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((fVar3 <= 0.0) - 1);
      }
    }
    else {
      fVar13 = *(float *)(param_1 + 0xc);
      fVar9 = (fVar14 * *(float *)param_2 - fVar13 * *(float *)param_1) * param_5 +
              fVar13 * *(float *)param_1;
      fVar9 = (((fVar4 * *(float *)param_4 - fVar8 * *(float *)param_3) * param_5 +
               fVar8 * *(float *)param_3) - fVar9) * param_6 + fVar9;
      fVar7 = (fVar14 * *(float *)(param_2 + 4) - fVar13 * *(float *)(param_1 + 4)) * param_5 +
              fVar13 * *(float *)(param_1 + 4);
      fVar14 = (fVar14 * *(float *)(param_2 + 8) - fVar13 * *(float *)(param_1 + 8)) * param_5 +
               fVar13 * *(float *)(param_1 + 8);
      fVar14 = (((fVar4 * *(float *)(param_4 + 8) - fVar8 * *(float *)(param_3 + 8)) * param_5 +
                fVar8 * *(float *)(param_3 + 8)) - fVar14) * param_6 + fVar14;
      fVar7 = (((fVar4 * *(float *)(param_4 + 4) - fVar8 * *(float *)(param_3 + 4)) * param_5 +
               fVar8 * *(float *)(param_3 + 4)) - fVar7) * param_6 + fVar7;
      if (fVar6 != 1.0) {
        fVar8 = 1.0 / fVar6;
        fVar9 = fVar9 * fVar8;
        fVar7 = fVar7 * fVar8;
        fVar14 = fVar14 * fVar8;
      }
      dVar5 = (double)_o_floor((double)(fVar9 * 255.0) + 0.5);
      uVar1 = (uint)dVar5;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((fVar9 <= 0.0) - 1);
      }
      param_7[2] = SUB41(uVar1,0);
      dVar5 = (double)_o_floor((double)(fVar7 * 255.0) + 0.5);
      uVar1 = (uint)dVar5;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((fVar7 <= 0.0) - 1);
      }
      param_7[1] = SUB41(uVar1,0);
      dVar5 = (double)_o_floor((double)(fVar14 * 255.0) + 0.5);
      uVar1 = (uint)dVar5;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((fVar14 <= 0.0) - 1);
      }
      *param_7 = SUB41(uVar1,0);
      dVar5 = (double)_o_floor((double)(fVar3 * 255.0) + 0.5);
      uVar1 = (uint)dVar5;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((fVar3 <= 0.0) - 1);
      }
    }
    param_7[3] = SUB41(uVar1,0);
    fVar4 = fVar10 * *(float *)(param_3 + 8) * *(float *)(param_3 + 0xc);
    fVar14 = fVar10 * *(float *)param_3 * *(float *)(param_3 + 0xc);
    fVar6 = 1.0 / fVar6;
    fVar8 = fVar10 * *(float *)(param_3 + 4) * *(float *)(param_3 + 0xc);
    fVar10 = fVar11 * *(float *)param_1 * *(float *)(param_1 + 0xc);
    fVar10 = (fVar15 * *(float *)param_2 * *(float *)(param_2 + 0xc) - fVar10) * param_5 + fVar10;
    fVar13 = fVar11 * *(float *)(param_1 + 8) * *(float *)(param_1 + 0xc);
    fVar11 = fVar11 * *(float *)(param_1 + 4) * *(float *)(param_1 + 0xc);
    fVar13 = (fVar15 * *(float *)(param_2 + 8) * *(float *)(param_2 + 0xc) - fVar13) * param_5 +
             fVar13;
    fVar11 = (fVar15 * *(float *)(param_2 + 4) * *(float *)(param_2 + 0xc) - fVar11) * param_5 +
             fVar11;
    fVar15 = ((((fVar12 * *(float *)(param_4 + 8) * *(float *)(param_4 + 0xc) - fVar4) * param_5 +
               fVar4) - fVar13) * param_6 + fVar13) * fVar6;
    fVar10 = ((((fVar12 * *(float *)param_4 * *(float *)(param_4 + 0xc) - fVar14) * param_5 + fVar14
               ) - fVar10) * param_6 + fVar10) * fVar6;
    fVar6 = ((((fVar12 * *(float *)(param_4 + 4) * *(float *)(param_4 + 0xc) - fVar8) * param_5 +
              fVar8) - fVar11) * param_6 + fVar11) * fVar6;
    dVar5 = (double)_o_floor((double)(fVar10 * 255.0) + 0.5);
    uVar1 = (uint)dVar5;
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((fVar10 <= 0.0) - 1);
    }
    param_7[2] = SUB41(uVar1,0);
    dVar5 = (double)_o_floor((double)(fVar6 * 255.0) + 0.5);
    uVar1 = (uint)dVar5;
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((fVar6 <= 0.0) - 1);
    }
    param_7[1] = SUB41(uVar1,0);
    dVar5 = (double)_o_floor((double)(fVar15 * 255.0) + 0.5);
    uVar1 = (uint)dVar5;
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((fVar15 <= 0.0) - 1);
    }
    *param_7 = SUB41(uVar1,0);
    dVar5 = (double)_o_floor((double)(fVar3 * 255.0) + 0.5);
    uVar1 = (uint)dVar5;
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((fVar3 <= 0.0) - 1);
    }
    param_7[3] = SUB41(uVar1,0);
  }
  return;
}

// TransformPixels0 (all 16 variants) moved to ie_hot_transform.cpp (compiled with -O2).

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixels1<ImagingEngine__PixelABGR32F,1,0,1>
// Address: 18002a008   Size: 226 bytes
// Mangled: ??$TransformPixels1@UPixelABGR32F@ImagingEngine@@$00$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@PEBUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IAEBVTransform@1@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixels1<struct
   ImagingEngine__PixelABGR32F,1,0,1>(class ImagingEngine__ImageBuffer * __ptr64,struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned int,class ImagingEngine__Transform const &
   __ptr64,enum API__IImageBuffer__PixelFormat) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__TransformPixels1__ImagingEngine_PixelABGR32F_1_0_1
          (TransformEffect *self,ImageBuffer *param_1,PixelABGR32F *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,uint param_4,Transform *param_5,
          PixelFormat param_6)

{
  SystemImageWriter *pSVar1;
  SystemImageWriter *local_res8;
  RectT__ImagingEngine_IntegerTypes local_18;
  
  local_res8 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res8);
  pSVar1 = local_res8;
  memcpy(&(local_18.pad_0x0), *(undefined1 (*) [8])(param_1->field_0x8 + 0xc), sizeof(local_18.pad_0x0));
  local_18.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  if (param_6 == 0) {
    TransformPixels0__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1_0_1_0
              ((TransformEffect *)0x0,(PixelARGB8 *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  else if ((param_6 != 2) && (param_6 == 3)) {
    TransformPixels0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1_0_1_0
              ((TransformEffect *)0x0,(PixelABGR32F *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixels1<ImagingEngine__PixelABGR32F,1,0,0>
// Address: 18002a0f0   Size: 226 bytes
// Mangled: ??$TransformPixels1@UPixelABGR32F@ImagingEngine@@$00$0A@$0A@@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@PEBUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IAEBVTransform@1@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixels1<struct
   ImagingEngine__PixelABGR32F,1,0,0>(class ImagingEngine__ImageBuffer * __ptr64,struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned int,class ImagingEngine__Transform const &
   __ptr64,enum API__IImageBuffer__PixelFormat) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__TransformPixels1__ImagingEngine_PixelABGR32F_1_0_0
          (TransformEffect *self,ImageBuffer *param_1,PixelABGR32F *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,uint param_4,Transform *param_5,
          PixelFormat param_6)

{
  SystemImageWriter *pSVar1;
  SystemImageWriter *local_res8;
  RectT__ImagingEngine_IntegerTypes local_18;
  
  local_res8 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res8);
  pSVar1 = local_res8;
  memcpy(&(local_18.pad_0x0), *(undefined1 (*) [8])(param_1->field_0x8 + 0xc), sizeof(local_18.pad_0x0));
  local_18.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  if (param_6 == 0) {
    TransformPixels0__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1_0_0_0
              ((TransformEffect *)0x0,(PixelARGB8 *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  else if ((param_6 != 2) && (param_6 == 3)) {
    TransformPixels0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1_0_0_0
              ((TransformEffect *)0x0,(PixelABGR32F *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixels1<ImagingEngine__PixelABGR32F,2,0,1>
// Address: 18002a1d8   Size: 240 bytes
// Mangled: ??$TransformPixels1@UPixelABGR32F@ImagingEngine@@$01$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@PEBUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IAEBVTransform@1@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixels1<struct
   ImagingEngine__PixelABGR32F,2,0,1>(class ImagingEngine__ImageBuffer * __ptr64,struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned int,class ImagingEngine__Transform const &
   __ptr64,enum API__IImageBuffer__PixelFormat) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__TransformPixels1__ImagingEngine_PixelABGR32F_2_0_1
          (TransformEffect *self,ImageBuffer *param_1,PixelABGR32F *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,uint param_4,Transform *param_5,
          PixelFormat param_6)

{
  SystemImageWriter *pSVar1;
  SystemImageWriter *local_res10;
  RectT__ImagingEngine_IntegerTypes local_18;
  
  local_res10 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res10);
  pSVar1 = local_res10;
  memcpy(&(local_18.pad_0x0), *(undefined1 (*) [8])(param_1->field_0x8 + 0xc), sizeof(local_18.pad_0x0));
  local_18.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  if (param_6 == 0) {
    TransformPixels0__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_2_0_1_0
              (self,(PixelARGB8 *)local_res10->field_0x20,&local_18,
               *(uint *)&local_res10->field_0x18,param_2,param_3,param_4,param_5);
  }
  else if ((param_6 != 2) && (param_6 == 3)) {
    TransformPixels0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_2_0_1_0
              (self,(PixelABGR32F *)local_res10->field_0x20,&local_18,
               *(uint *)&local_res10->field_0x18,param_2,param_3,param_4,param_5);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixels1<ImagingEngine__PixelABGR32F,0,0,1>
// Address: 18002a2d0   Size: 226 bytes
// Mangled: ??$TransformPixels1@UPixelABGR32F@ImagingEngine@@$0A@$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@PEBUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IAEBVTransform@1@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixels1<struct
   ImagingEngine__PixelABGR32F,0,0,1>(class ImagingEngine__ImageBuffer * __ptr64,struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned int,class ImagingEngine__Transform const &
   __ptr64,enum API__IImageBuffer__PixelFormat) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__TransformPixels1__ImagingEngine_PixelABGR32F_0_0_1
          (TransformEffect *self,ImageBuffer *param_1,PixelABGR32F *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,uint param_4,Transform *param_5,
          PixelFormat param_6)

{
  SystemImageWriter *pSVar1;
  SystemImageWriter *local_res8;
  RectT__ImagingEngine_IntegerTypes local_18;
  
  local_res8 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res8);
  pSVar1 = local_res8;
  memcpy(&(local_18.pad_0x0), *(undefined1 (*) [8])(param_1->field_0x8 + 0xc), sizeof(local_18.pad_0x0));
  local_18.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  if (param_6 == 0) {
    TransformPixels0__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0_0_1_0
              ((TransformEffect *)0x0,(PixelARGB8 *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  else if ((param_6 != 2) && (param_6 == 3)) {
    TransformPixels0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0_0_1_0
              ((TransformEffect *)0x0,(PixelABGR32F *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixels1<ImagingEngine__PixelARGB8,1,0,1>
// Address: 18002a3b8   Size: 226 bytes
// Mangled: ??$TransformPixels1@UPixelARGB8@ImagingEngine@@$00$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@PEBUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IAEBVTransform@1@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixels1<struct
   ImagingEngine__PixelARGB8,1,0,1>(class ImagingEngine__ImageBuffer * __ptr64,struct
   ImagingEngine__PixelARGB8 const * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned int,class ImagingEngine__Transform const &
   __ptr64,enum API__IImageBuffer__PixelFormat) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__TransformPixels1__ImagingEngine_PixelARGB8_1_0_1
          (TransformEffect *self,ImageBuffer *param_1,PixelARGB8 *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,uint param_4,Transform *param_5,
          PixelFormat param_6)

{
  SystemImageWriter *pSVar1;
  SystemImageWriter *local_res8;
  RectT__ImagingEngine_IntegerTypes local_18;
  
  local_res8 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res8);
  pSVar1 = local_res8;
  memcpy(&(local_18.pad_0x0), *(undefined1 (*) [8])(param_1->field_0x8 + 0xc), sizeof(local_18.pad_0x0));
  local_18.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  if (param_6 == 0) {
    TransformPixels0__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1_0_1_0
              ((TransformEffect *)0x0,(PixelARGB8 *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  else if ((param_6 != 2) && (param_6 == 3)) {
    TransformPixels0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1_0_1_0
              ((TransformEffect *)0x0,(PixelABGR32F *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixels1<ImagingEngine__PixelARGB8,1,0,0>
// Address: 18002a4a0   Size: 226 bytes
// Mangled: ??$TransformPixels1@UPixelARGB8@ImagingEngine@@$00$0A@$0A@@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@PEBUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IAEBVTransform@1@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixels1<struct
   ImagingEngine__PixelARGB8,1,0,0>(class ImagingEngine__ImageBuffer * __ptr64,struct
   ImagingEngine__PixelARGB8 const * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned int,class ImagingEngine__Transform const &
   __ptr64,enum API__IImageBuffer__PixelFormat) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__TransformPixels1__ImagingEngine_PixelARGB8_1_0_0
          (TransformEffect *self,ImageBuffer *param_1,PixelARGB8 *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,uint param_4,Transform *param_5,
          PixelFormat param_6)

{
  SystemImageWriter *pSVar1;
  SystemImageWriter *local_res8;
  RectT__ImagingEngine_IntegerTypes local_18;
  
  local_res8 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res8);
  pSVar1 = local_res8;
  memcpy(&(local_18.pad_0x0), *(undefined1 (*) [8])(param_1->field_0x8 + 0xc), sizeof(local_18.pad_0x0));
  local_18.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  if (param_6 == 0) {
    TransformPixels0__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1_0_0_0
              ((TransformEffect *)0x0,(PixelARGB8 *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  else if ((param_6 != 2) && (param_6 == 3)) {
    TransformPixels0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1_0_0_0
              ((TransformEffect *)0x0,(PixelABGR32F *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixels1<ImagingEngine__PixelARGB8,2,0,1>
// Address: 18002a588   Size: 240 bytes
// Mangled: ??$TransformPixels1@UPixelARGB8@ImagingEngine@@$01$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@PEBUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IAEBVTransform@1@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixels1<struct
   ImagingEngine__PixelARGB8,2,0,1>(class ImagingEngine__ImageBuffer * __ptr64,struct
   ImagingEngine__PixelARGB8 const * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned int,class ImagingEngine__Transform const &
   __ptr64,enum API__IImageBuffer__PixelFormat) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__TransformPixels1__ImagingEngine_PixelARGB8_2_0_1
          (TransformEffect *self,ImageBuffer *param_1,PixelARGB8 *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,uint param_4,Transform *param_5,
          PixelFormat param_6)

{
  SystemImageWriter *pSVar1;
  SystemImageWriter *local_res10;
  RectT__ImagingEngine_IntegerTypes local_18;
  
  local_res10 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res10);
  pSVar1 = local_res10;
  memcpy(&(local_18.pad_0x0), *(undefined1 (*) [8])(param_1->field_0x8 + 0xc), sizeof(local_18.pad_0x0));
  local_18.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  if (param_6 == 0) {
    TransformPixels0__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_2_0_1_0
              (self,(PixelARGB8 *)local_res10->field_0x20,&local_18,
               *(uint *)&local_res10->field_0x18,param_2,param_3,param_4,param_5);
  }
  else if ((param_6 != 2) && (param_6 == 3)) {
    TransformPixels0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_2_0_1_0
              (self,(PixelABGR32F *)local_res10->field_0x20,&local_18,
               *(uint *)&local_res10->field_0x18,param_2,param_3,param_4,param_5);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixels1<ImagingEngine__PixelARGB8,0,0,1>
// Address: 18002a680   Size: 226 bytes
// Mangled: ??$TransformPixels1@UPixelARGB8@ImagingEngine@@$0A@$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@PEBUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IAEBVTransform@1@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixels1<struct
   ImagingEngine__PixelARGB8,0,0,1>(class ImagingEngine__ImageBuffer * __ptr64,struct
   ImagingEngine__PixelARGB8 const * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned int,class ImagingEngine__Transform const &
   __ptr64,enum API__IImageBuffer__PixelFormat) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__TransformPixels1__ImagingEngine_PixelARGB8_0_0_1
          (TransformEffect *self,ImageBuffer *param_1,PixelARGB8 *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,uint param_4,Transform *param_5,
          PixelFormat param_6)

{
  SystemImageWriter *pSVar1;
  SystemImageWriter *local_res8;
  RectT__ImagingEngine_IntegerTypes local_18;
  
  local_res8 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res8);
  pSVar1 = local_res8;
  memcpy(&(local_18.pad_0x0), *(undefined1 (*) [8])(param_1->field_0x8 + 0xc), sizeof(local_18.pad_0x0));
  local_18.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  if (param_6 == 0) {
    TransformPixels0__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0_0_1_0
              ((TransformEffect *)0x0,(PixelARGB8 *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  else if ((param_6 != 2) && (param_6 == 3)) {
    TransformPixels0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0_0_1_0
              ((TransformEffect *)0x0,(PixelABGR32F *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixels2<1,0,1>
// Address: 18002a768   Size: 203 bytes
// Mangled: ??$TransformPixels2@$00$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@0AEBVTransform@1@W4PixelFormat@IImageBuffer@API@@2@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixels2__1_0_1(class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__Transform const & __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__IImageBuffer__PixelFormat) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__TransformPixels2__1_0_1
          (TransformEffect *self,ImageBuffer *param_1,ImageBuffer *param_2,Transform *param_3,
          PixelFormat param_4,PixelFormat param_5)

{
  SystemImageReader *pSVar1;
  SystemImageReader *local_res8;
  RectT__ImagingEngine_IntegerTypes local_18;
  
  local_res8 = (SystemImageReader *)0x0;
  ImageBuffer__GetSystemImageReader(param_2,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res8);
  pSVar1 = local_res8;
  memcpy(&(local_18.pad_0x0), *(undefined1 (*) [8])(param_2->field_0x8 + 0xc), sizeof(local_18.pad_0x0));
  local_18.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
  if (param_5 == 0) {
    TransformPixels1__ImagingEngine_PixelARGB8_1_0_1
              ((TransformEffect *)0x0,param_1,(PixelARGB8 *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_3,param_4);
  }
  else if ((param_5 != 2) && (param_5 == 3)) {
    TransformPixels1__ImagingEngine_PixelABGR32F_1_0_1
              ((TransformEffect *)0x0,param_1,(PixelABGR32F *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_3,param_4);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixels2<1,0,0>
// Address: 18002a83c   Size: 203 bytes
// Mangled: ??$TransformPixels2@$00$0A@$0A@@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@0AEBVTransform@1@W4PixelFormat@IImageBuffer@API@@2@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixels2__1_0_0(class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__Transform const & __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__IImageBuffer__PixelFormat) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__TransformPixels2__1_0_0
          (TransformEffect *self,ImageBuffer *param_1,ImageBuffer *param_2,Transform *param_3,
          PixelFormat param_4,PixelFormat param_5)

{
  SystemImageReader *pSVar1;
  SystemImageReader *local_res8;
  RectT__ImagingEngine_IntegerTypes local_18;
  
  local_res8 = (SystemImageReader *)0x0;
  ImageBuffer__GetSystemImageReader(param_2,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res8);
  pSVar1 = local_res8;
  memcpy(&(local_18.pad_0x0), *(undefined1 (*) [8])(param_2->field_0x8 + 0xc), sizeof(local_18.pad_0x0));
  local_18.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
  if (param_5 == 0) {
    TransformPixels1__ImagingEngine_PixelARGB8_1_0_0
              ((TransformEffect *)0x0,param_1,(PixelARGB8 *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_3,param_4);
  }
  else if ((param_5 != 2) && (param_5 == 3)) {
    TransformPixels1__ImagingEngine_PixelABGR32F_1_0_0
              ((TransformEffect *)0x0,param_1,(PixelABGR32F *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_3,param_4);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixels2<2,0,1>
// Address: 18002a910   Size: 217 bytes
// Mangled: ??$TransformPixels2@$01$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@0AEBVTransform@1@W4PixelFormat@IImageBuffer@API@@2@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixels2__2_0_1(class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__Transform const & __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__IImageBuffer__PixelFormat) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__TransformPixels2__2_0_1
          (TransformEffect *self,ImageBuffer *param_1,ImageBuffer *param_2,Transform *param_3,
          PixelFormat param_4,PixelFormat param_5)

{
  SystemImageReader *pSVar1;
  SystemImageReader *local_res18;
  RectT__ImagingEngine_IntegerTypes local_18;
  
  local_res18 = (SystemImageReader *)0x0;
  ImageBuffer__GetSystemImageReader(param_2,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res18);
  pSVar1 = local_res18;
  memcpy(&(local_18.pad_0x0), *(undefined1 (*) [8])(param_2->field_0x8 + 0xc), sizeof(local_18.pad_0x0));
  local_18.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
  if (param_5 == 0) {
    TransformPixels1__ImagingEngine_PixelARGB8_2_0_1
              (self,param_1,(PixelARGB8 *)local_res18->field_0x20,&local_18,
               *(uint *)&local_res18->field_0x18,param_3,param_4);
  }
  else if ((param_5 != 2) && (param_5 == 3)) {
    TransformPixels1__ImagingEngine_PixelABGR32F_2_0_1
              (self,param_1,(PixelABGR32F *)local_res18->field_0x20,&local_18,
               *(uint *)&local_res18->field_0x18,param_3,param_4);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixels2<0,0,1>
// Address: 18002a9f0   Size: 203 bytes
// Mangled: ??$TransformPixels2@$0A@$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@0AEBVTransform@1@W4PixelFormat@IImageBuffer@API@@2@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixels2__0_0_1(class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__Transform const & __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__IImageBuffer__PixelFormat) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__TransformPixels2__0_0_1
          (TransformEffect *self,ImageBuffer *param_1,ImageBuffer *param_2,Transform *param_3,
          PixelFormat param_4,PixelFormat param_5)

{
  SystemImageReader *pSVar1;
  SystemImageReader *local_res8;
  RectT__ImagingEngine_IntegerTypes local_18;
  
  local_res8 = (SystemImageReader *)0x0;
  ImageBuffer__GetSystemImageReader(param_2,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res8);
  pSVar1 = local_res8;
  memcpy(&(local_18.pad_0x0), *(undefined1 (*) [8])(param_2->field_0x8 + 0xc), sizeof(local_18.pad_0x0));
  local_18.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
  if (param_5 == 0) {
    TransformPixels1__ImagingEngine_PixelARGB8_0_0_1
              ((TransformEffect *)0x0,param_1,(PixelARGB8 *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_3,param_4);
  }
  else if ((param_5 != 2) && (param_5 == 3)) {
    TransformPixels1__ImagingEngine_PixelABGR32F_0_0_1
              ((TransformEffect *)0x0,param_1,(PixelABGR32F *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_3,param_4);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixelsPass<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,0,1>
// Address: 18002aac4   Size: 1140 bytes
// Mangled: ??$TransformPixelsPass@UPixelABGR32F@ImagingEngine@@U12@$0A@$00@TransformEffect@ImagingEngine@@AEBAXPEAUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBU21@1IAEBVTransform@1@_N44@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixelsPass<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,0,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine__PixelABGR32F
   const * __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned int,class ImagingEngine__Transform const & __ptr64,bool,bool,bool)const __ptr64
    */

void __thiscall
ImagingEngine__TransformEffect__TransformPixelsPass__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0_1
          (TransformEffect *self,PixelABGR32F *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          uint param_3,PixelABGR32F *param_4,RectT__ImagingEngine_IntegerTypes *param_5,
          uint param_6,Transform *param_7,bool param_8,bool param_9,bool param_10)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStackY_1c8[32];
  float in_stack_fffffffffffffe98;
  int local_148;
  int local_144;
  uint local_140;
  int local_13c;
  int local_138;
  float local_134;
  float local_130;
  int local_12c;
  float local_128;
  float local_124;
  PixelABGR32F *local_120;
  PixelABGR32F *local_118;
  TransformEffect *local_110;
  longlong local_108;
  longlong local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  ulonglong local_e8;
  
  local_e8 = __security_cookie ^ (ulonglong)auStackY_1c8;
  local_ec = 0;
  local_f0 = 0;
  local_f4 = 0;
  local_f8 = 0;
  local_120 = param_4;
  if (param_8) {
    fVar15 = *(float *)&param_7->field_0x10;
    fVar13 = *(float *)((longlong)&param_7->field_0x10 + 4);
    fVar11 = *(float *)((longlong)&param_7->field_0x18 + 4);
    fVar12 = *(float *)param_7->pad_0x0;
    fVar14 = *(float *)(param_7->pad_0x0 + 4);
    local_134 = *(float *)((longlong)&param_7->field_0x8 + 4);
  }
  else {
    fVar15 = *(float *)param_7->pad_0x0;
    fVar13 = *(float *)(param_7->pad_0x0 + 4);
    fVar11 = *(float *)((longlong)&param_7->field_0x8 + 4);
    fVar12 = *(float *)&param_7->field_0x10;
    fVar14 = *(float *)((longlong)&param_7->field_0x10 + 4);
    local_134 = *(float *)((longlong)&param_7->field_0x18 + 4);
  }
  local_124 = *(float *)&param_7->field_0x30;
  local_130 = *(float *)((longlong)&param_7->field_0x30 + 4);
  local_128 = *(float *)((longlong)&param_7->field_0x38 + 4);
  uVar1 = param_6;
  if (param_9) {
    local_144 = *(int *)param_2->pad_0x0;
    local_148 = *(int *)&param_2->field_0x8;
    iVar5 = *(int *)((longlong)&param_2->field_0x8 + 4);
    iVar2 = *(int *)(param_2->pad_0x0 + 4);
    if ((param_8) && (param_10)) {
      iVar6 = *(int *)((longlong)&param_5->field_0x8 + 4);
      param_5 = (RectT__ImagingEngine_IntegerTypes *)(param_5->pad_0x0 + 4);
      uVar1 = 1;
      uVar4 = param_6;
    }
    else {
      uVar4 = 1;
      iVar6 = *(int *)&param_5->field_0x8;
    }
    local_140 = 1;
    param_6 = uVar4;
  }
  else {
    local_144 = *(int *)(param_2->pad_0x0 + 4);
    local_148 = *(int *)((longlong)&param_2->field_0x8 + 4);
    iVar5 = *(int *)&param_2->field_0x8;
    iVar2 = *(int *)param_2->pad_0x0;
    local_140 = param_3;
    if ((param_8) && (param_10)) {
      iVar6 = *(int *)&param_5->field_0x8;
      param_6 = 1;
    }
    else {
      iVar6 = *(int *)((longlong)&param_5->field_0x8 + 4);
      uVar1 = 1;
      param_5 = (RectT__ImagingEngine_IntegerTypes *)(param_5->pad_0x0 + 4);
    }
  }
  local_12c = *(int *)param_5->pad_0x0;
  if (iVar2 < iVar5) {
    local_108 = (ulonglong)uVar1 << 4;
    uVar3 = (ulonglong)param_3;
    if (!param_9) {
      uVar3 = 1;
    }
    local_100 = uVar3 << 4;
    local_118 = param_1;
    local_110 = self;
    do {
      fVar7 = (float)iVar2 + 0.5;
      if (param_9) {
        if (param_10) {
          fVar8 = local_134 * fVar7 + local_128;
          fVar10 = fVar12 * fVar7 + local_124;
          fVar7 = fVar15;
        }
        else {
          fVar9 = local_134 * fVar7 - fVar14;
          fVar10 = local_130 - fVar7 * local_128;
          fVar8 = local_134 * fVar10 + fVar9 * local_128;
          fVar10 = fVar12 * fVar10 + fVar9 * local_124;
          fVar7 = (fVar13 - fVar11 * fVar7) * fVar12 + fVar9 * fVar15;
        }
      }
      else if (param_10) {
        fVar8 = fVar11 * fVar7 + local_128;
        fVar10 = fVar13 * fVar7 + local_130;
        fVar7 = fVar14;
      }
      else {
        fVar9 = fVar11 * fVar7 - fVar15;
        fVar10 = local_124 - fVar7 * local_128;
        fVar8 = fVar11 * fVar10 + fVar9 * local_128;
        fVar10 = fVar13 * fVar10 + fVar9 * local_130;
        fVar7 = (fVar12 - local_134 * fVar7) * fVar13 + fVar14 * fVar9;
      }
      local_138 = 0;
      local_13c = 0;
      ComputeExtent(local_110,iVar2,local_12c,iVar6,local_144,local_148,param_7,param_10,param_9,
                    param_8,&local_138,&local_13c);
      BicubicProcessLine__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0_1
                (local_120,param_6,local_12c,iVar6,local_118,local_140,local_144,local_148,local_138
                 ,local_13c,-fVar8,fVar10,in_stack_fffffffffffffe98,-fVar7,(PixelABGR32F *)&local_f8
                );
      iVar2 = iVar2 + 1;
      local_120 = local_120 + local_108;
      local_118 = local_118 + local_100;
    } while (iVar2 < iVar5);
  }
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixelsPass<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,0,1>
// Address: 18002af40   Size: 963 bytes
// Mangled: ??$TransformPixelsPass@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$00@TransformEffect@ImagingEngine@@AEBAXPEAUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBUPixelARGB8@1@1IAEBVTransform@1@_N44@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixelsPass<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,0,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine__PixelARGB8 const
   * __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned int,class ImagingEngine__Transform const & __ptr64,bool,bool,bool)const __ptr64
    */

void __thiscall
ImagingEngine__TransformEffect__TransformPixelsPass__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0_1
          (TransformEffect *self,PixelABGR32F *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          uint param_3,PixelARGB8 *param_4,RectT__ImagingEngine_IntegerTypes *param_5,uint param_6,
          Transform *param_7,bool param_8,bool param_9,bool param_10)

{
  Transform *pTVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  PixelABGR32F *local_res10;
  float in_stack_fffffffffffffee8;
  int local_f8;
  int local_f4;
  undefined4 local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  longlong local_e0;
  longlong local_d8;
  
  bVar2 = param_8;
  pTVar1 = param_7;
  local_f0 = 0;
  if (param_8) {
    fVar16 = *(float *)&param_7->field_0x10;
    fVar15 = *(float *)((longlong)&param_7->field_0x10 + 4);
    fVar14 = *(float *)((longlong)&param_7->field_0x18 + 4);
    fVar13 = *(float *)param_7->pad_0x0;
    fVar12 = *(float *)(param_7->pad_0x0 + 4);
    fVar18 = *(float *)((longlong)&param_7->field_0x8 + 4);
  }
  else {
    fVar16 = *(float *)param_7->pad_0x0;
    fVar15 = *(float *)(param_7->pad_0x0 + 4);
    fVar14 = *(float *)((longlong)&param_7->field_0x8 + 4);
    fVar13 = *(float *)&param_7->field_0x10;
    fVar12 = *(float *)((longlong)&param_7->field_0x10 + 4);
    fVar18 = *(float *)((longlong)&param_7->field_0x18 + 4);
  }
  local_e8 = *(float *)&param_7->field_0x30;
  local_e4 = *(float *)((longlong)&param_7->field_0x30 + 4);
  local_ec = *(float *)((longlong)&param_7->field_0x38 + 4);
  uVar3 = param_6;
  if (param_9) {
    _param_10 = *(int *)&param_2->field_0x8;
    iVar7 = *(int *)((longlong)&param_2->field_0x8 + 4);
    iVar4 = *(int *)(param_2->pad_0x0 + 4);
    if (param_8) {
      iVar8 = *(int *)((longlong)&param_5->field_0x8 + 4);
      param_5 = (RectT__ImagingEngine_IntegerTypes *)(param_5->pad_0x0 + 4);
      uVar3 = 1;
      uVar6 = param_6;
    }
    else {
      uVar6 = 1;
      iVar8 = *(int *)&param_5->field_0x8;
    }
    param_6 = uVar6;
    uVar6 = 1;
    _param_8 = *(int *)param_2->pad_0x0;
  }
  else {
    _param_10 = *(int *)((longlong)&param_2->field_0x8 + 4);
    iVar7 = *(int *)&param_2->field_0x8;
    iVar4 = *(int *)param_2->pad_0x0;
    uVar6 = param_3;
    _param_8 = *(int *)(param_2->pad_0x0 + 4);
    if (param_8) {
      iVar8 = *(int *)&param_5->field_0x8;
      param_6 = 1;
    }
    else {
      iVar8 = *(int *)((longlong)&param_5->field_0x8 + 4);
      uVar3 = 1;
      param_5 = (RectT__ImagingEngine_IntegerTypes *)(param_5->pad_0x0 + 4);
    }
  }
  local_f4 = *(int *)param_5->pad_0x0;
  if (iVar4 < iVar7) {
    local_e0 = (ulonglong)uVar3 << 2;
    uVar5 = (ulonglong)param_3;
    if (!param_9) {
      uVar5 = 1;
    }
    local_d8 = uVar5 << 4;
    local_res10 = param_1;
    do {
      fVar9 = (float)iVar4 + 0.5;
      if (param_9 == false) {
        fVar11 = fVar15 * fVar9 + local_e4;
        fVar10 = fVar14;
        fVar17 = fVar12;
      }
      else {
        fVar11 = fVar13 * fVar9 + local_e8;
        fVar10 = fVar18;
        fVar17 = fVar16;
      }
      local_f8 = 0;
      GhidraSub((void *)&(param_7), 0, 4) = 0;
      fVar9 = fVar10 * fVar9 + local_ec;
      ComputeExtent(self,iVar4,local_f4,iVar8,_param_8,_param_10,pTVar1,true,param_9,bVar2,&local_f8
                    ,(int *)&param_7);
      BicubicProcessLine__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0_1
                (param_4,param_6,local_f4,iVar8,local_res10,uVar6,_param_8,_param_10,local_f8,
                 (int)param_7,-fVar9,fVar11,in_stack_fffffffffffffee8,-fVar17,
                 (PixelARGB8 *)&local_f0);
      iVar4 = iVar4 + 1;
      param_4 = param_4 + local_e0;
      local_res10 = local_res10 + local_d8;
    } while (iVar4 < iVar7);
  }
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixelsPass<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,0,1>
// Address: 18002b30c   Size: 1295 bytes
// Mangled: ??$TransformPixelsPass@UPixelARGB8@ImagingEngine@@U12@$0A@$00@TransformEffect@ImagingEngine@@AEBAXPEAUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBU21@1IAEBVTransform@1@_N44@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixelsPass<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,0,1>(struct ImagingEngine__PixelARGB8
   * __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned int,struct ImagingEngine__PixelARGB8 const * __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,unsigned int,class
   ImagingEngine__Transform const & __ptr64,bool,bool,bool)const __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__TransformPixelsPass__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0_1
          (TransformEffect *self,PixelARGB8 *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          uint param_3,PixelARGB8 *param_4,RectT__ImagingEngine_IntegerTypes *param_5,uint param_6,
          Transform *param_7,bool param_8,bool param_9,bool param_10)

{
  Transform *pTVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  PixelARGB8 *local_res10;
  float in_stack_fffffffffffffec8;
  uint local_118;
  int local_114;
  int local_110;
  float local_10c;
  float local_108;
  int local_104;
  undefined4 local_100;
  float local_fc;
  float local_f8;
  longlong local_f0;
  longlong local_e8;
  
  bVar2 = param_8;
  pTVar1 = param_7;
  local_100 = 0;
  if (param_8) {
    fVar17 = *(float *)&param_7->field_0x10;
    fVar15 = *(float *)((longlong)&param_7->field_0x10 + 4);
    fVar13 = *(float *)((longlong)&param_7->field_0x18 + 4);
    fVar14 = *(float *)param_7->pad_0x0;
    fVar16 = *(float *)(param_7->pad_0x0 + 4);
    local_10c = *(float *)((longlong)&param_7->field_0x8 + 4);
  }
  else {
    fVar17 = *(float *)param_7->pad_0x0;
    fVar15 = *(float *)(param_7->pad_0x0 + 4);
    fVar13 = *(float *)((longlong)&param_7->field_0x8 + 4);
    fVar14 = *(float *)&param_7->field_0x10;
    fVar16 = *(float *)((longlong)&param_7->field_0x10 + 4);
    local_10c = *(float *)((longlong)&param_7->field_0x18 + 4);
  }
  local_f8 = *(float *)&param_7->field_0x30;
  local_108 = *(float *)((longlong)&param_7->field_0x30 + 4);
  local_fc = *(float *)((longlong)&param_7->field_0x38 + 4);
  uVar3 = param_6;
  if (param_9) {
    GhidraSub((void *)&(param_7), 0, 4) = *(int *)&param_2->field_0x8;
    iVar6 = *(int *)((longlong)&param_2->field_0x8 + 4);
    iVar4 = *(int *)(param_2->pad_0x0 + 4);
    if ((param_8) && (param_10)) {
      iVar8 = *(int *)((longlong)&param_5->field_0x8 + 4);
      param_5 = (RectT__ImagingEngine_IntegerTypes *)(param_5->pad_0x0 + 4);
      uVar3 = 1;
      uVar7 = param_6;
    }
    else {
      uVar7 = 1;
      iVar8 = *(int *)&param_5->field_0x8;
    }
    local_118 = 1;
    param_6 = uVar7;
    _param_8 = *(int *)param_2->pad_0x0;
  }
  else {
    GhidraSub((void *)&(param_7), 0, 4) = *(int *)((longlong)&param_2->field_0x8 + 4);
    iVar6 = *(int *)&param_2->field_0x8;
    iVar4 = *(int *)param_2->pad_0x0;
    _param_8 = *(int *)(param_2->pad_0x0 + 4);
    local_118 = param_3;
    if ((param_8) && (param_10)) {
      iVar8 = *(int *)&param_5->field_0x8;
      param_6 = 1;
    }
    else {
      uVar3 = 1;
      iVar8 = *(int *)((longlong)&param_5->field_0x8 + 4);
      param_5 = (RectT__ImagingEngine_IntegerTypes *)(param_5->pad_0x0 + 4);
    }
  }
  local_104 = *(int *)param_5->pad_0x0;
  if (iVar4 < iVar6) {
    local_f0 = (ulonglong)uVar3 << 2;
    uVar5 = (ulonglong)param_3;
    if (!param_9) {
      uVar5 = 1;
    }
    local_e8 = uVar5 << 2;
    local_res10 = param_1;
    do {
      fVar9 = (float)iVar4 + 0.5;
      if (param_9) {
        if (param_10) {
          fVar10 = local_10c * fVar9 + local_fc;
          fVar12 = fVar14 * fVar9 + local_f8;
          fVar9 = fVar17;
        }
        else {
          fVar11 = local_10c * fVar9 - fVar16;
          fVar12 = local_108 - fVar9 * local_fc;
          fVar10 = local_10c * fVar12 + fVar11 * local_fc;
          fVar12 = fVar14 * fVar12 + fVar11 * local_f8;
          fVar9 = (fVar15 - fVar13 * fVar9) * fVar14 + fVar11 * fVar17;
        }
      }
      else if (param_10) {
        fVar10 = fVar13 * fVar9 + local_fc;
        fVar12 = fVar15 * fVar9 + local_108;
        fVar9 = fVar16;
      }
      else {
        fVar11 = fVar13 * fVar9 - fVar17;
        fVar12 = local_f8 - fVar9 * local_fc;
        fVar10 = fVar13 * fVar12 + fVar11 * local_fc;
        fVar12 = fVar15 * fVar12 + fVar11 * local_108;
        fVar9 = (fVar14 - local_10c * fVar9) * fVar15 + fVar16 * fVar11;
      }
      local_110 = 0;
      local_114 = 0;
      ComputeExtent(self,iVar4,local_104,iVar8,_param_8,(int)param_7,pTVar1,param_10,param_9,bVar2,
                    &local_110,&local_114);
      BicubicProcessLine__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0_1
                (param_4,param_6,local_104,iVar8,local_res10,local_118,_param_8,(int)param_7,
                 local_110,local_114,-fVar10,fVar12,in_stack_fffffffffffffec8,-fVar9,
                 (PixelARGB8 *)&local_100);
      iVar4 = iVar4 + 1;
      param_4 = param_4 + local_f0;
      local_res10 = local_res10 + local_e8;
    } while (iVar4 < iVar6);
  }
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixelsPass<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,0,1>
// Address: 18002b824   Size: 870 bytes
// Mangled: ??$TransformPixelsPass@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@$00@TransformEffect@ImagingEngine@@AEBAXPEAUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBUPixelABGR32F@1@1IAEBVTransform@1@_N44@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixelsPass<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,0,1>(struct
   ImagingEngine__PixelARGB8 * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine__PixelABGR32F
   const * __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned int,class ImagingEngine__Transform const & __ptr64,bool,bool,bool)const __ptr64
    */

void __thiscall
ImagingEngine__TransformEffect__TransformPixelsPass__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0_1
          (TransformEffect *self,PixelARGB8 *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          uint param_3,PixelABGR32F *param_4,RectT__ImagingEngine_IntegerTypes *param_5,
          uint param_6,Transform *param_7,bool param_8,bool param_9,bool param_10)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auStackY_1b8[32];
  float in_stack_fffffffffffffea8;
  int local_138;
  int local_134;
  uint local_130;
  int local_12c;
  int local_128;
  int local_124;
  float local_120;
  float local_11c;
  float local_118;
  PixelABGR32F *local_110;
  PixelARGB8 *local_108;
  TransformEffect *local_100;
  longlong local_f8;
  longlong local_f0;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  ulonglong local_d8;
  
  local_d8 = __security_cookie ^ (ulonglong)auStackY_1b8;
  local_dc = 0;
  local_e0 = 0;
  local_e4 = 0;
  local_e8 = 0;
  local_110 = param_4;
  if (param_8) {
    fVar14 = *(float *)&param_7->field_0x10;
    fVar13 = *(float *)((longlong)&param_7->field_0x10 + 4);
    fVar12 = *(float *)((longlong)&param_7->field_0x18 + 4);
    fVar11 = *(float *)param_7->pad_0x0;
    fVar10 = *(float *)(param_7->pad_0x0 + 4);
    fVar16 = *(float *)((longlong)&param_7->field_0x8 + 4);
  }
  else {
    fVar14 = *(float *)param_7->pad_0x0;
    fVar13 = *(float *)(param_7->pad_0x0 + 4);
    fVar12 = *(float *)((longlong)&param_7->field_0x8 + 4);
    fVar11 = *(float *)&param_7->field_0x10;
    fVar10 = *(float *)((longlong)&param_7->field_0x10 + 4);
    fVar16 = *(float *)((longlong)&param_7->field_0x18 + 4);
  }
  local_11c = *(float *)&param_7->field_0x30;
  local_118 = *(float *)((longlong)&param_7->field_0x30 + 4);
  local_120 = *(float *)((longlong)&param_7->field_0x38 + 4);
  uVar1 = param_6;
  if (param_9) {
    local_138 = *(int *)param_2->pad_0x0;
    local_134 = *(int *)&param_2->field_0x8;
    iVar6 = *(int *)((longlong)&param_2->field_0x8 + 4);
    iVar2 = *(int *)(param_2->pad_0x0 + 4);
    if (param_8) {
      iVar5 = *(int *)((longlong)&param_5->field_0x8 + 4);
      param_5 = (RectT__ImagingEngine_IntegerTypes *)(param_5->pad_0x0 + 4);
      uVar1 = 1;
      uVar4 = param_6;
    }
    else {
      uVar4 = 1;
      iVar5 = *(int *)&param_5->field_0x8;
    }
    local_130 = 1;
    param_6 = uVar4;
  }
  else {
    local_138 = *(int *)(param_2->pad_0x0 + 4);
    local_134 = *(int *)((longlong)&param_2->field_0x8 + 4);
    iVar6 = *(int *)&param_2->field_0x8;
    iVar2 = *(int *)param_2->pad_0x0;
    local_130 = param_3;
    if (param_8) {
      iVar5 = *(int *)&param_5->field_0x8;
      param_6 = 1;
    }
    else {
      iVar5 = *(int *)((longlong)&param_5->field_0x8 + 4);
      uVar1 = 1;
      param_5 = (RectT__ImagingEngine_IntegerTypes *)(param_5->pad_0x0 + 4);
    }
  }
  local_124 = *(int *)param_5->pad_0x0;
  if (iVar2 < iVar6) {
    local_f8 = (ulonglong)uVar1 << 4;
    uVar3 = (ulonglong)param_3;
    if (!param_9) {
      uVar3 = 1;
    }
    local_f0 = uVar3 << 2;
    local_108 = param_1;
    local_100 = self;
    do {
      fVar7 = (float)iVar2 + 0.5;
      if (param_9) {
        fVar9 = fVar11 * fVar7 + local_11c;
        fVar8 = fVar16;
        fVar15 = fVar14;
      }
      else {
        fVar9 = fVar13 * fVar7 + local_118;
        fVar8 = fVar12;
        fVar15 = fVar10;
      }
      local_128 = 0;
      local_12c = 0;
      fVar7 = fVar8 * fVar7 + local_120;
      ComputeExtent(local_100,iVar2,local_124,iVar5,local_138,local_134,param_7,true,param_9,param_8
                    ,&local_128,&local_12c);
      BicubicProcessLine__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0_1
                (local_110,param_6,local_124,iVar5,local_108,local_130,local_138,local_134,local_128
                 ,local_12c,-fVar7,fVar9,in_stack_fffffffffffffea8,-fVar15,(PixelABGR32F *)&local_e8
                );
      iVar2 = iVar2 + 1;
      local_110 = local_110 + local_f8;
      local_108 = local_108 + local_f0;
    } while (iVar2 < iVar6);
  }
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixelsTwoPass<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,0,1>
// Address: 18002bb94   Size: 494 bytes
// Mangled: ??$TransformPixelsTwoPass@UPixelABGR32F@ImagingEngine@@U12@$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBU21@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixelsTwoPass<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,0,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine__PixelABGR32F
   const * __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned int,class ImagingEngine__Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__TransformPixelsTwoPass__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0_1
          (TransformEffect *self,PixelABGR32F *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          uint param_3,PixelABGR32F *param_4,RectT__ImagingEngine_IntegerTypes *param_5,
          uint param_6,Transform *param_7)

{
  undefined1 auVar1[16];
  undefined8 uVar2;
  bool bVar3;
  uint uVar4;
  Quadrilateral *pQVar5;
  ulonglong uVar6;
  __uint64 _Var7;
  PixelABGR32F *pPVar8;
  PixelABGR32F *pPVar9;
  bool bVar10;
  undefined1 auStackY_108[32];
  bool local_a8;
  bool local_a7 [3];
  uint local_a4;
  PixelABGR32F *local_a0;
  PixelABGR32F *local_98;
  PixelABGR32F *local_90;
  Quadrilateral local_88;
  Quadrilateral local_68;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_108;
  local_98 = param_4;
  local_a7[0] = false;
  local_a8 = true;
  local_a4 = param_3;
  local_90 = param_1;
  AvoidBottleneck(param_7,(RectT__ImagingEngine_IntegerTypes *)param_1,local_a7,&local_a8);
  ImagingEngine__Quadrilateral__Quadrilateral(&local_68,param_5);
  pQVar5 = Transform__TransformQuadrilateral(param_7,&local_88,&local_68);
  bVar3 = local_a7[0];
  uVar2 = pQVar5->field_0x8;
  self->field_0x70 = *(undefined8 *)pQVar5->pad_0x0;
  self->field_0x78 = uVar2;
  uVar2 = pQVar5->field_0x18;
  self->field_0x80 = pQVar5->field_0x10;
  self->field_0x88 = uVar2;
  if (local_a8 == false) {
    if (local_a7[0] == false) {
      GhidraSub((void *)&(local_88.pad_0x0), 0, 4) = *(undefined4 *)param_5->pad_0x0;
      GhidraSub((void *)&(local_88.field_0x8), 0, 4) = *(undefined4 *)&param_5->field_0x8;
    }
    else {
      GhidraSub((void *)&(local_88.pad_0x0), 0, 4) = *(undefined4 *)(param_5->pad_0x0 + 4);
      GhidraSub((void *)&(local_88.field_0x8), 0, 4) = *(undefined4 *)((longlong)&param_5->field_0x8 + 4);
    }
    GhidraSub((void *)&(local_88.pad_0x0), 4, 4) = *(undefined4 *)(param_2->pad_0x0 + 4);
    GhidraSub((void *)&(local_88.field_0x8), 4, 4) = *(undefined4 *)((longlong)&param_2->field_0x8 + 4);
  }
  else {
    GhidraSub((void *)&(local_88.pad_0x0), 0, 4) = *(undefined4 *)param_2->pad_0x0;
    GhidraSub((void *)&(local_88.field_0x8), 0, 4) = *(undefined4 *)&param_2->field_0x8;
    if (local_a7[0] == false) {
      GhidraSub((void *)&(local_88.pad_0x0), 4, 4) = *(undefined4 *)(param_5->pad_0x0 + 4);
      GhidraSub((void *)&(local_88.field_0x8), 4, 4) = *(undefined4 *)((longlong)&param_5->field_0x8 + 4);
    }
    else {
      GhidraSub((void *)&(local_88.pad_0x0), 4, 4) = *(undefined4 *)param_5->pad_0x0;
      GhidraSub((void *)&(local_88.field_0x8), 4, 4) = *(undefined4 *)&param_5->field_0x8;
    }
  }
  local_a0 = (PixelABGR32F *)0x0;
  uVar6 = RectT__ImagingEngine_IntegerTypes__GetArea
                    ((RectT__ImagingEngine_IntegerTypes *)&local_88);
  GhidraSub((void *)&(auVar1), 8, 8) = 0;
  GhidraSub((void *)&(auVar1), 0, 8) = uVar6;
  _Var7 = SUB168(ZEXT816(0x10) * auVar1,0);
  if (SUB168(ZEXT816(0x10) * auVar1,8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  pPVar8 = BasePrivate__New(_Var7,true);
  pPVar9 = (PixelABGR32F *)0x0;
  if (pPVar8 != (PixelABGR32F *)0x0) {
    pPVar9 = pPVar8;
  }
  local_a0 = pPVar9;
  uVar4 = RectT__ImagingEngine_IntegerTypes__Width((RectT__ImagingEngine_IntegerTypes *)&local_88)
  ;
  TransformPixelsPass__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0_1
            (self,pPVar9,(RectT__ImagingEngine_IntegerTypes *)&local_88,uVar4,local_98,param_5,
             param_6,param_7,bVar3,local_a8,true);
  bVar10 = local_a8 == false;
  uVar4 = RectT__ImagingEngine_IntegerTypes__Width((RectT__ImagingEngine_IntegerTypes *)&local_88)
  ;
  TransformPixelsPass__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0_1
            (self,local_90,param_2,local_a4,pPVar9,(RectT__ImagingEngine_IntegerTypes *)&local_88,
             uVar4,param_7,bVar3,bVar10,false);
  if (pPVar9 != (PixelABGR32F *)0x0) {
    BasePrivate__Delete(pPVar9);
  }
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixelsTwoPass<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,0,1>
// Address: 18002bd8c   Size: 489 bytes
// Mangled: ??$TransformPixelsTwoPass@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBUPixelARGB8@1@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixelsTwoPass<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,0,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine__PixelARGB8 const
   * __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned int,class ImagingEngine__Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__TransformPixelsTwoPass__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0_1
          (TransformEffect *self,PixelABGR32F *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          uint param_3,PixelARGB8 *param_4,RectT__ImagingEngine_IntegerTypes *param_5,uint param_6,
          Transform *param_7)

{
  undefined1 auVar1[16];
  undefined8 uVar2;
  bool bVar3;
  uint uVar4;
  Quadrilateral *pQVar5;
  ulonglong uVar6;
  __uint64 _Var7;
  PixelABGR32F *pPVar8;
  PixelABGR32F *pPVar9;
  bool bVar10;
  undefined1 auStackY_108[32];
  undefined1 in_stack_ffffffffffffff48;
  bool local_a8;
  bool local_a7 [3];
  uint local_a4;
  PixelABGR32F *local_a0;
  PixelARGB8 *local_98;
  PixelABGR32F *local_90;
  Quadrilateral local_88;
  Quadrilateral local_68;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_108;
  local_98 = param_4;
  local_a7[0] = false;
  local_a8 = true;
  local_a4 = param_3;
  local_90 = param_1;
  AvoidBottleneck(param_7,(RectT__ImagingEngine_IntegerTypes *)param_1,local_a7,&local_a8);
  ImagingEngine__Quadrilateral__Quadrilateral(&local_68,param_5);
  pQVar5 = Transform__TransformQuadrilateral(param_7,&local_88,&local_68);
  bVar3 = local_a7[0];
  uVar2 = pQVar5->field_0x8;
  self->field_0x70 = *(undefined8 *)pQVar5->pad_0x0;
  self->field_0x78 = uVar2;
  uVar2 = pQVar5->field_0x18;
  self->field_0x80 = pQVar5->field_0x10;
  self->field_0x88 = uVar2;
  if (local_a8 == false) {
    if (local_a7[0] == false) {
      GhidraSub((void *)&(local_88.pad_0x0), 0, 4) = *(undefined4 *)param_5->pad_0x0;
      GhidraSub((void *)&(local_88.field_0x8), 0, 4) = *(undefined4 *)&param_5->field_0x8;
    }
    else {
      GhidraSub((void *)&(local_88.pad_0x0), 0, 4) = *(undefined4 *)(param_5->pad_0x0 + 4);
      GhidraSub((void *)&(local_88.field_0x8), 0, 4) = *(undefined4 *)((longlong)&param_5->field_0x8 + 4);
    }
    GhidraSub((void *)&(local_88.pad_0x0), 4, 4) = *(undefined4 *)(param_2->pad_0x0 + 4);
    GhidraSub((void *)&(local_88.field_0x8), 4, 4) = *(undefined4 *)((longlong)&param_2->field_0x8 + 4);
  }
  else {
    GhidraSub((void *)&(local_88.pad_0x0), 0, 4) = *(undefined4 *)param_2->pad_0x0;
    GhidraSub((void *)&(local_88.field_0x8), 0, 4) = *(undefined4 *)&param_2->field_0x8;
    if (local_a7[0] == false) {
      GhidraSub((void *)&(local_88.pad_0x0), 4, 4) = *(undefined4 *)(param_5->pad_0x0 + 4);
      GhidraSub((void *)&(local_88.field_0x8), 4, 4) = *(undefined4 *)((longlong)&param_5->field_0x8 + 4);
    }
    else {
      GhidraSub((void *)&(local_88.pad_0x0), 4, 4) = *(undefined4 *)param_5->pad_0x0;
      GhidraSub((void *)&(local_88.field_0x8), 4, 4) = *(undefined4 *)&param_5->field_0x8;
    }
  }
  local_a0 = (PixelABGR32F *)0x0;
  uVar6 = RectT__ImagingEngine_IntegerTypes__GetArea
                    ((RectT__ImagingEngine_IntegerTypes *)&local_88);
  GhidraSub((void *)&(auVar1), 8, 8) = 0;
  GhidraSub((void *)&(auVar1), 0, 8) = uVar6;
  _Var7 = SUB168(ZEXT816(0x10) * auVar1,0);
  if (SUB168(ZEXT816(0x10) * auVar1,8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  pPVar8 = BasePrivate__New(_Var7,true);
  pPVar9 = (PixelABGR32F *)0x0;
  if (pPVar8 != (PixelABGR32F *)0x0) {
    pPVar9 = pPVar8;
  }
  local_a0 = pPVar9;
  uVar4 = RectT__ImagingEngine_IntegerTypes__Width((RectT__ImagingEngine_IntegerTypes *)&local_88)
  ;
  TransformPixelsPass__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0_1
            (self,pPVar9,(RectT__ImagingEngine_IntegerTypes *)&local_88,uVar4,local_98,param_5,
             param_6,param_7,bVar3,local_a8,(bool)in_stack_ffffffffffffff48);
  bVar10 = local_a8 == false;
  uVar4 = RectT__ImagingEngine_IntegerTypes__Width((RectT__ImagingEngine_IntegerTypes *)&local_88)
  ;
  TransformPixelsPass__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0_1
            (self,local_90,param_2,local_a4,pPVar9,(RectT__ImagingEngine_IntegerTypes *)&local_88,
             uVar4,param_7,bVar3,bVar10,false);
  if (pPVar9 != (PixelABGR32F *)0x0) {
    BasePrivate__Delete(pPVar9);
  }
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixelsTwoPass<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,0,1>
// Address: 18002bf7c   Size: 494 bytes
// Mangled: ??$TransformPixelsTwoPass@UPixelARGB8@ImagingEngine@@U12@$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBU21@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixelsTwoPass<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,0,1>(struct ImagingEngine__PixelARGB8
   * __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned int,struct ImagingEngine__PixelARGB8 const * __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,unsigned int,class
   ImagingEngine__Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__TransformPixelsTwoPass__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0_1
          (TransformEffect *self,PixelARGB8 *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          uint param_3,PixelARGB8 *param_4,RectT__ImagingEngine_IntegerTypes *param_5,uint param_6,
          Transform *param_7)

{
  undefined1 auVar1[16];
  undefined8 uVar2;
  bool bVar3;
  uint uVar4;
  Quadrilateral *pQVar5;
  ulonglong uVar6;
  __uint64 _Var7;
  PixelARGB8 *pPVar8;
  PixelARGB8 *pPVar9;
  bool bVar10;
  undefined1 auStackY_108[32];
  bool local_a8;
  bool local_a7 [3];
  uint local_a4;
  PixelARGB8 *local_a0;
  PixelARGB8 *local_98;
  PixelARGB8 *local_90;
  Quadrilateral local_88;
  Quadrilateral local_68;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_108;
  local_98 = param_4;
  local_a7[0] = false;
  local_a8 = true;
  local_a4 = param_3;
  local_90 = param_1;
  AvoidBottleneck(param_7,(RectT__ImagingEngine_IntegerTypes *)param_1,local_a7,&local_a8);
  ImagingEngine__Quadrilateral__Quadrilateral(&local_68,param_5);
  pQVar5 = Transform__TransformQuadrilateral(param_7,&local_88,&local_68);
  bVar3 = local_a7[0];
  uVar2 = pQVar5->field_0x8;
  self->field_0x70 = *(undefined8 *)pQVar5->pad_0x0;
  self->field_0x78 = uVar2;
  uVar2 = pQVar5->field_0x18;
  self->field_0x80 = pQVar5->field_0x10;
  self->field_0x88 = uVar2;
  if (local_a8 == false) {
    if (local_a7[0] == false) {
      GhidraSub((void *)&(local_88.pad_0x0), 0, 4) = *(undefined4 *)param_5->pad_0x0;
      GhidraSub((void *)&(local_88.field_0x8), 0, 4) = *(undefined4 *)&param_5->field_0x8;
    }
    else {
      GhidraSub((void *)&(local_88.pad_0x0), 0, 4) = *(undefined4 *)(param_5->pad_0x0 + 4);
      GhidraSub((void *)&(local_88.field_0x8), 0, 4) = *(undefined4 *)((longlong)&param_5->field_0x8 + 4);
    }
    GhidraSub((void *)&(local_88.pad_0x0), 4, 4) = *(undefined4 *)(param_2->pad_0x0 + 4);
    GhidraSub((void *)&(local_88.field_0x8), 4, 4) = *(undefined4 *)((longlong)&param_2->field_0x8 + 4);
  }
  else {
    GhidraSub((void *)&(local_88.pad_0x0), 0, 4) = *(undefined4 *)param_2->pad_0x0;
    GhidraSub((void *)&(local_88.field_0x8), 0, 4) = *(undefined4 *)&param_2->field_0x8;
    if (local_a7[0] == false) {
      GhidraSub((void *)&(local_88.pad_0x0), 4, 4) = *(undefined4 *)(param_5->pad_0x0 + 4);
      GhidraSub((void *)&(local_88.field_0x8), 4, 4) = *(undefined4 *)((longlong)&param_5->field_0x8 + 4);
    }
    else {
      GhidraSub((void *)&(local_88.pad_0x0), 4, 4) = *(undefined4 *)param_5->pad_0x0;
      GhidraSub((void *)&(local_88.field_0x8), 4, 4) = *(undefined4 *)&param_5->field_0x8;
    }
  }
  local_a0 = (PixelARGB8 *)0x0;
  uVar6 = RectT__ImagingEngine_IntegerTypes__GetArea
                    ((RectT__ImagingEngine_IntegerTypes *)&local_88);
  GhidraSub((void *)&(auVar1), 8, 8) = 0;
  GhidraSub((void *)&(auVar1), 0, 8) = uVar6;
  _Var7 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  pPVar8 = BasePrivate__New(_Var7,true);
  pPVar9 = (PixelARGB8 *)0x0;
  if (pPVar8 != (PixelARGB8 *)0x0) {
    pPVar9 = pPVar8;
  }
  local_a0 = pPVar9;
  uVar4 = RectT__ImagingEngine_IntegerTypes__Width((RectT__ImagingEngine_IntegerTypes *)&local_88)
  ;
  TransformPixelsPass__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0_1
            (self,pPVar9,(RectT__ImagingEngine_IntegerTypes *)&local_88,uVar4,local_98,param_5,
             param_6,param_7,bVar3,local_a8,true);
  bVar10 = local_a8 == false;
  uVar4 = RectT__ImagingEngine_IntegerTypes__Width((RectT__ImagingEngine_IntegerTypes *)&local_88)
  ;
  TransformPixelsPass__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0_1
            (self,local_90,param_2,local_a4,pPVar9,(RectT__ImagingEngine_IntegerTypes *)&local_88,
             uVar4,param_7,bVar3,bVar10,false);
  if (pPVar9 != (PixelARGB8 *)0x0) {
    BasePrivate__Delete(pPVar9);
  }
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformPixelsTwoPass<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,0,1>
// Address: 18002c174   Size: 489 bytes
// Mangled: ??$TransformPixelsTwoPass@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBUPixelABGR32F@1@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__TransformEffect__TransformPixelsTwoPass<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,0,1>(struct
   ImagingEngine__PixelARGB8 * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine__PixelABGR32F
   const * __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned int,class ImagingEngine__Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__TransformPixelsTwoPass__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0_1
          (TransformEffect *self,PixelARGB8 *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          uint param_3,PixelABGR32F *param_4,RectT__ImagingEngine_IntegerTypes *param_5,
          uint param_6,Transform *param_7)

{
  undefined1 auVar1[16];
  undefined8 uVar2;
  bool bVar3;
  uint uVar4;
  Quadrilateral *pQVar5;
  ulonglong uVar6;
  __uint64 _Var7;
  PixelARGB8 *pPVar8;
  PixelARGB8 *pPVar9;
  bool bVar10;
  undefined1 auStackY_108[32];
  undefined1 in_stack_ffffffffffffff48;
  bool local_a8;
  bool local_a7 [3];
  uint local_a4;
  PixelARGB8 *local_a0;
  PixelABGR32F *local_98;
  PixelARGB8 *local_90;
  Quadrilateral local_88;
  Quadrilateral local_68;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_108;
  local_98 = param_4;
  local_a7[0] = false;
  local_a8 = true;
  local_a4 = param_3;
  local_90 = param_1;
  AvoidBottleneck(param_7,(RectT__ImagingEngine_IntegerTypes *)param_1,local_a7,&local_a8);
  ImagingEngine__Quadrilateral__Quadrilateral(&local_68,param_5);
  pQVar5 = Transform__TransformQuadrilateral(param_7,&local_88,&local_68);
  bVar3 = local_a7[0];
  uVar2 = pQVar5->field_0x8;
  self->field_0x70 = *(undefined8 *)pQVar5->pad_0x0;
  self->field_0x78 = uVar2;
  uVar2 = pQVar5->field_0x18;
  self->field_0x80 = pQVar5->field_0x10;
  self->field_0x88 = uVar2;
  if (local_a8 == false) {
    if (local_a7[0] == false) {
      GhidraSub((void *)&(local_88.pad_0x0), 0, 4) = *(undefined4 *)param_5->pad_0x0;
      GhidraSub((void *)&(local_88.field_0x8), 0, 4) = *(undefined4 *)&param_5->field_0x8;
    }
    else {
      GhidraSub((void *)&(local_88.pad_0x0), 0, 4) = *(undefined4 *)(param_5->pad_0x0 + 4);
      GhidraSub((void *)&(local_88.field_0x8), 0, 4) = *(undefined4 *)((longlong)&param_5->field_0x8 + 4);
    }
    GhidraSub((void *)&(local_88.pad_0x0), 4, 4) = *(undefined4 *)(param_2->pad_0x0 + 4);
    GhidraSub((void *)&(local_88.field_0x8), 4, 4) = *(undefined4 *)((longlong)&param_2->field_0x8 + 4);
  }
  else {
    GhidraSub((void *)&(local_88.pad_0x0), 0, 4) = *(undefined4 *)param_2->pad_0x0;
    GhidraSub((void *)&(local_88.field_0x8), 0, 4) = *(undefined4 *)&param_2->field_0x8;
    if (local_a7[0] == false) {
      GhidraSub((void *)&(local_88.pad_0x0), 4, 4) = *(undefined4 *)(param_5->pad_0x0 + 4);
      GhidraSub((void *)&(local_88.field_0x8), 4, 4) = *(undefined4 *)((longlong)&param_5->field_0x8 + 4);
    }
    else {
      GhidraSub((void *)&(local_88.pad_0x0), 4, 4) = *(undefined4 *)param_5->pad_0x0;
      GhidraSub((void *)&(local_88.field_0x8), 4, 4) = *(undefined4 *)&param_5->field_0x8;
    }
  }
  local_a0 = (PixelARGB8 *)0x0;
  uVar6 = RectT__ImagingEngine_IntegerTypes__GetArea
                    ((RectT__ImagingEngine_IntegerTypes *)&local_88);
  GhidraSub((void *)&(auVar1), 8, 8) = 0;
  GhidraSub((void *)&(auVar1), 0, 8) = uVar6;
  _Var7 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  pPVar8 = BasePrivate__New(_Var7,true);
  pPVar9 = (PixelARGB8 *)0x0;
  if (pPVar8 != (PixelARGB8 *)0x0) {
    pPVar9 = pPVar8;
  }
  local_a0 = pPVar9;
  uVar4 = RectT__ImagingEngine_IntegerTypes__Width((RectT__ImagingEngine_IntegerTypes *)&local_88)
  ;
  TransformPixelsPass__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0_1
            (self,pPVar9,(RectT__ImagingEngine_IntegerTypes *)&local_88,uVar4,local_98,param_5,
             param_6,param_7,bVar3,local_a8,(bool)in_stack_ffffffffffffff48);
  bVar10 = local_a8 == false;
  uVar4 = RectT__ImagingEngine_IntegerTypes__Width((RectT__ImagingEngine_IntegerTypes *)&local_88)
  ;
  TransformPixelsPass__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0_1
            (self,local_90,param_2,local_a4,pPVar9,(RectT__ImagingEngine_IntegerTypes *)&local_88,
             uVar4,param_7,bVar3,bVar10,false);
  if (pPVar9 != (PixelARGB8 *)0x0) {
    BasePrivate__Delete(pPVar9);
  }
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__TransformEffect
// Address: 18002c3f0   Size: 144 bytes
// Mangled: ??0TransformEffect@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine__TransformEffect__TransformEffect(void) __ptr64 */

TransformEffect * __thiscall ImagingEngine__TransformEffect__TransformEffect(TransformEffect *self)

{
  undefined8 *this_00;
  
  *(undefined4 *)&self->field_0x8 = 0;
  self->field_0x10 = 0;
  self->vftable = (TransformEffect_vtbl *)&ImagingEngine_TransformEffect___vftable_;
  this_00 = &self->field_0x18;
  ImagingEngine__Transform__Transform((Transform *)this_00);
  *(undefined4 *)&self->field_0x58 = 0xff;
  *(undefined4 *)((longlong)&self->field_0x58 + 4) = 0;
  self->field_0x60 = 0;
  *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
  _vector_constructor_iterator_(&self->field_0x70,8,4,ImagingEngine__PixelABGR16__PixelABGR16);
  *(undefined4 *)&self->field_0x8 = 1;
  memset(this_00,0,0x40);
  *(undefined4 *)((longlong)&self->field_0x50 + 4) = 0x3f800000;
  *(undefined4 *)&self->field_0x40 = 0x3f800000;
  *(undefined4 *)((longlong)&self->field_0x28 + 4) = 0x3f800000;
  *(undefined4 *)this_00 = 0x3f800000;
  return self;
}

// ==========================================================================
// ImagingEngine__TransformEffect__dtor_TransformEffect
// Address: 18002c4f0   Size: 61 bytes
// Mangled: ??1TransformEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__TransformEffect__dtor_TransformEffect(void) __ptr64 */

void __thiscall ImagingEngine__TransformEffect__dtor_TransformEffect(TransformEffect *self)

{
  self->vftable = (TransformEffect_vtbl *)&ImagingEngine_TransformEffect___vftable_;
  if ((longlong *)self->field_0x60 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x60 + 0x10))(self->field_0x60);
    self->field_0x60 = 0;
  }
  self->vftable = (TransformEffect_vtbl *)&Effect___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect::GhidraQ_scalar_deleting_destructor
// Address: 18002ca60   Size: 52 bytes
// Mangled: ??_GTransformEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__TransformEffect::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__TransformEffect___scalar_deleting_destructor_(TransformEffect *self,uint param_1)

{
  TransformEffect__dtor_TransformEffect(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x90);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__TransformEffect__AvoidBottleneck
// Address: 18002caf8   Size: 1174 bytes
// Mangled: ?AvoidBottleneck@TransformEffect@ImagingEngine@@CAXAEBVTransform@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEA_N2@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__TransformEffect__AvoidBottleneck(class
   ImagingEngine__Transform const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,bool * __ptr64,bool * __ptr64) */

void __cdecl
ImagingEngine__TransformEffect__AvoidBottleneck
          (Transform *param_1,RectT__ImagingEngine_IntegerTypes *param_2,bool *param_3,
          bool *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar8 = *(float *)((longlong)&param_1->field_0x8 + 4);
  fVar14 = *(float *)((longlong)&param_1->field_0x38 + 4);
  fVar11 = *(float *)((longlong)&param_1->field_0x18 + 4);
  fVar12 = fVar8 * 1024.0 + fVar14;
  fVar16 = *(float *)&param_1->field_0x30;
  fVar7 = *(float *)&param_1->field_0x10;
  fVar9 = *(float *)param_1->pad_0x0 * 1024.0 + fVar16;
  fVar1 = IntegralABCD(fVar7,fVar9,fVar11,fVar12,1024.0);
  fVar9 = IntegralABCD(fVar7,fVar9,fVar11,fVar12,0.0);
  fVar13 = fVar8 * 0.0 + fVar14;
  fVar10 = *(float *)param_1->pad_0x0 * 0.0 + fVar16;
  fVar2 = IntegralABCD(fVar7,fVar10,fVar11,fVar13,1024.0);
  fVar10 = IntegralABCD(fVar7,fVar10,fVar11,fVar13,0.0);
  fVar15 = fVar11 * 1024.0 + fVar14;
  fVar11 = fVar7 * 1024.0 + fVar16;
  fVar3 = IntegralABCD(*(float *)param_1->pad_0x0,fVar11,fVar8,fVar15,1024.0);
  fVar4 = IntegralABCD(*(float *)param_1->pad_0x0,fVar11,fVar8,fVar15,0.0);
  fVar14 = *(float *)((longlong)&param_1->field_0x18 + 4) * 0.0 + fVar14;
  fVar16 = fVar7 * 0.0 + fVar16;
  fVar5 = IntegralABCD(*(float *)param_1->pad_0x0,fVar16,
                       *(float *)((longlong)&param_1->field_0x8 + 4),fVar14,1024.0);
  fVar6 = IntegralABCD(*(float *)param_1->pad_0x0,fVar16,
                       *(float *)((longlong)&param_1->field_0x8 + 4),fVar14,0.0);
  fVar8 = *(float *)((longlong)&param_1->field_0x10 + 4);
  fVar11 = *(float *)((longlong)&param_1->field_0x30 + 4);
  fVar16 = *(float *)(param_1->pad_0x0 + 4);
  fVar7 = *(float *)((longlong)&param_1->field_0x8 + 4);
  fVar10 = ABS(((fVar1 - fVar9) - fVar2) + fVar10);
  fVar3 = ABS(((fVar3 - fVar4) - fVar5) + fVar6);
  fVar9 = fVar8 * 1024.0 + fVar11;
  fVar1 = IntegralABCD(fVar16,fVar9,fVar7,fVar15,1024.0);
  fVar9 = IntegralABCD(fVar16,fVar9,fVar7,fVar15,0.0);
  fVar4 = fVar8 * 0.0 + fVar11;
  fVar2 = IntegralABCD(fVar16,fVar4,fVar7,fVar14,1024.0);
  fVar14 = IntegralABCD(fVar16,fVar4,fVar7,fVar14,0.0);
  fVar9 = ABS(((fVar1 - fVar9) - fVar2) + fVar14);
  fVar14 = *(float *)((longlong)&param_1->field_0x18 + 4);
  fVar1 = fVar16 * 1024.0 + fVar11;
  fVar7 = IntegralABCD(fVar8,fVar1,fVar14,fVar12,1024.0);
  fVar1 = IntegralABCD(fVar8,fVar1,fVar14,fVar12,0.0);
  fVar11 = fVar16 * 0.0 + fVar11;
  fVar16 = IntegralABCD(fVar8,fVar11,fVar14,fVar13,1024.0);
  fVar8 = IntegralABCD(fVar8,fVar11,fVar14,fVar13,0.0);
  fVar8 = ABS(((fVar7 - fVar1) - fVar16) + fVar8);
  if (((fVar10 < fVar3) || (fVar10 < fVar9)) || (fVar10 < fVar8)) {
    if (((fVar3 < fVar10) || (fVar3 < fVar9)) || (fVar3 < fVar8)) {
      if (((fVar9 < fVar10) || (fVar9 < fVar3)) || (fVar9 < fVar8)) {
        *param_3 = true;
      }
      else {
        *param_3 = false;
      }
      *param_4 = false;
      return;
    }
    *param_3 = true;
  }
  else {
    *param_3 = false;
  }
  *param_4 = true;
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__Clone
// Address: 18002cfa0   Size: 39 bytes
// Mangled: ?Clone@TransformEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__TransformEffect__Clone(struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine__TransformEffect__Clone(TransformEffect *self,IEffectNative **param_1)

{
  TransformEffect *local_res10 [3];
  
  local_res10[0] = (TransformEffect *)0x0;
  ImagingEngine__TransformEffect__Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__ComputeExtent
// Address: 18002cfd0   Size: 913 bytes
// Mangled: ?ComputeExtent@TransformEffect@ImagingEngine@@AEBAXHHHHHAEBVTransform@2@_N11PEAH2@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__TransformEffect__ComputeExtent(int,int,int,int,int,class
   ImagingEngine__Transform const & __ptr64,bool,bool,bool,int * __ptr64,int * __ptr64)const __ptr64
    */

void __thiscall
ImagingEngine__TransformEffect__ComputeExtent
          (TransformEffect *self,int param_1,int param_2,int param_3,int param_4,int param_5,
          Transform *param_6,bool param_7,bool param_8,bool param_9,int *param_10,int *param_11)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  ulonglong uVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_res10 [2];
  undefined3 in_stack_00000041;
  
  fVar13 = (float)param_1 + 0.5;
  if (param_7) {
    pfVar3 = (float *)(param_6->pad_0x0 + ((ulonglong)param_9 ^ 1) * 0x10);
    uVar5 = (ulonglong)((uint)param_9 * 4 + 3);
    if (param_8) {
      fVar12 = *(float *)(param_6->pad_0x0 + (ulonglong)((uint)param_9 * 4) * 4);
      fVar15 = *(float *)(param_6->pad_0x0 + uVar5 * 4);
      fVar7 = fVar13 * *pfVar3 + *(float *)&param_6->field_0x30;
      fVar14 = pfVar3[3];
    }
    else {
      fVar12 = pfVar3[1];
      fVar15 = pfVar3[3];
      fVar14 = *(float *)(param_6->pad_0x0 + uVar5 * 4);
      fVar7 = fVar13 * *(float *)(param_6->pad_0x0 + (ulonglong)((uint)param_9 * 4 + 1) * 4) +
              *(float *)((longlong)&param_6->field_0x30 + 4);
    }
    fVar14 = fVar13 * fVar14 + *(float *)((longlong)&param_6->field_0x38 + 4);
    fVar13 = (float)param_2 * fVar15 + fVar14;
    if (fVar13 == 0.0) {
      fVar13 = 1e-10;
    }
    fVar13 = ((float)param_2 * fVar12 + fVar7) / fVar13;
    fVar14 = (float)param_3 * fVar15 + fVar14;
    if (fVar14 == 0.0) {
      fVar14 = 1e-10;
    }
    fVar14 = ((float)param_3 * fVar12 + fVar7) / fVar14;
    if (fVar13 <= fVar14) {
      if (fVar14 <= fVar13) {
        fVar14 = fVar13;
      }
      fVar12 = fVar13;
    }
    else {
      fVar12 = fVar14;
      fVar14 = fVar13;
    }
    if (fVar12 <= -2.1474836e+09) {
      fVar13 = -2.1474836e+09;
    }
    else {
      fVar13 = 2.1474836e+09;
      if (fVar12 <= 2.1474836e+09) {
        fVar13 = fVar12;
      }
    }
    if (fVar14 <= -2.1474836e+09) {
      fVar12 = -2.1474836e+09;
    }
    else {
      fVar12 = 2.1474836e+09;
      if (fVar14 <= 2.1474836e+09) {
        fVar12 = fVar14;
      }
    }
  }
  else {
    fVar15 = *(float *)((longlong)&self->field_0x70 + 4);
    fVar12 = *(float *)((longlong)&self->field_0x88 + 4);
    _param_7 = 2.1474836e+09;
    local_res10[0] = -2.1474836e+09;
    if (param_8) {
      fVar8 = *(float *)&self->field_0x70;
      fVar14 = fVar15;
      fVar11 = *(float *)&self->field_0x88;
      fVar7 = fVar12;
    }
    else {
      fVar7 = *(float *)&self->field_0x88;
      fVar14 = *(float *)&self->field_0x70;
      fVar8 = fVar15;
      fVar11 = fVar12;
    }
    cVar2 = param_8;
    UpdateLimitsH(fVar11,fVar7,fVar8,fVar14,fVar13,(float *)&param_7,local_res10);
    fVar14 = *(float *)((longlong)&self->field_0x78 + 4);
    fVar7 = *(float *)((longlong)&self->field_0x80 + 4);
    if (cVar2 == '\0') {
      fVar8 = *(float *)&self->field_0x80;
      fVar11 = *(float *)&self->field_0x78;
      fVar9 = fVar14;
      fVar10 = fVar7;
    }
    else {
      fVar9 = *(float *)&self->field_0x78;
      fVar11 = fVar14;
      fVar10 = *(float *)&self->field_0x80;
      fVar8 = fVar7;
    }
    UpdateLimitsH(fVar10,fVar8,fVar9,fVar11,fVar13,(float *)&param_7,local_res10);
    if (cVar2 == '\0') {
      fVar11 = *(float *)&self->field_0x88;
      fVar8 = *(float *)&self->field_0x80;
      fVar10 = fVar7;
    }
    else {
      fVar10 = *(float *)&self->field_0x80;
      fVar11 = fVar12;
      fVar8 = fVar7;
      fVar12 = *(float *)&self->field_0x88;
    }
    UpdateLimitsH(fVar12,fVar11,fVar10,fVar8,fVar13,(float *)&param_7,local_res10);
    if (cVar2 == '\0') {
      fVar12 = *(float *)&self->field_0x70;
      fVar7 = *(float *)&self->field_0x78;
      fVar11 = fVar14;
    }
    else {
      fVar11 = *(float *)&self->field_0x78;
      fVar12 = fVar15;
      fVar7 = fVar14;
      fVar15 = *(float *)&self->field_0x70;
    }
    UpdateLimitsH(fVar15,fVar12,fVar11,fVar7,fVar13,(float *)&param_7,local_res10);
    if ((_param_7 == 2.1474836e+09) ||
       (fVar13 = _param_7, fVar12 = local_res10[0], local_res10[0] == -2.1474836e+09)) {
      *param_10 = param_4;
      goto LAB_18002d32d;
    }
  }
  dVar6 = (double)_o_floor((double)fVar13 + 0.5);
  iVar4 = (int)dVar6;
  iVar1 = iVar4;
  if (iVar4 < param_4) {
    iVar1 = param_4;
  }
  if (iVar1 < param_5) {
    if (iVar4 < param_4) {
      iVar4 = param_4;
    }
  }
  else {
    iVar4 = param_5;
  }
  *param_10 = iVar4;
  dVar6 = (double)_o_floor((double)fVar12 + 0.5);
  param_4 = (int)dVar6 + 1;
  iVar1 = param_4;
  if (param_5 < param_4) {
    iVar1 = param_5;
  }
  if (iVar4 < iVar1) {
    if (param_5 < param_4) {
      param_4 = param_5;
    }
  }
  else {
    param_4 = iVar4;
  }
LAB_18002d32d:
  *param_11 = param_4;
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__CopyParameters
// Address: 18002d370   Size: 148 bytes
// Mangled: ?CopyParameters@TransformEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__TransformEffect__CopyParameters(struct
   ImagingEngine__IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__CopyParameters(TransformEffect *self,IEffectNative *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long local_res8 [2];
  undefined8 local_res10 [3];
  
  uVar6 = *(undefined8 *)(param_1 + 0x20);
  self->field_0x18 = *(undefined8 *)(param_1 + 0x18);
  self->field_0x20 = uVar6;
  uVar6 = *(undefined8 *)(param_1 + 0x30);
  self->field_0x28 = *(undefined8 *)(param_1 + 0x28);
  self->field_0x30 = uVar6;
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  uVar3 = *(undefined4 *)(param_1 + 0x3c);
  uVar4 = *(undefined4 *)(param_1 + 0x40);
  uVar5 = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)&self->field_0x38 = uVar2;
  *(undefined4 *)((longlong)&self->field_0x38 + 4) = uVar3;
  *(undefined4 *)&self->field_0x40 = uVar4;
  *(undefined4 *)((longlong)&self->field_0x40 + 4) = uVar5;
  uVar3 = *(undefined4 *)(param_1 + 0x4c);
  uVar4 = *(undefined4 *)(param_1 + 0x50);
  uVar5 = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)&self->field_0x48 = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((longlong)&self->field_0x48 + 4) = uVar3;
  *(undefined4 *)&self->field_0x50 = uVar4;
  *(undefined4 *)((longlong)&self->field_0x50 + 4) = uVar5;
  *(undefined4 *)((longlong)&self->field_0x58 + 4) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((longlong)&self->field_0x68 + 4) = *(undefined4 *)(param_1 + 0x6c);
  puVar1 = (undefined8 *)self->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res10[0] = 0;
    (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar1)(puVar1,local_res10[0],local_res8);
    if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(local_res8[0]);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__Create
// Address: 18002d414   Size: 163 bytes
// Mangled: ?Create@TransformEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__TransformEffect__Create(class
   ImagingEngine__TransformEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__TransformEffect__Create(TransformEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate__New(0xa8,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    ImagingEngine__TransformEffect__TransformEffect((TransformEffect *)pCVar1);
    *(undefined4 *)&pCVar1->field_0x98 = 0;
    pCVar1->field_0xa0 = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_TransformEffect___vftable__for__ImagingEngine__TransformEffect__;
    pCVar1->field_0x90 =
         &ImagingEngine_TransformEffect___vftable__for__Base__RefCountBase__;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (TransformEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__GetBounds
// Address: 18002d710   Size: 51 bytes
// Mangled: ?GetBounds@TransformEffect@ImagingEngine@@UEBAXPEBVBufferSource@2@W4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__TransformEffect__GetBounds(class
   ImagingEngine__BufferSource const * __ptr64,enum API__BoundsType,struct
   ImagingEngine__Quadrilateral * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__GetBounds
          (TransformEffect *self,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  BufferSource__GetInputBounds(param_1,0,param_2,param_3);
  Quadrilateral__TransformVertexes(param_3,(Transform *)&self->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__GetInversePowerOfTwoFromFloat
// Address: 18002d990   Size: 128 bytes
// Mangled: ?GetInversePowerOfTwoFromFloat@TransformEffect@ImagingEngine@@CAMM@Z
// ==========================================================================
/* private: static float __cdecl
   ImagingEngine__TransformEffect__GetInversePowerOfTwoFromFloat(float) */

float __cdecl ImagingEngine__TransformEffect__GetInversePowerOfTwoFromFloat(float param_1)

{
  float fVar1;
  float fVar2;
  undefined4 in_XMM0_Db;
  double dVar3;
  
  fVar1 = (float)logf(param_1);
  fVar2 = (float)logf(2.0f);
  dVar3 = (double)_o_floor((double)(1e-06 - fVar1 / fVar2));
  fVar1 = (float)_o_powf(2.0f,(float)-(int)dVar3);
  fVar2 = 1.0f;
  if (fVar1 <= 1.0f) {
    fVar2 = fVar1;
  }
  return fVar2;
}

// ==========================================================================
// ImagingEngine__TransformEffect__GetTransformCapabilities
// Address: 18002db30   Size: 12 bytes
// Mangled: ?GetTransformCapabilities@TransformEffect@ImagingEngine@@UEAAXPEAK@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__TransformEffect__GetTransformCapabilities(unsigned
   long * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__GetTransformCapabilities(TransformEffect *self,ulong *param_1)

{
  *(ulong *)&self->field_0x58 = *param_1;
  *param_1 = 0xff;
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__HardwareRender
// Address: 18002db50   Size: 50 bytes
// Mangled: ?HardwareRender@TransformEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__TransformEffect__HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__TransformEffect__HardwareRender
          (TransformEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  Mode in_stack_ffffffffffffffe0;
  
  bVar1 = ImagingEngine__TransformEffect__HardwareSoftwareRender
                    (self,true,param_1,param_2,param_3,param_4,param_5,param_6);
  return bVar1;
}

// ==========================================================================
// ImagingEngine__TransformEffect__HardwareSoftwareRender
// Address: 18002db8c   Size: 1795 bytes
// Mangled: ?HardwareSoftwareRender@TransformEffect@ImagingEngine@@QEAA_N_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl ImagingEngine__TransformEffect__HardwareSoftwareRender(bool,class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__TransformEffect__HardwareSoftwareRender
          (TransformEffect *self,bool param_1,BufferSource *param_2,ViewContext *param_3,
          PixelFormat param_4,Mode param_5,SourceContext *param_6,ImageBuffer **param_7)

{
  Quadrilateral *this_00;
  char cVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  Transform *pTVar10;
  TransformEffect *pTVar11;
  PtrRef__SoftwareD3DDevice9 *this_01;
  int iVar12;
  PixelFormat PVar13;
  wchar_t *pwVar14;
  ImageBuffer *pIVar15;
  undefined1 auStackY_3c8[32];
  ImageBuffer *local_378;
  char local_370;
  ImageBuffer *local_368;
  ImageBuffer *local_360;
  RectT__ImagingEngine_IntegerTypes local_358;
  tagRECT local_348;
  float local_338;
  float local_334;
  wchar_t *local_330;
  PtrRef__ImagingEngine_Node local_328 [8];
  undefined4 local_320;
  RectT__ImagingEngine_IntegerTypes local_318;
  undefined1 local_308[96];
  Transform local_2a8;
  Transform local_268;
  Transform local_228;
  unsigned char vcCopy[0xb0];
  Transform local_138;
  PositionTexturedVertexN__1 local_f8 [128];
  ulonglong local_78;
  
  this_00 = (Quadrilateral *)(local_308 + 0x40);
  local_78 = __security_cookie ^ (ulonglong)auStackY_3c8;
  memcpy(vcCopy, param_3, 0xb0);
  local_370 = param_1;
  ImagingEngine__TransformEffect__ModifyContext(self,param_2,0,(ViewContext *)vcCopy);
  local_368 = (ImageBuffer *)0x0;
  (*param_2->vftable->GetInputBuffer)(param_2,0,(ViewContext *)vcCopy,param_6,&local_368);
  if (local_368 == (ImageBuffer *)0x0) {
LAB_18002e246:
    *param_7 = (ImageBuffer *)0x0;
    goto LAB_18002e24a;
  }
  if (*(char *)&self->field_0x68 == '\0') {
    Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
              ((PtrRef__ImagingEngine_VertexBuffer *)&local_368,(VertexBuffer **)param_7);
    goto LAB_18002e24a;
  }
  pTVar10 = Transform__GetInverse((Transform *)(vcCopy + 0x68),&local_228);
  pTVar10 = Transform__operator_mul(pTVar10,&local_2a8,(Transform *)&self->field_0x18);
  Transform__operator_mul(pTVar10,(Transform *)local_308,(Transform *)&param_3->field_0x68);
  cVar1 = param_6->pad_0x0[0];
  bVar6 = Transform__PreservesRectangles((Transform *)local_308);
  Quadrilateral__GetBoundingRect((Quadrilateral *)param_3,&local_358);
  lVar2 = local_368->field_0x8;
  iVar9 = *(int *)(lVar2 + 0xc);
  iVar3 = *(int *)(lVar2 + 0x10);
  iVar4 = *(int *)(lVar2 + 0x14);
  iVar5 = *(int *)(lVar2 + 0x18);
  GhidraSub((void *)&(local_318.pad_0x0), 0, 4) = iVar9;
  GhidraSub((void *)&(local_318.pad_0x0), 4, 4) = iVar3;
  GhidraSub((void *)&(local_318.field_0x8), 0, 4) = iVar4;
  GhidraSub((void *)&(local_318.field_0x8), 4, 4) = iVar5;
  ImagingEngine__Quadrilateral__Quadrilateral(this_00,&local_318);
  Quadrilateral__TransformVertexes(this_00,(Transform *)local_308);
  Quadrilateral__GetRoundedBoundingRect(this_00,(RectT__ImagingEngine_IntegerTypes *)&local_348);
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(&local_358,&local_348);
  bVar7 = RectT__ImagingEngine_IntegerTypes__IsEmpty(&local_358);
  if (bVar7) goto LAB_18002e246;
  bVar7 = false;
  if (!bVar6) {
    Transform__GetSourceRect
              ((Transform *)local_308,(RectT__ImagingEngine_IntegerTypes *)&local_348,
               (RectT__struct_ImagingEngine_IntegerTypes *)&local_358);
    iVar12 = (*(int *)((longlong)&self->field_0x68 + 4) == 2) + 1;
    RectT__ImagingEngine_IntegerTypes__InflateRect
              ((RectT__ImagingEngine_IntegerTypes *)&local_348,iVar12,iVar12);
    bVar8 = RectT__ImagingEngine_IntegerTypes__Contains(&local_318,&local_348);
    if (!bVar8) {
      param_6->pad_0x0[0] = 1;
      bVar7 = true;
    }
  }
  bVar8 = IsTransformSimple((Transform *)local_308);
  if (bVar8) {
    iVar12 = 0;
  }
  else {
    iVar12 = *(int *)((longlong)&self->field_0x68 + 4);
  }
  if ((local_370 == '\0') || (iVar12 == 2)) {
    if ((param_4 != 0) && (param_4 != 3)) {
      param_4 = 3;
    }
    if ((*(int *)(local_368->field_0x8 + 0x1c) != 0) && (*(int *)(local_368->field_0x8 + 0x1c) != 3)
       ) {
      Quadrilateral__GetBoundingRect
                ((Quadrilateral *)vcCopy,(RectT__ImagingEngine_IntegerTypes *)&local_348);
      local_360 = (ImageBuffer *)0x0;
      ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(&local_318,&local_348);
      ImageBuffer__ConvertTo(local_368,param_4,&local_318,1,&local_360);
      Base__PtrRef__ImagingEngine_Shader__operator_assign
                ((PtrRef__ImagingEngine_Shader *)&local_368,(Shader *)local_360);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&local_360);
    }
    local_378 = (ImageBuffer *)0x0;
    BufferSource__CreateBuffer(param_2,&local_358,param_4,&local_378);
    if (iVar12 == 0) {
      PVar13 = *(PixelFormat *)(local_368->field_0x8 + 0x1c);
      pTVar11 = (TransformEffect *)local_308;
      pIVar15 = local_368;
      bVar6 = Transform__HasPerspective((Transform *)pTVar11);
      if (!bVar6) {
        TransformPixels2__0_0_1(pTVar11,local_378,pIVar15,(Transform *)local_308,param_4,PVar13);
      }
    }
    else if (iVar12 == 1) {
      PVar13 = *(PixelFormat *)(local_368->field_0x8 + 0x1c);
      pTVar11 = (TransformEffect *)local_308;
      pIVar15 = local_368;
      bVar6 = Transform__HasPerspective((Transform *)pTVar11);
      if (!bVar6) {
        if (cVar1 == '\0') {
          TransformPixels2__1_0_0(pTVar11,local_378,pIVar15,(Transform *)local_308,param_4,PVar13);
        }
        else {
          TransformPixels2__1_0_1(pTVar11,local_378,pIVar15,(Transform *)local_308,param_4,PVar13);
        }
      }
    }
    else if (iVar12 == 2) {
      PVar13 = *(PixelFormat *)(local_368->field_0x8 + 0x1c);
      pIVar15 = local_368;
      bVar6 = Transform__HasPerspective((Transform *)local_308);
      if (!bVar6) {
        TransformPixels2__2_0_1(self,local_378,pIVar15,(Transform *)local_308,param_4,PVar13);
      }
    }
    Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
              ((PtrRef__ImagingEngine_VertexBuffer *)&local_378,(VertexBuffer **)param_7);
    this_01 = (PtrRef__SoftwareD3DDevice9 *)&local_378;
  }
  else {
    local_360 = (ImageBuffer *)0x0;
    BufferSource__CreateBuffer(param_2,&local_358,param_4,&local_360);
    local_330 = L"Input0";
    Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
              (local_328,(PtrRef__ImagingEngine_ImageBuffer *)&local_368);
    local_320 = 0;
    if (iVar12 == 0) {
      pwVar14 = L"TransformEffectNearestNeighbor";
LAB_18002de46:
      Shader__SetTechnique((Shader *)self->field_0x60,(ushort *)pwVar14);
    }
    else if (iVar12 == 1) {
      if ((cVar1 != '\0') ||
         (pwVar14 = L"TransformEffectBilinearBuiltIn", *(int *)(local_368->field_0x8 + 0x1c) != 0))
      {
        pwVar14 = L"TransformEffectBilinearPS";
      }
      goto LAB_18002de46;
    }
    iVar12 = RectT__ImagingEngine_IntegerTypes__Width(&local_358);
    local_338 = -1.0 / (float)iVar12;
    iVar12 = RectT__ImagingEngine_IntegerTypes__Height(&local_358);
    local_334 = 1.0 / (float)iVar12;
    Shader__SetFloatArray((Shader *)self->field_0x60,(ushort *)L"pixelOffset",&local_338,2);
    ImagingEngine__Transform__Transform(&local_268);
    ImagingEngine__Transform__Scale(&local_268,-1.0f,1.0f,1.0f,-1.0f,(float)iVar9,(float)iVar3,(float)iVar4,
                     (float)iVar5);
    ImagingEngine__Transform__Transform(&local_2a8);
    ImagingEngine__Transform__Scale(&local_2a8,(float)*(int *)local_358.pad_0x0,
                     (float)*(int *)(local_358.pad_0x0 + 4),(float)*(int *)&local_358.field_0x8,
                     (float)*(int *)((longlong)&local_358.field_0x8 + 4),-1.0f,1.0f,1.0f,-1.0f);
    pTVar10 = Transform__operator_mul(&local_268,&local_138,(Transform *)local_308);
    Transform__operator_mul(pTVar10,&local_228,&local_2a8);
    Shader__SetMatrix((Shader *)self->field_0x60,(ushort *)L"WorldViewProj",(D3DXMATRIX *)&local_228
                     );
    float rectSourceSize[2];
    rectSourceSize[0] = (float)RectT__ImagingEngine_IntegerTypes__Width(&local_318);
    rectSourceSize[1] = (float)RectT__ImagingEngine_IntegerTypes__Height(&local_318);
    Shader__SetFloatArray
              ((Shader *)self->field_0x60,(ushort *)L"rectSourceSize",rectSourceSize,2);
    if (bVar7) {
      local_378 = (ImageBuffer *)((ulonglong)local_378 & 0xffffffff00000000);
      ImageBuffer__Clear(local_360,(RectT__ImagingEngine_IntegerTypes *)0x0,0,
                         (PixelARGB8 *)&local_378);
    }
    ImagingEngine__DXVertexBuffer__GenerateDefaultVertexBuffer
              (local_f8,(RectT__ImagingEngine_IntegerTypes *)
                        (-(ulonglong)bVar6 & (ulonglong)&local_318));
    local_378 = (ImageBuffer *)0x0;
    VertexBuffer__Create(*(ImagingDevice **)(self->field_0x60 + 8),(VertexBuffer **)&local_378);
    VertexBuffer__SetVertexData((VertexBuffer *)local_378,1,local_f8,6);
    Shader__Render((Shader *)self->field_0x60,local_360,(VertexBuffer *)local_378,
                   (RenderInputInternal *)&local_330,1);
    Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
              ((PtrRef__ImagingEngine_VertexBuffer *)&local_360,(VertexBuffer **)param_7);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_378);
    _eh_vector_destructor_iterator_
              (&local_330,0x18,1,DisplayColorManagementEffect__MonitorMap__dtor_MonitorMap);
    this_01 = (PtrRef__SoftwareD3DDevice9 *)&local_360;
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9(this_01);
LAB_18002e24a:
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_368);
  return true;
}

// ==========================================================================
// ImagingEngine__TransformEffect__IntegralABCD
// Address: 18002e430   Size: 281 bytes
// Mangled: ?IntegralABCD@TransformEffect@ImagingEngine@@CAMMMMMM@Z
// ==========================================================================
/* private: static float __cdecl
   ImagingEngine__TransformEffect__IntegralABCD(float,float,float,float,float) */

float __cdecl
ImagingEngine__TransformEffect__IntegralABCD
          (float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  
  fVar1 = 0.0;
  if (param_3 == 0.0) {
    if (param_4 == 0.0) {
      fVar2 = param_1 * param_5 + param_2;
      if (fVar2 <= 0.0) {
        if (fVar2 < 0.0) {
          fVar1 = -2.1474836e+09;
        }
      }
      else {
        fVar1 = 2.1474836e+09;
      }
      return fVar1;
    }
    fVar1 = ((param_1 * 0.5 * param_5 + param_2) * param_5) / param_4;
  }
  else {
    fVar1 = param_2 - (param_1 * param_4) / param_3;
    if (fVar1 != 0.0) {
      fVar2 = param_3 * param_5 + param_4;
      if (fVar2 <= 0.0) {
        if (0.0 <= fVar2) {
          if (0.0 < fVar1) {
            return -2.1474836e+09;
          }
          return 2.1474836e+09;
        }
        fVar2 = -fVar2;
      }
      fVar2 = (float)logf(fVar2);
      return (fVar2 * fVar1 + param_1 * param_5) / param_3;
    }
    fVar1 = (param_1 * param_5) / param_3;
  }
  return fVar1;
}

// ==========================================================================
// ImagingEngine__TransformEffect__IsTransformSimple
// Address: 18002e5b4   Size: 270 bytes
// Mangled: ?IsTransformSimple@TransformEffect@ImagingEngine@@CA_NAEBVTransform@2@@Z
// ==========================================================================
/* private: static bool __cdecl ImagingEngine__TransformEffect__IsTransformSimple(class
   ImagingEngine__Transform const & __ptr64) */

bool __cdecl ImagingEngine__TransformEffect__IsTransformSimple(Transform *param_1)

{
  float fVar1;
  bool bVar2;
  Transform *pTVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  
  if (((ABS(*(float *)(param_1->pad_0x0 + 4)) <= 1e-06) &&
      (ABS(*(float *)&param_1->field_0x10) <= 1e-06)) ||
     ((ABS(*(float *)param_1->pad_0x0) <= 1e-06 &&
      (ABS(*(float *)((longlong)&param_1->field_0x10 + 4)) <= 1e-06)))) {
    for (iVar5 = 0; iVar5 < 2; iVar5 = iVar5 + 1) {
      for (iVar4 = 0; iVar4 < 2; iVar4 = iVar4 + 1) {
        if ((1e-06 < ABS(*(float *)(param_1->pad_0x0 + (ulonglong)(uint)(iVar4 + iVar5 * 4) * 4)))
           && (1e-06 < ABS(ABS(*(float *)(param_1->pad_0x0 +
                                         (ulonglong)(uint)(iVar4 + iVar5 * 4) * 4)) - 1.0))) {
          return false;
        }
      }
    }
    pTVar3 = param_1;
    bVar2 = Transform__HasPerspective(param_1);
    if (((!bVar2) &&
        (fVar1 = *(float *)&pTVar3->field_0x30, fVar6 = (float)_o_floorf(fVar1 + 0.5),
        ABS(fVar1 - fVar6) <= 1e-06)) &&
       (fVar1 = *(float *)((longlong)&param_1->field_0x30 + 4),
       fVar6 = (float)_o_floorf(fVar1 + 0.5), ABS(fVar1 - fVar6) <= 1e-06)) {
      return true;
    }
  }
  return false;
}

// ==========================================================================
// ImagingEngine__TransformEffect__ModifyContext
// Address: 18002e6d0   Size: 814 bytes
// Mangled: ?ModifyContext@TransformEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@IPEAUViewContext@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine__TransformEffect__ModifyContext(class
   ImagingEngine__BufferSource const * __ptr64,unsigned int,struct ImagingEngine__ViewContext *
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__ModifyContext
          (TransformEffect *self,BufferSource *param_1,uint param_2,ViewContext *param_3)

{
  undefined8 *this_00;
  undefined8 uVar1;
  bool bVar2;
  Transform *pTVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined1 auStackY_208[32];
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c [5];
  Transform t188;
  Transform local_148;
  Transform t108;
  Transform local_c8;
  Transform local_88;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_208;
  this_00 = &param_3->field_0x68;
  bVar2 = Transform__IsInvertible((Transform *)this_00);
  if (!bVar2) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  Transform__operator_mul((Transform *)&self->field_0x18,&t108,(Transform *)this_00);
  ImagingEngine__Transform__Transform(&local_148);
  ImagingEngine__Transform__Transform(&t188);
  uVar4 = (*(uint *)((longlong)&self->field_0x58 + 4) ^ 0xff) & *(uint *)&self->field_0x58;
  if (uVar4 == 0xff) goto LAB_18002e943;
  local_19c[0] = 0.0;
  local_1a0 = 0.0;
  local_1a4 = 0.0;
  local_1a8 = 0.0;
  local_1b8 = 0.0;
  local_1b4 = 0.0;
  local_1b0 = 0.0;
  local_1ac = 0.0;
  Transform__Decompose
            (&t108,local_19c,&local_1a0,&local_1a4,&local_1a8,&local_1b8,
             &local_1b4,&local_1b0,&local_1ac);
  fVar7 = 1.0;
  fVar6 = 1.0;
  if ((uVar4 & 8) == 0) {
    if ((uVar4 & 2) == 0) {
      if ((uVar4 & 0x10) == 0) goto LAB_18002e827;
      fVar6 = local_1b8;
      if (local_1b8 <= local_1b4) {
        fVar6 = local_1b4;
      }
      fVar6 = ImagingEngine__TransformEffect__GetInversePowerOfTwoFromFloat(fVar6);
    }
    else {
      fVar6 = local_1b8;
      if (local_1b8 <= local_1b4) {
        fVar6 = local_1b4;
      }
    }
    fVar7 = fVar6;
  }
  else {
    fVar6 = local_1b4;
    fVar7 = local_1b8;
  }
LAB_18002e827:
  {
    float *m188 = (float *)&t188;
    m188[0] = m188[0] * fVar7;
    m188[4] = m188[4] * fVar7;
    m188[12] = m188[12] * fVar7;
    m188[13] = m188[13] * fVar6;
    m188[1] = m188[1] * fVar6;
    m188[5] = m188[5] * fVar6;
    if ((uVar4 & 0x40) != 0) {
      m188[0] = m188[1] * local_1b0 + m188[0];
      m188[4] = m188[5] * local_1b0 + m188[4];
      m188[12] = m188[13] * local_1b0 + m188[12];
    }
  }
  if ((uVar4 & 0x20) != 0) {
    ImagingEngine__Transform__Rotate(&t188,local_1ac);
  }
  if ((char)uVar4 < '\0') {
    ImagingEngine__Transform__Perspective(&t188,local_1a4,local_1a8);
  }
  if ((uVar4 & 1) != 0) {
    ImagingEngine__Transform__Translate(&t188,local_19c[0],local_1a0);
  }
  pTVar3 = Transform__GetInverse(&t188,&local_88);
  pTVar3 = Transform__operator_mul(pTVar3,&local_c8,&t108);
  memcpy(&local_148, pTVar3, sizeof(Transform));
  memcpy(&t108, &t188, sizeof(Transform));
LAB_18002e943:
  memcpy(this_00, &t108, sizeof(Transform));
  pTVar3 = Transform__operator_mul(&local_148,&local_c8,(Transform *)&param_3->field_0x28);
  uVar1 = pTVar3->field_0x8;
  param_3->field_0x28 = *(undefined8 *)pTVar3->pad_0x0;
  *(undefined8 *)param_3->pad_0x30 = uVar1;
  uVar1 = pTVar3->field_0x18;
  *(undefined8 *)(param_3->pad_0x30 + 8) = pTVar3->field_0x10;
  *(undefined8 *)(param_3->pad_0x30 + 0x10) = uVar1;
  uVar1 = pTVar3->field_0x28;
  *(undefined8 *)(param_3->pad_0x30 + 0x18) = pTVar3->field_0x20;
  *(undefined8 *)(param_3->pad_0x30 + 0x20) = uVar1;
  uVar1 = pTVar3->field_0x38;
  *(undefined8 *)(param_3->pad_0x30 + 0x28) = pTVar3->field_0x30;
  *(undefined8 *)(param_3->pad_0x30 + 0x30) = uVar1;
  pTVar3 = Transform__Identity(&local_c8);
  bVar2 = Transform__IsApproximatelyEqual(&local_148,pTVar3);
  *(bool *)&self->field_0x68 = !bVar2;
  if (!bVar2) {
    pTVar3 = Transform__GetInverse(&local_148,&local_c8);
    Quadrilateral__TransformVertexes((Quadrilateral *)param_3,pTVar3);
    iVar5 = (*(int *)((longlong)&self->field_0x68 + 4) == 2) + 1;
    *(ulonglong *)(param_3->pad_0x0 + 0x20) = CONCAT44(iVar5,iVar5);
  }
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__SetInterpolationMode
// Address: 18002ef6c   Size: 129 bytes
// Mangled: ?SetInterpolationMode@TransformEffect@ImagingEngine@@QEAAXW4Mode@InterpolationModes@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__TransformEffect__SetInterpolationMode(enum
   API__InterpolationModes__Mode) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__SetInterpolationMode(TransformEffect *self,Mode param_1)

{
  undefined8 *puVar1;
  long local_res10 [2];
  undefined8 local_res18 [2];
  
  if (2 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  if (*(Mode *)((longlong)&self->field_0x68 + 4) != param_1) {
    *(Mode *)((longlong)&self->field_0x68 + 4) = param_1;
    puVar1 = (undefined8 *)self->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res18[0] = 0;
      (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res18);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res18[0],local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res10[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)local_res18);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__SetShader
// Address: 18002f170   Size: 53 bytes
// Mangled: ?SetShader@TransformEffect@ImagingEngine@@UEAAXPEAVShader@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__TransformEffect__SetShader(class
   ImagingEngine__Shader * __ptr64) __ptr64 */

void __thiscall ImagingEngine__TransformEffect__SetShader(TransformEffect *self,Shader *param_1)

{
  longlong lVar1;
  DXEffectCompilerMacro *in_R9;
  ulong in_stack_ffffffffffffffe8;
  
  Base__PtrRef__ImagingEngine_Shader__operator_assign
            ((PtrRef__ImagingEngine_Shader *)&self->field_0x60,param_1);
  lVar1 = self->field_0x60;
  DXEffect__Load((DXEffect *)(lVar1 + 0x10),&kabTransformEffectFx,0x1270,in_R9,
                 in_stack_ffffffffffffffe8);
  *(undefined1 *)(lVar1 + 0x20) = 1;
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__SetTransform
// Address: 18002f1ac   Size: 230 bytes
// Mangled: ?SetTransform@TransformEffect@ImagingEngine@@QEAAXAEBVTransform@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__TransformEffect__SetTransform(class ImagingEngine__Transform
   const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__SetTransform(TransformEffect *self,Transform *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  bool bVar6;
  int iVar7;
  Transform *this_00;
  long local_res18 [2];
  undefined8 local_res20;
  
  this_00 = param_1;
  bVar6 = Transform__IsInvertible(param_1);
  if (bVar6) {
    bVar6 = Transform__IsSupported(this_00);
    if (bVar6) {
      iVar7 = memcmp(&self->field_0x18,param_1,0x40);
      if (iVar7 != 0) {
        uVar5 = param_1->field_0x8;
        self->field_0x18 = *(undefined8 *)param_1->pad_0x0;
        self->field_0x20 = uVar5;
        uVar5 = param_1->field_0x18;
        self->field_0x28 = param_1->field_0x10;
        self->field_0x30 = uVar5;
        uVar2 = *(undefined4 *)((longlong)&param_1->field_0x20 + 4);
        uVar3 = *(undefined4 *)&param_1->field_0x28;
        uVar4 = *(undefined4 *)((longlong)&param_1->field_0x28 + 4);
        *(undefined4 *)&self->field_0x38 = *(undefined4 *)&param_1->field_0x20;
        *(undefined4 *)((longlong)&self->field_0x38 + 4) = uVar2;
        *(undefined4 *)&self->field_0x40 = uVar3;
        *(undefined4 *)((longlong)&self->field_0x40 + 4) = uVar4;
        uVar2 = *(undefined4 *)((longlong)&param_1->field_0x30 + 4);
        uVar3 = *(undefined4 *)&param_1->field_0x38;
        uVar4 = *(undefined4 *)((longlong)&param_1->field_0x38 + 4);
        *(undefined4 *)&self->field_0x48 = *(undefined4 *)&param_1->field_0x30;
        *(undefined4 *)((longlong)&self->field_0x48 + 4) = uVar2;
        *(undefined4 *)&self->field_0x50 = uVar3;
        *(undefined4 *)((longlong)&self->field_0x50 + 4) = uVar4;
        puVar1 = (undefined8 *)self->field_0x10;
        if (puVar1 != (undefined8 *)0x0) {
          local_res20 = 0;
          (*self->vftable->_o__purecall)
                    (self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res20);
          local_res18[0] = 0;
          (**(code **)*puVar1)(puVar1,local_res20,local_res18);
          if (local_res18[0] < 0) {
                    /* WARNING: Subroutine does not return */
            Base__Throw(local_res18[0]);
          }
          ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                    ((CComPtrBase__IWICImagingFactory *)&local_res20);
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine__TransformEffect__SoftwareRender
// Address: 18002f4a0   Size: 50 bytes
// Mangled: ?SoftwareRender@TransformEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__TransformEffect__SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__TransformEffect__SoftwareRender
          (TransformEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  Mode in_stack_ffffffffffffffe0;
  
  ImagingEngine__TransformEffect__HardwareSoftwareRender
            (self,false,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffect__UpdateLimitsH
// Address: 18002f79c   Size: 108 bytes
// Mangled: ?UpdateLimitsH@TransformEffect@ImagingEngine@@CAXMMMMMPEAM0@Z
// ==========================================================================
/* private: static void __cdecl
   ImagingEngine__TransformEffect__UpdateLimitsH(float,float,float,float,float,float * __ptr64,float
   * __ptr64) */

void __cdecl
ImagingEngine__TransformEffect__UpdateLimitsH
          (float param_1,float param_2,float param_3,float param_4,float param_5,float *param_6,
          float *param_7)

{
  float fVar1;
  
  if ((param_2 != param_4) && ((param_5 - param_4) * (param_5 - param_2) <= 0.0)) {
    fVar1 = ((param_3 - param_1) / (param_4 - param_2)) * (param_5 - param_2) + param_1;
    if (fVar1 < *param_6) {
      *param_6 = fVar1;
    }
    if (*param_7 <= fVar1 && fVar1 != *param_7) {
      *param_7 = fVar1;
    }
  }
  return;
}

