// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::TransformEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::TransformEffect::BicubicProcessLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
// Address: 18001f0a8   Size: 3563 bytes
// Mangled: ??$BicubicProcessLine@UPixelABGR32F@ImagingEngine@@U12@$0A@$00@TransformEffect@ImagingEngine@@CAXPEBUPixelABGR32F@1@IHHPEAU21@IHHHHMMMM0@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine::TransformEffect::BicubicProcessLine<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0,1>(struct
   ImagingEngine::PixelABGR32F const * __ptr64,unsigned int,int,int,struct
   ImagingEngine::PixelABGR32F * __ptr64,unsigned int,int,int,int,int,float,float,float,float,struct
   ImagingEngine::PixelABGR32F const * __ptr64) */

void __cdecl
ImagingEngine::TransformEffect::
BicubicProcessLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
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
// ImagingEngine::TransformEffect::BicubicProcessLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
// Address: 18001fe9c   Size: 4756 bytes
// Mangled: ??$BicubicProcessLine@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$00@TransformEffect@ImagingEngine@@CAXPEBUPixelARGB8@1@IHHPEAUPixelABGR32F@1@IHHHHMMMM0@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine::TransformEffect::BicubicProcessLine<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0,1>(struct
   ImagingEngine::PixelARGB8 const * __ptr64,unsigned int,int,int,struct ImagingEngine::PixelABGR32F
   * __ptr64,unsigned int,int,int,int,int,float,float,float,float,struct ImagingEngine::PixelARGB8
   const * __ptr64) */

void __cdecl
ImagingEngine::TransformEffect::
BicubicProcessLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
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
    param_14 = `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
               ::__l10::kflCoefficient;
    uVar13 = (ulonglong)(uint)(param_8 - param_7);
    fVar18 = `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
             ::__l10::kflCoefficient;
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
              `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
              ::__l10::_thread_safe_static_guard_0__) {
            _Init_thread_header(&`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                                 ::__l10::_thread_safe_static_guard_0__);
            if (`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                ::__l10::_thread_safe_static_guard_0__ == -1) {
              `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
              ::__l10::kflCoefficient = 0.003921569;
              _Init_thread_footer(&`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                                   ::__l10::_thread_safe_static_guard_0__);
            }
            param_14 = `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                       ::__l10::kflCoefficient;
            fVar18 = `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                     ::__l10::kflCoefficient;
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
              `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
              ::__l10::_thread_safe_static_guard_0__) {
            _Init_thread_header(&`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                                 ::__l10::_thread_safe_static_guard_0__);
            if (`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                ::__l10::_thread_safe_static_guard_0__ == -1) {
              `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
              ::__l10::kflCoefficient = 0.003921569;
              _Init_thread_footer(&`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                                   ::__l10::_thread_safe_static_guard_0__);
            }
            param_14 = `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                       ::__l10::kflCoefficient;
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
              `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
              ::__l10::_thread_safe_static_guard_0__) {
            _Init_thread_header(&`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                                 ::__l10::_thread_safe_static_guard_0__);
            if (`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                ::__l10::_thread_safe_static_guard_0__ == -1) {
              `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
              ::__l10::kflCoefficient = 0.003921569;
              _Init_thread_footer(&`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                                   ::__l10::_thread_safe_static_guard_0__);
            }
            param_14 = `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                       ::__l10::kflCoefficient;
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
              `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
              ::__l10::_thread_safe_static_guard_0__) {
            _Init_thread_header(&`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                                 ::__l10::_thread_safe_static_guard_0__);
            if (`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                ::__l10::_thread_safe_static_guard_0__ == -1) {
              `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
              ::__l10::kflCoefficient = 0.003921569;
              _Init_thread_footer(&`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                                   ::__l10::_thread_safe_static_guard_0__);
            }
            param_14 = `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                       ::__l10::kflCoefficient;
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
// ImagingEngine::TransformEffect::BicubicProcessLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
// Address: 180021138   Size: 4608 bytes
// Mangled: ??$BicubicProcessLine@UPixelARGB8@ImagingEngine@@U12@$0A@$00@TransformEffect@ImagingEngine@@CAXPEBUPixelARGB8@1@IHHPEAU21@IHHHHMMMM0@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine::TransformEffect::BicubicProcessLine<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0,1>(struct ImagingEngine::PixelARGB8
   const * __ptr64,unsigned int,int,int,struct ImagingEngine::PixelARGB8 * __ptr64,unsigned
   int,int,int,int,int,float,float,float,float,struct ImagingEngine::PixelARGB8 const * __ptr64) */

void __cdecl
ImagingEngine::TransformEffect::
BicubicProcessLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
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
// ImagingEngine::TransformEffect::BicubicProcessLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
// Address: 180022340   Size: 5304 bytes
// Mangled: ??$BicubicProcessLine@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@$00@TransformEffect@ImagingEngine@@CAXPEBUPixelABGR32F@1@IHHPEAUPixelARGB8@1@IHHHHMMMM0@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine::TransformEffect::BicubicProcessLine<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0,1>(struct
   ImagingEngine::PixelABGR32F const * __ptr64,unsigned int,int,int,struct ImagingEngine::PixelARGB8
   * __ptr64,unsigned int,int,int,int,int,float,float,float,float,struct ImagingEngine::PixelABGR32F
   const * __ptr64) */

void __cdecl
ImagingEngine::TransformEffect::
BicubicProcessLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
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
// ImagingEngine::TransformEffect::BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
// Address: 180023800   Size: 1406 bytes
// Mangled: ??$BilinearEdge@UPixelABGR32F@ImagingEngine@@U12@@TransformEffect@ImagingEngine@@CAXPEBUPixelABGR32F@1@000MMPEAU21@0@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine::TransformEffect::BilinearEdge<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F>(struct
   ImagingEngine::PixelABGR32F const * __ptr64,struct ImagingEngine::PixelABGR32F const *
   __ptr64,struct ImagingEngine::PixelABGR32F const * __ptr64,struct ImagingEngine::PixelABGR32F
   const * __ptr64,float,float,struct ImagingEngine::PixelABGR32F * __ptr64,struct
   ImagingEngine::PixelABGR32F const * __ptr64) */

void __cdecl
ImagingEngine::TransformEffect::
BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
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
// ImagingEngine::TransformEffect::BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
// Address: 180023d88   Size: 2461 bytes
// Mangled: ??$BilinearEdge@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@TransformEffect@ImagingEngine@@CAXPEBUPixelARGB8@1@000MMPEAUPixelABGR32F@1@0@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine::TransformEffect::BilinearEdge<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8>(struct ImagingEngine::PixelARGB8
   const * __ptr64,struct ImagingEngine::PixelARGB8 const * __ptr64,struct ImagingEngine::PixelARGB8
   const * __ptr64,struct ImagingEngine::PixelARGB8 const * __ptr64,float,float,struct
   ImagingEngine::PixelABGR32F * __ptr64,struct ImagingEngine::PixelARGB8 const * __ptr64) */

void __cdecl
ImagingEngine::TransformEffect::BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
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
         `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
         ::__l10::_thread_safe_static_guard_0__) &&
       (_Init_thread_header(&`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                             ::__l10::_thread_safe_static_guard_0__),
       `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
       ::__l10::_thread_safe_static_guard_0__ == -1)) {
      `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
      ::__l10::kflCoefficient = 0.003921569;
      _Init_thread_footer(&`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                           ::__l10::_thread_safe_static_guard_0__);
    }
    fVar16 = `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
             ::__l10::kflCoefficient;
    fVar8 = (((((float)(byte)PVar4 * fVar14 - (float)(byte)PVar3 * fVar20) * param_5 +
              (float)(byte)PVar3 * fVar20) - fVar8) * param_6 + fVar8) * fVar9 *
            `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
            ::__l10::kflCoefficient;
    *(float *)param_7 =
         (((((float)(byte)PVar2 * fVar14 - (float)(byte)PVar1 * fVar20) * param_5 +
           (float)(byte)PVar1 * fVar20) - fVar7) * param_6 + fVar7) * fVar9 *
         `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
         ::__l10::kflCoefficient;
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
         `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
         ::__l10::_thread_safe_static_guard_0__) &&
       (_Init_thread_header(&`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                             ::__l10::_thread_safe_static_guard_0__),
       `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
       ::__l10::_thread_safe_static_guard_0__ == -1)) {
      `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
      ::__l10::kflCoefficient = 0.003921569;
      _Init_thread_footer(&`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                           ::__l10::_thread_safe_static_guard_0__);
    }
    fVar11 = fVar11 * `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                      ::__l10::kflCoefficient;
    fVar17 = fVar9 * `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                     ::__l10::kflCoefficient;
    fVar7 = fVar7 * `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                    ::__l10::kflCoefficient;
    *(float *)param_7 =
         fVar10 * `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                  ::__l10::kflCoefficient;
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
         `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
         ::__l10::_thread_safe_static_guard_0__) &&
       (_Init_thread_header(&`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                             ::__l10::_thread_safe_static_guard_0__),
       `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
       ::__l10::_thread_safe_static_guard_0__ == -1)) {
      `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
      ::__l10::kflCoefficient = 0.003921569;
      _Init_thread_footer(&`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                           ::__l10::_thread_safe_static_guard_0__);
    }
    fVar20 = (((((float)(byte)PVar2 * fVar14 * fVar15 - fVar18) * param_5 + fVar18) - fVar19) *
              param_6 + fVar19) * fVar8 *
             `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
             ::__l10::kflCoefficient;
    fVar12 = (((((float)(byte)PVar3 * fVar14 * fVar15 - fVar10) * param_5 + fVar10) - fVar11) *
              param_6 + fVar11) * fVar8 *
             `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
             ::__l10::kflCoefficient;
    fVar9 = fVar9 * `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                    ::__l10::kflCoefficient;
    *(float *)param_7 =
         (((((float)(byte)PVar1 * fVar14 * fVar15 - fVar7) * param_5 + fVar7) - fVar17) * param_6 +
         fVar17) * fVar8 *
         `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
         ::__l10::kflCoefficient;
    *(float *)(param_7 + 4) = fVar20;
    *(float *)(param_7 + 8) = fVar12;
    *(float *)(param_7 + 0xc) = fVar9;
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::BilinearEdge<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
// Address: 18002472c   Size: 2393 bytes
// Mangled: ??$BilinearEdge@UPixelARGB8@ImagingEngine@@U12@@TransformEffect@ImagingEngine@@CAXPEBUPixelARGB8@1@000MMPEAU21@0@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine::TransformEffect::BilinearEdge<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8>(struct ImagingEngine::PixelARGB8
   const * __ptr64,struct ImagingEngine::PixelARGB8 const * __ptr64,struct ImagingEngine::PixelARGB8
   const * __ptr64,struct ImagingEngine::PixelARGB8 const * __ptr64,float,float,struct
   ImagingEngine::PixelARGB8 * __ptr64,struct ImagingEngine::PixelARGB8 const * __ptr64) */

void __cdecl
ImagingEngine::TransformEffect::BilinearEdge<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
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
                              + 0.5,param_7);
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
// ImagingEngine::TransformEffect::BilinearEdge<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
// Address: 18002508c   Size: 2709 bytes
// Mangled: ??$BilinearEdge@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@TransformEffect@ImagingEngine@@CAXPEBUPixelABGR32F@1@000MMPEAUPixelARGB8@1@0@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine::TransformEffect::BilinearEdge<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F>(struct ImagingEngine::PixelABGR32F
   const * __ptr64,struct ImagingEngine::PixelABGR32F const * __ptr64,struct
   ImagingEngine::PixelABGR32F const * __ptr64,struct ImagingEngine::PixelABGR32F const *
   __ptr64,float,float,struct ImagingEngine::PixelARGB8 * __ptr64,struct ImagingEngine::PixelABGR32F
   const * __ptr64) */

void __cdecl
ImagingEngine::TransformEffect::BilinearEdge<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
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

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,1,0>
// Address: 180025b28   Size: 1701 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@U12@$00$0A@$00$0A@@TransformEffect@ImagingEngine@@AEAAXPEAUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBU21@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1,0,1,0>(struct
   ImagingEngine::PixelABGR32F * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelABGR32F
   const * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,1,0>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  PixelABGR32F *pPVar8;
  PixelABGR32F *pPVar9;
  int iVar10;
  int iVar11;
  PixelABGR32F *pPVar12;
  int iVar13;
  ulonglong uVar14;
  PixelABGR32F *pPVar15;
  PixelABGR32F *pPVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auStackY_1e8 [32];
  int local_1a8;
  int local_19c;
  PixelABGR32F *local_180;
  D3DXVECTOR4 local_150 [16];
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  float local_128;
  float local_124;
  ulonglong local_e8;
  
  local_e8 = __security_cookie ^ (ulonglong)auStackY_1e8;
  Transform::GetInverse(param_7,(Transform *)&local_128);
  uStack_134 = 0;
  uStack_138 = 0;
  uStack_13c = 0;
  local_140 = 0;
  iVar5 = RectT<ImagingEngine::IntegerTypes>::Width(param_5);
  iVar6 = RectT<ImagingEngine::IntegerTypes>::Height(param_5);
  iVar3 = *(int *)param_5->pad_0x0;
  iVar4 = *(int *)(param_5->pad_0x0 + 4);
  Transform::PreservesRectangles(param_7);
  local_19c = *(int *)(param_2->pad_0x0 + 4);
  if (local_19c < *(int *)((longlong)&param_2->field_0x8 + 4)) {
    uVar14 = (ulonglong)*(uint *)&param_2->field_0x8;
    local_180 = param_1;
    do {
      local_1a8 = *(int *)param_2->pad_0x0;
      pfVar7 = (float *)Transform::TransformCoordUndivided((Transform *)&local_128,local_150);
      fVar25 = *pfVar7 - ((float)iVar3 + 0.5);
      fVar26 = pfVar7[1] - ((float)iVar4 + 0.5);
      pPVar12 = local_180;
      if (local_1a8 < (int)uVar14) {
        do {
          dVar20 = (double)_o_floor();
          iVar13 = (int)dVar20;
          dVar20 = (double)_o_floor();
          iVar11 = (int)dVar20;
          if (iVar13 < 0) {
            if (-2 < iVar13) goto LAB_180025f9e;
LAB_18002610b:
            *(ulonglong *)pPVar12 = CONCAT44(uStack_13c,local_140);
            *(ulonglong *)(pPVar12 + 8) = CONCAT44(uStack_134,uStack_138);
          }
          else {
            if (((iVar5 + -1 <= iVar13) || (iVar11 < 0)) || (iVar6 + -1 <= iVar11)) {
LAB_180025f9e:
              if (((iVar13 < iVar5) && (-2 < iVar11)) && (iVar11 < iVar6)) {
                dVar20 = (double)_o_floor();
                iVar17 = (int)dVar20;
                dVar20 = (double)_o_floor();
                iVar10 = (int)dVar20;
                if (((-1 < iVar10) && (iVar10 < iVar5)) &&
                   ((-1 < iVar17 &&
                    ((iVar17 < iVar6 &&
                     (param_4 + ((ulonglong)(param_6 * iVar17) + (longlong)iVar10) * 0x10 !=
                      (PixelABGR32F *)0x0)))))) {
                  if ((iVar13 < 0) || (iVar11 < 0)) {
                    pPVar8 = (PixelABGR32F *)0x0;
                    uVar14 = (ulonglong)(param_6 * iVar11);
                  }
                  else {
                    uVar14 = (ulonglong)(iVar11 * param_6);
                    pPVar8 = param_4 + ((longlong)iVar13 + uVar14) * 0x10;
                  }
                  iVar10 = iVar13 + 1;
                  if (((iVar10 < 0) || (iVar5 <= iVar10)) || (iVar11 < 0)) {
                    pPVar9 = (PixelABGR32F *)0x0;
                  }
                  else {
                    pPVar9 = param_4 + ((longlong)iVar10 + uVar14) * 0x10;
                  }
                  iVar17 = iVar11 + 1;
                  if ((iVar13 < 0) || (iVar6 <= iVar17)) {
                    pPVar15 = (PixelABGR32F *)0x0;
                  }
                  else {
                    pPVar15 = param_4 + ((ulonglong)(param_6 * iVar17) + (longlong)iVar13) * 0x10;
                  }
                  if (((iVar10 < 0) || (iVar5 <= iVar10)) || (iVar6 <= iVar17)) {
                    pPVar16 = (PixelABGR32F *)0x0;
                  }
                  else {
                    pPVar16 = param_4 + ((ulonglong)(param_6 * iVar17) + (longlong)iVar10) * 0x10;
                  }
                  BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
                            (pPVar8,pPVar9,pPVar15,pPVar16,fVar25 - (float)iVar13,
                             fVar26 - (float)iVar11,pPVar12,(PixelABGR32F *)&local_140);
                  goto LAB_180026113;
                }
              }
              goto LAB_18002610b;
            }
            pPVar9 = param_4 + ((ulonglong)(iVar11 * param_6) + (longlong)iVar13) * 0x10;
            fVar24 = fVar25 - (float)iVar13;
            pPVar8 = pPVar9 + (ulonglong)param_6 * 0x10;
            fVar1 = *(float *)(pPVar8 + 0xc);
            fVar21 = *(float *)(pPVar9 + 0xc);
            fVar27 = fVar26 - (float)iVar11;
            fVar2 = *(float *)(pPVar8 + 0x1c);
            fVar28 = *(float *)(pPVar9 + 0x1c);
            fVar18 = (fVar28 - fVar21) * fVar24 + fVar21;
            fVar18 = (((fVar2 - fVar1) * fVar24 + fVar1) - fVar18) * fVar27 + fVar18;
            if ((fVar18 == 1.0) || (fVar18 == 0.0)) {
              fVar22 = (*(float *)(pPVar9 + 0x10) - *(float *)pPVar9) * fVar24 + *(float *)pPVar9;
              fVar21 = (*(float *)(pPVar9 + 0x14) - *(float *)(pPVar9 + 4)) * fVar24 +
                       *(float *)(pPVar9 + 4);
              fVar19 = (*(float *)(pPVar9 + 0x18) - *(float *)(pPVar9 + 8)) * fVar24 +
                       *(float *)(pPVar9 + 8);
              fVar22 = (((*(float *)(pPVar8 + 0x10) - *(float *)pPVar8) * fVar24 + *(float *)pPVar8)
                       - fVar22) * fVar27 + fVar22;
              fVar21 = (((*(float *)(pPVar8 + 0x14) - *(float *)(pPVar8 + 4)) * fVar24 +
                        *(float *)(pPVar8 + 4)) - fVar21) * fVar27 + fVar21;
              fVar19 = (((*(float *)(pPVar8 + 0x18) - *(float *)(pPVar8 + 8)) * fVar24 +
                        *(float *)(pPVar8 + 8)) - fVar19) * fVar27 + fVar19;
            }
            else {
              fVar22 = (fVar28 * *(float *)(pPVar9 + 0x10) - fVar21 * *(float *)pPVar9) * fVar24 +
                       fVar21 * *(float *)pPVar9;
              fVar19 = 1.0 / fVar18;
              fVar22 = ((((fVar2 * *(float *)(pPVar8 + 0x10) - fVar1 * *(float *)pPVar8) * fVar24 +
                         fVar1 * *(float *)pPVar8) - fVar22) * fVar27 + fVar22) * fVar19;
              fVar23 = (fVar28 * *(float *)(pPVar9 + 0x14) - fVar21 * *(float *)(pPVar9 + 4)) *
                       fVar24 + fVar21 * *(float *)(pPVar9 + 4);
              fVar28 = (fVar28 * *(float *)(pPVar9 + 0x18) - fVar21 * *(float *)(pPVar9 + 8)) *
                       fVar24 + fVar21 * *(float *)(pPVar9 + 8);
              fVar21 = ((((fVar2 * *(float *)(pPVar8 + 0x14) - fVar1 * *(float *)(pPVar8 + 4)) *
                          fVar24 + fVar1 * *(float *)(pPVar8 + 4)) - fVar23) * fVar27 + fVar23) *
                       fVar19;
              fVar19 = fVar19 * ((((fVar2 * *(float *)(pPVar8 + 0x18) -
                                   fVar1 * *(float *)(pPVar8 + 8)) * fVar24 +
                                  fVar1 * *(float *)(pPVar8 + 8)) - fVar28) * fVar27 + fVar28);
            }
            *(float *)pPVar12 = fVar22;
            *(float *)(pPVar12 + 4) = fVar21;
            *(float *)(pPVar12 + 8) = fVar19;
            *(float *)(pPVar12 + 0xc) = fVar18;
          }
LAB_180026113:
          uVar14 = (ulonglong)*(uint *)&param_2->field_0x8;
          fVar25 = fVar25 + local_128;
          local_1a8 = local_1a8 + 1;
          fVar26 = fVar26 + local_124;
          pPVar12 = pPVar12 + 0x10;
        } while (local_1a8 < (int)*(uint *)&param_2->field_0x8);
      }
      local_180 = local_180 + (ulonglong)param_3 * 0x10;
      local_19c = local_19c + 1;
    } while (local_19c < *(int *)((longlong)&param_2->field_0x8 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,0,0>
// Address: 1800261d4   Size: 1362 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@U12@$00$0A@$0A@$0A@@TransformEffect@ImagingEngine@@AEAAXPEAUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBU21@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1,0,0,0>(struct
   ImagingEngine::PixelABGR32F * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelABGR32F
   const * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,0,0>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  PixelABGR32F *pPVar12;
  PixelABGR32F *pPVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  PixelABGR32F *pPVar18;
  PixelABGR32F *pPVar19;
  int iVar20;
  int iVar21;
  float fVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStackY_1e8 [32];
  int local_1a4;
  PixelABGR32F *local_1a0;
  PixelABGR32F *local_188;
  D3DXVECTOR4 local_150 [16];
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  float local_128;
  float local_124;
  ulonglong local_e8;
  
  local_e8 = __security_cookie ^ (ulonglong)auStackY_1e8;
  Transform::GetInverse(param_7,(Transform *)&local_128);
  uStack_134 = 0;
  uStack_138 = 0;
  uStack_13c = 0;
  local_140 = 0;
  iVar9 = RectT<ImagingEngine::IntegerTypes>::Width(param_5);
  iVar10 = RectT<ImagingEngine::IntegerTypes>::Height(param_5);
  iVar7 = *(int *)param_5->pad_0x0;
  iVar8 = *(int *)(param_5->pad_0x0 + 4);
  Transform::PreservesRectangles(param_7);
  local_1a4 = *(int *)(param_2->pad_0x0 + 4);
  if (local_1a4 < *(int *)((longlong)&param_2->field_0x8 + 4)) {
    uVar17 = (ulonglong)*(uint *)&param_2->field_0x8;
    local_188 = param_1;
    do {
      iVar20 = *(int *)param_2->pad_0x0;
      pfVar11 = (float *)Transform::TransformCoordUndivided((Transform *)&local_128,local_150);
      fVar28 = *pfVar11 - ((float)iVar7 + 0.5);
      fVar29 = pfVar11[1] - ((float)iVar8 + 0.5);
      local_1a0 = local_188;
      if (iVar20 < (int)uVar17) {
        do {
          dVar23 = (double)_o_floor();
          iVar16 = (int)dVar23;
          dVar23 = (double)_o_floor();
          iVar15 = (int)dVar23;
          if (iVar16 < 0) {
            if (-2 < iVar16) goto LAB_1800264f1;
LAB_18002665d:
            *(ulonglong *)local_1a0 = CONCAT44(uStack_13c,local_140);
            *(ulonglong *)(local_1a0 + 8) = CONCAT44(uStack_134,uStack_138);
          }
          else {
            if (((iVar9 + -1 <= iVar16) || (iVar15 < 0)) || (iVar10 + -1 <= iVar15)) {
LAB_1800264f1:
              if (((iVar16 < iVar9) && (-2 < iVar15)) && (iVar15 < iVar10)) {
                dVar23 = (double)_o_floor();
                iVar21 = (int)dVar23;
                dVar23 = (double)_o_floor();
                iVar14 = (int)dVar23;
                if (((-1 < iVar14) && (iVar14 < iVar9)) &&
                   ((-1 < iVar21 &&
                    ((iVar21 < iVar10 &&
                     (param_4 + ((ulonglong)(param_6 * iVar21) + (longlong)iVar14) * 0x10 !=
                      (PixelABGR32F *)0x0)))))) {
                  if ((iVar16 < 0) || (iVar15 < 0)) {
                    pPVar12 = (PixelABGR32F *)0x0;
                    uVar17 = (ulonglong)(param_6 * iVar15);
                  }
                  else {
                    uVar17 = (ulonglong)(param_6 * iVar15);
                    pPVar12 = param_4 + ((longlong)iVar16 + uVar17) * 0x10;
                  }
                  iVar14 = iVar16 + 1;
                  if (((iVar14 < 0) || (iVar9 <= iVar14)) || (iVar15 < 0)) {
                    pPVar13 = (PixelABGR32F *)0x0;
                  }
                  else {
                    pPVar13 = param_4 + ((longlong)iVar14 + uVar17) * 0x10;
                  }
                  iVar21 = iVar15 + 1;
                  if ((iVar16 < 0) || (iVar10 <= iVar21)) {
                    pPVar18 = (PixelABGR32F *)0x0;
                  }
                  else {
                    pPVar18 = param_4 + ((ulonglong)(param_6 * iVar21) + (longlong)iVar16) * 0x10;
                  }
                  if (((iVar14 < 0) || (iVar9 <= iVar14)) || (iVar10 <= iVar21)) {
                    pPVar19 = (PixelABGR32F *)0x0;
                  }
                  else {
                    pPVar19 = param_4 + ((ulonglong)(param_6 * iVar21) + (longlong)iVar14) * 0x10;
                  }
                  BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
                            (pPVar12,pPVar13,pPVar18,pPVar19,fVar28 - (float)iVar16,
                             fVar29 - (float)iVar15,local_1a0,(PixelABGR32F *)&local_140);
                  goto LAB_18002666a;
                }
              }
              goto LAB_18002665d;
            }
            pPVar13 = param_4 + ((ulonglong)(param_6 * iVar15) + (longlong)iVar16) * 0x10;
            fVar26 = fVar28 - (float)iVar16;
            pPVar12 = pPVar13 + (ulonglong)param_6 * 0x10;
            fVar27 = fVar29 - (float)iVar15;
            fVar1 = *(float *)(pPVar12 + 0x18);
            fVar2 = *(float *)(pPVar12 + 8);
            fVar3 = *(float *)(pPVar12 + 0x14);
            fVar4 = *(float *)(pPVar12 + 4);
            fVar22 = (*(float *)(pPVar13 + 0x18) - *(float *)(pPVar13 + 8)) * fVar26 +
                     *(float *)(pPVar13 + 8);
            fVar5 = *(float *)(pPVar12 + 8);
            fVar6 = *(float *)(pPVar12 + 4);
            fVar25 = (*(float *)(pPVar13 + 0x10) - *(float *)pPVar13) * fVar26 + *(float *)pPVar13;
            fVar24 = (*(float *)(pPVar13 + 0x14) - *(float *)(pPVar13 + 4)) * fVar26 +
                     *(float *)(pPVar13 + 4);
            *(float *)local_1a0 =
                 (((*(float *)(pPVar12 + 0x10) - *(float *)pPVar12) * fVar26 + *(float *)pPVar12) -
                 fVar25) * fVar27 + fVar25;
            *(float *)(local_1a0 + 4) =
                 (((fVar3 - fVar4) * fVar26 + fVar6) - fVar24) * fVar27 + fVar24;
            *(float *)(local_1a0 + 8) =
                 (((fVar1 - fVar2) * fVar26 + fVar5) - fVar22) * fVar27 + fVar22;
            *(undefined4 *)(local_1a0 + 0xc) = 0x3f800000;
          }
LAB_18002666a:
          uVar17 = (ulonglong)*(uint *)&param_2->field_0x8;
          fVar28 = fVar28 + local_128;
          fVar29 = fVar29 + local_124;
          local_1a0 = local_1a0 + 0x10;
          iVar20 = iVar20 + 1;
        } while (iVar20 < (int)*(uint *)&param_2->field_0x8);
      }
      local_1a4 = local_1a4 + 1;
      local_188 = local_188 + (ulonglong)param_3 * 0x10;
    } while (local_1a4 < *(int *)((longlong)&param_2->field_0x8 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,0,1,0>
// Address: 180026730   Size: 8 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@U12@$01$0A@$00$0A@@TransformEffect@ImagingEngine@@AEAAXPEAUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBU21@1IAEBVTransform@1@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,2,0,1,0>(struct
   ImagingEngine::PixelABGR32F * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelABGR32F
   const * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,0,1,0>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  TransformPixelsTwoPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
            (this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,0,1,0>
// Address: 180026740   Size: 611 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@U12@$0A@$0A@$00$0A@@TransformEffect@ImagingEngine@@AEAAXPEAUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBU21@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0,0,1,0>(struct
   ImagingEngine::PixelABGR32F * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelABGR32F
   const * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,0,1,0>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  PixelABGR32F *pPVar6;
  int iVar7;
  float *pfVar8;
  PixelABGR32F *pPVar9;
  longlong lVar10;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  undefined1 auStack_158 [32];
  int local_138;
  int local_134;
  int local_130;
  uint local_12c;
  PixelABGR32F *local_128;
  float local_120;
  float fStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  PixelABGR32F *local_110;
  longlong local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  D3DXVECTOR4 local_f0 [16];
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  float local_c8;
  float local_c4;
  ulonglong local_88;
  
  local_88 = __security_cookie ^ (ulonglong)auStack_158;
  local_110 = param_4;
  local_12c = param_6;
  local_128 = param_1;
  Transform::GetInverse(param_7,(Transform *)&local_c8);
  uStack_d4 = 0;
  uStack_d8 = 0;
  uStack_dc = 0;
  local_e0 = 0;
  local_134 = RectT<ImagingEngine::IntegerTypes>::Width(param_5);
  local_130 = RectT<ImagingEngine::IntegerTypes>::Height(param_5);
  iVar1 = *(int *)param_5->pad_0x0;
  iVar2 = *(int *)(param_5->pad_0x0 + 4);
  Transform::PreservesRectangles(param_7);
  local_138 = *(int *)(param_2->pad_0x0 + 4);
  if (local_138 < *(int *)((longlong)&param_2->field_0x8 + 4)) {
    uStack_118 = 0;
    uVar11 = (ulonglong)*(uint *)&param_2->field_0x8;
    lVar10 = (ulonglong)param_3 << 4;
    uStack_114 = 0x3f800000;
    local_108 = lVar10;
    do {
      iVar7 = local_138;
      iVar13 = *(int *)param_2->pad_0x0;
      fStack_11c = (float)local_138 + 0.5;
      local_120 = (float)iVar13 + 0.5;
      local_100 = CONCAT44(fStack_11c,local_120);
      uStack_f8 = CONCAT44(uStack_114,uStack_118);
      pfVar8 = (float *)Transform::TransformCoordUndivided((Transform *)&local_c8,local_f0);
      pPVar6 = local_110;
      iVar5 = local_130;
      iVar4 = local_134;
      local_100 = *(undefined8 *)pfVar8;
      uStack_f8 = *(undefined8 *)(pfVar8 + 2);
      fVar15 = *pfVar8 - ((float)iVar1 + 0.5);
      fVar16 = pfVar8[1] - ((float)iVar2 + 0.5);
      if (iVar13 < (int)uVar11) {
        do {
          dVar14 = (double)_o_floor((double)fVar15 + 0.5);
          iVar12 = (int)dVar14;
          dVar14 = (double)_o_floor((double)fVar16 + 0.5);
          iVar7 = (int)dVar14;
          if ((((iVar12 < 0) || (iVar4 <= iVar12)) || (iVar7 < 0)) || (iVar5 <= iVar7)) {
            pPVar9 = (PixelABGR32F *)&local_e0;
          }
          else {
            pPVar9 = pPVar6 + ((ulonglong)(iVar7 * local_12c) + (longlong)iVar12) * 0x10;
          }
          uVar3 = *(undefined8 *)(pPVar9 + 8);
          fVar15 = fVar15 + local_c8;
          fVar16 = fVar16 + local_c4;
          iVar13 = iVar13 + 1;
          *(undefined8 *)param_1 = *(undefined8 *)pPVar9;
          *(undefined8 *)(param_1 + 8) = uVar3;
          uVar11 = (ulonglong)*(uint *)&param_2->field_0x8;
          param_1 = param_1 + 0x10;
        } while (iVar13 < (int)*(uint *)&param_2->field_0x8);
        lVar10 = local_108;
        param_1 = local_128;
        iVar7 = local_138;
      }
      param_1 = param_1 + lVar10;
      local_138 = iVar7 + 1;
      local_128 = param_1;
    } while (local_138 < *(int *)((longlong)&param_2->field_0x8 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,1,0>
// Address: 1800269ac   Size: 2264 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00$0A@$00$0A@@TransformEffect@ImagingEngine@@AEAAXPEAUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBUPixelARGB8@1@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1,0,1,0>(struct
   ImagingEngine::PixelABGR32F * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelARGB8 const
   * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,1,0>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  PixelARGB8 *pPVar5;
  uint uVar6;
  PixelABGR32F *pPVar7;
  PixelARGB8 *pPVar8;
  ulonglong uVar9;
  PixelARGB8 *pPVar10;
  PixelARGB8 *pPVar11;
  ulonglong uVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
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
  undefined1 auStackY_1e8 [32];
  byte local_1a8;
  byte local_1a7;
  byte local_1a6;
  undefined4 local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  PixelARGB8 *local_190;
  float local_188;
  int local_184;
  int local_180;
  float local_17c;
  float local_178;
  float local_174;
  PixelABGR32F *local_170;
  ulonglong local_168;
  float local_160;
  float fStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  longlong local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  D3DXVECTOR4 local_138 [16];
  float local_128;
  float local_124;
  ulonglong local_e8;
  
  local_e8 = __security_cookie ^ (ulonglong)auStackY_1e8;
  local_190 = param_4;
  local_170 = param_1;
  Transform::GetInverse(param_7,(Transform *)&local_128);
  uVar6 = 0;
  local_1a4 = 0;
  iVar2 = RectT<ImagingEngine::IntegerTypes>::Width(param_5);
  local_1a0 = iVar2;
  local_19c = RectT<ImagingEngine::IntegerTypes>::Height(param_5);
  local_184 = iVar2 + -1;
  local_180 = local_19c + -1;
  fVar21 = (float)*(int *)param_5->pad_0x0 + 0.5;
  fVar23 = (float)*(int *)(param_5->pad_0x0 + 4) + 0.5;
  local_178 = fVar21;
  local_174 = fVar23;
  Transform::PreservesRectangles(param_7);
  local_194 = *(int *)(param_2->pad_0x0 + 4);
  if (local_194 < *(int *)((longlong)&param_2->field_0x8 + 4)) {
    local_168 = (ulonglong)_tls_index;
    uVar9 = (ulonglong)*(uint *)&param_2->field_0x8;
    uVar12 = (ulonglong)param_6;
    local_1a8 = local_1a4._3_1_;
    local_1a7 = local_1a4._2_1_;
    local_188 = local_124;
    local_150 = (ulonglong)param_3 << 4;
    local_1a6 = local_1a4._1_1_;
    local_17c = local_128;
    fVar22 = `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
             ::__l10::kflCoefficient;
    do {
      local_198 = *(int *)param_2->pad_0x0;
      uStack_158 = 0;
      uStack_154 = 0x3f800000;
      fStack_15c = (float)local_194 + 0.5;
      local_160 = (float)local_198 + 0.5;
      local_148 = CONCAT44(fStack_15c,local_160);
      uStack_140 = 0x3f80000000000000;
      iVar2 = local_198;
      pfVar4 = (float *)Transform::TransformCoordUndivided((Transform *)&local_128,local_138);
      fVar1 = local_188;
      local_148 = *(undefined8 *)pfVar4;
      uStack_140 = *(undefined8 *)(pfVar4 + 2);
      fVar24 = *pfVar4 - fVar21;
      fVar25 = pfVar4[1] - fVar23;
      if (iVar2 < (int)uVar9) {
        pPVar7 = local_170 + 4;
        do {
          dVar17 = (double)_o_floor();
          iVar2 = (int)dVar17;
          dVar17 = (double)_o_floor();
          iVar13 = (int)dVar17;
          if (iVar2 < 0) {
            if (-2 < iVar2) goto LAB_180026ffa;
LAB_180027199:
            *(undefined4 *)(pPVar7 + 8) = (&DAT_18019c0e0)[local_1a8];
            *(undefined4 *)(pPVar7 + -4) = (&DAT_18019c0e0)[local_1a7];
            *(undefined4 *)pPVar7 = (&DAT_18019c0e0)[local_1a6];
            *(undefined4 *)(pPVar7 + 4) = (&DAT_18019c0e0)[uVar6 & 0xff];
          }
          else {
            if (((local_184 <= iVar2) || (iVar13 < 0)) || (local_180 <= iVar13)) {
LAB_180026ffa:
              if (((iVar2 < local_1a0) && (-2 < iVar13)) && (iVar13 < local_19c)) {
                dVar17 = (double)_o_floor();
                iVar14 = (int)dVar17;
                dVar17 = (double)_o_floor();
                param_4 = local_190;
                iVar3 = (int)dVar17;
                if (((-1 < iVar3) && (iVar3 < local_1a0)) &&
                   ((-1 < iVar14 &&
                    ((iVar14 < local_19c &&
                     (local_190 + ((ulonglong)(iVar14 * param_6) + (longlong)iVar3) * 4 !=
                      (PixelARGB8 *)0x0)))))) {
                  if ((iVar2 < 0) || (iVar13 < 0)) {
                    pPVar11 = (PixelARGB8 *)0x0;
                  }
                  else {
                    pPVar11 = local_190 + ((ulonglong)(iVar13 * param_6) + (longlong)iVar2) * 4;
                  }
                  iVar3 = iVar2 + 1;
                  if (((iVar3 < 0) || (local_1a0 <= iVar3)) || (iVar13 < 0)) {
                    pPVar5 = (PixelARGB8 *)0x0;
                  }
                  else {
                    pPVar5 = local_190 + ((ulonglong)(iVar13 * param_6) + (longlong)iVar3) * 4;
                  }
                  iVar3 = iVar13 + 1;
                  if ((iVar2 < 0) || (local_19c <= iVar3)) {
                    pPVar8 = (PixelARGB8 *)0x0;
                  }
                  else {
                    pPVar8 = local_190 + ((ulonglong)(iVar3 * param_6) + (longlong)iVar2) * 4;
                  }
                  iVar14 = iVar2 + 1;
                  if (((iVar14 < 0) || (local_1a0 <= iVar14)) || (local_19c <= iVar3)) {
                    pPVar10 = (PixelARGB8 *)0x0;
                  }
                  else {
                    pPVar10 = local_190 + ((ulonglong)(iVar3 * param_6) + (longlong)iVar14) * 4;
                  }
                  BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
                            (pPVar11,pPVar5,pPVar8,pPVar10,fVar24 - (float)iVar2,
                             fVar25 - (float)iVar13,pPVar7 + -4,(PixelARGB8 *)&local_1a4);
                  local_1a8 = local_1a4._3_1_;
                  local_1a7 = local_1a4._2_1_;
                  local_1a6 = local_1a4._1_1_;
                  fVar22 = `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                           ::__l10::kflCoefficient;
                  uVar6 = local_1a4;
                  goto LAB_1800271c9;
                }
              }
              goto LAB_180027199;
            }
            fVar23 = fVar24 - (float)iVar2;
            pPVar11 = param_4 + ((ulonglong)(iVar13 * param_6) + (longlong)iVar2) * 4;
            fVar18 = fVar25 - (float)iVar13;
            fVar19 = (float)(byte)pPVar11[uVar12 * 4 + 3];
            fVar20 = (float)(byte)pPVar11[3];
            fVar26 = (float)(byte)pPVar11[uVar12 * 4 + 7];
            fVar27 = (float)(byte)pPVar11[7];
            fVar21 = (fVar27 - fVar20) * fVar23 + fVar20;
            fVar21 = (((fVar26 - fVar19) * fVar23 + fVar19) - fVar21) * fVar18 + fVar21;
            if ((fVar21 == 255.0) || (fVar21 == 0.0)) {
              fVar15 = ((float)(byte)pPVar11[6] - (float)(byte)pPVar11[2]) * fVar23 +
                       (float)(byte)pPVar11[2];
              fVar15 = ((((float)(byte)pPVar11[uVar12 * 4 + 6] -
                         (float)(byte)pPVar11[uVar12 * 4 + 2]) * fVar23 +
                        (float)(byte)pPVar11[uVar12 * 4 + 2]) - fVar15) * fVar18 + fVar15;
              fVar16 = ((float)(byte)pPVar11[5] - (float)(byte)pPVar11[1]) * fVar23 +
                       (float)(byte)pPVar11[1];
              fVar16 = ((((float)(byte)pPVar11[uVar12 * 4 + 5] -
                         (float)(byte)pPVar11[uVar12 * 4 + 1]) * fVar23 +
                        (float)(byte)pPVar11[uVar12 * 4 + 1]) - fVar16) * fVar18 + fVar16;
              fVar20 = ((float)(byte)pPVar11[4] - (float)(byte)*pPVar11) * fVar23 +
                       (float)(byte)*pPVar11;
              fVar20 = ((((float)(byte)pPVar11[uVar12 * 4 + 4] - (float)(byte)pPVar11[uVar12 * 4]) *
                         fVar23 + (float)(byte)pPVar11[uVar12 * 4]) - fVar20) * fVar18 + fVar20;
            }
            else {
              fVar15 = ((float)(byte)pPVar11[6] * fVar27 - (float)(byte)pPVar11[2] * fVar20) *
                       fVar23 + (float)(byte)pPVar11[2] * fVar20;
              fVar15 = ((((float)(byte)pPVar11[uVar12 * 4 + 6] * fVar26 -
                         (float)(byte)pPVar11[uVar12 * 4 + 2] * fVar19) * fVar23 +
                        (float)(byte)pPVar11[uVar12 * 4 + 2] * fVar19) - fVar15) * fVar18 + fVar15;
              fVar16 = ((float)(byte)pPVar11[5] * fVar27 - (float)(byte)pPVar11[1] * fVar20) *
                       fVar23 + (float)(byte)pPVar11[1] * fVar20;
              fVar16 = ((((float)(byte)pPVar11[uVar12 * 4 + 5] * fVar26 -
                         (float)(byte)pPVar11[uVar12 * 4 + 1] * fVar19) * fVar23 +
                        (float)(byte)pPVar11[uVar12 * 4 + 1] * fVar19) - fVar16) * fVar18 + fVar16;
              fVar20 = ((float)(byte)pPVar11[4] * fVar27 - (float)(byte)*pPVar11 * fVar20) * fVar23
                       + (float)(byte)*pPVar11 * fVar20;
              fVar20 = ((((float)(byte)pPVar11[uVar12 * 4 + 4] * fVar26 -
                         (float)(byte)pPVar11[uVar12 * 4] * fVar19) * fVar23 +
                        (float)(byte)pPVar11[uVar12 * 4] * fVar19) - fVar20) * fVar18 + fVar20;
              if (fVar21 != 1.0) {
                fVar23 = 1.0 / fVar21;
                fVar15 = fVar15 * fVar23;
                fVar16 = fVar16 * fVar23;
                fVar20 = fVar20 * fVar23;
              }
            }
            if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + local_168 * 8) + 4) <
                `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                ::__l10::_thread_safe_static_guard_0__) {
              _Init_thread_header(&`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                                   ::__l10::_thread_safe_static_guard_0__);
              if (`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                  ::__l10::_thread_safe_static_guard_0__ == -1) {
                `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                ::__l10::kflCoefficient = 0.003921569;
                _Init_thread_footer(&`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                                     ::__l10::_thread_safe_static_guard_0__);
              }
              fVar22 = `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                       ::__l10::kflCoefficient;
            }
            *(float *)(pPVar7 + -4) = fVar15 * fVar22;
            *(float *)pPVar7 = fVar16 * fVar22;
            *(float *)(pPVar7 + 4) = fVar20 * fVar22;
            *(float *)(pPVar7 + 8) = fVar21 * fVar22;
          }
LAB_1800271c9:
          fVar25 = fVar25 + fVar1;
          uVar9 = (ulonglong)*(uint *)&param_2->field_0x8;
          local_198 = local_198 + 1;
          fVar24 = fVar24 + local_17c;
          pPVar7 = pPVar7 + 0x10;
        } while (local_198 < (int)*(uint *)&param_2->field_0x8);
        fVar21 = local_178;
        fVar23 = local_174;
      }
      local_170 = local_170 + local_150;
      local_194 = local_194 + 1;
    } while (local_194 < *(int *)((longlong)&param_2->field_0x8 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,0,0>
// Address: 18002728c   Size: 1576 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00$0A@$0A@$0A@@TransformEffect@ImagingEngine@@AEAAXPEAUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBUPixelARGB8@1@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1,0,0,0>(struct
   ImagingEngine::PixelABGR32F * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelARGB8 const
   * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,0,0>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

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
  float *pfVar10;
  uint uVar11;
  PixelARGB8 *pPVar12;
  int iVar13;
  PixelABGR32F *pPVar14;
  ulonglong uVar15;
  PixelARGB8 *pPVar16;
  PixelARGB8 *pPVar17;
  PixelARGB8 *pPVar18;
  ulonglong uVar19;
  int iVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  double dVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auStackY_1c8 [32];
  undefined4 local_188;
  uint local_184;
  int local_180;
  int local_17c;
  int local_178;
  PixelARGB8 *local_170;
  int local_168;
  int local_164;
  PixelABGR32F *local_160;
  float local_158;
  float fStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  longlong local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  D3DXVECTOR4 local_130 [24];
  float local_118;
  float local_114;
  ulonglong local_d8;
  
  local_d8 = __security_cookie ^ (ulonglong)auStackY_1c8;
  uVar19 = (ulonglong)param_6;
  local_170 = param_4;
  local_184 = param_3;
  local_160 = param_1;
  Transform::GetInverse(param_7,(Transform *)&local_118);
  uVar11 = 0;
  local_188 = 0;
  iVar8 = RectT<ImagingEngine::IntegerTypes>::Width(param_5);
  local_180 = iVar8;
  local_17c = RectT<ImagingEngine::IntegerTypes>::Height(param_5);
  iVar7 = *(int *)param_5->pad_0x0;
  local_168 = iVar8 + -1;
  iVar8 = *(int *)(param_5->pad_0x0 + 4);
  local_164 = local_17c + -1;
  Transform::PreservesRectangles(param_7);
  local_178 = *(int *)(param_2->pad_0x0 + 4);
  if (local_178 < *(int *)((longlong)&param_2->field_0x8 + 4)) {
    uStack_150 = 0;
    uVar15 = (ulonglong)*(uint *)&param_2->field_0x8;
    local_148 = (ulonglong)local_184 << 4;
    uStack_14c = 0x3f800000;
    fVar28 = `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
             ::__l10::kflCoefficient;
    do {
      iVar13 = *(int *)param_2->pad_0x0;
      fStack_154 = (float)local_178 + 0.5;
      local_158 = (float)iVar13 + 0.5;
      local_140 = CONCAT44(fStack_154,local_158);
      uStack_138 = CONCAT44(uStack_14c,uStack_150);
      local_184 = iVar13;
      pfVar10 = (float *)Transform::TransformCoordUndivided((Transform *)&local_118,local_130);
      local_140 = *(undefined8 *)pfVar10;
      uStack_138 = *(undefined8 *)(pfVar10 + 2);
      fVar29 = *pfVar10 - ((float)iVar7 + 0.5);
      fVar30 = pfVar10[1] - ((float)iVar8 + 0.5);
      if (iVar13 < (int)uVar15) {
        pPVar14 = local_160 + 4;
        do {
          dVar25 = (double)_o_floor();
          iVar20 = (int)dVar25;
          dVar25 = (double)_o_floor();
          iVar13 = (int)dVar25;
          if (iVar20 < 0) {
            if (-2 < iVar20) goto LAB_180027662;
LAB_1800277e4:
            *(undefined4 *)(pPVar14 + 8) = (&DAT_18019c0e0)[local_188._3_1_];
            *(undefined4 *)(pPVar14 + -4) = (&DAT_18019c0e0)[local_188._2_1_];
            *(undefined4 *)pPVar14 = (&DAT_18019c0e0)[local_188._1_1_];
            *(undefined4 *)(pPVar14 + 4) = (&DAT_18019c0e0)[uVar11 & 0xff];
          }
          else {
            if (((local_168 <= iVar20) || (iVar13 < 0)) || (local_164 <= iVar13)) {
LAB_180027662:
              if (((iVar20 < local_180) && (-2 < iVar13)) && (iVar13 < local_17c)) {
                dVar25 = (double)_o_floor();
                iVar21 = (int)dVar25;
                dVar25 = (double)_o_floor();
                param_4 = local_170;
                iVar9 = (int)dVar25;
                if (((-1 < iVar9) && (iVar9 < local_180)) &&
                   ((-1 < iVar21 &&
                    ((iVar21 < local_17c &&
                     (local_170 + ((ulonglong)(iVar21 * param_6) + (longlong)iVar9) * 4 !=
                      (PixelARGB8 *)0x0)))))) {
                  if ((iVar20 < 0) || (iVar13 < 0)) {
                    pPVar12 = (PixelARGB8 *)0x0;
                    uVar15 = (ulonglong)(param_6 * iVar13);
                  }
                  else {
                    uVar15 = (ulonglong)(iVar13 * param_6);
                    pPVar12 = local_170 + ((longlong)iVar20 + uVar15) * 4;
                  }
                  iVar9 = iVar20 + 1;
                  if (((iVar9 < 0) || (local_180 <= iVar9)) || (iVar13 < 0)) {
                    pPVar18 = (PixelARGB8 *)0x0;
                  }
                  else {
                    pPVar18 = local_170 + ((longlong)iVar9 + uVar15) * 4;
                  }
                  iVar21 = iVar13 + 1;
                  if ((iVar20 < 0) || (local_17c <= iVar21)) {
                    pPVar16 = (PixelARGB8 *)0x0;
                  }
                  else {
                    pPVar16 = local_170 + ((ulonglong)(iVar21 * param_6) + (longlong)iVar20) * 4;
                  }
                  if (((iVar9 < 0) || (local_180 <= iVar9)) || (local_17c <= iVar21)) {
                    pPVar17 = (PixelARGB8 *)0x0;
                  }
                  else {
                    pPVar17 = local_170 + ((ulonglong)(iVar21 * param_6) + (longlong)iVar9) * 4;
                  }
                  BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
                            (pPVar12,pPVar18,pPVar16,pPVar17,fVar29 - (float)iVar20,
                             fVar30 - (float)iVar13,pPVar14 + -4,(PixelARGB8 *)&local_188);
                  fVar28 = `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                           ::__l10::kflCoefficient;
                  uVar11 = local_188;
                  goto LAB_180027818;
                }
              }
              goto LAB_1800277e4;
            }
            fVar26 = fVar29 - (float)iVar20;
            fVar27 = fVar30 - (float)iVar13;
            pPVar12 = param_4 + ((ulonglong)(iVar13 * param_6) + (longlong)iVar20) * 4;
            PVar1 = pPVar12[uVar19 * 4 + 2];
            PVar2 = pPVar12[uVar19 * 4 + 6];
            PVar3 = pPVar12[uVar19 * 4 + 1];
            fVar22 = ((float)(byte)pPVar12[6] - (float)(byte)pPVar12[2]) * fVar26 +
                     (float)(byte)pPVar12[2];
            PVar4 = pPVar12[uVar19 * 4 + 5];
            PVar5 = pPVar12[uVar19 * 4];
            fVar23 = ((float)(byte)pPVar12[5] - (float)(byte)pPVar12[1]) * fVar26 +
                     (float)(byte)pPVar12[1];
            PVar6 = pPVar12[uVar19 * 4 + 4];
            fVar24 = ((float)(byte)pPVar12[4] - (float)(byte)*pPVar12) * fVar26 +
                     (float)(byte)*pPVar12;
            if (*(int *)(*(longlong *)
                          ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
                `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                ::__l10::_thread_safe_static_guard_0__) {
              _Init_thread_header(&`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                                   ::__l10::_thread_safe_static_guard_0__);
              if (`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                  ::__l10::_thread_safe_static_guard_0__ == -1) {
                `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                ::__l10::kflCoefficient = 0.003921569;
                _Init_thread_footer(&`private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                                     ::__l10::_thread_safe_static_guard_0__);
              }
              fVar28 = `private:_static_void___cdecl_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*___ptr64,float,float,float,float)'
                       ::__l10::kflCoefficient;
            }
            *(float *)(pPVar14 + 8) = fVar28 * 255.0;
            *(float *)(pPVar14 + -4) =
                 (((((float)(byte)PVar2 - (float)(byte)PVar1) * fVar26 + (float)(byte)PVar1) -
                  fVar22) * fVar27 + fVar22) * fVar28;
            *(float *)pPVar14 =
                 (((((float)(byte)PVar4 - (float)(byte)PVar3) * fVar26 + (float)(byte)PVar3) -
                  fVar23) * fVar27 + fVar23) * fVar28;
            *(float *)(pPVar14 + 4) =
                 (((((float)(byte)PVar6 - (float)(byte)PVar5) * fVar26 + (float)(byte)PVar5) -
                  fVar24) * fVar27 + fVar24) * fVar28;
          }
LAB_180027818:
          pPVar14 = pPVar14 + 0x10;
          uVar15 = (ulonglong)*(uint *)&param_2->field_0x8;
          local_184 = local_184 + 1;
          fVar29 = fVar29 + local_118;
          fVar30 = fVar30 + local_114;
        } while ((int)local_184 < (int)*(uint *)&param_2->field_0x8);
      }
      local_160 = local_160 + local_148;
      local_178 = local_178 + 1;
    } while (local_178 < *(int *)((longlong)&param_2->field_0x8 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,0,1,0>
// Address: 1800278bc   Size: 5 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$01$0A@$00$0A@@TransformEffect@ImagingEngine@@AEAAXPEAUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBUPixelARGB8@1@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,2,0,1,0>(struct
   ImagingEngine::PixelABGR32F * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelARGB8 const
   * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,0,1,0>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  bool bVar3;
  uint uVar4;
  Quadrilateral *pQVar5;
  ulonglong uVar6;
  __uint64 _Var7;
  PixelABGR32F *pPVar8;
  PixelABGR32F *pPVar9;
  bool bVar10;
  undefined1 auStackY_108 [32];
  undefined1 in_stack_ffffffffffffff48;
  bool bStack_a8;
  bool abStack_a7 [3];
  uint uStack_a4;
  PixelABGR32F *pPStack_a0;
  PixelARGB8 *pPStack_98;
  PixelABGR32F *pPStack_90;
  Quadrilateral QStack_88;
  Quadrilateral QStack_68;
  ulonglong uStack_48;
  
  uStack_48 = __security_cookie ^ (ulonglong)auStackY_108;
  pPStack_98 = param_4;
  abStack_a7[0] = false;
  bStack_a8 = true;
  uStack_a4 = param_3;
  pPStack_90 = param_1;
  AvoidBottleneck(param_7,(RectT<ImagingEngine::IntegerTypes> *)param_1,abStack_a7,&bStack_a8);
  Quadrilateral::Quadrilateral(&QStack_68,param_5);
  pQVar5 = Transform::TransformQuadrilateral(param_7,&QStack_88,&QStack_68);
  bVar3 = abStack_a7[0];
  uVar2 = pQVar5->field_0x8;
  this->field_0x70 = *(undefined8 *)pQVar5->pad_0x0;
  this->field_0x78 = uVar2;
  uVar2 = pQVar5->field_0x18;
  this->field_0x80 = pQVar5->field_0x10;
  this->field_0x88 = uVar2;
  if (bStack_a8 == false) {
    if (abStack_a7[0] == false) {
      QStack_88.pad_0x0._0_4_ = *(undefined4 *)param_5->pad_0x0;
      QStack_88.field_0x8._0_4_ = *(undefined4 *)&param_5->field_0x8;
    }
    else {
      QStack_88.pad_0x0._0_4_ = *(undefined4 *)(param_5->pad_0x0 + 4);
      QStack_88.field_0x8._0_4_ = *(undefined4 *)((longlong)&param_5->field_0x8 + 4);
    }
    QStack_88.pad_0x0._4_4_ = *(undefined4 *)(param_2->pad_0x0 + 4);
    QStack_88.field_0x8._4_4_ = *(undefined4 *)((longlong)&param_2->field_0x8 + 4);
  }
  else {
    QStack_88.pad_0x0._0_4_ = *(undefined4 *)param_2->pad_0x0;
    QStack_88.field_0x8._0_4_ = *(undefined4 *)&param_2->field_0x8;
    if (abStack_a7[0] == false) {
      QStack_88.pad_0x0._4_4_ = *(undefined4 *)(param_5->pad_0x0 + 4);
      QStack_88.field_0x8._4_4_ = *(undefined4 *)((longlong)&param_5->field_0x8 + 4);
    }
    else {
      QStack_88.pad_0x0._4_4_ = *(undefined4 *)param_5->pad_0x0;
      QStack_88.field_0x8._4_4_ = *(undefined4 *)&param_5->field_0x8;
    }
  }
  pPStack_a0 = (PixelABGR32F *)0x0;
  uVar6 = RectT<ImagingEngine::IntegerTypes>::GetArea
                    ((RectT<ImagingEngine::IntegerTypes> *)&QStack_88);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar6;
  _Var7 = SUB168(ZEXT816(0x10) * auVar1,0);
  if (SUB168(ZEXT816(0x10) * auVar1,8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  pPVar8 = BasePrivate::New(_Var7,true);
  pPVar9 = (PixelABGR32F *)0x0;
  if (pPVar8 != (PixelABGR32F *)0x0) {
    pPVar9 = pPVar8;
  }
  pPStack_a0 = pPVar9;
  uVar4 = RectT<ImagingEngine::IntegerTypes>::Width
                    ((RectT<ImagingEngine::IntegerTypes> *)&QStack_88);
  TransformPixelsPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
            (this,pPVar9,(RectT<ImagingEngine::IntegerTypes> *)&QStack_88,uVar4,pPStack_98,param_5,
             param_6,param_7,bVar3,bStack_a8,(bool)in_stack_ffffffffffffff48);
  bVar10 = bStack_a8 == false;
  uVar4 = RectT<ImagingEngine::IntegerTypes>::Width
                    ((RectT<ImagingEngine::IntegerTypes> *)&QStack_88);
  TransformPixelsPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
            (this,pPStack_90,param_2,uStack_a4,pPVar9,
             (RectT<ImagingEngine::IntegerTypes> *)&QStack_88,uVar4,param_7,bVar3,bVar10,false);
  if (pPVar9 != (PixelABGR32F *)0x0) {
    BasePrivate::Delete(pPVar9);
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,0,1,0>
// Address: 1800278c8   Size: 623 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$0A@$00$0A@@TransformEffect@ImagingEngine@@AEAAXPEAUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBUPixelARGB8@1@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0,0,1,0>(struct
   ImagingEngine::PixelABGR32F * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelARGB8 const
   * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,0,1,0>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  PixelARGB8 *pPVar5;
  int iVar6;
  float *pfVar7;
  PixelARGB8 *pPVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_148 [32];
  int local_128;
  int local_124;
  int local_120;
  undefined4 local_11c;
  PixelABGR32F *local_118;
  float local_110;
  float fStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  PixelARGB8 *local_100;
  longlong local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  D3DXVECTOR4 local_e0 [24];
  float local_c8;
  float local_c4;
  ulonglong local_88;
  
  local_88 = __security_cookie ^ (ulonglong)auStack_148;
  local_100 = param_4;
  local_118 = param_1;
  Transform::GetInverse(param_7,(Transform *)&local_c8);
  local_11c = 0;
  local_124 = RectT<ImagingEngine::IntegerTypes>::Width(param_5);
  local_120 = RectT<ImagingEngine::IntegerTypes>::Height(param_5);
  iVar1 = *(int *)param_5->pad_0x0;
  iVar2 = *(int *)(param_5->pad_0x0 + 4);
  Transform::PreservesRectangles(param_7);
  local_128 = *(int *)(param_2->pad_0x0 + 4);
  if (local_128 < *(int *)((longlong)&param_2->field_0x8 + 4)) {
    uStack_108 = 0;
    uVar10 = (ulonglong)*(uint *)&param_2->field_0x8;
    lVar9 = (ulonglong)param_3 << 4;
    uStack_104 = 0x3f800000;
    local_f8 = lVar9;
    do {
      iVar6 = local_128;
      iVar11 = *(int *)param_2->pad_0x0;
      fStack_10c = (float)local_128 + 0.5;
      local_110 = (float)iVar11 + 0.5;
      local_f0 = CONCAT44(fStack_10c,local_110);
      uStack_e8 = CONCAT44(uStack_104,uStack_108);
      pfVar7 = (float *)Transform::TransformCoordUndivided((Transform *)&local_c8,local_e0);
      pPVar5 = local_100;
      iVar4 = local_120;
      iVar3 = local_124;
      local_f0 = *(undefined8 *)pfVar7;
      uStack_e8 = *(undefined8 *)(pfVar7 + 2);
      fVar14 = *pfVar7 - ((float)iVar1 + 0.5);
      fVar15 = pfVar7[1] - ((float)iVar2 + 0.5);
      if (iVar11 < (int)uVar10) {
        do {
          dVar13 = (double)_o_floor((double)fVar14 + 0.5);
          iVar12 = (int)dVar13;
          dVar13 = (double)_o_floor((double)fVar15 + 0.5);
          iVar6 = (int)dVar13;
          if ((((iVar12 < 0) || (iVar3 <= iVar12)) || (iVar6 < 0)) || (iVar4 <= iVar6)) {
            pPVar8 = (PixelARGB8 *)&local_11c;
          }
          else {
            pPVar8 = pPVar5 + ((ulonglong)(iVar6 * param_6) + (longlong)iVar12) * 4;
          }
          fVar14 = fVar14 + local_c8;
          fVar15 = fVar15 + local_c4;
          iVar11 = iVar11 + 1;
          *(undefined4 *)(param_1 + 0xc) = (&DAT_18019c0e0)[(byte)pPVar8[3]];
          *(undefined4 *)param_1 = (&DAT_18019c0e0)[(byte)pPVar8[2]];
          *(undefined4 *)(param_1 + 4) = (&DAT_18019c0e0)[(byte)pPVar8[1]];
          *(undefined4 *)(param_1 + 8) = (&DAT_18019c0e0)[(byte)*pPVar8];
          uVar10 = (ulonglong)*(uint *)&param_2->field_0x8;
          param_1 = param_1 + 0x10;
        } while (iVar11 < (int)*(uint *)&param_2->field_0x8);
        lVar9 = local_f8;
        param_1 = local_118;
        iVar6 = local_128;
      }
      param_1 = param_1 + lVar9;
      local_128 = iVar6 + 1;
      local_118 = param_1;
    } while (local_128 < *(int *)((longlong)&param_2->field_0x8 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,1,0>
// Address: 180027b40   Size: 2073 bytes
// Mangled: ??$TransformPixels0@UPixelARGB8@ImagingEngine@@U12@$00$0A@$00$0A@@TransformEffect@ImagingEngine@@AEAAXPEAUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBU21@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,1,0,1,0>(struct
   ImagingEngine::PixelARGB8 * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelARGB8 const
   * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,1,0>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  PixelARGB8 PVar1;
  float fVar2;
  float fVar3;
  PixelARGB8 PVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  PixelARGB8 *pPVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  PixelARGB8 *pPVar14;
  PixelARGB8 *pPVar15;
  PixelARGB8 *pPVar16;
  ulonglong uVar17;
  int iVar18;
  PixelARGB8 *pPVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auStackY_1e8 [32];
  int local_1a8;
  undefined4 local_19c;
  int local_198;
  PixelARGB8 *local_190;
  float local_188;
  float local_184;
  int local_180;
  int local_17c;
  float local_178;
  float local_174;
  PixelARGB8 *local_170;
  float local_168;
  float fStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  longlong local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  D3DXVECTOR4 local_140 [24];
  float local_128;
  float local_124;
  ulonglong local_e8;
  
  local_e8 = __security_cookie ^ (ulonglong)auStackY_1e8;
  uVar17 = (ulonglong)param_6;
  local_190 = param_4;
  local_170 = param_1;
  Transform::GetInverse(param_7,(Transform *)&local_128);
  uVar10 = 0;
  local_19c = 0;
  iVar5 = RectT<ImagingEngine::IntegerTypes>::Width(param_5);
  iVar6 = RectT<ImagingEngine::IntegerTypes>::Height(param_5);
  local_180 = iVar5 + -1;
  local_17c = iVar6 + -1;
  fVar31 = (float)*(int *)param_5->pad_0x0 + 0.5;
  fVar25 = (float)*(int *)(param_5->pad_0x0 + 4) + 0.5;
  local_178 = fVar31;
  local_174 = fVar25;
  Transform::PreservesRectangles(param_7);
  local_198 = *(int *)(param_2->pad_0x0 + 4);
  if (local_198 < *(int *)((longlong)&param_2->field_0x8 + 4)) {
    uVar13 = (ulonglong)*(uint *)&param_2->field_0x8;
    local_188 = local_124;
    local_158 = (ulonglong)param_3 << 2;
    local_184 = local_128;
    do {
      local_1a8 = *(int *)param_2->pad_0x0;
      uStack_160 = 0;
      uStack_15c = 0x3f800000;
      fStack_164 = (float)local_198 + 0.5;
      local_168 = (float)local_1a8 + 0.5;
      local_150 = CONCAT44(fStack_164,local_168);
      uStack_148 = 0x3f80000000000000;
      iVar11 = local_1a8;
      pfVar7 = (float *)Transform::TransformCoordUndivided((Transform *)&local_128,local_140);
      fVar3 = local_184;
      fVar2 = local_188;
      local_150 = *(undefined8 *)pfVar7;
      uStack_148 = *(undefined8 *)(pfVar7 + 2);
      fVar27 = *pfVar7 - fVar31;
      fVar28 = pfVar7[1] - fVar25;
      if (iVar11 < (int)uVar13) {
        pPVar19 = local_170 + 1;
        do {
          dVar22 = (double)_o_floor();
          iVar11 = (int)dVar22;
          dVar22 = (double)_o_floor();
          iVar12 = (int)dVar22;
          if (iVar11 < 0) {
            if (-2 < iVar11) goto LAB_18002810d;
LAB_180028299:
            *(undefined4 *)(pPVar19 + -1) = uVar10;
          }
          else {
            if (((local_180 <= iVar11) || (iVar12 < 0)) || (local_17c <= iVar12)) {
LAB_18002810d:
              if (((iVar11 < iVar5) && (-2 < iVar12)) && (iVar12 < iVar6)) {
                dVar22 = (double)_o_floor();
                iVar18 = (int)dVar22;
                dVar22 = (double)_o_floor();
                param_4 = local_190;
                iVar8 = (int)dVar22;
                if (((-1 < iVar8) && (iVar8 < iVar5)) &&
                   ((-1 < iVar18 &&
                    ((iVar18 < iVar6 &&
                     (local_190 + ((ulonglong)(param_6 * iVar18) + (longlong)iVar8) * 4 !=
                      (PixelARGB8 *)0x0)))))) {
                  if ((iVar11 < 0) || (iVar12 < 0)) {
                    pPVar9 = (PixelARGB8 *)0x0;
                    uVar13 = (ulonglong)(param_6 * iVar12);
                  }
                  else {
                    uVar13 = (ulonglong)(param_6 * iVar12);
                    pPVar9 = local_190 + ((longlong)iVar11 + uVar13) * 4;
                  }
                  iVar8 = iVar11 + 1;
                  if (((iVar8 < 0) || (iVar5 <= iVar8)) || (iVar12 < 0)) {
                    pPVar16 = (PixelARGB8 *)0x0;
                  }
                  else {
                    pPVar16 = local_190 + ((longlong)iVar8 + uVar13) * 4;
                  }
                  iVar18 = iVar12 + 1;
                  if ((iVar11 < 0) || (iVar6 <= iVar18)) {
                    pPVar14 = (PixelARGB8 *)0x0;
                  }
                  else {
                    pPVar14 = local_190 + ((ulonglong)(param_6 * iVar18) + (longlong)iVar11) * 4;
                  }
                  if (((iVar8 < 0) || (iVar5 <= iVar8)) || (iVar6 <= iVar18)) {
                    pPVar15 = (PixelARGB8 *)0x0;
                  }
                  else {
                    pPVar15 = local_190 + ((ulonglong)(param_6 * iVar18) + (longlong)iVar8) * 4;
                  }
                  BilinearEdge<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
                            (pPVar9,pPVar16,pPVar14,pPVar15,fVar27 - (float)iVar11,
                             fVar28 - (float)iVar12,pPVar19 + -1,(PixelARGB8 *)&local_19c);
                  uVar10 = local_19c;
                  goto LAB_18002829d;
                }
              }
              goto LAB_180028299;
            }
            fVar31 = fVar27 - (float)iVar11;
            pPVar9 = param_4 + ((ulonglong)(param_6 * iVar12) + (longlong)iVar11) * 4;
            fVar23 = fVar28 - (float)iVar12;
            fVar24 = (float)(byte)pPVar9[uVar17 * 4 + 3];
            fVar26 = (float)(byte)pPVar9[3];
            fVar29 = (float)(byte)pPVar9[uVar17 * 4 + 7];
            fVar30 = (float)(byte)pPVar9[7];
            fVar25 = (fVar30 - fVar26) * fVar31 + fVar26;
            fVar25 = (((fVar29 - fVar24) * fVar31 + fVar24) - fVar25) * fVar23 + fVar25;
            if ((fVar25 == 255.0) || (fVar25 == 0.0)) {
              PVar4 = pPVar9[uVar17 * 4 + 1];
              fVar25 = ((float)(byte)pPVar9[6] - (float)(byte)pPVar9[2]) * fVar31 +
                       (float)(byte)pPVar9[2];
              PVar1 = pPVar9[uVar17 * 4 + 5];
              fVar24 = ((float)(byte)pPVar9[5] - (float)(byte)pPVar9[1]) * fVar31 +
                       (float)(byte)pPVar9[1];
              fVar26 = ((float)(byte)pPVar9[4] - (float)(byte)*pPVar9) * fVar31 +
                       (float)(byte)*pPVar9;
              fVar26 = ((((float)(byte)pPVar9[uVar17 * 4 + 4] - (float)(byte)pPVar9[uVar17 * 4]) *
                         fVar31 + (float)(byte)pPVar9[uVar17 * 4]) - fVar26) * fVar23 + fVar26;
              dVar22 = (double)_o_floor((double)(((((float)(byte)pPVar9[uVar17 * 4 + 6] -
                                                   (float)(byte)pPVar9[uVar17 * 4 + 2]) * fVar31 +
                                                  (float)(byte)pPVar9[uVar17 * 4 + 2]) - fVar25) *
                                                 fVar23 + fVar25) + 0.5);
              pPVar19[1] = SUB41((int)dVar22,0);
              dVar22 = (double)_o_floor((double)(((((float)(byte)PVar1 - (float)(byte)PVar4) *
                                                   fVar31 + (float)(byte)PVar4) - fVar24) * fVar23 +
                                                fVar24) + 0.5);
              PVar4 = SUB41((int)dVar22,0);
            }
            else {
              fVar20 = ((float)(byte)pPVar9[6] * fVar30 - (float)(byte)pPVar9[2] * fVar26) * fVar31
                       + (float)(byte)pPVar9[2] * fVar26;
              fVar20 = ((((float)(byte)pPVar9[uVar17 * 4 + 6] * fVar29 -
                         (float)(byte)pPVar9[uVar17 * 4 + 2] * fVar24) * fVar31 +
                        (float)(byte)pPVar9[uVar17 * 4 + 2] * fVar24) - fVar20) * fVar23 + fVar20;
              fVar21 = ((float)(byte)pPVar9[5] * fVar30 - (float)(byte)pPVar9[1] * fVar26) * fVar31
                       + (float)(byte)pPVar9[1] * fVar26;
              fVar21 = ((((float)(byte)pPVar9[uVar17 * 4 + 5] * fVar29 -
                         (float)(byte)pPVar9[uVar17 * 4 + 1] * fVar24) * fVar31 +
                        (float)(byte)pPVar9[uVar17 * 4 + 1] * fVar24) - fVar21) * fVar23 + fVar21;
              fVar26 = ((float)(byte)pPVar9[4] * fVar30 - (float)(byte)*pPVar9 * fVar26) * fVar31 +
                       (float)(byte)*pPVar9 * fVar26;
              fVar26 = ((((float)(byte)pPVar9[uVar17 * 4 + 4] * fVar29 -
                         (float)(byte)pPVar9[uVar17 * 4] * fVar24) * fVar31 +
                        (float)(byte)pPVar9[uVar17 * 4] * fVar24) - fVar26) * fVar23 + fVar26;
              if (fVar25 != 1.0) {
                fVar25 = 1.0 / fVar25;
                fVar20 = fVar20 * fVar25;
                fVar21 = fVar21 * fVar25;
                fVar26 = fVar26 * fVar25;
              }
              dVar22 = (double)_o_floor((double)fVar20 + 0.5);
              pPVar19[1] = SUB41((int)dVar22,0);
              dVar22 = (double)_o_floor((double)fVar21 + 0.5);
              PVar4 = SUB41((int)dVar22,0);
            }
            *pPVar19 = PVar4;
            dVar22 = (double)_o_floor((double)fVar26 + 0.5);
            pPVar19[-1] = SUB41((int)dVar22,0);
            dVar22 = (double)_o_floor();
            pPVar19[2] = SUB41((int)dVar22,0);
          }
LAB_18002829d:
          fVar27 = fVar27 + fVar3;
          uVar13 = (ulonglong)*(uint *)&param_2->field_0x8;
          fVar28 = fVar28 + fVar2;
          local_1a8 = local_1a8 + 1;
          pPVar19 = pPVar19 + 4;
        } while (local_1a8 < (int)*(uint *)&param_2->field_0x8);
        fVar25 = local_174;
        fVar31 = local_178;
      }
      local_170 = local_170 + local_158;
      local_198 = local_198 + 1;
    } while (local_198 < *(int *)((longlong)&param_2->field_0x8 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,0,0>
// Address: 180028360   Size: 1419 bytes
// Mangled: ??$TransformPixels0@UPixelARGB8@ImagingEngine@@U12@$00$0A@$0A@$0A@@TransformEffect@ImagingEngine@@AEAAXPEAUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBU21@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,1,0,0,0>(struct
   ImagingEngine::PixelARGB8 * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelARGB8 const
   * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,0,0>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  ulonglong uVar12;
  int iVar13;
  undefined4 uVar14;
  PixelARGB8 *pPVar15;
  int iVar16;
  int iVar17;
  PixelARGB8 *pPVar18;
  ulonglong uVar19;
  PixelARGB8 *pPVar20;
  PixelARGB8 *pPVar21;
  uint uVar22;
  ulonglong uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  double dVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auStackY_1c8 [32];
  undefined4 local_17c;
  int local_178;
  PixelARGB8 *local_170;
  int local_168;
  int local_164;
  PixelARGB8 *local_160;
  float local_158;
  float fStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  longlong local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  D3DXVECTOR4 local_130 [24];
  float local_118;
  float local_114;
  ulonglong local_d8;
  
  local_d8 = __security_cookie ^ (ulonglong)auStackY_1c8;
  uVar23 = (ulonglong)param_6;
  local_160 = param_1;
  Transform::GetInverse(param_7,(Transform *)&local_118);
  uVar14 = 0;
  local_17c = 0;
  iVar8 = RectT<ImagingEngine::IntegerTypes>::Width(param_5);
  iVar9 = RectT<ImagingEngine::IntegerTypes>::Height(param_5);
  iVar6 = *(int *)param_5->pad_0x0;
  local_168 = iVar8 + -1;
  iVar7 = *(int *)(param_5->pad_0x0 + 4);
  local_164 = iVar9 + -1;
  Transform::PreservesRectangles(param_7);
  local_178 = *(int *)(param_2->pad_0x0 + 4);
  if (local_178 < *(int *)((longlong)&param_2->field_0x8 + 4)) {
    uStack_150 = 0;
    uVar12 = (ulonglong)*(uint *)&param_2->field_0x8;
    local_148 = (ulonglong)param_3 << 2;
    uStack_14c = 0x3f800000;
    do {
      iVar16 = local_178;
      uVar19 = (ulonglong)*(uint *)param_2->pad_0x0;
      fStack_154 = (float)local_178 + 0.5;
      local_158 = (float)(int)*(uint *)param_2->pad_0x0 + 0.5;
      local_140 = CONCAT44(fStack_154,local_158);
      uStack_138 = CONCAT44(uStack_14c,uStack_150);
      local_170 = local_160;
      pfVar11 = (float *)Transform::TransformCoordUndivided((Transform *)&local_118,local_130);
      local_140 = *(undefined8 *)pfVar11;
      uStack_138 = *(undefined8 *)(pfVar11 + 2);
      fVar30 = *pfVar11 - ((float)iVar6 + 0.5);
      fVar31 = pfVar11[1] - ((float)iVar7 + 0.5);
      if ((int)uVar19 < (int)uVar12) {
        uVar19 = uVar19 & 0xffffffff;
        do {
          dVar27 = (double)_o_floor();
          iVar16 = (int)dVar27;
          dVar27 = (double)_o_floor();
          iVar17 = (int)dVar27;
          if (iVar16 < 0) {
            if (-2 < iVar16) goto LAB_1800286df;
LAB_180028843:
            *(undefined4 *)local_170 = uVar14;
          }
          else {
            if (((local_168 <= iVar16) || (iVar17 < 0)) || (local_164 <= iVar17)) {
LAB_1800286df:
              if (((iVar16 < iVar8) && (-2 < iVar17)) && (iVar17 < iVar9)) {
                dVar27 = (double)_o_floor();
                iVar10 = (int)dVar27;
                dVar27 = (double)_o_floor();
                pPVar1 = local_170;
                iVar13 = (int)dVar27;
                if (((-1 < iVar13) && (iVar13 < iVar8)) &&
                   ((-1 < iVar10 &&
                    ((iVar10 < iVar9 &&
                     (param_4 + ((ulonglong)(iVar10 * param_6) + (longlong)iVar13) * 4 !=
                      (PixelARGB8 *)0x0)))))) {
                  if ((iVar16 < 0) || (iVar17 < 0)) {
                    pPVar15 = (PixelARGB8 *)0x0;
                    uVar12 = (ulonglong)(iVar17 * param_6);
                  }
                  else {
                    uVar12 = (ulonglong)(param_6 * iVar17);
                    pPVar15 = param_4 + ((longlong)iVar16 + uVar12) * 4;
                  }
                  iVar10 = iVar16 + 1;
                  if (((iVar10 < 0) || (iVar8 <= iVar10)) || (iVar17 < 0)) {
                    pPVar21 = (PixelARGB8 *)0x0;
                  }
                  else {
                    pPVar21 = param_4 + (uVar12 + (longlong)iVar10) * 4;
                  }
                  iVar13 = iVar17 + 1;
                  if ((iVar16 < 0) || (iVar9 <= iVar13)) {
                    pPVar20 = (PixelARGB8 *)0x0;
                  }
                  else {
                    pPVar20 = param_4 + ((ulonglong)(param_6 * iVar13) + (longlong)iVar16) * 4;
                  }
                  if (((iVar10 < 0) || (iVar8 <= iVar10)) || (iVar9 <= iVar13)) {
                    pPVar18 = (PixelARGB8 *)0x0;
                  }
                  else {
                    pPVar18 = param_4 + ((ulonglong)(param_6 * iVar13) + (longlong)iVar10) * 4;
                  }
                  BilinearEdge<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
                            (pPVar15,pPVar21,pPVar20,pPVar18,fVar30 - (float)iVar16,
                             fVar31 - (float)iVar17,local_170,(PixelARGB8 *)&local_17c);
                  local_170 = pPVar1;
                  uVar14 = local_17c;
                  goto LAB_18002884a;
                }
              }
              goto LAB_180028843;
            }
            fVar28 = fVar30 - (float)iVar16;
            fVar29 = fVar31 - (float)iVar17;
            pPVar1 = param_4 + ((ulonglong)(param_6 * iVar17) + (longlong)iVar16) * 4;
            PVar2 = pPVar1[uVar23 * 4 + 1];
            fVar24 = ((float)(byte)pPVar1[6] - (float)(byte)pPVar1[2]) * fVar28 +
                     (float)(byte)pPVar1[2];
            PVar3 = pPVar1[uVar23 * 4 + 5];
            PVar4 = pPVar1[uVar23 * 4];
            fVar25 = ((float)(byte)pPVar1[5] - (float)(byte)pPVar1[1]) * fVar28 +
                     (float)(byte)pPVar1[1];
            PVar5 = pPVar1[uVar23 * 4 + 4];
            fVar26 = ((float)(byte)pPVar1[4] - (float)(byte)*pPVar1) * fVar28 + (float)(byte)*pPVar1
            ;
            dVar27 = (double)_o_floor((double)(((((float)(byte)pPVar1[uVar23 * 4 + 6] -
                                                 (float)(byte)pPVar1[uVar23 * 4 + 2]) * fVar28 +
                                                (float)(byte)pPVar1[uVar23 * 4 + 2]) - fVar24) *
                                               fVar29 + fVar24) + 0.5);
            pPVar1 = local_170;
            local_170[2] = SUB41((int)dVar27,0);
            dVar27 = (double)_o_floor((double)(((((float)(byte)PVar3 - (float)(byte)PVar2) * fVar28
                                                + (float)(byte)PVar2) - fVar25) * fVar29 + fVar25) +
                                      0.5);
            pPVar1[1] = SUB41((int)dVar27,0);
            dVar27 = (double)_o_floor((double)(((((float)(byte)PVar5 - (float)(byte)PVar4) * fVar28
                                                + (float)(byte)PVar4) - fVar26) * fVar29 + fVar26) +
                                      0.5);
            *pPVar1 = SUB41((int)dVar27,0);
            dVar27 = (double)_o_floor(0x406ff00000000000);
            pPVar1[3] = SUB41((int)dVar27,0);
            local_170 = pPVar1;
          }
LAB_18002884a:
          uVar12 = (ulonglong)*(uint *)&param_2->field_0x8;
          local_170 = local_170 + 4;
          fVar30 = fVar30 + local_118;
          fVar31 = fVar31 + local_114;
          uVar22 = (int)uVar19 + 1;
          uVar19 = (ulonglong)uVar22;
        } while ((int)uVar22 < (int)*(uint *)&param_2->field_0x8);
        iVar16 = local_178;
      }
      local_178 = iVar16 + 1;
      local_160 = local_160 + local_148;
    } while (local_178 < *(int *)((longlong)&param_2->field_0x8 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,0,1,0>
// Address: 1800288f4   Size: 8 bytes
// Mangled: ??$TransformPixels0@UPixelARGB8@ImagingEngine@@U12@$01$0A@$00$0A@@TransformEffect@ImagingEngine@@AEAAXPEAUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBU21@1IAEBVTransform@1@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,2,0,1,0>(struct
   ImagingEngine::PixelARGB8 * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelARGB8 const
   * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,0,1,0>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  TransformPixelsTwoPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
            (this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,0,1,0>
// Address: 180028904   Size: 580 bytes
// Mangled: ??$TransformPixels0@UPixelARGB8@ImagingEngine@@U12@$0A@$0A@$00$0A@@TransformEffect@ImagingEngine@@AEAAXPEAUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBU21@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0,0,1,0>(struct
   ImagingEngine::PixelARGB8 * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelARGB8 const
   * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,0,1,0>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  PixelARGB8 *pPVar5;
  float *pfVar6;
  PixelARGB8 *pPVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_148 [32];
  int local_128;
  int local_124;
  int local_120;
  uint local_11c;
  undefined4 local_118 [2];
  PixelARGB8 *local_110;
  float local_108;
  float fStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  PixelARGB8 *local_f8;
  longlong local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  D3DXVECTOR4 local_d8 [16];
  float local_c8;
  float local_c4;
  ulonglong local_88;
  
  local_88 = __security_cookie ^ (ulonglong)auStack_148;
  local_f8 = param_4;
  local_11c = param_6;
  local_110 = param_1;
  Transform::GetInverse(param_7,(Transform *)&local_c8);
  local_118[0] = 0;
  local_124 = RectT<ImagingEngine::IntegerTypes>::Width(param_5);
  local_120 = RectT<ImagingEngine::IntegerTypes>::Height(param_5);
  iVar1 = *(int *)param_5->pad_0x0;
  iVar2 = *(int *)(param_5->pad_0x0 + 4);
  Transform::PreservesRectangles(param_7);
  local_128 = *(int *)(param_2->pad_0x0 + 4);
  if (local_128 < *(int *)((longlong)&param_2->field_0x8 + 4)) {
    uStack_100 = 0;
    uVar10 = (ulonglong)*(uint *)&param_2->field_0x8;
    lVar9 = (ulonglong)param_3 << 2;
    uStack_fc = 0x3f800000;
    local_f0 = lVar9;
    do {
      iVar8 = local_128;
      iVar12 = *(int *)param_2->pad_0x0;
      fStack_104 = (float)local_128 + 0.5;
      local_108 = (float)iVar12 + 0.5;
      local_e8 = CONCAT44(fStack_104,local_108);
      uStack_e0 = CONCAT44(uStack_fc,uStack_100);
      pfVar6 = (float *)Transform::TransformCoordUndivided((Transform *)&local_c8,local_d8);
      pPVar5 = local_f8;
      iVar4 = local_120;
      iVar3 = local_124;
      local_e8 = *(undefined8 *)pfVar6;
      uStack_e0 = *(undefined8 *)(pfVar6 + 2);
      fVar14 = *pfVar6 - ((float)iVar1 + 0.5);
      fVar15 = pfVar6[1] - ((float)iVar2 + 0.5);
      if (iVar12 < (int)uVar10) {
        do {
          dVar13 = (double)_o_floor((double)fVar14 + 0.5);
          iVar11 = (int)dVar13;
          dVar13 = (double)_o_floor((double)fVar15 + 0.5);
          iVar8 = (int)dVar13;
          if ((((iVar11 < 0) || (iVar3 <= iVar11)) || (iVar8 < 0)) || (iVar4 <= iVar8)) {
            pPVar7 = (PixelARGB8 *)local_118;
          }
          else {
            pPVar7 = pPVar5 + ((ulonglong)(iVar8 * local_11c) + (longlong)iVar11) * 4;
          }
          fVar14 = fVar14 + local_c8;
          fVar15 = fVar15 + local_c4;
          iVar12 = iVar12 + 1;
          *(undefined4 *)param_1 = *(undefined4 *)pPVar7;
          uVar10 = (ulonglong)*(uint *)&param_2->field_0x8;
          param_1 = param_1 + 4;
        } while (iVar12 < (int)*(uint *)&param_2->field_0x8);
        lVar9 = local_f0;
        param_1 = local_110;
        iVar8 = local_128;
      }
      param_1 = param_1 + lVar9;
      local_128 = iVar8 + 1;
      local_110 = param_1;
    } while (local_128 < *(int *)((longlong)&param_2->field_0x8 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,0,1,0>
// Address: 180028b50   Size: 2479 bytes
// Mangled: ??$TransformPixels0@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00$0A@$00$0A@@TransformEffect@ImagingEngine@@AEAAXPEAUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBUPixelABGR32F@1@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,1,0,1,0>(struct
   ImagingEngine::PixelARGB8 * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelABGR32F
   const * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,0,1,0>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  int iVar1;
  int iVar2;
  PixelARGB8 PVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  PixelABGR32F *pPVar9;
  ulonglong uVar10;
  PixelABGR32F *pPVar11;
  PixelARGB8 *pPVar12;
  int iVar13;
  int iVar14;
  PixelABGR32F *pPVar15;
  PixelABGR32F *pPVar16;
  int iVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auStackY_208 [32];
  float local_1c4;
  float local_1b8;
  float local_1b0;
  float local_1a8;
  int local_1a4;
  int local_1a0;
  PixelARGB8 *local_188;
  float local_180;
  D3DXVECTOR4 local_148 [16];
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  ulonglong local_e8;
  
  local_e8 = __security_cookie ^ (ulonglong)auStackY_208;
  Transform::GetInverse(param_7,(Transform *)&local_128);
  fVar25 = 0.0;
  fVar26 = 0.0;
  fVar24 = 0.0;
  local_1b0 = 0.0;
  fVar28 = 0.0;
  local_130 = 0.0;
  local_12c = 0.0;
  local_1a8 = 0.0;
  local_134 = 0.0;
  local_1b8 = 0.0;
  local_138 = 0.0;
  iVar4 = RectT<ImagingEngine::IntegerTypes>::Width(param_5);
  iVar5 = RectT<ImagingEngine::IntegerTypes>::Height(param_5);
  iVar1 = *(int *)param_5->pad_0x0;
  iVar2 = *(int *)(param_5->pad_0x0 + 4);
  Transform::PreservesRectangles(param_7);
  local_1a0 = *(int *)(param_2->pad_0x0 + 4);
  if (local_1a0 < *(int *)((longlong)&param_2->field_0x8 + 4)) {
    uVar10 = (ulonglong)*(uint *)&param_2->field_0x8;
    local_188 = param_1;
    do {
      local_1a4 = *(int *)param_2->pad_0x0;
      iVar13 = local_1a4;
      pfVar8 = (float *)Transform::TransformCoordUndivided((Transform *)&local_128,local_148);
      local_180 = *pfVar8 - ((float)iVar1 + 0.5);
      local_1c4 = pfVar8[1] - ((float)iVar2 + 0.5);
      pPVar12 = local_188;
      if (iVar13 < (int)uVar10) {
        do {
          dVar19 = (double)_o_floor();
          iVar13 = (int)dVar19;
          dVar19 = (double)_o_floor();
          iVar14 = (int)dVar19;
          if (iVar13 < 0) {
            if (-2 < iVar13) goto LAB_18002912d;
LAB_18002937f:
            dVar19 = (double)_o_floor((double)(fVar28 * 255.0) + 0.5);
            uVar6 = (uint)dVar19;
            if ((uVar6 & 0xffffff00) != 0) {
              uVar6 = (uint)(byte)((fVar28 <= 0.0) - 1);
            }
            pPVar12[3] = SUB41(uVar6,0);
            dVar19 = (double)_o_floor((double)(fVar24 * 255.0) + 0.5);
            uVar6 = (uint)dVar19;
            if ((uVar6 & 0xffffff00) != 0) {
              uVar6 = (uint)(byte)((fVar24 <= 0.0) - 1);
            }
            pPVar12[2] = SUB41(uVar6,0);
            dVar19 = (double)_o_floor((double)(fVar26 * 255.0) + 0.5);
            uVar6 = (uint)dVar19;
            if ((uVar6 & 0xffffff00) != 0) {
              uVar6 = (uint)(byte)((fVar26 <= 0.0) - 1);
            }
            pPVar12[1] = SUB41(uVar6,0);
            dVar19 = (double)_o_floor((double)(fVar25 * 255.0) + 0.5);
            uVar6 = (uint)dVar19;
            if ((uVar6 & 0xffffff00) != 0) {
              uVar6 = (uint)(byte)((fVar25 <= 0.0) - 1);
            }
LAB_18002942d:
            *pPVar12 = SUB41(uVar6,0);
          }
          else {
            if (((iVar4 + -1 <= iVar13) || (iVar14 < 0)) || (iVar5 + -1 <= iVar14)) {
LAB_18002912d:
              if (((iVar4 <= iVar13) || (iVar14 < -1)) || (iVar5 <= iVar14)) goto LAB_18002937f;
              dVar19 = (double)_o_floor();
              iVar17 = (int)dVar19;
              dVar19 = (double)_o_floor();
              iVar7 = (int)dVar19;
              if (((-1 < iVar7) && (iVar7 < iVar4)) &&
                 ((-1 < iVar17 &&
                  ((iVar17 < iVar5 &&
                   (param_4 + ((ulonglong)(iVar17 * param_6) + (longlong)iVar7) * 0x10 !=
                    (PixelABGR32F *)0x0)))))) {
                if ((iVar13 < 0) || (iVar14 < 0)) {
                  pPVar9 = (PixelABGR32F *)0x0;
                  uVar10 = (ulonglong)(iVar14 * param_6);
                }
                else {
                  uVar10 = (ulonglong)(iVar14 * param_6);
                  pPVar9 = param_4 + ((longlong)iVar13 + uVar10) * 0x10;
                }
                iVar7 = iVar13 + 1;
                if (((iVar7 < 0) || (iVar4 <= iVar7)) || (iVar14 < 0)) {
                  pPVar11 = (PixelABGR32F *)0x0;
                }
                else {
                  pPVar11 = param_4 + ((longlong)iVar7 + uVar10) * 0x10;
                }
                iVar17 = iVar14 + 1;
                if ((iVar13 < 0) || (iVar5 <= iVar17)) {
                  pPVar15 = (PixelABGR32F *)0x0;
                }
                else {
                  pPVar15 = param_4 + ((ulonglong)(iVar17 * param_6) + (longlong)iVar13) * 0x10;
                }
                if (((iVar7 < 0) || (iVar4 <= iVar7)) || (iVar5 <= iVar17)) {
                  pPVar16 = (PixelABGR32F *)0x0;
                }
                else {
                  pPVar16 = param_4 + ((ulonglong)(iVar17 * param_6) + (longlong)iVar7) * 0x10;
                }
                BilinearEdge<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
                          (pPVar9,pPVar11,pPVar15,pPVar16,local_180 - (float)iVar13,
                           local_1c4 - (float)iVar14,pPVar12,(PixelABGR32F *)&local_138);
                local_1b0 = local_130;
                local_1a8 = local_134;
                local_1b8 = local_138;
                fVar24 = local_138;
                fVar25 = local_130;
                fVar26 = local_134;
                fVar28 = local_12c;
                goto LAB_18002942f;
              }
              dVar19 = (double)_o_floor((double)(fVar28 * 255.0) + 0.5);
              uVar6 = (uint)dVar19;
              if ((uVar6 & 0xffffff00) != 0) {
                uVar6 = (uint)(byte)((fVar28 <= 0.0) - 1);
              }
              pPVar12[3] = SUB41(uVar6,0);
              dVar19 = (double)_o_floor((double)(local_1b8 * 255.0) + 0.5);
              uVar6 = (uint)dVar19;
              if ((uVar6 & 0xffffff00) != 0) {
                uVar6 = (uint)(byte)((local_1b8 <= 0.0) - 1);
              }
              pPVar12[2] = SUB41(uVar6,0);
              dVar19 = (double)_o_floor((double)(fVar26 * 255.0) + 0.5);
              uVar6 = (uint)dVar19;
              if ((uVar6 & 0xffffff00) != 0) {
                uVar6 = (uint)(byte)((fVar26 <= 0.0) - 1);
              }
              pPVar12[1] = SUB41(uVar6,0);
              dVar19 = (double)_o_floor((double)(fVar25 * 255.0) + 0.5);
              uVar6 = (uint)dVar19;
              if ((uVar6 & 0xffffff00) != 0) {
                uVar6 = (uint)(byte)((fVar25 <= 0.0) - 1);
              }
              fVar24 = local_1b8;
              goto LAB_18002942d;
            }
            pPVar11 = param_4 + ((ulonglong)(iVar14 * param_6) + (longlong)iVar13) * 0x10;
            pPVar9 = pPVar11 + (ulonglong)param_6 * 0x10;
            fVar22 = local_180 - (float)iVar13;
            fVar24 = *(float *)(pPVar9 + 0xc);
            fVar25 = *(float *)(pPVar11 + 0xc);
            fVar23 = local_1c4 - (float)iVar14;
            fVar26 = *(float *)(pPVar9 + 0x1c);
            fVar21 = *(float *)(pPVar11 + 0x1c);
            fVar18 = (fVar21 - fVar25) * fVar22 + fVar25;
            fVar18 = (((fVar26 - fVar24) * fVar22 + fVar24) - fVar18) * fVar23 + fVar18;
            if ((fVar18 == 1.0) || (fVar18 == 0.0)) {
              fVar24 = (*(float *)(pPVar11 + 0x10) - *(float *)pPVar11) * fVar22 + *(float *)pPVar11
              ;
              fVar24 = (((*(float *)(pPVar9 + 0x10) - *(float *)pPVar9) * fVar22 + *(float *)pPVar9)
                       - fVar24) * fVar23 + fVar24;
              fVar26 = (*(float *)(pPVar11 + 0x14) - *(float *)(pPVar11 + 4)) * fVar22 +
                       *(float *)(pPVar11 + 4);
              fVar26 = (((*(float *)(pPVar9 + 0x14) - *(float *)(pPVar9 + 4)) * fVar22 +
                        *(float *)(pPVar9 + 4)) - fVar26) * fVar23 + fVar26;
              fVar25 = (*(float *)(pPVar11 + 0x18) - *(float *)(pPVar11 + 8)) * fVar22 +
                       *(float *)(pPVar11 + 8);
              fVar25 = (((*(float *)(pPVar9 + 0x18) - *(float *)(pPVar9 + 8)) * fVar22 +
                        *(float *)(pPVar9 + 8)) - fVar25) * fVar23 + fVar25;
              dVar19 = (double)_o_floor((double)(fVar24 * 255.0) + 0.5);
              uVar6 = (uint)dVar19;
              if ((uVar6 & 0xffffff00) != 0) {
                uVar6 = (uint)(byte)((fVar24 <= 0.0) - 1);
              }
              pPVar12[2] = SUB41(uVar6,0);
              dVar19 = (double)_o_floor((double)(fVar26 * 255.0) + 0.5);
              uVar6 = (uint)dVar19;
              if ((uVar6 & 0xffffff00) != 0) {
                uVar6 = (uint)(byte)((fVar26 <= 0.0) - 1);
              }
              pPVar12[1] = SUB41(uVar6,0);
              dVar19 = (double)_o_floor((double)(fVar25 * 255.0) + 0.5);
            }
            else {
              fVar20 = (fVar21 * *(float *)(pPVar11 + 0x10) - fVar25 * *(float *)pPVar11) * fVar22 +
                       fVar25 * *(float *)pPVar11;
              fVar27 = (fVar21 * *(float *)(pPVar11 + 0x18) - fVar25 * *(float *)(pPVar11 + 8)) *
                       fVar22 + fVar25 * *(float *)(pPVar11 + 8);
              fVar21 = (fVar21 * *(float *)(pPVar11 + 0x14) - fVar25 * *(float *)(pPVar11 + 4)) *
                       fVar22 + fVar25 * *(float *)(pPVar11 + 4);
              fVar25 = 1.0 / fVar18;
              fVar20 = ((((fVar26 * *(float *)(pPVar9 + 0x10) - fVar24 * *(float *)pPVar9) * fVar22
                         + fVar24 * *(float *)pPVar9) - fVar20) * fVar23 + fVar20) * fVar25;
              fVar21 = ((((fVar26 * *(float *)(pPVar9 + 0x14) - fVar24 * *(float *)(pPVar9 + 4)) *
                          fVar22 + fVar24 * *(float *)(pPVar9 + 4)) - fVar21) * fVar23 + fVar21) *
                       fVar25;
              fVar25 = ((((fVar26 * *(float *)(pPVar9 + 0x18) - fVar24 * *(float *)(pPVar9 + 8)) *
                          fVar22 + fVar24 * *(float *)(pPVar9 + 8)) - fVar27) * fVar23 + fVar27) *
                       fVar25;
              dVar19 = (double)_o_floor((double)(fVar20 * 255.0) + 0.5);
              uVar6 = (uint)dVar19;
              if ((uVar6 & 0xffffff00) != 0) {
                uVar6 = (uint)(byte)((fVar20 <= 0.0) - 1);
              }
              pPVar12[2] = SUB41(uVar6,0);
              dVar19 = (double)_o_floor((double)(fVar21 * 255.0) + 0.5);
              uVar6 = (uint)dVar19;
              if ((uVar6 & 0xffffff00) != 0) {
                uVar6 = (uint)(byte)((fVar21 <= 0.0) - 1);
              }
              pPVar12[1] = SUB41(uVar6,0);
              dVar19 = (double)_o_floor((double)(fVar25 * 255.0) + 0.5);
            }
            PVar3 = SUB41((int)dVar19,0);
            if (((int)dVar19 & 0xffffff00U) != 0) {
              PVar3 = (PixelARGB8)((fVar25 <= 0.0) + -1);
            }
            *pPVar12 = PVar3;
            dVar19 = (double)_o_floor((double)(fVar18 * 255.0) + 0.5);
            uVar6 = (uint)dVar19;
            if ((uVar6 & 0xffffff00) != 0) {
              uVar6 = (uint)(byte)((fVar18 <= 0.0) - 1);
            }
            pPVar12[3] = SUB41(uVar6,0);
            fVar24 = local_1b8;
            fVar25 = local_1b0;
            fVar26 = local_1a8;
          }
LAB_18002942f:
          pPVar12 = pPVar12 + 4;
          local_1a4 = local_1a4 + 1;
          local_180 = local_180 + local_128;
          local_1c4 = local_1c4 + local_124;
          uVar10 = (ulonglong)*(uint *)&param_2->field_0x8;
        } while (local_1a4 < (int)*(uint *)&param_2->field_0x8);
      }
      local_188 = local_188 + (ulonglong)param_3 * 4;
      local_1a0 = local_1a0 + 1;
    } while (local_1a0 < *(int *)((longlong)&param_2->field_0x8 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,0,0,0>
// Address: 180029508   Size: 1955 bytes
// Mangled: ??$TransformPixels0@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00$0A@$0A@$0A@@TransformEffect@ImagingEngine@@AEAAXPEAUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBUPixelABGR32F@1@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,1,0,0,0>(struct
   ImagingEngine::PixelARGB8 * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelABGR32F
   const * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,0,0,0>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  PixelABGR32F *pPVar8;
  ulonglong uVar9;
  PixelARGB8 PVar10;
  PixelABGR32F *pPVar11;
  PixelARGB8 *pPVar12;
  int iVar13;
  int iVar14;
  PixelABGR32F *pPVar15;
  PixelABGR32F *pPVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auStackY_1f8 [32];
  float local_1b4;
  int local_1a8;
  int local_1a4;
  PixelARGB8 *local_188;
  D3DXVECTOR4 local_150 [16];
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_128;
  float local_124;
  ulonglong local_e8;
  
  local_e8 = __security_cookie ^ (ulonglong)auStackY_1f8;
  Transform::GetInverse(param_7,(Transform *)&local_128);
  fVar24 = 0.0;
  fVar25 = 0.0;
  fVar26 = 0.0;
  local_134 = 0.0;
  fVar27 = 0.0;
  local_138 = 0.0;
  local_13c = 0.0;
  local_140 = 0.0;
  iVar3 = RectT<ImagingEngine::IntegerTypes>::Width(param_5);
  iVar4 = RectT<ImagingEngine::IntegerTypes>::Height(param_5);
  iVar1 = *(int *)(param_5->pad_0x0 + 4);
  iVar2 = *(int *)param_5->pad_0x0;
  Transform::PreservesRectangles(param_7);
  local_1a4 = *(int *)(param_2->pad_0x0 + 4);
  if (local_1a4 < *(int *)((longlong)&param_2->field_0x8 + 4)) {
    uVar9 = (ulonglong)*(uint *)&param_2->field_0x8;
    local_188 = param_1;
    do {
      local_1a8 = *(int *)param_2->pad_0x0;
      iVar13 = local_1a8;
      pfVar7 = (float *)Transform::TransformCoordUndivided((Transform *)&local_128,local_150);
      fVar28 = *pfVar7 - ((float)iVar2 + 0.5);
      local_1b4 = pfVar7[1] - ((float)iVar1 + 0.5);
      if (iVar13 < (int)uVar9) {
        pPVar12 = local_188 + 2;
        do {
          dVar21 = (double)_o_floor();
          iVar13 = (int)dVar21;
          dVar21 = (double)_o_floor();
          iVar14 = (int)dVar21;
          if (iVar13 < 0) {
            if (-2 < iVar13) goto LAB_1800298ec;
LAB_180029b34:
            dVar21 = (double)_o_floor((double)(fVar24 * 255.0) + 0.5);
            uVar5 = (uint)dVar21;
            if ((uVar5 & 0xffffff00) != 0) {
              uVar5 = (uint)(byte)((fVar24 <= 0.0) - 1);
            }
            pPVar12[1] = SUB41(uVar5,0);
            dVar21 = (double)_o_floor((double)(fVar27 * 255.0) + 0.5);
            uVar5 = (uint)dVar21;
            if ((uVar5 & 0xffffff00) != 0) {
              uVar5 = (uint)(byte)((fVar27 <= 0.0) - 1);
            }
            *pPVar12 = SUB41(uVar5,0);
            dVar21 = (double)_o_floor((double)(fVar26 * 255.0) + 0.5);
            uVar5 = (uint)dVar21;
            if ((uVar5 & 0xffffff00) != 0) {
              uVar5 = (uint)(byte)((fVar26 <= 0.0) - 1);
            }
            pPVar12[-1] = SUB41(uVar5,0);
            dVar21 = (double)_o_floor((double)(fVar25 * 255.0) + 0.5);
            uVar5 = (uint)dVar21;
            if ((uVar5 & 0xffffff00) != 0) {
              uVar5 = (uint)(byte)((fVar25 <= 0.0) - 1);
            }
LAB_180029bdd:
            pPVar12[-2] = SUB41(uVar5,0);
          }
          else {
            if (((iVar3 + -1 <= iVar13) || (iVar14 < 0)) || (iVar4 + -1 <= iVar14)) {
LAB_1800298ec:
              if (((iVar3 <= iVar13) || (iVar14 < -1)) || (iVar4 <= iVar14)) goto LAB_180029b34;
              dVar21 = (double)_o_floor();
              iVar17 = (int)dVar21;
              dVar21 = (double)_o_floor();
              iVar6 = (int)dVar21;
              if (((-1 < iVar6) && (iVar6 < iVar3)) &&
                 ((-1 < iVar17 &&
                  ((iVar17 < iVar4 &&
                   (param_4 + ((ulonglong)(iVar17 * param_6) + (longlong)iVar6) * 0x10 !=
                    (PixelABGR32F *)0x0)))))) {
                if ((iVar13 < 0) || (iVar14 < 0)) {
                  pPVar8 = (PixelABGR32F *)0x0;
                  uVar9 = (ulonglong)(iVar14 * param_6);
                }
                else {
                  uVar9 = (ulonglong)(iVar14 * param_6);
                  pPVar8 = param_4 + ((longlong)iVar13 + uVar9) * 0x10;
                }
                iVar6 = iVar13 + 1;
                if (((iVar6 < 0) || (iVar3 <= iVar6)) || (iVar14 < 0)) {
                  pPVar11 = (PixelABGR32F *)0x0;
                }
                else {
                  pPVar11 = param_4 + ((longlong)iVar6 + uVar9) * 0x10;
                }
                iVar17 = iVar14 + 1;
                if ((iVar13 < 0) || (iVar4 <= iVar17)) {
                  pPVar15 = (PixelABGR32F *)0x0;
                }
                else {
                  pPVar15 = param_4 + ((ulonglong)(iVar17 * param_6) + (longlong)iVar13) * 0x10;
                }
                if (((iVar6 < 0) || (iVar3 <= iVar6)) || (iVar4 <= iVar17)) {
                  pPVar16 = (PixelABGR32F *)0x0;
                }
                else {
                  pPVar16 = param_4 + ((ulonglong)(iVar17 * param_6) + (longlong)iVar6) * 0x10;
                }
                BilinearEdge<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
                          (pPVar8,pPVar11,pPVar15,pPVar16,fVar28 - (float)iVar13,
                           local_1b4 - (float)iVar14,pPVar12 + -2,(PixelABGR32F *)&local_140);
                fVar24 = local_134;
                fVar25 = local_138;
                fVar26 = local_13c;
                fVar27 = local_140;
                goto LAB_180029be0;
              }
              dVar21 = (double)_o_floor((double)(fVar24 * 255.0) + 0.5);
              uVar5 = (uint)dVar21;
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (uint)(byte)((fVar24 <= 0.0) - 1);
              }
              pPVar12[1] = SUB41(uVar5,0);
              dVar21 = (double)_o_floor((double)(fVar27 * 255.0) + 0.5);
              uVar5 = (uint)dVar21;
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (uint)(byte)((fVar27 <= 0.0) - 1);
              }
              *pPVar12 = SUB41(uVar5,0);
              dVar21 = (double)_o_floor((double)(fVar26 * 255.0) + 0.5);
              uVar5 = (uint)dVar21;
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (uint)(byte)((fVar26 <= 0.0) - 1);
              }
              pPVar12[-1] = SUB41(uVar5,0);
              dVar21 = (double)_o_floor((double)(fVar25 * 255.0) + 0.5);
              uVar5 = (uint)dVar21;
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (uint)(byte)((fVar25 <= 0.0) - 1);
              }
              goto LAB_180029bdd;
            }
            fVar22 = fVar28 - (float)iVar13;
            pPVar11 = param_4 + ((ulonglong)(iVar14 * param_6) + (longlong)iVar13) * 0x10;
            fVar23 = local_1b4 - (float)iVar14;
            pPVar8 = pPVar11 + (ulonglong)param_6 * 0x10;
            fVar18 = (*(float *)(pPVar11 + 0x10) - *(float *)pPVar11) * fVar22 + *(float *)pPVar11;
            fVar18 = (((*(float *)(pPVar8 + 0x10) - *(float *)pPVar8) * fVar22 + *(float *)pPVar8) -
                     fVar18) * fVar23 + fVar18;
            fVar19 = (*(float *)(pPVar11 + 0x14) - *(float *)(pPVar11 + 4)) * fVar22 +
                     *(float *)(pPVar11 + 4);
            fVar19 = (((*(float *)(pPVar8 + 0x14) - *(float *)(pPVar8 + 4)) * fVar22 +
                      *(float *)(pPVar8 + 4)) - fVar19) * fVar23 + fVar19;
            fVar20 = (*(float *)(pPVar11 + 0x18) - *(float *)(pPVar11 + 8)) * fVar22 +
                     *(float *)(pPVar11 + 8);
            fVar20 = (((*(float *)(pPVar8 + 0x18) - *(float *)(pPVar8 + 8)) * fVar22 +
                      *(float *)(pPVar8 + 8)) - fVar20) * fVar23 + fVar20;
            dVar21 = (double)_o_floor((double)(fVar18 * 255.0) + 0.5);
            uVar5 = (uint)dVar21;
            if ((uVar5 & 0xffffff00) != 0) {
              uVar5 = (uint)(byte)((fVar18 <= 0.0) - 1);
            }
            *pPVar12 = SUB41(uVar5,0);
            dVar21 = (double)_o_floor((double)(fVar19 * 255.0) + 0.5);
            uVar5 = (uint)dVar21;
            if ((uVar5 & 0xffffff00) != 0) {
              uVar5 = (uint)(byte)((fVar19 <= 0.0) - 1);
            }
            pPVar12[-1] = SUB41(uVar5,0);
            dVar21 = (double)_o_floor((double)(fVar20 * 255.0) + 0.5);
            uVar5 = (uint)dVar21;
            if ((uVar5 & 0xffffff00) != 0) {
              uVar5 = (uint)(byte)((fVar20 <= 0.0) - 1);
            }
            pPVar12[-2] = SUB41(uVar5,0);
            dVar21 = (double)_o_floor(0x406ff00000000000);
            PVar10 = (PixelARGB8)0xff;
            if (((int)dVar21 & 0xffffff00U) == 0) {
              PVar10 = SUB41((int)dVar21,0);
            }
            pPVar12[1] = PVar10;
          }
LAB_180029be0:
          pPVar12 = pPVar12 + 4;
          local_1b4 = local_1b4 + local_124;
          uVar9 = (ulonglong)*(uint *)&param_2->field_0x8;
          local_1a8 = local_1a8 + 1;
          fVar28 = fVar28 + local_128;
        } while (local_1a8 < (int)*(uint *)&param_2->field_0x8);
      }
      local_1a4 = local_1a4 + 1;
      local_188 = local_188 + (ulonglong)param_3 * 4;
    } while (local_1a4 < *(int *)((longlong)&param_2->field_0x8 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,2,0,1,0>
// Address: 180029cb4   Size: 8 bytes
// Mangled: ??$TransformPixels0@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$01$0A@$00$0A@@TransformEffect@ImagingEngine@@AEAAXPEAUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBUPixelABGR32F@1@1IAEBVTransform@1@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,2,0,1,0>(struct
   ImagingEngine::PixelARGB8 * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelABGR32F
   const * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,2,0,1,0>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  TransformPixelsTwoPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
            (this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,0,1,0>
// Address: 180029cc4   Size: 828 bytes
// Mangled: ??$TransformPixels0@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@$0A@$00$0A@@TransformEffect@ImagingEngine@@AEAAXPEAUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBUPixelABGR32F@1@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0,0,1,0>(struct
   ImagingEngine::PixelARGB8 * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelABGR32F
   const * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,0,1,0>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  PixelABGR32F *pPVar8;
  longlong lVar9;
  int iVar10;
  ulonglong uVar11;
  int iVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_178 [32];
  int local_158;
  int local_154;
  int local_150;
  uint local_14c;
  PixelARGB8 *local_148;
  float local_140;
  float fStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  PixelABGR32F *local_128;
  longlong local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  D3DXVECTOR4 local_108 [16];
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  ulonglong local_a8;
  
  local_a8 = __security_cookie ^ (ulonglong)auStack_178;
  local_128 = param_4;
  local_14c = param_6;
  local_148 = param_1;
  Transform::GetInverse(param_7,(Transform *)&local_e8);
  local_ec = 0;
  local_f0 = 0;
  local_f4 = 0;
  local_f8 = 0;
  local_154 = RectT<ImagingEngine::IntegerTypes>::Width(param_5);
  local_150 = RectT<ImagingEngine::IntegerTypes>::Height(param_5);
  iVar1 = *(int *)param_5->pad_0x0;
  iVar2 = *(int *)(param_5->pad_0x0 + 4);
  Transform::PreservesRectangles(param_7);
  local_158 = *(int *)(param_2->pad_0x0 + 4);
  if (local_158 < *(int *)((longlong)&param_2->field_0x8 + 4)) {
    uStack_138 = 0;
    uVar11 = (ulonglong)*(uint *)&param_2->field_0x8;
    lVar9 = (ulonglong)param_3 << 2;
    uStack_134 = 0x3f800000;
    local_120 = lVar9;
    do {
      iVar7 = local_158;
      iVar12 = *(int *)param_2->pad_0x0;
      fStack_13c = (float)local_158 + 0.5;
      local_140 = (float)iVar12 + 0.5;
      local_118 = CONCAT44(fStack_13c,local_140);
      uStack_110 = CONCAT44(uStack_134,uStack_138);
      pfVar6 = (float *)Transform::TransformCoordUndivided((Transform *)&local_e8,local_108);
      iVar4 = local_150;
      iVar3 = local_154;
      local_118 = *(undefined8 *)pfVar6;
      uStack_110 = *(undefined8 *)(pfVar6 + 2);
      fVar14 = *pfVar6 - ((float)iVar1 + 0.5);
      fVar15 = pfVar6[1] - ((float)iVar2 + 0.5);
      if (iVar12 < (int)uVar11) {
        do {
          dVar13 = (double)_o_floor((double)fVar14 + 0.5);
          iVar10 = (int)dVar13;
          dVar13 = (double)_o_floor((double)fVar15 + 0.5);
          iVar7 = (int)dVar13;
          if ((((iVar10 < 0) || (iVar3 <= iVar10)) || (iVar7 < 0)) || (iVar4 <= iVar7)) {
            pPVar8 = (PixelABGR32F *)&local_f8;
          }
          else {
            pPVar8 = local_128 + ((ulonglong)(local_14c * iVar7) + (longlong)iVar10) * 0x10;
          }
          dVar13 = (double)_o_floor((double)(*(float *)(pPVar8 + 0xc) * 255.0) + 0.5);
          uVar5 = (uint)dVar13;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((*(float *)(pPVar8 + 0xc) <= 0.0) - 1);
          }
          param_1[3] = SUB41(uVar5,0);
          dVar13 = (double)_o_floor((double)(*(float *)pPVar8 * 255.0) + 0.5);
          uVar5 = (uint)dVar13;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((*(float *)pPVar8 <= 0.0) - 1);
          }
          param_1[2] = SUB41(uVar5,0);
          dVar13 = (double)_o_floor((double)(*(float *)(pPVar8 + 4) * 255.0) + 0.5);
          uVar5 = (uint)dVar13;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((*(float *)(pPVar8 + 4) <= 0.0) - 1);
          }
          param_1[1] = SUB41(uVar5,0);
          dVar13 = (double)_o_floor((double)(*(float *)(pPVar8 + 8) * 255.0) + 0.5);
          uVar5 = (uint)dVar13;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((*(float *)(pPVar8 + 8) <= 0.0) - 1);
          }
          fVar14 = fVar14 + local_e8;
          fVar15 = fVar15 + local_e4;
          *param_1 = SUB41(uVar5,0);
          iVar12 = iVar12 + 1;
          uVar11 = (ulonglong)*(uint *)&param_2->field_0x8;
          param_1 = param_1 + 4;
        } while (iVar12 < (int)*(uint *)&param_2->field_0x8);
        lVar9 = local_120;
        param_1 = local_148;
        iVar7 = local_158;
      }
      param_1 = param_1 + lVar9;
      local_158 = iVar7 + 1;
      local_148 = param_1;
    } while (local_158 < *(int *)((longlong)&param_2->field_0x8 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels1<ImagingEngine::PixelABGR32F,1,0,1>
// Address: 18002a008   Size: 226 bytes
// Mangled: ??$TransformPixels1@UPixelABGR32F@ImagingEngine@@$00$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@PEBUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IAEBVTransform@1@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels1<struct
   ImagingEngine::PixelABGR32F,1,0,1>(class ImagingEngine::ImageBuffer * __ptr64,struct
   ImagingEngine::PixelABGR32F const * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,class ImagingEngine::Transform const &
   __ptr64,enum API::IImageBuffer::PixelFormat) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::TransformPixels1<ImagingEngine::PixelABGR32F,1,0,1>
          (TransformEffect *this,ImageBuffer *param_1,PixelABGR32F *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,uint param_4,Transform *param_5,
          PixelFormat param_6)

{
  SystemImageWriter *pSVar1;
  SystemImageWriter *local_res8;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  local_res8 = (SystemImageWriter *)0x0;
  ImageBuffer::GetSystemImageWriter(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_res8);
  pSVar1 = local_res8;
  local_18.pad_0x0 = *(undefined1 (*) [8])(param_1->field_0x8 + 0xc);
  local_18.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  if (param_6 == 0) {
    TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,0,1,0>
              ((TransformEffect *)0x0,(PixelARGB8 *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  else if ((param_6 != 2) && (param_6 == 3)) {
    TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,1,0>
              ((TransformEffect *)0x0,(PixelABGR32F *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels1<ImagingEngine::PixelABGR32F,1,0,0>
// Address: 18002a0f0   Size: 226 bytes
// Mangled: ??$TransformPixels1@UPixelABGR32F@ImagingEngine@@$00$0A@$0A@@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@PEBUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IAEBVTransform@1@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels1<struct
   ImagingEngine::PixelABGR32F,1,0,0>(class ImagingEngine::ImageBuffer * __ptr64,struct
   ImagingEngine::PixelABGR32F const * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,class ImagingEngine::Transform const &
   __ptr64,enum API::IImageBuffer::PixelFormat) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::TransformPixels1<ImagingEngine::PixelABGR32F,1,0,0>
          (TransformEffect *this,ImageBuffer *param_1,PixelABGR32F *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,uint param_4,Transform *param_5,
          PixelFormat param_6)

{
  SystemImageWriter *pSVar1;
  SystemImageWriter *local_res8;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  local_res8 = (SystemImageWriter *)0x0;
  ImageBuffer::GetSystemImageWriter(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_res8);
  pSVar1 = local_res8;
  local_18.pad_0x0 = *(undefined1 (*) [8])(param_1->field_0x8 + 0xc);
  local_18.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  if (param_6 == 0) {
    TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,0,0,0>
              ((TransformEffect *)0x0,(PixelARGB8 *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  else if ((param_6 != 2) && (param_6 == 3)) {
    TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,0,0>
              ((TransformEffect *)0x0,(PixelABGR32F *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels1<ImagingEngine::PixelABGR32F,2,0,1>
// Address: 18002a1d8   Size: 240 bytes
// Mangled: ??$TransformPixels1@UPixelABGR32F@ImagingEngine@@$01$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@PEBUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IAEBVTransform@1@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels1<struct
   ImagingEngine::PixelABGR32F,2,0,1>(class ImagingEngine::ImageBuffer * __ptr64,struct
   ImagingEngine::PixelABGR32F const * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,class ImagingEngine::Transform const &
   __ptr64,enum API::IImageBuffer::PixelFormat) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::TransformPixels1<ImagingEngine::PixelABGR32F,2,0,1>
          (TransformEffect *this,ImageBuffer *param_1,PixelABGR32F *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,uint param_4,Transform *param_5,
          PixelFormat param_6)

{
  SystemImageWriter *pSVar1;
  SystemImageWriter *local_res10;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  local_res10 = (SystemImageWriter *)0x0;
  ImageBuffer::GetSystemImageWriter(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_res10);
  pSVar1 = local_res10;
  local_18.pad_0x0 = *(undefined1 (*) [8])(param_1->field_0x8 + 0xc);
  local_18.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  if (param_6 == 0) {
    TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,2,0,1,0>
              (this,(PixelARGB8 *)local_res10->field_0x20,&local_18,
               *(uint *)&local_res10->field_0x18,param_2,param_3,param_4,param_5);
  }
  else if ((param_6 != 2) && (param_6 == 3)) {
    TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,0,1,0>
              (this,(PixelABGR32F *)local_res10->field_0x20,&local_18,
               *(uint *)&local_res10->field_0x18,param_2,param_3,param_4,param_5);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels1<ImagingEngine::PixelABGR32F,0,0,1>
// Address: 18002a2d0   Size: 226 bytes
// Mangled: ??$TransformPixels1@UPixelABGR32F@ImagingEngine@@$0A@$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@PEBUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IAEBVTransform@1@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels1<struct
   ImagingEngine::PixelABGR32F,0,0,1>(class ImagingEngine::ImageBuffer * __ptr64,struct
   ImagingEngine::PixelABGR32F const * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,class ImagingEngine::Transform const &
   __ptr64,enum API::IImageBuffer::PixelFormat) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::TransformPixels1<ImagingEngine::PixelABGR32F,0,0,1>
          (TransformEffect *this,ImageBuffer *param_1,PixelABGR32F *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,uint param_4,Transform *param_5,
          PixelFormat param_6)

{
  SystemImageWriter *pSVar1;
  SystemImageWriter *local_res8;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  local_res8 = (SystemImageWriter *)0x0;
  ImageBuffer::GetSystemImageWriter(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_res8);
  pSVar1 = local_res8;
  local_18.pad_0x0 = *(undefined1 (*) [8])(param_1->field_0x8 + 0xc);
  local_18.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  if (param_6 == 0) {
    TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,0,1,0>
              ((TransformEffect *)0x0,(PixelARGB8 *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  else if ((param_6 != 2) && (param_6 == 3)) {
    TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,0,1,0>
              ((TransformEffect *)0x0,(PixelABGR32F *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels1<ImagingEngine::PixelARGB8,1,0,1>
// Address: 18002a3b8   Size: 226 bytes
// Mangled: ??$TransformPixels1@UPixelARGB8@ImagingEngine@@$00$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@PEBUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IAEBVTransform@1@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels1<struct
   ImagingEngine::PixelARGB8,1,0,1>(class ImagingEngine::ImageBuffer * __ptr64,struct
   ImagingEngine::PixelARGB8 const * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,class ImagingEngine::Transform const &
   __ptr64,enum API::IImageBuffer::PixelFormat) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::TransformPixels1<ImagingEngine::PixelARGB8,1,0,1>
          (TransformEffect *this,ImageBuffer *param_1,PixelARGB8 *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,uint param_4,Transform *param_5,
          PixelFormat param_6)

{
  SystemImageWriter *pSVar1;
  SystemImageWriter *local_res8;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  local_res8 = (SystemImageWriter *)0x0;
  ImageBuffer::GetSystemImageWriter(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_res8);
  pSVar1 = local_res8;
  local_18.pad_0x0 = *(undefined1 (*) [8])(param_1->field_0x8 + 0xc);
  local_18.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  if (param_6 == 0) {
    TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,1,0>
              ((TransformEffect *)0x0,(PixelARGB8 *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  else if ((param_6 != 2) && (param_6 == 3)) {
    TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,1,0>
              ((TransformEffect *)0x0,(PixelABGR32F *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels1<ImagingEngine::PixelARGB8,1,0,0>
// Address: 18002a4a0   Size: 226 bytes
// Mangled: ??$TransformPixels1@UPixelARGB8@ImagingEngine@@$00$0A@$0A@@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@PEBUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IAEBVTransform@1@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels1<struct
   ImagingEngine::PixelARGB8,1,0,0>(class ImagingEngine::ImageBuffer * __ptr64,struct
   ImagingEngine::PixelARGB8 const * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,class ImagingEngine::Transform const &
   __ptr64,enum API::IImageBuffer::PixelFormat) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::TransformPixels1<ImagingEngine::PixelARGB8,1,0,0>
          (TransformEffect *this,ImageBuffer *param_1,PixelARGB8 *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,uint param_4,Transform *param_5,
          PixelFormat param_6)

{
  SystemImageWriter *pSVar1;
  SystemImageWriter *local_res8;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  local_res8 = (SystemImageWriter *)0x0;
  ImageBuffer::GetSystemImageWriter(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_res8);
  pSVar1 = local_res8;
  local_18.pad_0x0 = *(undefined1 (*) [8])(param_1->field_0x8 + 0xc);
  local_18.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  if (param_6 == 0) {
    TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,0,0>
              ((TransformEffect *)0x0,(PixelARGB8 *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  else if ((param_6 != 2) && (param_6 == 3)) {
    TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,0,0>
              ((TransformEffect *)0x0,(PixelABGR32F *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels1<ImagingEngine::PixelARGB8,2,0,1>
// Address: 18002a588   Size: 240 bytes
// Mangled: ??$TransformPixels1@UPixelARGB8@ImagingEngine@@$01$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@PEBUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IAEBVTransform@1@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels1<struct
   ImagingEngine::PixelARGB8,2,0,1>(class ImagingEngine::ImageBuffer * __ptr64,struct
   ImagingEngine::PixelARGB8 const * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,class ImagingEngine::Transform const &
   __ptr64,enum API::IImageBuffer::PixelFormat) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::TransformPixels1<ImagingEngine::PixelARGB8,2,0,1>
          (TransformEffect *this,ImageBuffer *param_1,PixelARGB8 *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,uint param_4,Transform *param_5,
          PixelFormat param_6)

{
  SystemImageWriter *pSVar1;
  SystemImageWriter *local_res10;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  local_res10 = (SystemImageWriter *)0x0;
  ImageBuffer::GetSystemImageWriter(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_res10);
  pSVar1 = local_res10;
  local_18.pad_0x0 = *(undefined1 (*) [8])(param_1->field_0x8 + 0xc);
  local_18.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  if (param_6 == 0) {
    TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,0,1,0>
              (this,(PixelARGB8 *)local_res10->field_0x20,&local_18,
               *(uint *)&local_res10->field_0x18,param_2,param_3,param_4,param_5);
  }
  else if ((param_6 != 2) && (param_6 == 3)) {
    TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,0,1,0>
              (this,(PixelABGR32F *)local_res10->field_0x20,&local_18,
               *(uint *)&local_res10->field_0x18,param_2,param_3,param_4,param_5);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels1<ImagingEngine::PixelARGB8,0,0,1>
// Address: 18002a680   Size: 226 bytes
// Mangled: ??$TransformPixels1@UPixelARGB8@ImagingEngine@@$0A@$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@PEBUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IAEBVTransform@1@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels1<struct
   ImagingEngine::PixelARGB8,0,0,1>(class ImagingEngine::ImageBuffer * __ptr64,struct
   ImagingEngine::PixelARGB8 const * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,class ImagingEngine::Transform const &
   __ptr64,enum API::IImageBuffer::PixelFormat) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::TransformPixels1<ImagingEngine::PixelARGB8,0,0,1>
          (TransformEffect *this,ImageBuffer *param_1,PixelARGB8 *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,uint param_4,Transform *param_5,
          PixelFormat param_6)

{
  SystemImageWriter *pSVar1;
  SystemImageWriter *local_res8;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  local_res8 = (SystemImageWriter *)0x0;
  ImageBuffer::GetSystemImageWriter(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_res8);
  pSVar1 = local_res8;
  local_18.pad_0x0 = *(undefined1 (*) [8])(param_1->field_0x8 + 0xc);
  local_18.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  if (param_6 == 0) {
    TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,0,1,0>
              ((TransformEffect *)0x0,(PixelARGB8 *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  else if ((param_6 != 2) && (param_6 == 3)) {
    TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,0,1,0>
              ((TransformEffect *)0x0,(PixelABGR32F *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_2,param_3,param_4,param_5);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels2<1,0,1>
// Address: 18002a768   Size: 203 bytes
// Mangled: ??$TransformPixels2@$00$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@0AEBVTransform@1@W4PixelFormat@IImageBuffer@API@@2@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels2<1,0,1>(class
   ImagingEngine::ImageBuffer * __ptr64,class ImagingEngine::ImageBuffer * __ptr64,class
   ImagingEngine::Transform const & __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::IImageBuffer::PixelFormat) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::TransformPixels2<1,0,1>
          (TransformEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,Transform *param_3,
          PixelFormat param_4,PixelFormat param_5)

{
  SystemImageReader *pSVar1;
  SystemImageReader *local_res8;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  local_res8 = (SystemImageReader *)0x0;
  ImageBuffer::GetSystemImageReader(param_2,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_res8);
  pSVar1 = local_res8;
  local_18.pad_0x0 = *(undefined1 (*) [8])(param_2->field_0x8 + 0xc);
  local_18.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
  if (param_5 == 0) {
    TransformPixels1<ImagingEngine::PixelARGB8,1,0,1>
              ((TransformEffect *)0x0,param_1,(PixelARGB8 *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_3,param_4);
  }
  else if ((param_5 != 2) && (param_5 == 3)) {
    TransformPixels1<ImagingEngine::PixelABGR32F,1,0,1>
              ((TransformEffect *)0x0,param_1,(PixelABGR32F *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_3,param_4);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels2<1,0,0>
// Address: 18002a83c   Size: 203 bytes
// Mangled: ??$TransformPixels2@$00$0A@$0A@@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@0AEBVTransform@1@W4PixelFormat@IImageBuffer@API@@2@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels2<1,0,0>(class
   ImagingEngine::ImageBuffer * __ptr64,class ImagingEngine::ImageBuffer * __ptr64,class
   ImagingEngine::Transform const & __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::IImageBuffer::PixelFormat) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::TransformPixels2<1,0,0>
          (TransformEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,Transform *param_3,
          PixelFormat param_4,PixelFormat param_5)

{
  SystemImageReader *pSVar1;
  SystemImageReader *local_res8;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  local_res8 = (SystemImageReader *)0x0;
  ImageBuffer::GetSystemImageReader(param_2,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_res8);
  pSVar1 = local_res8;
  local_18.pad_0x0 = *(undefined1 (*) [8])(param_2->field_0x8 + 0xc);
  local_18.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
  if (param_5 == 0) {
    TransformPixels1<ImagingEngine::PixelARGB8,1,0,0>
              ((TransformEffect *)0x0,param_1,(PixelARGB8 *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_3,param_4);
  }
  else if ((param_5 != 2) && (param_5 == 3)) {
    TransformPixels1<ImagingEngine::PixelABGR32F,1,0,0>
              ((TransformEffect *)0x0,param_1,(PixelABGR32F *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_3,param_4);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels2<2,0,1>
// Address: 18002a910   Size: 217 bytes
// Mangled: ??$TransformPixels2@$01$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@0AEBVTransform@1@W4PixelFormat@IImageBuffer@API@@2@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels2<2,0,1>(class
   ImagingEngine::ImageBuffer * __ptr64,class ImagingEngine::ImageBuffer * __ptr64,class
   ImagingEngine::Transform const & __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::IImageBuffer::PixelFormat) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::TransformPixels2<2,0,1>
          (TransformEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,Transform *param_3,
          PixelFormat param_4,PixelFormat param_5)

{
  SystemImageReader *pSVar1;
  SystemImageReader *local_res18;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  local_res18 = (SystemImageReader *)0x0;
  ImageBuffer::GetSystemImageReader(param_2,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_res18);
  pSVar1 = local_res18;
  local_18.pad_0x0 = *(undefined1 (*) [8])(param_2->field_0x8 + 0xc);
  local_18.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
  if (param_5 == 0) {
    TransformPixels1<ImagingEngine::PixelARGB8,2,0,1>
              (this,param_1,(PixelARGB8 *)local_res18->field_0x20,&local_18,
               *(uint *)&local_res18->field_0x18,param_3,param_4);
  }
  else if ((param_5 != 2) && (param_5 == 3)) {
    TransformPixels1<ImagingEngine::PixelABGR32F,2,0,1>
              (this,param_1,(PixelABGR32F *)local_res18->field_0x20,&local_18,
               *(uint *)&local_res18->field_0x18,param_3,param_4);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels2<0,0,1>
// Address: 18002a9f0   Size: 203 bytes
// Mangled: ??$TransformPixels2@$0A@$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@0AEBVTransform@1@W4PixelFormat@IImageBuffer@API@@2@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixels2<0,0,1>(class
   ImagingEngine::ImageBuffer * __ptr64,class ImagingEngine::ImageBuffer * __ptr64,class
   ImagingEngine::Transform const & __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::IImageBuffer::PixelFormat) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::TransformPixels2<0,0,1>
          (TransformEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,Transform *param_3,
          PixelFormat param_4,PixelFormat param_5)

{
  SystemImageReader *pSVar1;
  SystemImageReader *local_res8;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  local_res8 = (SystemImageReader *)0x0;
  ImageBuffer::GetSystemImageReader(param_2,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_res8);
  pSVar1 = local_res8;
  local_18.pad_0x0 = *(undefined1 (*) [8])(param_2->field_0x8 + 0xc);
  local_18.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
  if (param_5 == 0) {
    TransformPixels1<ImagingEngine::PixelARGB8,0,0,1>
              ((TransformEffect *)0x0,param_1,(PixelARGB8 *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_3,param_4);
  }
  else if ((param_5 != 2) && (param_5 == 3)) {
    TransformPixels1<ImagingEngine::PixelABGR32F,0,0,1>
              ((TransformEffect *)0x0,param_1,(PixelABGR32F *)local_res8->field_0x20,&local_18,
               *(uint *)&local_res8->field_0x18,param_3,param_4);
  }
  (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixelsPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
// Address: 18002aac4   Size: 1140 bytes
// Mangled: ??$TransformPixelsPass@UPixelABGR32F@ImagingEngine@@U12@$0A@$00@TransformEffect@ImagingEngine@@AEBAXPEAUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBU21@1IAEBVTransform@1@_N44@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixelsPass<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0,1>(struct
   ImagingEngine::PixelABGR32F * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelABGR32F
   const * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64,bool,bool,bool)const __ptr64
    */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixelsPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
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
  undefined1 auStackY_1c8 [32];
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
      param_5 = (RectT<ImagingEngine::IntegerTypes> *)(param_5->pad_0x0 + 4);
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
      param_5 = (RectT<ImagingEngine::IntegerTypes> *)(param_5->pad_0x0 + 4);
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
    local_110 = this;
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
      BicubicProcessLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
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
// ImagingEngine::TransformEffect::TransformPixelsPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
// Address: 18002af40   Size: 963 bytes
// Mangled: ??$TransformPixelsPass@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$00@TransformEffect@ImagingEngine@@AEBAXPEAUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBUPixelARGB8@1@1IAEBVTransform@1@_N44@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixelsPass<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0,1>(struct
   ImagingEngine::PixelABGR32F * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelARGB8 const
   * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64,bool,bool,bool)const __ptr64
    */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixelsPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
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
      param_5 = (RectT<ImagingEngine::IntegerTypes> *)(param_5->pad_0x0 + 4);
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
      param_5 = (RectT<ImagingEngine::IntegerTypes> *)(param_5->pad_0x0 + 4);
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
      param_7._0_4_ = 0;
      fVar9 = fVar10 * fVar9 + local_ec;
      ComputeExtent(this,iVar4,local_f4,iVar8,_param_8,_param_10,pTVar1,true,param_9,bVar2,&local_f8
                    ,(int *)&param_7);
      BicubicProcessLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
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
// ImagingEngine::TransformEffect::TransformPixelsPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
// Address: 18002b30c   Size: 1295 bytes
// Mangled: ??$TransformPixelsPass@UPixelARGB8@ImagingEngine@@U12@$0A@$00@TransformEffect@ImagingEngine@@AEBAXPEAUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBU21@1IAEBVTransform@1@_N44@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixelsPass<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0,1>(struct ImagingEngine::PixelARGB8
   * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,struct ImagingEngine::PixelARGB8 const * __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,class
   ImagingEngine::Transform const & __ptr64,bool,bool,bool)const __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixelsPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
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
    param_7._0_4_ = *(int *)&param_2->field_0x8;
    iVar6 = *(int *)((longlong)&param_2->field_0x8 + 4);
    iVar4 = *(int *)(param_2->pad_0x0 + 4);
    if ((param_8) && (param_10)) {
      iVar8 = *(int *)((longlong)&param_5->field_0x8 + 4);
      param_5 = (RectT<ImagingEngine::IntegerTypes> *)(param_5->pad_0x0 + 4);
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
    param_7._0_4_ = *(int *)((longlong)&param_2->field_0x8 + 4);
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
      param_5 = (RectT<ImagingEngine::IntegerTypes> *)(param_5->pad_0x0 + 4);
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
      ComputeExtent(this,iVar4,local_104,iVar8,_param_8,(int)param_7,pTVar1,param_10,param_9,bVar2,
                    &local_110,&local_114);
      BicubicProcessLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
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
// ImagingEngine::TransformEffect::TransformPixelsPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
// Address: 18002b824   Size: 870 bytes
// Mangled: ??$TransformPixelsPass@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@$00@TransformEffect@ImagingEngine@@AEBAXPEAUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBUPixelABGR32F@1@1IAEBVTransform@1@_N44@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixelsPass<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0,1>(struct
   ImagingEngine::PixelARGB8 * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelABGR32F
   const * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64,bool,bool,bool)const __ptr64
    */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixelsPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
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
  undefined1 auStackY_1b8 [32];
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
      param_5 = (RectT<ImagingEngine::IntegerTypes> *)(param_5->pad_0x0 + 4);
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
      param_5 = (RectT<ImagingEngine::IntegerTypes> *)(param_5->pad_0x0 + 4);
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
    local_100 = this;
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
      BicubicProcessLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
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
// ImagingEngine::TransformEffect::TransformPixelsTwoPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
// Address: 18002bb94   Size: 494 bytes
// Mangled: ??$TransformPixelsTwoPass@UPixelABGR32F@ImagingEngine@@U12@$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBU21@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixelsTwoPass<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0,1>(struct
   ImagingEngine::PixelABGR32F * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelABGR32F
   const * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixelsTwoPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  bool bVar3;
  uint uVar4;
  Quadrilateral *pQVar5;
  ulonglong uVar6;
  __uint64 _Var7;
  PixelABGR32F *pPVar8;
  PixelABGR32F *pPVar9;
  bool bVar10;
  undefined1 auStackY_108 [32];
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
  AvoidBottleneck(param_7,(RectT<ImagingEngine::IntegerTypes> *)param_1,local_a7,&local_a8);
  Quadrilateral::Quadrilateral(&local_68,param_5);
  pQVar5 = Transform::TransformQuadrilateral(param_7,&local_88,&local_68);
  bVar3 = local_a7[0];
  uVar2 = pQVar5->field_0x8;
  this->field_0x70 = *(undefined8 *)pQVar5->pad_0x0;
  this->field_0x78 = uVar2;
  uVar2 = pQVar5->field_0x18;
  this->field_0x80 = pQVar5->field_0x10;
  this->field_0x88 = uVar2;
  if (local_a8 == false) {
    if (local_a7[0] == false) {
      local_88.pad_0x0._0_4_ = *(undefined4 *)param_5->pad_0x0;
      local_88.field_0x8._0_4_ = *(undefined4 *)&param_5->field_0x8;
    }
    else {
      local_88.pad_0x0._0_4_ = *(undefined4 *)(param_5->pad_0x0 + 4);
      local_88.field_0x8._0_4_ = *(undefined4 *)((longlong)&param_5->field_0x8 + 4);
    }
    local_88.pad_0x0._4_4_ = *(undefined4 *)(param_2->pad_0x0 + 4);
    local_88.field_0x8._4_4_ = *(undefined4 *)((longlong)&param_2->field_0x8 + 4);
  }
  else {
    local_88.pad_0x0._0_4_ = *(undefined4 *)param_2->pad_0x0;
    local_88.field_0x8._0_4_ = *(undefined4 *)&param_2->field_0x8;
    if (local_a7[0] == false) {
      local_88.pad_0x0._4_4_ = *(undefined4 *)(param_5->pad_0x0 + 4);
      local_88.field_0x8._4_4_ = *(undefined4 *)((longlong)&param_5->field_0x8 + 4);
    }
    else {
      local_88.pad_0x0._4_4_ = *(undefined4 *)param_5->pad_0x0;
      local_88.field_0x8._4_4_ = *(undefined4 *)&param_5->field_0x8;
    }
  }
  local_a0 = (PixelABGR32F *)0x0;
  uVar6 = RectT<ImagingEngine::IntegerTypes>::GetArea
                    ((RectT<ImagingEngine::IntegerTypes> *)&local_88);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar6;
  _Var7 = SUB168(ZEXT816(0x10) * auVar1,0);
  if (SUB168(ZEXT816(0x10) * auVar1,8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  pPVar8 = BasePrivate::New(_Var7,true);
  pPVar9 = (PixelABGR32F *)0x0;
  if (pPVar8 != (PixelABGR32F *)0x0) {
    pPVar9 = pPVar8;
  }
  local_a0 = pPVar9;
  uVar4 = RectT<ImagingEngine::IntegerTypes>::Width((RectT<ImagingEngine::IntegerTypes> *)&local_88)
  ;
  TransformPixelsPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
            (this,pPVar9,(RectT<ImagingEngine::IntegerTypes> *)&local_88,uVar4,local_98,param_5,
             param_6,param_7,bVar3,local_a8,true);
  bVar10 = local_a8 == false;
  uVar4 = RectT<ImagingEngine::IntegerTypes>::Width((RectT<ImagingEngine::IntegerTypes> *)&local_88)
  ;
  TransformPixelsPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
            (this,local_90,param_2,local_a4,pPVar9,(RectT<ImagingEngine::IntegerTypes> *)&local_88,
             uVar4,param_7,bVar3,bVar10,false);
  if (pPVar9 != (PixelABGR32F *)0x0) {
    BasePrivate::Delete(pPVar9);
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixelsTwoPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
// Address: 18002bd8c   Size: 489 bytes
// Mangled: ??$TransformPixelsTwoPass@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBUPixelARGB8@1@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixelsTwoPass<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0,1>(struct
   ImagingEngine::PixelABGR32F * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelARGB8 const
   * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixelsTwoPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  bool bVar3;
  uint uVar4;
  Quadrilateral *pQVar5;
  ulonglong uVar6;
  __uint64 _Var7;
  PixelABGR32F *pPVar8;
  PixelABGR32F *pPVar9;
  bool bVar10;
  undefined1 auStackY_108 [32];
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
  AvoidBottleneck(param_7,(RectT<ImagingEngine::IntegerTypes> *)param_1,local_a7,&local_a8);
  Quadrilateral::Quadrilateral(&local_68,param_5);
  pQVar5 = Transform::TransformQuadrilateral(param_7,&local_88,&local_68);
  bVar3 = local_a7[0];
  uVar2 = pQVar5->field_0x8;
  this->field_0x70 = *(undefined8 *)pQVar5->pad_0x0;
  this->field_0x78 = uVar2;
  uVar2 = pQVar5->field_0x18;
  this->field_0x80 = pQVar5->field_0x10;
  this->field_0x88 = uVar2;
  if (local_a8 == false) {
    if (local_a7[0] == false) {
      local_88.pad_0x0._0_4_ = *(undefined4 *)param_5->pad_0x0;
      local_88.field_0x8._0_4_ = *(undefined4 *)&param_5->field_0x8;
    }
    else {
      local_88.pad_0x0._0_4_ = *(undefined4 *)(param_5->pad_0x0 + 4);
      local_88.field_0x8._0_4_ = *(undefined4 *)((longlong)&param_5->field_0x8 + 4);
    }
    local_88.pad_0x0._4_4_ = *(undefined4 *)(param_2->pad_0x0 + 4);
    local_88.field_0x8._4_4_ = *(undefined4 *)((longlong)&param_2->field_0x8 + 4);
  }
  else {
    local_88.pad_0x0._0_4_ = *(undefined4 *)param_2->pad_0x0;
    local_88.field_0x8._0_4_ = *(undefined4 *)&param_2->field_0x8;
    if (local_a7[0] == false) {
      local_88.pad_0x0._4_4_ = *(undefined4 *)(param_5->pad_0x0 + 4);
      local_88.field_0x8._4_4_ = *(undefined4 *)((longlong)&param_5->field_0x8 + 4);
    }
    else {
      local_88.pad_0x0._4_4_ = *(undefined4 *)param_5->pad_0x0;
      local_88.field_0x8._4_4_ = *(undefined4 *)&param_5->field_0x8;
    }
  }
  local_a0 = (PixelABGR32F *)0x0;
  uVar6 = RectT<ImagingEngine::IntegerTypes>::GetArea
                    ((RectT<ImagingEngine::IntegerTypes> *)&local_88);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar6;
  _Var7 = SUB168(ZEXT816(0x10) * auVar1,0);
  if (SUB168(ZEXT816(0x10) * auVar1,8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  pPVar8 = BasePrivate::New(_Var7,true);
  pPVar9 = (PixelABGR32F *)0x0;
  if (pPVar8 != (PixelABGR32F *)0x0) {
    pPVar9 = pPVar8;
  }
  local_a0 = pPVar9;
  uVar4 = RectT<ImagingEngine::IntegerTypes>::Width((RectT<ImagingEngine::IntegerTypes> *)&local_88)
  ;
  TransformPixelsPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
            (this,pPVar9,(RectT<ImagingEngine::IntegerTypes> *)&local_88,uVar4,local_98,param_5,
             param_6,param_7,bVar3,local_a8,(bool)in_stack_ffffffffffffff48);
  bVar10 = local_a8 == false;
  uVar4 = RectT<ImagingEngine::IntegerTypes>::Width((RectT<ImagingEngine::IntegerTypes> *)&local_88)
  ;
  TransformPixelsPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
            (this,local_90,param_2,local_a4,pPVar9,(RectT<ImagingEngine::IntegerTypes> *)&local_88,
             uVar4,param_7,bVar3,bVar10,false);
  if (pPVar9 != (PixelABGR32F *)0x0) {
    BasePrivate::Delete(pPVar9);
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixelsTwoPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
// Address: 18002bf7c   Size: 494 bytes
// Mangled: ??$TransformPixelsTwoPass@UPixelARGB8@ImagingEngine@@U12@$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBU21@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixelsTwoPass<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0,1>(struct ImagingEngine::PixelARGB8
   * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,struct ImagingEngine::PixelARGB8 const * __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,class
   ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixelsTwoPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  bool bVar3;
  uint uVar4;
  Quadrilateral *pQVar5;
  ulonglong uVar6;
  __uint64 _Var7;
  PixelARGB8 *pPVar8;
  PixelARGB8 *pPVar9;
  bool bVar10;
  undefined1 auStackY_108 [32];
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
  AvoidBottleneck(param_7,(RectT<ImagingEngine::IntegerTypes> *)param_1,local_a7,&local_a8);
  Quadrilateral::Quadrilateral(&local_68,param_5);
  pQVar5 = Transform::TransformQuadrilateral(param_7,&local_88,&local_68);
  bVar3 = local_a7[0];
  uVar2 = pQVar5->field_0x8;
  this->field_0x70 = *(undefined8 *)pQVar5->pad_0x0;
  this->field_0x78 = uVar2;
  uVar2 = pQVar5->field_0x18;
  this->field_0x80 = pQVar5->field_0x10;
  this->field_0x88 = uVar2;
  if (local_a8 == false) {
    if (local_a7[0] == false) {
      local_88.pad_0x0._0_4_ = *(undefined4 *)param_5->pad_0x0;
      local_88.field_0x8._0_4_ = *(undefined4 *)&param_5->field_0x8;
    }
    else {
      local_88.pad_0x0._0_4_ = *(undefined4 *)(param_5->pad_0x0 + 4);
      local_88.field_0x8._0_4_ = *(undefined4 *)((longlong)&param_5->field_0x8 + 4);
    }
    local_88.pad_0x0._4_4_ = *(undefined4 *)(param_2->pad_0x0 + 4);
    local_88.field_0x8._4_4_ = *(undefined4 *)((longlong)&param_2->field_0x8 + 4);
  }
  else {
    local_88.pad_0x0._0_4_ = *(undefined4 *)param_2->pad_0x0;
    local_88.field_0x8._0_4_ = *(undefined4 *)&param_2->field_0x8;
    if (local_a7[0] == false) {
      local_88.pad_0x0._4_4_ = *(undefined4 *)(param_5->pad_0x0 + 4);
      local_88.field_0x8._4_4_ = *(undefined4 *)((longlong)&param_5->field_0x8 + 4);
    }
    else {
      local_88.pad_0x0._4_4_ = *(undefined4 *)param_5->pad_0x0;
      local_88.field_0x8._4_4_ = *(undefined4 *)&param_5->field_0x8;
    }
  }
  local_a0 = (PixelARGB8 *)0x0;
  uVar6 = RectT<ImagingEngine::IntegerTypes>::GetArea
                    ((RectT<ImagingEngine::IntegerTypes> *)&local_88);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar6;
  _Var7 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  pPVar8 = BasePrivate::New(_Var7,true);
  pPVar9 = (PixelARGB8 *)0x0;
  if (pPVar8 != (PixelARGB8 *)0x0) {
    pPVar9 = pPVar8;
  }
  local_a0 = pPVar9;
  uVar4 = RectT<ImagingEngine::IntegerTypes>::Width((RectT<ImagingEngine::IntegerTypes> *)&local_88)
  ;
  TransformPixelsPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
            (this,pPVar9,(RectT<ImagingEngine::IntegerTypes> *)&local_88,uVar4,local_98,param_5,
             param_6,param_7,bVar3,local_a8,true);
  bVar10 = local_a8 == false;
  uVar4 = RectT<ImagingEngine::IntegerTypes>::Width((RectT<ImagingEngine::IntegerTypes> *)&local_88)
  ;
  TransformPixelsPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
            (this,local_90,param_2,local_a4,pPVar9,(RectT<ImagingEngine::IntegerTypes> *)&local_88,
             uVar4,param_7,bVar3,bVar10,false);
  if (pPVar9 != (PixelARGB8 *)0x0) {
    BasePrivate::Delete(pPVar9);
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixelsTwoPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
// Address: 18002c174   Size: 489 bytes
// Mangled: ??$TransformPixelsTwoPass@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@$00@TransformEffect@ImagingEngine@@AEAAXPEAUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPEBUPixelABGR32F@1@1IAEBVTransform@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::TransformEffect::TransformPixelsTwoPass<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0,1>(struct
   ImagingEngine::PixelARGB8 * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,unsigned int,struct ImagingEngine::PixelABGR32F
   const * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,unsigned int,class ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixelsTwoPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  bool bVar3;
  uint uVar4;
  Quadrilateral *pQVar5;
  ulonglong uVar6;
  __uint64 _Var7;
  PixelARGB8 *pPVar8;
  PixelARGB8 *pPVar9;
  bool bVar10;
  undefined1 auStackY_108 [32];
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
  AvoidBottleneck(param_7,(RectT<ImagingEngine::IntegerTypes> *)param_1,local_a7,&local_a8);
  Quadrilateral::Quadrilateral(&local_68,param_5);
  pQVar5 = Transform::TransformQuadrilateral(param_7,&local_88,&local_68);
  bVar3 = local_a7[0];
  uVar2 = pQVar5->field_0x8;
  this->field_0x70 = *(undefined8 *)pQVar5->pad_0x0;
  this->field_0x78 = uVar2;
  uVar2 = pQVar5->field_0x18;
  this->field_0x80 = pQVar5->field_0x10;
  this->field_0x88 = uVar2;
  if (local_a8 == false) {
    if (local_a7[0] == false) {
      local_88.pad_0x0._0_4_ = *(undefined4 *)param_5->pad_0x0;
      local_88.field_0x8._0_4_ = *(undefined4 *)&param_5->field_0x8;
    }
    else {
      local_88.pad_0x0._0_4_ = *(undefined4 *)(param_5->pad_0x0 + 4);
      local_88.field_0x8._0_4_ = *(undefined4 *)((longlong)&param_5->field_0x8 + 4);
    }
    local_88.pad_0x0._4_4_ = *(undefined4 *)(param_2->pad_0x0 + 4);
    local_88.field_0x8._4_4_ = *(undefined4 *)((longlong)&param_2->field_0x8 + 4);
  }
  else {
    local_88.pad_0x0._0_4_ = *(undefined4 *)param_2->pad_0x0;
    local_88.field_0x8._0_4_ = *(undefined4 *)&param_2->field_0x8;
    if (local_a7[0] == false) {
      local_88.pad_0x0._4_4_ = *(undefined4 *)(param_5->pad_0x0 + 4);
      local_88.field_0x8._4_4_ = *(undefined4 *)((longlong)&param_5->field_0x8 + 4);
    }
    else {
      local_88.pad_0x0._4_4_ = *(undefined4 *)param_5->pad_0x0;
      local_88.field_0x8._4_4_ = *(undefined4 *)&param_5->field_0x8;
    }
  }
  local_a0 = (PixelARGB8 *)0x0;
  uVar6 = RectT<ImagingEngine::IntegerTypes>::GetArea
                    ((RectT<ImagingEngine::IntegerTypes> *)&local_88);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar6;
  _Var7 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  pPVar8 = BasePrivate::New(_Var7,true);
  pPVar9 = (PixelARGB8 *)0x0;
  if (pPVar8 != (PixelARGB8 *)0x0) {
    pPVar9 = pPVar8;
  }
  local_a0 = pPVar9;
  uVar4 = RectT<ImagingEngine::IntegerTypes>::Width((RectT<ImagingEngine::IntegerTypes> *)&local_88)
  ;
  TransformPixelsPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
            (this,pPVar9,(RectT<ImagingEngine::IntegerTypes> *)&local_88,uVar4,local_98,param_5,
             param_6,param_7,bVar3,local_a8,(bool)in_stack_ffffffffffffff48);
  bVar10 = local_a8 == false;
  uVar4 = RectT<ImagingEngine::IntegerTypes>::Width((RectT<ImagingEngine::IntegerTypes> *)&local_88)
  ;
  TransformPixelsPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
            (this,local_90,param_2,local_a4,pPVar9,(RectT<ImagingEngine::IntegerTypes> *)&local_88,
             uVar4,param_7,bVar3,bVar10,false);
  if (pPVar9 != (PixelARGB8 *)0x0) {
    BasePrivate::Delete(pPVar9);
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformEffect
// Address: 18002c3f0   Size: 144 bytes
// Mangled: ??0TransformEffect@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine::TransformEffect::TransformEffect(void) __ptr64 */

TransformEffect * __thiscall ImagingEngine::TransformEffect::TransformEffect(TransformEffect *this)

{
  undefined8 *this_00;
  
  *(undefined4 *)&this->field_0x8 = 0;
  this->field_0x10 = 0;
  this->vftable = (TransformEffect_vtbl *)&_vftable_;
  this_00 = &this->field_0x18;
  Transform::Transform((Transform *)this_00);
  *(undefined4 *)&this->field_0x58 = 0xff;
  *(undefined4 *)((longlong)&this->field_0x58 + 4) = 0;
  this->field_0x60 = 0;
  *(undefined4 *)((longlong)&this->field_0x68 + 4) = 1;
  _vector_constructor_iterator_(&this->field_0x70,8,4,PixelABGR16::PixelABGR16);
  *(undefined4 *)&this->field_0x8 = 1;
  memset(this_00,0,0x40);
  *(undefined4 *)((longlong)&this->field_0x50 + 4) = 0x3f800000;
  *(undefined4 *)&this->field_0x40 = 0x3f800000;
  *(undefined4 *)((longlong)&this->field_0x28 + 4) = 0x3f800000;
  *(undefined4 *)this_00 = 0x3f800000;
  return this;
}

// ==========================================================================
// ImagingEngine::TransformEffect::~TransformEffect
// Address: 18002c4f0   Size: 61 bytes
// Mangled: ??1TransformEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::TransformEffect::~TransformEffect(void) __ptr64 */

void __thiscall ImagingEngine::TransformEffect::~TransformEffect(TransformEffect *this)

{
  this->vftable = (TransformEffect_vtbl *)&_vftable_;
  if ((longlong *)this->field_0x60 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x60 + 0x10))();
    this->field_0x60 = 0;
  }
  this->vftable = (TransformEffect_vtbl *)&Effect::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::`scalar_deleting_destructor'
// Address: 18002ca60   Size: 52 bytes
// Mangled: ??_GTransformEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::TransformEffect::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::TransformEffect::_scalar_deleting_destructor_(TransformEffect *this,uint param_1)

{
  ~TransformEffect(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x90);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::TransformEffect::AvoidBottleneck
// Address: 18002caf8   Size: 1174 bytes
// Mangled: ?AvoidBottleneck@TransformEffect@ImagingEngine@@CAXAEBVTransform@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEA_N2@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine::TransformEffect::AvoidBottleneck(class
   ImagingEngine::Transform const & __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,bool * __ptr64,bool * __ptr64) */

void __cdecl
ImagingEngine::TransformEffect::AvoidBottleneck
          (Transform *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,bool *param_3,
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
// ImagingEngine::TransformEffect::Clone
// Address: 18002cfa0   Size: 39 bytes
// Mangled: ?Clone@TransformEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::TransformEffect::Clone(struct
   ImagingEngine::IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine::TransformEffect::Clone(TransformEffect *this,IEffectNative **param_1)

{
  TransformEffect *local_res10 [3];
  
  local_res10[0] = (TransformEffect *)0x0;
  Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::ComputeExtent
// Address: 18002cfd0   Size: 913 bytes
// Mangled: ?ComputeExtent@TransformEffect@ImagingEngine@@AEBAXHHHHHAEBVTransform@2@_N11PEAH2@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::TransformEffect::ComputeExtent(int,int,int,int,int,class
   ImagingEngine::Transform const & __ptr64,bool,bool,bool,int * __ptr64,int * __ptr64)const __ptr64
    */

void __thiscall
ImagingEngine::TransformEffect::ComputeExtent
          (TransformEffect *this,int param_1,int param_2,int param_3,int param_4,int param_5,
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
    fVar15 = *(float *)((longlong)&this->field_0x70 + 4);
    fVar12 = *(float *)((longlong)&this->field_0x88 + 4);
    _param_7 = 2.1474836e+09;
    local_res10[0] = -2.1474836e+09;
    if (param_8) {
      fVar8 = *(float *)&this->field_0x70;
      fVar14 = fVar15;
      fVar11 = *(float *)&this->field_0x88;
      fVar7 = fVar12;
    }
    else {
      fVar7 = *(float *)&this->field_0x88;
      fVar14 = *(float *)&this->field_0x70;
      fVar8 = fVar15;
      fVar11 = fVar12;
    }
    cVar2 = param_8;
    UpdateLimitsH(fVar11,fVar7,fVar8,fVar14,fVar13,(float *)&param_7,local_res10);
    fVar14 = *(float *)((longlong)&this->field_0x78 + 4);
    fVar7 = *(float *)((longlong)&this->field_0x80 + 4);
    if (cVar2 == '\0') {
      fVar8 = *(float *)&this->field_0x80;
      fVar11 = *(float *)&this->field_0x78;
      fVar9 = fVar14;
      fVar10 = fVar7;
    }
    else {
      fVar9 = *(float *)&this->field_0x78;
      fVar11 = fVar14;
      fVar10 = *(float *)&this->field_0x80;
      fVar8 = fVar7;
    }
    UpdateLimitsH(fVar10,fVar8,fVar9,fVar11,fVar13,(float *)&param_7,local_res10);
    if (cVar2 == '\0') {
      fVar11 = *(float *)&this->field_0x88;
      fVar8 = *(float *)&this->field_0x80;
      fVar10 = fVar7;
    }
    else {
      fVar10 = *(float *)&this->field_0x80;
      fVar11 = fVar12;
      fVar8 = fVar7;
      fVar12 = *(float *)&this->field_0x88;
    }
    UpdateLimitsH(fVar12,fVar11,fVar10,fVar8,fVar13,(float *)&param_7,local_res10);
    if (cVar2 == '\0') {
      fVar12 = *(float *)&this->field_0x70;
      fVar7 = *(float *)&this->field_0x78;
      fVar11 = fVar14;
    }
    else {
      fVar11 = *(float *)&this->field_0x78;
      fVar12 = fVar15;
      fVar7 = fVar14;
      fVar15 = *(float *)&this->field_0x70;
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
// ImagingEngine::TransformEffect::CopyParameters
// Address: 18002d370   Size: 148 bytes
// Mangled: ?CopyParameters@TransformEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::TransformEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::CopyParameters(TransformEffect *this,IEffectNative *param_1)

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
  this->field_0x18 = *(undefined8 *)(param_1 + 0x18);
  this->field_0x20 = uVar6;
  uVar6 = *(undefined8 *)(param_1 + 0x30);
  this->field_0x28 = *(undefined8 *)(param_1 + 0x28);
  this->field_0x30 = uVar6;
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  uVar3 = *(undefined4 *)(param_1 + 0x3c);
  uVar4 = *(undefined4 *)(param_1 + 0x40);
  uVar5 = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)&this->field_0x38 = uVar2;
  *(undefined4 *)((longlong)&this->field_0x38 + 4) = uVar3;
  *(undefined4 *)&this->field_0x40 = uVar4;
  *(undefined4 *)((longlong)&this->field_0x40 + 4) = uVar5;
  uVar3 = *(undefined4 *)(param_1 + 0x4c);
  uVar4 = *(undefined4 *)(param_1 + 0x50);
  uVar5 = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)&this->field_0x48 = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((longlong)&this->field_0x48 + 4) = uVar3;
  *(undefined4 *)&this->field_0x50 = uVar4;
  *(undefined4 *)((longlong)&this->field_0x50 + 4) = uVar5;
  *(undefined4 *)((longlong)&this->field_0x58 + 4) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((longlong)&this->field_0x68 + 4) = *(undefined4 *)(param_1 + 0x6c);
  puVar1 = (undefined8 *)this->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res10[0] = 0;
    (*this->vftable->_o__purecall)(uVar2,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar1)(puVar1,local_res10[0],local_res8);
    if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(local_res8[0]);
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::Create
// Address: 18002d414   Size: 163 bytes
// Mangled: ?Create@TransformEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::TransformEffect::Create(class
   ImagingEngine::TransformEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::TransformEffect::Create(TransformEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate::New(0xa8,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    TransformEffect((TransformEffect *)pCVar1);
    *(undefined4 *)&pCVar1->field_0x98 = 0;
    pCVar1->field_0xa0 = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>::
          _vftable__for__ImagingEngine__TransformEffect__;
    pCVar1->field_0x90 =
         &NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>::
          _vftable__for__Base__RefCountBase__;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (TransformEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::GetBounds
// Address: 18002d710   Size: 51 bytes
// Mangled: ?GetBounds@TransformEffect@ImagingEngine@@UEBAXPEBVBufferSource@2@W4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::TransformEffect::GetBounds(class
   ImagingEngine::BufferSource const * __ptr64,enum API::BoundsType,struct
   ImagingEngine::Quadrilateral * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::GetBounds
          (TransformEffect *this,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  BufferSource::GetInputBounds(param_1,0,param_2,param_3);
  Quadrilateral::TransformVertexes(param_3,(Transform *)&this->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::GetInversePowerOfTwoFromFloat
// Address: 18002d990   Size: 128 bytes
// Mangled: ?GetInversePowerOfTwoFromFloat@TransformEffect@ImagingEngine@@CAMM@Z
// ==========================================================================
/* private: static float __cdecl
   ImagingEngine::TransformEffect::GetInversePowerOfTwoFromFloat(float) */

float __cdecl ImagingEngine::TransformEffect::GetInversePowerOfTwoFromFloat(float param_1)

{
  float fVar1;
  float fVar2;
  undefined4 in_XMM0_Db;
  double dVar3;
  
  fVar1 = (float)logf(CONCAT44(in_XMM0_Db,param_1));
  fVar2 = (float)logf(0x40000000);
  dVar3 = (double)_o_floor((double)(1e-06 - fVar1 / fVar2));
  fVar1 = (float)_o_powf(0x40000000,(float)-(int)dVar3);
  fVar2 = 1.0;
  if (fVar1 <= 1.0) {
    fVar2 = (float)_o_powf(0x40000000,(float)-(int)dVar3);
  }
  return fVar2;
}

// ==========================================================================
// ImagingEngine::TransformEffect::GetTransformCapabilities
// Address: 18002db30   Size: 12 bytes
// Mangled: ?GetTransformCapabilities@TransformEffect@ImagingEngine@@UEAAXPEAK@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::TransformEffect::GetTransformCapabilities(unsigned
   long * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::GetTransformCapabilities(TransformEffect *this,ulong *param_1)

{
  *(ulong *)&this->field_0x58 = *param_1;
  *param_1 = 0xff;
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::HardwareRender
// Address: 18002db50   Size: 50 bytes
// Mangled: ?HardwareRender@TransformEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::TransformEffect::HardwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::TransformEffect::HardwareRender
          (TransformEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  Mode in_stack_ffffffffffffffe0;
  
  bVar1 = HardwareSoftwareRender
                    (this,true,param_1,param_2,param_3,in_stack_ffffffffffffffe0,param_5,param_6);
  return bVar1;
}

// ==========================================================================
// ImagingEngine::TransformEffect::HardwareSoftwareRender
// Address: 18002db8c   Size: 1795 bytes
// Mangled: ?HardwareSoftwareRender@TransformEffect@ImagingEngine@@QEAA_N_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl ImagingEngine::TransformEffect::HardwareSoftwareRender(bool,class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::TransformEffect::HardwareSoftwareRender
          (TransformEffect *this,bool param_1,BufferSource *param_2,ViewContext *param_3,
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
  PtrRef<SoftwareD3DDevice9> *this_01;
  int iVar12;
  PixelFormat PVar13;
  wchar_t *pwVar14;
  ImageBuffer *pIVar15;
  undefined1 auStackY_3c8 [32];
  ImageBuffer *local_378;
  char local_370;
  ImageBuffer *local_368;
  ImageBuffer *local_360;
  RectT<ImagingEngine::IntegerTypes> local_358;
  tagRECT local_348;
  float local_338;
  float local_334;
  wchar_t *local_330;
  PtrRef<ImagingEngine::Node> local_328 [8];
  undefined4 local_320;
  RectT<ImagingEngine::IntegerTypes> local_318;
  undefined1 local_308 [96];
  Transform local_2a8;
  Transform local_268;
  Transform local_228;
  undefined1 local_1e8 [112];
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  Transform local_138;
  PositionTexturedVertexN<1> local_f8 [128];
  ulonglong local_78;
  
  this_00 = (Quadrilateral *)(local_308 + 0x40);
  local_78 = __security_cookie ^ (ulonglong)auStackY_3c8;
  local_1e8._0_8_ = *(undefined8 *)param_3->pad_0x0;
  local_1e8._8_8_ = *(undefined8 *)(param_3->pad_0x0 + 8);
  local_1e8._16_8_ = *(undefined8 *)(param_3->pad_0x0 + 0x10);
  local_1e8._24_8_ = *(undefined8 *)(param_3->pad_0x0 + 0x18);
  local_1e8._32_8_ = *(undefined8 *)(param_3->pad_0x0 + 0x20);
  local_1e8._40_8_ = param_3->field_0x28;
  local_1e8._48_8_ = *(undefined8 *)param_3->pad_0x30;
  local_1e8._56_8_ = *(undefined8 *)(param_3->pad_0x30 + 8);
  local_1e8._64_8_ = *(undefined8 *)(param_3->pad_0x30 + 0x10);
  local_1e8._72_8_ = *(undefined8 *)(param_3->pad_0x30 + 0x18);
  local_1e8._80_8_ = *(undefined8 *)(param_3->pad_0x30 + 0x20);
  local_1e8._88_8_ = *(undefined8 *)(param_3->pad_0x30 + 0x28);
  local_1e8._96_8_ = *(undefined8 *)(param_3->pad_0x30 + 0x30);
  local_1e8._104_8_ = param_3->field_0x68;
  local_178 = *(undefined8 *)param_3[1].pad_0x0;
  uStack_170 = *(undefined8 *)(param_3[1].pad_0x0 + 8);
  local_168 = *(undefined8 *)(param_3[1].pad_0x0 + 0x10);
  uStack_160 = *(undefined8 *)(param_3[1].pad_0x0 + 0x18);
  local_158 = *(undefined8 *)(param_3[1].pad_0x0 + 0x20);
  uStack_150 = param_3[1].field_0x28;
  local_148 = *(undefined8 *)param_3[1].pad_0x30;
  uStack_140 = *(undefined8 *)(param_3[1].pad_0x30 + 8);
  local_370 = param_1;
  ModifyContext(this,param_2,0,(ViewContext *)local_1e8);
  local_368 = (ImageBuffer *)0x0;
  (*param_2->vftable->GetInputBuffer)(param_2,0,local_1e8,param_6);
  if (local_368 == (ImageBuffer *)0x0) {
LAB_18002e246:
    *param_7 = (ImageBuffer *)0x0;
    goto LAB_18002e24a;
  }
  if (*(char *)&this->field_0x68 == '\0') {
    Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
              ((PtrRef<ImagingEngine::VertexBuffer> *)&local_368,(VertexBuffer **)param_7);
    goto LAB_18002e24a;
  }
  pTVar10 = Transform::GetInverse((Transform *)(local_1e8 + 0x68),&local_228);
  pTVar10 = Transform::operator*(pTVar10,&local_2a8,(Transform *)&this->field_0x18);
  Transform::operator*(pTVar10,(Transform *)local_308,(Transform *)&param_3->field_0x68);
  cVar1 = param_6->pad_0x0[0];
  bVar6 = Transform::PreservesRectangles((Transform *)local_308);
  Quadrilateral::GetBoundingRect((Quadrilateral *)param_3,&local_358);
  lVar2 = local_368->field_0x8;
  iVar9 = *(int *)(lVar2 + 0xc);
  iVar3 = *(int *)(lVar2 + 0x10);
  iVar4 = *(int *)(lVar2 + 0x14);
  iVar5 = *(int *)(lVar2 + 0x18);
  local_318.pad_0x0._0_4_ = iVar9;
  local_318.pad_0x0._4_4_ = iVar3;
  local_318.field_0x8._0_4_ = iVar4;
  local_318.field_0x8._4_4_ = iVar5;
  Quadrilateral::Quadrilateral(this_00,&local_318);
  Quadrilateral::TransformVertexes(this_00,(Transform *)local_308);
  Quadrilateral::GetRoundedBoundingRect(this_00,(RectT<ImagingEngine::IntegerTypes> *)&local_348);
  RectT<ImagingEngine::IntegerTypes>::Intersect(&local_358,&local_348);
  bVar7 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(&local_358);
  if (bVar7) goto LAB_18002e246;
  bVar7 = false;
  if (!bVar6) {
    Transform::GetSourceRect
              ((Transform *)local_308,(RectT<ImagingEngine::IntegerTypes> *)&local_348,
               (RectT<struct_ImagingEngine::IntegerTypes> *)&local_358);
    iVar12 = (*(int *)((longlong)&this->field_0x68 + 4) == 2) + 1;
    RectT<ImagingEngine::IntegerTypes>::InflateRect
              ((RectT<ImagingEngine::IntegerTypes> *)&local_348,iVar12,iVar12);
    bVar8 = RectT<ImagingEngine::IntegerTypes>::Contains(&local_318,&local_348);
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
    iVar12 = *(int *)((longlong)&this->field_0x68 + 4);
  }
  if ((local_370 == '\0') || (iVar12 == 2)) {
    if ((param_4 != 0) && (param_4 != 3)) {
      param_4 = 3;
    }
    if ((*(int *)(local_368->field_0x8 + 0x1c) != 0) && (*(int *)(local_368->field_0x8 + 0x1c) != 3)
       ) {
      Quadrilateral::GetBoundingRect
                ((Quadrilateral *)local_1e8,(RectT<ImagingEngine::IntegerTypes> *)&local_348);
      local_360 = (ImageBuffer *)0x0;
      RectT<ImagingEngine::IntegerTypes>::Intersect(&local_318,&local_348);
      ImageBuffer::ConvertTo(local_368,param_4,&local_318,1,&local_360);
      Base::PtrRef<ImagingEngine::Shader>::operator=
                ((PtrRef<ImagingEngine::Shader> *)&local_368,(Shader *)local_360);
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)&local_360);
    }
    local_378 = (ImageBuffer *)0x0;
    BufferSource::CreateBuffer(param_2,&local_358,param_4,&local_378);
    if (iVar12 == 0) {
      PVar13 = *(PixelFormat *)(local_368->field_0x8 + 0x1c);
      pTVar11 = (TransformEffect *)local_308;
      pIVar15 = local_368;
      bVar6 = Transform::HasPerspective((Transform *)pTVar11);
      if (!bVar6) {
        TransformPixels2<0,0,1>(pTVar11,local_378,pIVar15,(Transform *)local_308,param_4,PVar13);
      }
    }
    else if (iVar12 == 1) {
      PVar13 = *(PixelFormat *)(local_368->field_0x8 + 0x1c);
      pTVar11 = (TransformEffect *)local_308;
      pIVar15 = local_368;
      bVar6 = Transform::HasPerspective((Transform *)pTVar11);
      if (!bVar6) {
        if (cVar1 == '\0') {
          TransformPixels2<1,0,0>(pTVar11,local_378,pIVar15,(Transform *)local_308,param_4,PVar13);
        }
        else {
          TransformPixels2<1,0,1>(pTVar11,local_378,pIVar15,(Transform *)local_308,param_4,PVar13);
        }
      }
    }
    else if (iVar12 == 2) {
      PVar13 = *(PixelFormat *)(local_368->field_0x8 + 0x1c);
      pIVar15 = local_368;
      bVar6 = Transform::HasPerspective((Transform *)local_308);
      if (!bVar6) {
        TransformPixels2<2,0,1>(this,local_378,pIVar15,(Transform *)local_308,param_4,PVar13);
      }
    }
    Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
              ((PtrRef<ImagingEngine::VertexBuffer> *)&local_378,(VertexBuffer **)param_7);
    this_01 = (PtrRef<SoftwareD3DDevice9> *)&local_378;
  }
  else {
    local_360 = (ImageBuffer *)0x0;
    BufferSource::CreateBuffer(param_2,&local_358,param_4,&local_360);
    local_330 = L"Input0";
    Base::PtrRef<ImagingEngine::Node>::PtrRef<ImagingEngine::Node>
              (local_328,(PtrRef<ImagingEngine::ImageBuffer> *)&local_368);
    local_320 = 0;
    if (iVar12 == 0) {
      pwVar14 = L"TransformEffectNearestNeighbor";
LAB_18002de46:
      Shader::SetTechnique((Shader *)this->field_0x60,(ushort *)pwVar14);
    }
    else if (iVar12 == 1) {
      if ((cVar1 != '\0') ||
         (pwVar14 = L"TransformEffectBilinearBuiltIn", *(int *)(local_368->field_0x8 + 0x1c) != 0))
      {
        pwVar14 = L"TransformEffectBilinearPS";
      }
      goto LAB_18002de46;
    }
    iVar12 = RectT<ImagingEngine::IntegerTypes>::Width(&local_358);
    local_338 = -1.0 / (float)iVar12;
    iVar12 = RectT<ImagingEngine::IntegerTypes>::Height(&local_358);
    local_334 = 1.0 / (float)iVar12;
    Shader::SetFloatArray((Shader *)this->field_0x60,(ushort *)L"pixelOffset",&local_338,2);
    Transform::Transform(&local_268);
    Transform::Scale(&local_268,-1.0,1.0,1.0,-1.0,(float)iVar9,(float)iVar3,(float)iVar4,
                     (float)iVar5);
    Transform::Transform(&local_2a8);
    Transform::Scale(&local_2a8,(float)(int)local_358.pad_0x0._0_4_,
                     (float)(int)local_358.pad_0x0._4_4_,(float)(int)local_358.field_0x8,
                     (float)local_358.field_0x8._4_4_,-1.0,1.0,1.0,-1.0);
    pTVar10 = Transform::operator*(&local_268,&local_138,(Transform *)local_308);
    Transform::operator*(pTVar10,&local_228,&local_2a8);
    Shader::SetMatrix((Shader *)this->field_0x60,(ushort *)L"WorldViewProj",(D3DXMATRIX *)&local_228
                     );
    iVar9 = RectT<ImagingEngine::IntegerTypes>::Width(&local_318);
    local_348.left = (LONG)(float)iVar9;
    iVar9 = RectT<ImagingEngine::IntegerTypes>::Height(&local_318);
    local_348.top = (LONG)(float)iVar9;
    Shader::SetFloatArray
              ((Shader *)this->field_0x60,(ushort *)L"rectSourceSize",(float *)&local_348,2);
    if (bVar7) {
      local_378 = (ImageBuffer *)((ulonglong)local_378 & 0xffffffff00000000);
      ImageBuffer::Clear(local_360,(RectT<ImagingEngine::IntegerTypes> *)0x0,0,
                         (PixelARGB8 *)&local_378);
    }
    DXVertexBuffer::GenerateDefaultVertexBuffer
              (local_f8,(RectT<ImagingEngine::IntegerTypes> *)
                        (-(ulonglong)bVar6 & (ulonglong)&local_318));
    local_378 = (ImageBuffer *)0x0;
    VertexBuffer::Create(*(ImagingDevice **)(this->field_0x60 + 8),(VertexBuffer **)&local_378);
    VertexBuffer::SetVertexData((VertexBuffer *)local_378,1,local_f8,6);
    Shader::Render((Shader *)this->field_0x60,local_360,(VertexBuffer *)local_378,
                   (RenderInputInternal *)&local_330,1);
    Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
              ((PtrRef<ImagingEngine::VertexBuffer> *)&local_360,(VertexBuffer **)param_7);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_378);
    _eh_vector_destructor_iterator_
              (&local_330,0x18,1,DisplayColorManagementEffect::MonitorMap::~MonitorMap);
    this_01 = (PtrRef<SoftwareD3DDevice9> *)&local_360;
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>(this_01);
LAB_18002e24a:
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_368);
  return true;
}

// ==========================================================================
// ImagingEngine::TransformEffect::IntegralABCD
// Address: 18002e430   Size: 281 bytes
// Mangled: ?IntegralABCD@TransformEffect@ImagingEngine@@CAMMMMMM@Z
// ==========================================================================
/* private: static float __cdecl
   ImagingEngine::TransformEffect::IntegralABCD(float,float,float,float,float) */

float __cdecl
ImagingEngine::TransformEffect::IntegralABCD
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
// ImagingEngine::TransformEffect::IsTransformSimple
// Address: 18002e5b4   Size: 270 bytes
// Mangled: ?IsTransformSimple@TransformEffect@ImagingEngine@@CA_NAEBVTransform@2@@Z
// ==========================================================================
/* private: static bool __cdecl ImagingEngine::TransformEffect::IsTransformSimple(class
   ImagingEngine::Transform const & __ptr64) */

bool __cdecl ImagingEngine::TransformEffect::IsTransformSimple(Transform *param_1)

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
    bVar2 = Transform::HasPerspective(param_1);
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
// ImagingEngine::TransformEffect::ModifyContext
// Address: 18002e6d0   Size: 814 bytes
// Mangled: ?ModifyContext@TransformEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@IPEAUViewContext@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine::TransformEffect::ModifyContext(class
   ImagingEngine::BufferSource const * __ptr64,unsigned int,struct ImagingEngine::ViewContext *
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::ModifyContext
          (TransformEffect *this,BufferSource *param_1,uint param_2,ViewContext *param_3)

{
  undefined8 *this_00;
  undefined8 uVar1;
  bool bVar2;
  Transform *pTVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined1 auStackY_208 [32];
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c [5];
  float local_188;
  float fStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  float local_178;
  float fStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  float local_158;
  float fStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  Transform local_148;
  float local_108;
  float fStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  float local_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  float local_d8;
  float fStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  Transform local_c8;
  Transform local_88;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_208;
  this_00 = &param_3->field_0x68;
  bVar2 = Transform::IsInvertible((Transform *)this_00);
  if (!bVar2) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  Transform::operator*((Transform *)&this->field_0x18,(Transform *)&local_108,(Transform *)this_00);
  Transform::Transform(&local_148);
  Transform::Transform((Transform *)&local_188);
  uVar4 = (*(uint *)((longlong)&this->field_0x58 + 4) ^ 0xff) & *(uint *)&this->field_0x58;
  if (uVar4 == 0xff) goto LAB_18002e943;
  local_19c[0] = 0.0;
  local_1a0 = 0.0;
  local_1a4 = 0.0;
  local_1a8 = 0.0;
  local_1b8 = 0.0;
  local_1b4 = 0.0;
  local_1b0 = 0.0;
  local_1ac = 0.0;
  Transform::Decompose
            ((Transform *)&local_108,local_19c,&local_1a0,&local_1a4,&local_1a8,&local_1b8,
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
      fVar6 = GetInversePowerOfTwoFromFloat(fVar6);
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
  local_188 = local_188 * fVar7;
  local_178 = local_178 * fVar7;
  local_158 = local_158 * fVar7;
  fStack_154 = fStack_154 * fVar6;
  fStack_184 = fStack_184 * fVar6;
  fStack_174 = fStack_174 * fVar6;
  if ((uVar4 & 0x40) != 0) {
    local_188 = fStack_184 * local_1b0 + local_188;
    local_178 = fStack_174 * local_1b0 + local_178;
    local_158 = fStack_154 * local_1b0 + local_158;
  }
  if ((uVar4 & 0x20) != 0) {
    Transform::Rotate((Transform *)&local_188,local_1ac);
  }
  if ((char)uVar4 < '\0') {
    Transform::Perspective((Transform *)&local_188,local_1a4,local_1a8);
  }
  if ((uVar4 & 1) != 0) {
    Transform::Translate((Transform *)&local_188,local_19c[0],local_1a0);
  }
  pTVar3 = Transform::GetInverse((Transform *)&local_188,&local_88);
  pTVar3 = Transform::operator*(pTVar3,&local_c8,(Transform *)&local_108);
  local_148.pad_0x0 = *&pTVar3->pad_0x0;
  local_148.field_0x8 = pTVar3->field_0x8;
  local_148.field_0x10 = pTVar3->field_0x10;
  local_148.field_0x18 = pTVar3->field_0x18;
  local_148.field_0x20 = pTVar3->field_0x20;
  local_148.field_0x28 = pTVar3->field_0x28;
  local_148.field_0x30 = pTVar3->field_0x30;
  local_148.field_0x38 = pTVar3->field_0x38;
  local_108 = local_188;
  fStack_104 = fStack_184;
  uStack_100 = uStack_180;
  uStack_fc = uStack_17c;
  local_f8 = local_178;
  fStack_f4 = fStack_174;
  uStack_f0 = uStack_170;
  uStack_ec = uStack_16c;
  local_e8 = local_168;
  uStack_e4 = uStack_164;
  uStack_e0 = uStack_160;
  uStack_dc = uStack_15c;
  local_d8 = local_158;
  fStack_d4 = fStack_154;
  uStack_d0 = uStack_150;
  uStack_cc = uStack_14c;
LAB_18002e943:
  *(float *)this_00 = local_108;
  *(float *)((longlong)&param_3->field_0x68 + 4) = fStack_104;
  *(undefined4 *)param_3[1].pad_0x0 = uStack_100;
  *(undefined4 *)(param_3[1].pad_0x0 + 4) = uStack_fc;
  *(float *)(param_3[1].pad_0x0 + 8) = local_f8;
  *(float *)(param_3[1].pad_0x0 + 0xc) = fStack_f4;
  *(undefined4 *)(param_3[1].pad_0x0 + 0x10) = uStack_f0;
  *(undefined4 *)(param_3[1].pad_0x0 + 0x14) = uStack_ec;
  *(undefined4 *)(param_3[1].pad_0x0 + 0x18) = local_e8;
  *(undefined4 *)(param_3[1].pad_0x0 + 0x1c) = uStack_e4;
  *(undefined4 *)(param_3[1].pad_0x0 + 0x20) = uStack_e0;
  *(undefined4 *)(param_3[1].pad_0x0 + 0x24) = uStack_dc;
  *(float *)&param_3[1].field_0x28 = local_d8;
  *(float *)((longlong)&param_3[1].field_0x28 + 4) = fStack_d4;
  *(undefined4 *)param_3[1].pad_0x30 = uStack_d0;
  *(undefined4 *)(param_3[1].pad_0x30 + 4) = uStack_cc;
  pTVar3 = Transform::operator*(&local_148,&local_c8,(Transform *)&param_3->field_0x28);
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
  pTVar3 = Transform::Identity(&local_c8);
  bVar2 = Transform::IsApproximatelyEqual(&local_148,pTVar3);
  *(bool *)&this->field_0x68 = !bVar2;
  if (!bVar2) {
    pTVar3 = Transform::GetInverse(&local_148,&local_c8);
    Quadrilateral::TransformVertexes((Quadrilateral *)param_3,pTVar3);
    iVar5 = (*(int *)((longlong)&this->field_0x68 + 4) == 2) + 1;
    *(ulonglong *)(param_3->pad_0x0 + 0x20) = CONCAT44(iVar5,iVar5);
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::SetInterpolationMode
// Address: 18002ef6c   Size: 129 bytes
// Mangled: ?SetInterpolationMode@TransformEffect@ImagingEngine@@QEAAXW4Mode@InterpolationModes@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::TransformEffect::SetInterpolationMode(enum
   API::InterpolationModes::Mode) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::SetInterpolationMode(TransformEffect *this,Mode param_1)

{
  undefined8 *puVar1;
  long local_res10 [2];
  undefined8 local_res18 [2];
  
  if (2 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  if (*(Mode *)((longlong)&this->field_0x68 + 4) != param_1) {
    *(Mode *)((longlong)&this->field_0x68 + 4) = param_1;
    puVar1 = (undefined8 *)this->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res18[0] = 0;
      (*this->vftable->_o__purecall)(this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res18);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res18[0],local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_res10[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)local_res18);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::SetShader
// Address: 18002f170   Size: 53 bytes
// Mangled: ?SetShader@TransformEffect@ImagingEngine@@UEAAXPEAVShader@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::TransformEffect::SetShader(class
   ImagingEngine::Shader * __ptr64) __ptr64 */

void __thiscall ImagingEngine::TransformEffect::SetShader(TransformEffect *this,Shader *param_1)

{
  longlong lVar1;
  DXEffectCompilerMacro *in_R9;
  ulong in_stack_ffffffffffffffe8;
  
  Base::PtrRef<ImagingEngine::Shader>::operator=
            ((PtrRef<ImagingEngine::Shader> *)&this->field_0x60,param_1);
  lVar1 = this->field_0x60;
  DXEffect::Load((DXEffect *)(lVar1 + 0x10),&kabTransformEffectFx,0x1270,in_R9,
                 in_stack_ffffffffffffffe8);
  *(undefined1 *)(lVar1 + 0x20) = 1;
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::SetTransform
// Address: 18002f1ac   Size: 230 bytes
// Mangled: ?SetTransform@TransformEffect@ImagingEngine@@QEAAXAEBVTransform@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::TransformEffect::SetTransform(class ImagingEngine::Transform
   const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::SetTransform(TransformEffect *this,Transform *param_1)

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
  bVar6 = Transform::IsInvertible(param_1);
  if (bVar6) {
    bVar6 = Transform::IsSupported(this_00);
    if (bVar6) {
      iVar7 = memcmp(&this->field_0x18,param_1,0x40);
      if (iVar7 != 0) {
        uVar5 = param_1->field_0x8;
        this->field_0x18 = *(undefined8 *)param_1->pad_0x0;
        this->field_0x20 = uVar5;
        uVar5 = param_1->field_0x18;
        this->field_0x28 = param_1->field_0x10;
        this->field_0x30 = uVar5;
        uVar2 = *(undefined4 *)((longlong)&param_1->field_0x20 + 4);
        uVar3 = *(undefined4 *)&param_1->field_0x28;
        uVar4 = *(undefined4 *)((longlong)&param_1->field_0x28 + 4);
        *(undefined4 *)&this->field_0x38 = *(undefined4 *)&param_1->field_0x20;
        *(undefined4 *)((longlong)&this->field_0x38 + 4) = uVar2;
        *(undefined4 *)&this->field_0x40 = uVar3;
        *(undefined4 *)((longlong)&this->field_0x40 + 4) = uVar4;
        uVar2 = *(undefined4 *)((longlong)&param_1->field_0x30 + 4);
        uVar3 = *(undefined4 *)&param_1->field_0x38;
        uVar4 = *(undefined4 *)((longlong)&param_1->field_0x38 + 4);
        *(undefined4 *)&this->field_0x48 = *(undefined4 *)&param_1->field_0x30;
        *(undefined4 *)((longlong)&this->field_0x48 + 4) = uVar2;
        *(undefined4 *)&this->field_0x50 = uVar3;
        *(undefined4 *)((longlong)&this->field_0x50 + 4) = uVar4;
        puVar1 = (undefined8 *)this->field_0x10;
        if (puVar1 != (undefined8 *)0x0) {
          local_res20 = 0;
          (*this->vftable->_o__purecall)
                    (this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res20);
          local_res18[0] = 0;
          (**(code **)*puVar1)(puVar1,local_res20,local_res18);
          if (local_res18[0] < 0) {
                    /* WARNING: Subroutine does not return */
            Base::Throw(local_res18[0]);
          }
          ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                    ((CComPtrBase<IWICImagingFactory> *)&local_res20);
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::TransformEffect::SoftwareRender
// Address: 18002f4a0   Size: 50 bytes
// Mangled: ?SoftwareRender@TransformEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::TransformEffect::SoftwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::TransformEffect::SoftwareRender
          (TransformEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  Mode in_stack_ffffffffffffffe0;
  
  HardwareSoftwareRender
            (this,false,param_1,param_2,param_3,in_stack_ffffffffffffffe0,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::UpdateLimitsH
// Address: 18002f79c   Size: 108 bytes
// Mangled: ?UpdateLimitsH@TransformEffect@ImagingEngine@@CAXMMMMMPEAM0@Z
// ==========================================================================
/* private: static void __cdecl
   ImagingEngine::TransformEffect::UpdateLimitsH(float,float,float,float,float,float * __ptr64,float
   * __ptr64) */

void __cdecl
ImagingEngine::TransformEffect::UpdateLimitsH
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

