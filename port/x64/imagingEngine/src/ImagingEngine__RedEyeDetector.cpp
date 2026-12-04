// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__RedEyeDetector
#include "../types.h"

// ==========================================================================
// ImagingEngine__RedEyeDetector__DetectRedEye
// Address: 18007a2a0   Size: 194 bytes
// Mangled: ?DetectRedEye@RedEyeDetector@ImagingEngine@@SAXPEBUPixelARGB8@2@HPEAU32@HAEBU?$SizeT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__RedEyeDetector__DetectRedEye(struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 *
   __ptr64,int,struct ImagingEngine__SizeT__struct_ImagingEngine_IntegerTypes const & __ptr64) */

void __cdecl
ImagingEngine__RedEyeDetector__DetectRedEye
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,
          SizeT__ImagingEngine_IntegerTypes *param_5)

{
  undefined1 auVar1[16];
  SizeT__ImagingEngine_IntegerTypes *pSVar2;
  __uint64 _Var3;
  SizeT__ImagingEngine_IntegerTypes *pSVar4;
  
  pSVar2 = param_5;
  GhidraSub((void *)&(auVar1), 8, 8) = 0;
  GhidraSub((void *)&(auVar1), 0, 8) = (longlong)(*(int *)param_5 * *(int *)(param_5 + 4));
  _Var3 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    _Var3 = 0xffffffffffffffff;
  }
  pSVar4 = BasePrivate__New(_Var3,true);
  param_5 = pSVar4;
  ComputeRedEyeMask((uchar *)param_1,param_2 * 4,(float *)pSVar4,*(int *)pSVar2,*(int *)pSVar2,
                    *(int *)(pSVar2 + 4));
  CopyFloatMaskToOutput
            ((float *)pSVar4,*(int *)pSVar2,param_3,param_4,*(int *)pSVar2,*(int *)(pSVar2 + 4));
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&param_5);
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__CalculateRedPeakCenterOfGravity
// Address: 18007f0b4   Size: 252 bytes
// Mangled: ?CalculateRedPeakCenterOfGravity@RedEyeDetector@ImagingEngine@@CAXPEBMHHHPEAM1@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__RedEyeDetector__CalculateRedPeakCenterOfGravity(float
   const * __ptr64,int,int,int,float * __ptr64,float * __ptr64) */

void __cdecl
ImagingEngine__RedEyeDetector__CalculateRedPeakCenterOfGravity
          (float *param_1,int param_2,int param_3,int param_4,float *param_5,float *param_6)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (param_3 == 0) {
    fVar6 = 0.0;
  }
  else {
    if (param_4 == 0) {
      fVar5 = 0.0;
      fVar6 = (float)param_3 * 0.5;
      goto LAB_18007f19d;
    }
    iVar2 = 0;
    fVar6 = 0.0;
    fVar5 = 0.0;
    fVar1 = 0.0;
    if (0 < param_4) {
      do {
        iVar3 = 0;
        pfVar4 = param_1;
        if (0 < param_3) {
          do {
            if (0.9 < *pfVar4) {
              fVar7 = *pfVar4 - 0.9;
              fVar6 = fVar6 + (float)iVar3 * fVar7;
              fVar5 = fVar5 + (float)iVar2 * fVar7;
              fVar1 = fVar1 + fVar7;
            }
            pfVar4 = pfVar4 + 1;
            iVar3 = iVar3 + 1;
          } while (iVar3 < param_3);
        }
        param_1 = param_1 + param_2;
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_4);
      if (0.0 < fVar1) {
        fVar5 = fVar5 / fVar1;
        fVar6 = fVar6 / fVar1;
        goto LAB_18007f19d;
      }
    }
    fVar6 = (float)param_3 * 0.5;
  }
  fVar5 = (float)param_4 * 0.5;
LAB_18007f19d:
  *param_5 = fVar6;
  *param_6 = fVar5;
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__CalculateRedness
// Address: 18007f1b8   Size: 95 bytes
// Mangled: ?CalculateRedness@RedEyeDetector@ImagingEngine@@CAMMMM@Z
// ==========================================================================
/* private: static float __cdecl ImagingEngine__RedEyeDetector__CalculateRedness(float,float,float)
    */

float __cdecl
ImagingEngine__RedEyeDetector__CalculateRedness(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1 * 0.003921569;
  if (fVar1 <= 0.19) {
    return 0.0;
  }
  fVar2 = param_1 + param_2 + param_3;
  if (fVar2 == 0.0) {
    fVar2 = 0.001;
  }
  if (fVar1 < 0.24) {
    return (fVar1 - 0.19) * 20.0 * (param_1 / fVar2);
  }
  return param_1 / fVar2;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__ComputeDifferenceX
// Address: 18007f220   Size: 317 bytes
// Mangled: ?ComputeDifferenceX@RedEyeDetector@ImagingEngine@@CAXPEBEHPEAMHHH@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__RedEyeDetector__ComputeDifferenceX(unsigned char
   const * __ptr64,int,float * __ptr64,int,int,int) */

void __cdecl
ImagingEngine__RedEyeDetector__ComputeDifferenceX
          (uchar *param_1,int param_2,float *param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  byte *pbVar6;
  byte *pbVar7;
  longlong lVar8;
  ulonglong uVar9;
  float *pfVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  float fVar14;
  
  if (0 < param_6) {
    uVar13 = (ulonglong)(uint)param_6;
    uVar12 = (ulonglong)(uint)param_5;
    lVar8 = (longlong)param_4 << 2;
    do {
      iVar11 = (int)uVar12;
      pfVar10 = param_3;
      if (0 < iVar11) {
        if (1 < iVar11) {
          uVar9 = (ulonglong)(iVar11 - 1);
          pbVar6 = param_1 + 4;
          fVar14 = (float)param_1[2] * 0.003921569;
          fVar4 = (float)param_1[1] * 0.003921569;
          fVar5 = (float)*param_1 * 0.003921569;
          do {
            bVar1 = *pbVar6;
            pbVar7 = pbVar6 + 4;
            bVar2 = pbVar6[1];
            bVar3 = pbVar6[2];
            fVar14 = DistanceRel(fVar14,fVar4,fVar5,(float)bVar3 * 0.003921569,
                                 (float)bVar2 * 0.003921569,(float)bVar1 * 0.003921569);
            *param_3 = fVar14;
            param_3 = param_3 + 1;
            uVar9 = uVar9 - 1;
            pbVar6 = pbVar7;
            fVar14 = (float)bVar3 * 0.003921569;
            fVar4 = (float)bVar2 * 0.003921569;
            fVar5 = (float)bVar1 * 0.003921569;
          } while (uVar9 != 0);
        }
        *param_3 = 1.0;
      }
      param_1 = param_1 + param_2;
      param_3 = (float *)((longlong)pfVar10 + lVar8);
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__ComputeDifferenceY
// Address: 18007f364   Size: 343 bytes
// Mangled: ?ComputeDifferenceY@RedEyeDetector@ImagingEngine@@CAXPEBEHPEAMHHH@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__RedEyeDetector__ComputeDifferenceY(unsigned char
   const * __ptr64,int,float * __ptr64,int,int,int) */

void __cdecl
ImagingEngine__RedEyeDetector__ComputeDifferenceY
          (uchar *param_1,int param_2,float *param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  byte *pbVar9;
  longlong lVar10;
  float *pfVar11;
  byte *pbVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  float fVar15;
  
  if (0 < param_5) {
    pbVar12 = param_1 + 1;
    lVar10 = (longlong)param_3 - (longlong)param_1;
    uVar13 = (ulonglong)(uint)param_5;
    uVar7 = (ulonglong)(uint)param_6;
    do {
      pfVar11 = (float *)(pbVar12 + lVar10 + -1);
      iVar6 = (int)uVar7;
      if (0 < iVar6) {
        pbVar9 = pbVar12 + (longlong)param_2 + -1;
        if (1 < iVar6) {
          uVar14 = (ulonglong)(iVar6 - 1);
          lVar8 = (longlong)param_4 << 2;
          fVar15 = (float)pbVar12[1] * 0.003921569;
          fVar4 = (float)*pbVar12 * 0.003921569;
          fVar5 = (float)pbVar12[-1] * 0.003921569;
          do {
            bVar1 = *pbVar9;
            bVar2 = pbVar9[1];
            bVar3 = pbVar9[2];
            pbVar9 = pbVar9 + param_2;
            fVar15 = DistanceRel(fVar15,fVar4,fVar5,(float)bVar3 * 0.003921569,
                                 (float)bVar2 * 0.003921569,(float)bVar1 * 0.003921569);
            *pfVar11 = fVar15;
            pfVar11 = (float *)((longlong)pfVar11 + lVar8);
            uVar14 = uVar14 - 1;
            fVar15 = (float)bVar3 * 0.003921569;
            fVar4 = (float)bVar2 * 0.003921569;
            fVar5 = (float)bVar1 * 0.003921569;
          } while (uVar14 != 0);
        }
        *pfVar11 = 1.0;
      }
      pbVar12 = pbVar12 + 4;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__ComputeRedEyeMask
// Address: 18007f4c4   Size: 1718 bytes
// Mangled: ?ComputeRedEyeMask@RedEyeDetector@ImagingEngine@@CA_NPEBEHPEAMHHH@Z
// ==========================================================================
/* private: static bool __cdecl ImagingEngine__RedEyeDetector__ComputeRedEyeMask(unsigned char const
   * __ptr64,int,float * __ptr64,int,int,int) */

bool __cdecl
ImagingEngine__RedEyeDetector__ComputeRedEyeMask
          (uchar *param_1,int param_2,float *param_3,int param_4,int param_5,int param_6)

{
  undefined1 auVar1[16];
  undefined1 auVar2[16];
  undefined1 auVar3[16];
  undefined1 auVar4[16];
  undefined1 auVar5[16];
  undefined1 auVar6[16];
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  uint uVar11;
  __uint64 _Var12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  ulonglong uVar18;
  float fVar19;
  float fVar20;
  int local_f8 [2];
  float *local_f0;
  float *local_e8;
  ulonglong local_e0;
  float *local_d8;
  float *local_d0;
  float *local_c8 [18];
  
  iVar8 = param_6;
  iVar7 = param_5;
  uVar18 = (ulonglong)(uint)param_5 * (ulonglong)(uint)param_6;
  if ((0xffffffff < uVar18) || (local_e0 = 0, (int)uVar18 == 0)) {
    return false;
  }
  local_f0 = (float *)(uVar18 & 0xffffffff);
  GhidraSub((void *)&(auVar1), 8, 8) = 0;
  GhidraSub((void *)&(auVar1), 0, 8) = local_f0;
  _Var12 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    _Var12 = 0xffffffffffffffff;
  }
  pfVar13 = BasePrivate__New(_Var12,true);
  local_d8 = pfVar13;
  RedEyeInitialLikelyhoodComputation(param_1,param_2,pfVar13,iVar7,iVar7,iVar8);
  UpdateRedEyeLikelyhoodWithDistanceFromCenter(pfVar13,iVar7,iVar7,iVar8,5);
  UpdateRedEyeLikelyhoodWithEllipseShape(pfVar13,iVar7,iVar7,iVar8);
  GhidraSub((void *)&(auVar2), 8, 8) = 0;
  GhidraSub((void *)&(auVar2), 0, 8) = local_f0;
  _Var12 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    _Var12 = 0xffffffffffffffff;
  }
  pfVar14 = BasePrivate__New(_Var12,true);
  local_e8 = pfVar14;
  RedishMapping(param_1,param_2,pfVar14,iVar7,iVar7,iVar8);
  GhidraSub((void *)&(auVar3), 8, 8) = 0;
  GhidraSub((void *)&(auVar3), 0, 8) = local_f0;
  _Var12 = SUB168(ZEXT816(4) * auVar3,0);
  if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
    _Var12 = 0xffffffffffffffff;
  }
  pfVar15 = BasePrivate__New(_Var12,true);
  LowPass(pfVar14,iVar7,pfVar15,iVar7,iVar7,iVar8);
  local_f8[0] = 0;
  local_f8[1] = 0;
  Base__PtrArray__float__Attach((PtrArray__float *)&local_e8,pfVar15);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)local_f8);
  pfVar14 = local_e8;
  fVar19 = ImagingEngine__RedEyeDetector__Thresholding(local_e8,iVar7,iVar7,iVar8);
  UpdateRedEyeLikelyhoodWithEllipseShape(pfVar14,iVar7,iVar7,iVar8);
  param_6 = 0;
  param_5 = 0;
  ExtractRedEyeCertainPixels
            (pfVar13,iVar7,pfVar14,iVar7,param_3,param_4,iVar7,iVar8,(float *)&param_6,&param_5,
             fVar19);
  if ((float)param_6 < 0.01) {
    Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
              ((PtrArray__ImagingEngine_PixelARGB8 *)&local_e8);
    Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
              ((PtrArray__ImagingEngine_PixelARGB8 *)&local_d8);
    return false;
  }
  if (1.0 <= (float)param_6) {
    uVar11 = (uint)(uVar18 >> 1) & 0x7fffffff;
    if (9 < uVar11) {
      uVar11 = 9;
    }
    if (((int)uVar11 <= param_5) && ((int)((uVar18 & 0xffffffff) / 1000) <= param_5))
    goto LAB_18007f882;
  }
  fVar20 = 0.01;
  if (0.01 <= (float)param_6 * 0.993) {
    fVar20 = (float)param_6 * 0.993;
  }
  iVar17 = iVar8;
  StretchRedEyeProbalities(pfVar13,iVar7,iVar7,iVar8,fVar20);
  UpdateRedEyeLikelyhoodWithDistanceFromCenter(pfVar13,iVar7,iVar7,iVar17,2);
  ExtractRedEyeCertainPixels
            (pfVar13,iVar7,pfVar14,iVar7,param_3,param_4,iVar7,iVar8,(float *)&param_6,&param_5,
             fVar19);
  if ((float)param_6 < 1.0) {
    StretchRedEyeProbalities(pfVar13,iVar7,iVar7,iVar8,(float)param_6);
    ExtractRedEyeCertainPixels
              (pfVar13,iVar7,pfVar14,iVar7,param_3,param_4,iVar7,iVar8,(float *)&param_6,&param_5,
               fVar19);
  }
LAB_18007f882:
  GhidraSub((void *)&(auVar4), 8, 8) = 0;
  GhidraSub((void *)&(auVar4), 0, 8) = local_f0;
  _Var12 = SUB168(ZEXT816(4) * auVar4,0);
  if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
    _Var12 = 0xffffffffffffffff;
  }
  pfVar15 = BasePrivate__New(_Var12,true);
  GhidraSub((void *)&(auVar5), 8, 8) = 0;
  GhidraSub((void *)&(auVar5), 0, 8) = local_f0;
  _Var12 = SUB168(ZEXT816(4) * auVar5,0);
  if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
    _Var12 = 0xffffffffffffffff;
  }
  local_c8[0] = pfVar15;
  pfVar16 = BasePrivate__New(_Var12,true);
  local_d0 = pfVar16;
  ComputeDifferenceX(param_1,param_2,pfVar15,iVar7,iVar7,iVar8);
  ComputeDifferenceY(param_1,param_2,pfVar16,iVar7,iVar7,iVar8);
  param_5 = 0;
  param_6 = 0;
  CalculateRedPeakCenterOfGravity(pfVar13,iVar7,iVar7,iVar8,(float *)&param_5,(float *)&param_6);
  iVar9 = param_6;
  iVar17 = param_5;
  local_f8[0] = 0;
  do {
    if (0x31 < local_f8[0]) break;
    bVar10 = ConstraintDilationPass
                       (pfVar13,iVar7,pfVar15,iVar7,pfVar16,iVar7,pfVar14,iVar7,param_3,param_4,
                        iVar7,iVar8,0.004,0.004,0.004,0.004,0.004,0.99,0.9,0.75,0.5,fVar19,
                        (float)iVar17,(float)iVar9);
    local_f8[0] = local_f8[0] + 1;
  } while (bVar10);
  fVar19 = EstimatedSurface(param_3,param_4,iVar7,iVar8);
  fVar19 = (float)sqrtf(fVar19 / 3.14);
  GhidraSub((void *)&(auVar6), 8, 8) = 0;
  GhidraSub((void *)&(auVar6), 0, 8) = local_f0;
  _Var12 = SUB168(ZEXT816(4) * auVar6,0);
  if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
    _Var12 = 0xffffffffffffffff;
  }
  pfVar13 = BasePrivate__New(_Var12,true);
  local_f0 = pfVar13;
  Dilation1x3(param_3,param_4,pfVar13,iVar7,iVar7,iVar8);
  Dilation3x1(pfVar13,iVar7,param_3,param_4,iVar7,iVar8);
  fVar19 = fVar19 * 0.3 + 0.5;
  if (0.0 < fVar19) {
    do {
      LowPass1x3(param_3,param_4,pfVar13,iVar7,iVar7,iVar8);
      LowPass3x1(pfVar13,iVar7,param_3,param_4,iVar7,iVar8);
      uVar11 = (int)local_e0 + 1;
      local_e0 = (ulonglong)uVar11;
    } while ((float)(int)uVar11 < fVar19);
  }
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&local_f0);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&local_d0);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)local_c8);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&local_e8);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&local_d8);
  return true;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__ConstraintDilationPass
// Address: 18007fb84   Size: 1290 bytes
// Mangled: ?ConstraintDilationPass@RedEyeDetector@ImagingEngine@@CA_NPEBMH0H0H0HPEAMHHHMMMMMMMMMMMM@Z
// ==========================================================================
/* private: static bool __cdecl ImagingEngine__RedEyeDetector__ConstraintDilationPass(float const *
   __ptr64,int,float const * __ptr64,int,float const * __ptr64,int,float const * __ptr64,int,float *
   __ptr64,int,int,int,float,float,float,float,float,float,float,float,float,float,float,float) */

bool __cdecl
ImagingEngine__RedEyeDetector__ConstraintDilationPass
          (float *param_1,int param_2,float *param_3,int param_4,float *param_5,int param_6,
          float *param_7,int param_8,float *param_9,int param_10,int param_11,int param_12,
          float param_13,float param_14,float param_15,float param_16,float param_17,float param_18,
          float param_19,float param_20,float param_21,float param_22,float param_23,float param_24)

{
  float fVar1;
  bool bVar2;
  longlong lVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  float *pfVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  float *local_res8;
  longlong local_d8;
  longlong local_c8;
  
  bVar7 = false;
  iVar6 = 0;
  if (0 < param_12) {
    lVar3 = (longlong)param_10;
    fVar12 = 1.0;
    local_c8 = 0;
    local_d8 = 0;
    local_res8 = param_1;
    do {
      iVar8 = 0;
      lVar10 = 0;
      if (0 < param_11) {
        pfVar5 = param_9;
        do {
          if (*pfVar5 == fVar12) {
LAB_18007ffd7:
            pfVar5 = pfVar5 + 1;
          }
          else {
            pfVar9 = (float *)(((longlong)param_7 - (longlong)param_9) + (longlong)pfVar5);
            fVar11 = *(float *)((longlong)pfVar9 + ((longlong)local_res8 - (longlong)param_7));
            if ((fVar11 <= 0.1) || (*pfVar9 <= param_22)) goto LAB_18007ffd7;
            if ((iVar6 == 0) ||
               ((((param_12 + -1 <= iVar6 || (iVar8 == 0)) || (param_11 + -1 <= iVar8)) ||
                (bVar2 = IsConvex(pfVar9,param_8,iVar8,iVar6,param_23,param_24), !bVar2)))) {
              uVar4 = 0;
              bVar2 = false;
              if (iVar6 != 0) goto LAB_18007fd5d;
LAB_18007fe0e:
              if ((iVar8 < param_11 + -1) &&
                 (*(float *)((longlong)pfVar9 + (longlong)param_9 + (4 - (longlong)param_7)) ==
                  fVar12)) {
                uVar4 = uVar4 + 1;
                fVar1 = param_3[local_c8 + lVar10];
                if (((((0.999 < fVar11) || (bVar2)) || ((param_18 < fVar11 && (fVar1 < param_13))))
                    || ((param_19 < fVar11 && (fVar1 < param_14)))) ||
                   ((((param_20 < fVar11 && (fVar1 < param_15)) ||
                     ((param_21 < fVar11 && (fVar1 < param_16)))) || (fVar1 < param_17))))
                goto LAB_18007fdf7;
              }
              if ((iVar6 < param_12 + -1) && (pfVar5[lVar3] == fVar12)) {
                uVar4 = uVar4 + 1;
                fVar1 = param_5[local_d8 + lVar10];
                if ((((0.999 < fVar11) || (bVar2)) ||
                    (((param_18 < fVar11 && (fVar1 < param_13)) ||
                     ((param_19 < fVar11 && (fVar1 < param_14)))))) ||
                   ((((param_20 < fVar11 && (fVar1 < param_15)) ||
                     ((param_21 < fVar11 && (fVar1 < param_16)))) || (fVar1 < param_17))))
                goto LAB_18007fdf7;
              }
              if ((iVar8 != 0) &&
                 (*(float *)((longlong)pfVar9 + (longlong)param_9 + (-4 - (longlong)param_7)) ==
                  fVar12)) {
                uVar4 = uVar4 + 1;
                fVar1 = param_3[local_c8 + lVar10 + -1];
                if (((0.999 < fVar11) || (bVar2)) ||
                   ((((param_18 < fVar11 && (fVar1 < param_13)) ||
                     ((param_19 < fVar11 && (fVar1 < param_14)))) ||
                    ((((param_20 < fVar11 && (fVar1 < param_15)) ||
                      ((param_21 < fVar11 && (fVar1 < param_16)))) || (fVar1 < param_17))))))
                goto LAB_18007fdf7;
              }
              if (uVar4 < 3) goto LAB_18007ffd7;
              *pfVar5 = 1.0;
              bVar7 = true;
            }
            else {
              bVar2 = true;
LAB_18007fd5d:
              uVar4 = 0;
              if (pfVar5[-lVar3] != fVar12) goto LAB_18007fe0e;
              uVar4 = 1;
              fVar1 = param_5[-param_6 + local_d8 + lVar10];
              if ((((((fVar11 <= 0.999) && (!bVar2)) &&
                    ((fVar11 <= param_18 || (param_13 <= fVar1)))) &&
                   ((fVar11 <= param_19 || (param_14 <= fVar1)))) &&
                  ((fVar11 <= param_20 || (param_15 <= fVar1)))) &&
                 (((fVar11 <= param_21 || (param_16 <= fVar1)) && (param_17 <= fVar1))))
              goto LAB_18007fe0e;
LAB_18007fdf7:
              bVar7 = true;
              *pfVar5 = 1.0;
            }
          }
          iVar8 = iVar8 + 1;
          lVar10 = lVar10 + 1;
        } while (iVar8 < param_11);
      }
      param_7 = param_7 + param_8;
      param_9 = param_9 + lVar3;
      local_c8 = local_c8 + param_4;
      local_res8 = local_res8 + param_2;
      local_d8 = local_d8 + param_6;
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_12);
  }
  return bVar7;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__CopyFloatMaskToOutput
// Address: 180080098   Size: 203 bytes
// Mangled: ?CopyFloatMaskToOutput@RedEyeDetector@ImagingEngine@@CAXPEBMHPEAUPixelARGB8@2@HHH@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__RedEyeDetector__CopyFloatMaskToOutput(float const *
   __ptr64,int,struct ImagingEngine__PixelARGB8 * __ptr64,int,int,int) */

void __cdecl
ImagingEngine__RedEyeDetector__CopyFloatMaskToOutput
          (float *param_1,int param_2,PixelARGB8 *param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  float *pfVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  double dVar5;
  
  if (0 < param_6) {
    uVar4 = (ulonglong)(uint)param_6;
    do {
      if (0 < param_5) {
        uVar3 = (ulonglong)(uint)param_5;
        pfVar2 = param_1;
        do {
          dVar5 = (double)_o_floor((double)(*pfVar2 * 255.0) + 0.5);
          uVar1 = (uint)dVar5;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((*pfVar2 <= 0.0) - 1);
          }
          param_3[(longlong)pfVar2 + (3 - (longlong)param_1)] = SUB41(uVar1,0);
          pfVar2 = pfVar2 + 1;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      param_1 = param_1 + param_2;
      param_3 = param_3 + (longlong)param_4 * 4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__CouldBeSkinOrRedEye
// Address: 18008016c   Size: 166 bytes
// Mangled: ?CouldBeSkinOrRedEye@RedEyeDetector@ImagingEngine@@CA_NMMM@Z
// ==========================================================================
/* private: static bool __cdecl
   ImagingEngine__RedEyeDetector__CouldBeSkinOrRedEye(float,float,float) */

bool __cdecl
ImagingEngine__RedEyeDetector__CouldBeSkinOrRedEye(float param_1,float param_2,float param_3)

{
  bool bVar1;
  float fVar2;
  
  fVar2 = param_1 + param_2 + param_3;
  if (fVar2 == 0.0) {
    fVar2 = 0.001;
  }
  if ((((param_1 * 1.26 <= param_2) || (param_1 * 1.36 <= param_3)) ||
      (fVar2 = 1.0 / fVar2, fVar2 * param_1 <= 0.25)) ||
     (((0.4 <= fVar2 * param_2 || (0.45 <= fVar2 * param_3)) ||
      ((param_1 <= param_2 && (param_1 <= param_3)))))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__Dilation1x3
// Address: 18008021c   Size: 170 bytes
// Mangled: ?Dilation1x3@RedEyeDetector@ImagingEngine@@CAXPEBMHPEAMHHH@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__RedEyeDetector__Dilation1x3(float const *
   __ptr64,int,float * __ptr64,int,int,int) */

void __cdecl
ImagingEngine__RedEyeDetector__Dilation1x3
          (float *param_1,int param_2,float *param_3,int param_4,int param_5,int param_6)

{
  float *pfVar1;
  ulonglong uVar2;
  float *pfVar3;
  ulonglong uVar4;
  float fVar5;
  
  if (0 < param_6) {
    uVar2 = (ulonglong)(uint)param_6;
    do {
      pfVar1 = param_1;
      pfVar3 = param_3;
      if (0 < param_5) {
        pfVar1 = param_1 + 1;
        *param_3 = *param_1;
        pfVar3 = param_3 + 1;
      }
      if (1 < param_5 + -1) {
        uVar4 = (ulonglong)(param_5 - 2);
        do {
          fVar5 = pfVar1[-1];
          if (pfVar1[-1] <= *pfVar1) {
            fVar5 = *pfVar1;
          }
          pfVar1 = pfVar1 + 1;
          *pfVar3 = fVar5;
          if (fVar5 <= *pfVar1) {
            fVar5 = *pfVar1;
          }
          *pfVar3 = fVar5;
          pfVar3 = pfVar3 + 1;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      if (1 < param_5) {
        *pfVar3 = *pfVar1;
      }
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__Dilation3x1
// Address: 1800802d0   Size: 255 bytes
// Mangled: ?Dilation3x1@RedEyeDetector@ImagingEngine@@CAXPEBMHPEAMHHH@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__RedEyeDetector__Dilation3x1(float const *
   __ptr64,int,float * __ptr64,int,int,int) */

void __cdecl
ImagingEngine__RedEyeDetector__Dilation3x1
          (float *param_1,int param_2,float *param_3,int param_4,int param_5,int param_6)

{
  float *pfVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  float *pfVar5;
  ulonglong uVar6;
  float *pfVar7;
  float fVar8;
  
  uVar3 = (ulonglong)(uint)param_5;
  if ((0 < param_6) && (0 < param_5)) {
    pfVar1 = param_1;
    uVar4 = uVar3;
    pfVar5 = param_3;
    do {
      fVar8 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      *pfVar5 = fVar8;
      pfVar5 = pfVar5 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  lVar2 = (longlong)param_2;
  pfVar5 = param_3 + param_4;
  pfVar1 = param_1 + lVar2;
  if (1 < param_6 + -1) {
    uVar4 = (ulonglong)(param_6 - 2);
    do {
      if (0 < param_5) {
        pfVar7 = pfVar1 + lVar2;
        uVar6 = uVar3;
        do {
          fVar8 = pfVar7[lVar2 * -2];
          if (pfVar7[lVar2 * -2] <= pfVar7[-lVar2]) {
            fVar8 = pfVar7[-lVar2];
          }
          if (fVar8 < *pfVar7 || fVar8 == *pfVar7) {
            fVar8 = *pfVar7;
          }
          *(float *)((longlong)pfVar5 + (lVar2 * -4 - (longlong)pfVar1) + (longlong)pfVar7) = fVar8;
          pfVar7 = pfVar7 + 1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      pfVar1 = pfVar1 + lVar2;
      pfVar5 = pfVar5 + param_4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if ((1 < param_6) && (0 < param_5)) {
    do {
      fVar8 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      *pfVar5 = fVar8;
      pfVar5 = pfVar5 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__DistanceRel
// Address: 1800803d8   Size: 225 bytes
// Mangled: ?DistanceRel@RedEyeDetector@ImagingEngine@@CAMMMMMMM@Z
// ==========================================================================
/* private: static float __cdecl
   ImagingEngine__RedEyeDetector__DistanceRel(float,float,float,float,float,float) */

float __cdecl
ImagingEngine__RedEyeDetector__DistanceRel
          (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = param_4 + param_5 + param_6;
  fVar1 = param_1 + param_2 + param_3;
  if (fVar1 == 0.0) {
    fVar1 = 0.001;
  }
  fVar1 = 1.0 / fVar1;
  fVar4 = 0.001;
  if (fVar3 != 0.0) {
    fVar4 = fVar3;
  }
  fVar4 = 1.0 / fVar4;
  fVar2 = ABS(fVar1 * param_3 - fVar4 * param_6);
  fVar3 = ABS(fVar1 * param_2 - fVar4 * param_5);
  fVar1 = ABS(fVar1 * param_1 - fVar4 * param_4);
  if (fVar1 <= fVar3) {
    fVar1 = fVar3;
  }
  if (fVar1 <= fVar2) {
    fVar1 = fVar2;
  }
  return fVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__EstimatedSurface
// Address: 1800804c0   Size: 77 bytes
// Mangled: ?EstimatedSurface@RedEyeDetector@ImagingEngine@@CAMPEBMHHH@Z
// ==========================================================================
/* private: static float __cdecl ImagingEngine__RedEyeDetector__EstimatedSurface(float const *
   __ptr64,int,int,int) */

float __cdecl
ImagingEngine__RedEyeDetector__EstimatedSurface(float *param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  double dVar4;
  
  dVar4 = 0.0;
  if (0 < param_4) {
    uVar3 = (ulonglong)(uint)param_4;
    do {
      if (0 < param_3) {
        uVar2 = (ulonglong)(uint)param_3;
        pfVar1 = param_1;
        do {
          if (1.0 <= *pfVar1) {
            dVar4 = dVar4 + 1.0;
          }
          pfVar1 = pfVar1 + 1;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      param_1 = param_1 + param_2;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return (float)dVar4;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__ExtractRedEyeCertainPixels
// Address: 180080514   Size: 232 bytes
// Mangled: ?ExtractRedEyeCertainPixels@RedEyeDetector@ImagingEngine@@CAXPEBMH0HPEAMHHH1PEAHM@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__RedEyeDetector__ExtractRedEyeCertainPixels(float
   const * __ptr64,int,float const * __ptr64,int,float * __ptr64,int,int,int,float * __ptr64,int *
   __ptr64,float) */

void __cdecl
ImagingEngine__RedEyeDetector__ExtractRedEyeCertainPixels
          (float *param_1,int param_2,float *param_3,int param_4,float *param_5,int param_6,
          int param_7,int param_8,float *param_9,int *param_10,float param_11)

{
  float *pfVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  iVar4 = 0;
  fVar6 = 0.0;
  if (0 < param_8) {
    uVar3 = (ulonglong)(uint)param_8;
    do {
      if (0 < param_7) {
        uVar2 = (ulonglong)(uint)param_7;
        pfVar1 = param_5;
        do {
          if (*(float *)(((longlong)param_3 - (longlong)param_5) + (longlong)pfVar1) <= param_11) {
LAB_1800805b4:
            fVar5 = 0.0;
          }
          else {
            fVar5 = *(float *)(((longlong)param_1 - (longlong)param_5) + (longlong)pfVar1);
            if (fVar5 <= fVar6) {
              if (fVar5 == fVar6) {
                iVar4 = iVar4 + 1;
              }
            }
            else {
              iVar4 = 1;
              fVar6 = fVar5;
            }
            if (fVar5 < 1.0) goto LAB_1800805b4;
            fVar5 = 1.0;
          }
          *pfVar1 = fVar5;
          pfVar1 = pfVar1 + 1;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      param_5 = param_5 + param_6;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  *param_9 = fVar6;
  *param_10 = iVar4;
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__Histogram
// Address: 180080604   Size: 190 bytes
// Mangled: ?Histogram@RedEyeDetector@ImagingEngine@@CAXPEBMHHHPEAH@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__RedEyeDetector__Histogram(float const *
   __ptr64,int,int,int,int * __ptr64) */

void __cdecl
ImagingEngine__RedEyeDetector__Histogram
          (float *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  float fVar1;
  ulonglong uVar2;
  float *pfVar3;
  ulonglong uVar4;
  double dVar5;
  
  if (0 < param_4) {
    uVar4 = (ulonglong)(uint)param_4;
    do {
      if (0 < param_3) {
        uVar2 = (ulonglong)(uint)param_3;
        pfVar3 = param_1;
        do {
          fVar1 = *pfVar3;
          if ((0.0 <= fVar1) && (fVar1 <= 1.0)) {
            dVar5 = (double)_o_floor((double)(fVar1 * 255.0) + 0.5);
            param_5[(int)dVar5] = param_5[(int)dVar5] + 1;
          }
          pfVar3 = pfVar3 + 1;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      param_1 = param_1 + param_2;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__IsConvex
// Address: 1800806cc   Size: 217 bytes
// Mangled: ?IsConvex@RedEyeDetector@ImagingEngine@@CA_NPEBMHHHMM@Z
// ==========================================================================
/* private: static bool __cdecl ImagingEngine__RedEyeDetector__IsConvex(float const *
   __ptr64,int,int,int,float,float) */

bool __cdecl
ImagingEngine__RedEyeDetector__IsConvex
          (float *param_1,int param_2,int param_3,int param_4,float param_5,float param_6)

{
  bool bVar1;
  float fVar2;
  
  if ((((float)param_3 - param_5 == 0.0) ||
      (fVar2 = ((float)param_4 - param_6) / ((float)param_3 - param_5), 2.4142137 <= fVar2)) ||
     (fVar2 <= -2.4142137)) {
    bVar1 = *param_1 + *param_1 < param_1[-(longlong)param_2] + param_1[param_2];
  }
  else {
    if (fVar2 < 0.41421357) {
      if (fVar2 < -0.41421357) {
        fVar2 = param_1[1 - (longlong)param_2] + param_1[(longlong)param_2 + -1];
      }
      else {
        fVar2 = param_1[-1] + param_1[1];
      }
    }
    else {
      fVar2 = param_1[-1 - (longlong)param_2] + param_1[(longlong)param_2 + 1];
    }
    bVar1 = *param_1 + *param_1 < fVar2;
  }
  return !bVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__LowPass1x3
// Address: 1800807ac   Size: 184 bytes
// Mangled: ?LowPass1x3@RedEyeDetector@ImagingEngine@@CAXPEBMHPEAMHHH@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__RedEyeDetector__LowPass1x3(float const *
   __ptr64,int,float * __ptr64,int,int,int) */

void __cdecl
ImagingEngine__RedEyeDetector__LowPass1x3
          (float *param_1,int param_2,float *param_3,int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float *pfVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  float *pfVar7;
  
  if (0 < param_6) {
    uVar6 = (ulonglong)(uint)param_6;
    do {
      pfVar4 = param_1;
      pfVar7 = param_3;
      if (0 < param_5) {
        pfVar4 = param_1 + 1;
        *param_3 = *param_1;
        pfVar7 = param_3 + 1;
      }
      if (1 < param_5 + -1) {
        uVar5 = (ulonglong)(param_5 - 2);
        do {
          pfVar1 = pfVar4 + -1;
          fVar3 = *pfVar4;
          pfVar2 = pfVar4 + 1;
          pfVar4 = pfVar4 + 1;
          *pfVar7 = (*pfVar1 + fVar3 + *pfVar2) * 0.33333334;
          pfVar7 = pfVar7 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      if (1 < param_5) {
        *pfVar7 = *pfVar4;
      }
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__LowPass3x1
// Address: 18008086c   Size: 267 bytes
// Mangled: ?LowPass3x1@RedEyeDetector@ImagingEngine@@CAXPEBMHPEAMHHH@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__RedEyeDetector__LowPass3x1(float const *
   __ptr64,int,float * __ptr64,int,int,int) */

void __cdecl
ImagingEngine__RedEyeDetector__LowPass3x1
          (float *param_1,int param_2,float *param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  float *pfVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  float *pfVar6;
  ulonglong uVar7;
  float *pfVar8;
  
  uVar4 = (ulonglong)(uint)param_5;
  if ((0 < param_6) && (0 < param_5)) {
    pfVar2 = param_1;
    uVar5 = uVar4;
    pfVar6 = param_3;
    do {
      fVar1 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      *pfVar6 = fVar1;
      pfVar6 = pfVar6 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  lVar3 = (longlong)param_2;
  pfVar2 = param_1 + lVar3;
  pfVar6 = param_3 + param_4;
  if (1 < param_6 + -1) {
    uVar5 = (ulonglong)(param_6 - 2);
    do {
      if (0 < param_5) {
        pfVar8 = pfVar2 + lVar3;
        uVar7 = uVar4;
        do {
          *(float *)((longlong)pfVar6 + (lVar3 * -4 - (longlong)pfVar2) + (longlong)pfVar8) =
               (pfVar8[-lVar3] + pfVar8[lVar3 * -2] + *pfVar8) * 0.33333334;
          pfVar8 = pfVar8 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      pfVar2 = pfVar2 + lVar3;
      pfVar6 = pfVar6 + param_4;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  if ((1 < param_6) && (0 < param_5)) {
    do {
      fVar1 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      *pfVar6 = fVar1;
      pfVar6 = pfVar6 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__LowPass
// Address: 180080980   Size: 584 bytes
// Mangled: ?LowPass@RedEyeDetector@ImagingEngine@@CAXPEBMHPEAMHHH@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__RedEyeDetector__LowPass(float const *
   __ptr64,int,float * __ptr64,int,int,int) */

void __cdecl
ImagingEngine__RedEyeDetector__LowPass
          (float *param_1,int param_2,float *param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  ulonglong uVar2;
  float *pfVar3;
  ulonglong uVar4;
  float *pfVar5;
  float *pfVar6;
  longlong lVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  
  lVar7 = (longlong)param_2;
  if (0 < param_6) {
    pfVar3 = param_3;
    pfVar5 = param_1;
    if (0 < param_5) {
      pfVar5 = param_1 + 1;
      *param_3 = *param_1;
      pfVar3 = param_3 + 1;
    }
    if (1 < param_5 + -1) {
      uVar4 = (ulonglong)(param_5 - 2);
      do {
        pfVar8 = pfVar5 + -1;
        fVar1 = *pfVar5;
        pfVar6 = pfVar5 + 1;
        pfVar5 = pfVar5 + 1;
        *pfVar3 = (*pfVar8 + fVar1 + *pfVar6) * 0.33333334;
        pfVar3 = pfVar3 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    if (1 < param_5) {
      *pfVar3 = *pfVar5;
    }
  }
  pfVar3 = param_1 + lVar7;
  pfVar5 = param_3 + param_4;
  if (1 < param_6 + -1) {
    uVar4 = (ulonglong)(param_6 - 2);
    do {
      pfVar6 = pfVar5;
      pfVar8 = pfVar3;
      if (0 < param_5) {
        pfVar8 = pfVar3 + 1;
        pfVar6 = pfVar5 + 1;
        *pfVar5 = (pfVar3[-lVar7] + *pfVar3 + pfVar3[lVar7]) * 0.33333334;
      }
      if (1 < param_5 + -1) {
        uVar2 = (ulonglong)(param_5 - 2);
        pfVar10 = pfVar8 + -lVar7;
        do {
          pfVar9 = pfVar10 + 1;
          fVar1 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          *pfVar6 = (pfVar10[-1] + *pfVar10 + *pfVar9 + pfVar10[lVar7 + -1] + fVar1 * 4.0 +
                     pfVar9[lVar7] + pfVar10[lVar7 * 2 + -1] + pfVar10[lVar7 * 2] +
                    pfVar9[lVar7 * 2]) * 0.083333336;
          pfVar6 = pfVar6 + 1;
          uVar2 = uVar2 - 1;
          pfVar10 = pfVar9;
        } while (uVar2 != 0);
      }
      if (1 < param_5) {
        *pfVar6 = (pfVar8[-lVar7] + *pfVar8 + pfVar8[lVar7]) * 0.33333334;
      }
      pfVar3 = pfVar3 + lVar7;
      pfVar5 = pfVar5 + param_4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if (1 < param_6) {
    if (0 < param_5) {
      fVar1 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      *pfVar5 = fVar1;
      pfVar5 = pfVar5 + 1;
    }
    if (1 < param_5 + -1) {
      uVar4 = (ulonglong)(param_5 - 2);
      do {
        pfVar8 = pfVar3 + -1;
        fVar1 = *pfVar3;
        pfVar6 = pfVar3 + 1;
        pfVar3 = pfVar3 + 1;
        *pfVar5 = (*pfVar8 + fVar1 + *pfVar6) * 0.33333334;
        pfVar5 = pfVar5 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    if (1 < param_5) {
      *pfVar5 = *pfVar3;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__RedEyeInitialLikelyhood
// Address: 180080bd0   Size: 552 bytes
// Mangled: ?RedEyeInitialLikelyhood@RedEyeDetector@ImagingEngine@@CAMMMM@Z
// ==========================================================================
/* private: static float __cdecl
   ImagingEngine__RedEyeDetector__RedEyeInitialLikelyhood(float,float,float) */

float __cdecl
ImagingEngine__RedEyeDetector__RedEyeInitialLikelyhood(float param_1,float param_2,float param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar9 = param_1 + param_2 + param_3;
  if (fVar9 == 0.0) {
    fVar9 = 0.001;
  }
  fVar9 = 1.0 / fVar9;
  fVar10 = fVar9 * param_2;
  if (((((0.275 < param_1) && (param_2 < param_1 * 0.96)) && (param_3 <= param_1 * 1.15)) &&
      ((0.34 < fVar9 * param_1 && (fVar10 < 0.315)))) && (fVar9 * param_3 < 0.4)) {
    if (((param_2 < param_1 * 0.28) || (param_3 < param_1 * 0.08)) ||
       ((0.67 < fVar9 * param_1 || ((fVar10 < 0.158 || (fVar9 * param_3 < 0.04)))))) {
      return 1.0;
    }
    if (fVar10 < 0.305) {
      fVar11 = (fVar10 - 0.155) * 200.0 - 0.5;
      dVar7 = (double)_o_floor((double)fVar11);
      fVar10 = (param_1 - 0.2) * 20.0 - 0.5;
      fVar11 = fVar11 - (float)(int)dVar7;
      dVar8 = (double)_o_floor((double)fVar10);
      lVar5 = (longlong)(int)dVar7;
      iVar6 = (int)dVar8;
      lVar3 = (longlong)iVar6 * 0x1f;
      lVar4 = ((longlong)iVar6 + 1) * 0x1f;
      lVar1 = lVar3 + lVar5;
      lVar2 = lVar4 + lVar5;
      fVar9 = (*(float *)(&DAT_1801a6e04 + (lVar3 + lVar5) * 4) -
              *(float *)(&DAT_1801a6e00 + lVar1 * 4)) * fVar11 +
              *(float *)(&DAT_1801a6e00 + lVar1 * 4);
      return (((*(float *)(&DAT_1801a6e04 + (lVar5 + lVar4) * 4) -
               *(float *)(&DAT_1801a6e00 + lVar2 * 4)) * fVar11 +
              *(float *)(&DAT_1801a6e00 + lVar2 * 4)) - fVar9) * (fVar10 - (float)iVar6) + fVar9;
    }
    if (1.0 <= param_1) {
      return 0.943;
    }
  }
  return 0.0;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__RedEyeInitialLikelyhoodComputation
// Address: 180080e00   Size: 203 bytes
// Mangled: ?RedEyeInitialLikelyhoodComputation@RedEyeDetector@ImagingEngine@@CAXPEBEHPEAMHHH@Z
// ==========================================================================
/* private: static void __cdecl
   ImagingEngine__RedEyeDetector__RedEyeInitialLikelyhoodComputation(unsigned char const *
   __ptr64,int,float * __ptr64,int,int,int) */

void __cdecl
ImagingEngine__RedEyeDetector__RedEyeInitialLikelyhoodComputation
          (uchar *param_1,int param_2,float *param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  float *pfVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  float fVar5;
  
  if (0 < param_6) {
    uVar3 = (ulonglong)(uint)param_6;
    do {
      uVar4 = (ulonglong)(uint)param_5;
      pbVar1 = param_1;
      pfVar2 = param_3;
      if (0 < param_5) {
        do {
          fVar5 = RedEyeInitialLikelyhood
                            ((float)pbVar1[2] * 0.003921569,(float)pbVar1[1] * 0.003921569,
                             (float)*pbVar1 * 0.003921569);
          *pfVar2 = fVar5;
          pfVar2 = pfVar2 + 1;
          uVar4 = uVar4 - 1;
          pbVar1 = pbVar1 + 4;
        } while (uVar4 != 0);
      }
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__RedishMapping
// Address: 180080ed4   Size: 225 bytes
// Mangled: ?RedishMapping@RedEyeDetector@ImagingEngine@@CAXPEBEHPEAMHHH@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__RedEyeDetector__RedishMapping(unsigned char const *
   __ptr64,int,float * __ptr64,int,int,int) */

void __cdecl
ImagingEngine__RedEyeDetector__RedishMapping
          (uchar *param_1,int param_2,float *param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  ulonglong uVar5;
  float *pfVar6;
  longlong lVar7;
  byte *pbVar8;
  byte *pbVar9;
  ulonglong uVar10;
  float fVar11;
  
  if (0 < param_6) {
    uVar10 = (ulonglong)(uint)param_6;
    lVar7 = (longlong)param_4 << 2;
    do {
      pfVar6 = param_3;
      if (0 < param_5) {
        uVar5 = (ulonglong)(uint)param_5;
        pbVar8 = param_1;
        do {
          bVar1 = *pbVar8;
          pbVar9 = pbVar8 + 4;
          bVar2 = pbVar8[1];
          bVar3 = pbVar8[2];
          bVar4 = CouldBeSkinOrRedEye((float)bVar3,(float)bVar2,(float)bVar1);
          if (bVar4) {
            fVar11 = CalculateRedness((float)bVar3,(float)bVar2,(float)bVar1);
            *param_3 = fVar11;
          }
          else {
            *param_3 = -0.0001;
          }
          param_3 = param_3 + 1;
          uVar5 = uVar5 - 1;
          pbVar8 = pbVar9;
        } while (uVar5 != 0);
      }
      param_1 = param_1 + param_2;
      param_3 = (float *)((longlong)pfVar6 + lVar7);
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__StretchRedEyeProbalities
// Address: 180080fbc   Size: 90 bytes
// Mangled: ?StretchRedEyeProbalities@RedEyeDetector@ImagingEngine@@CAXPEAMHHHM@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__RedEyeDetector__StretchRedEyeProbalities(float *
   __ptr64,int,int,int,float) */

void __cdecl
ImagingEngine__RedEyeDetector__StretchRedEyeProbalities
          (float *param_1,int param_2,int param_3,int param_4,float param_5)

{
  float *pfVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  float fVar4;
  
  if (0 < param_4) {
    uVar3 = (ulonglong)(uint)param_4;
    do {
      if (0 < param_3) {
        pfVar1 = param_1;
        uVar2 = (ulonglong)(uint)param_3;
        do {
          if (*pfVar1 < param_5) {
            fVar4 = *pfVar1 * (1.0 / param_5);
          }
          else {
            fVar4 = 1.0;
          }
          *pfVar1 = fVar4;
          pfVar1 = pfVar1 + 1;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      param_1 = param_1 + param_2;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__Thresholding
// Address: 180081020   Size: 298 bytes
// Mangled: ?Thresholding@RedEyeDetector@ImagingEngine@@CAHPEBH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: static int __cdecl ImagingEngine__RedEyeDetector__Thresholding(int const * __ptr64) */

int __cdecl ImagingEngine__RedEyeDetector__Thresholding(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  int local_848 [260];
  int local_438 [260];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)local_848;
  iVar3 = 0;
  local_848[0] = 0;
  local_438[0] = 0;
  iVar5 = 0;
  lVar4 = 0;
  do {
    iVar1 = *(int *)(((longlong)param_1 - (longlong)local_848) + (longlong)local_848 + lVar4);
    iVar2 = iVar1 * iVar5;
    *(int *)((longlong)local_848 + lVar4 + 4) = *(int *)((longlong)local_848 + lVar4) + iVar1;
    iVar5 = iVar5 + 1;
    *(int *)((longlong)local_438 + lVar4 + 4) = iVar2 + *(int *)((longlong)local_438 + lVar4);
    lVar4 = lVar4 + 4;
  } while (lVar4 < 0x3fd);
  dVar8 = (double)local_848[0x100];
  if (dVar8 == 0.0) {
    iVar3 = 0;
  }
  else {
    iVar5 = 1;
    dVar9 = -1.0;
    lVar4 = 0;
    do {
      dVar7 = (double)*(int *)((longlong)local_848 + lVar4 + 4);
      dVar6 = (dVar8 - dVar7) * dVar7;
      if (dVar6 != 0.0) {
        dVar7 = (double)*(int *)((longlong)local_438 + lVar4 + 4) -
                (dVar7 * (double)local_438[0x100]) / dVar8;
        dVar6 = (dVar7 * dVar7) / dVar6;
        if (dVar9 < dVar6) {
          dVar9 = dVar6;
          iVar3 = iVar5;
        }
      }
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 4;
    } while (iVar5 < 0x100);
  }
  return iVar3;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__Thresholding
// Address: 180081154   Size: 138 bytes
// Mangled: ?Thresholding@RedEyeDetector@ImagingEngine@@CAMPEBMHHH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: static float __cdecl ImagingEngine__RedEyeDetector__Thresholding(float const *
   __ptr64,int,int,int) */

float __cdecl
ImagingEngine__RedEyeDetector__Thresholding(float *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 auStackY_468[32];
  int local_438 [256];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_468;
  memset(local_438,0,0x400);
  ImagingEngine__RedEyeDetector__Histogram(param_1,param_2,param_3,param_4,local_438);
  iVar1 = ImagingEngine__RedEyeDetector__Thresholding(local_438);
  return (float)iVar1 / 255.0;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__UpdateRedEyeLikelyhoodWithDistanceFromCenter
// Address: 1800811e8   Size: 428 bytes
// Mangled: ?UpdateRedEyeLikelyhoodWithDistanceFromCenter@RedEyeDetector@ImagingEngine@@CAXPEAMHHHH@Z
// ==========================================================================
/* private: static void __cdecl
   ImagingEngine__RedEyeDetector__UpdateRedEyeLikelyhoodWithDistanceFromCenter(float *
   __ptr64,int,int,int,int) */

void __cdecl
ImagingEngine__RedEyeDetector__UpdateRedEyeLikelyhoodWithDistanceFromCenter
          (float *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  if ((0 < param_3) && (param_3 < param_4 * 2)) {
    iVar1 = 0;
    dVar7 = (double)param_3 * 0.5;
    dVar6 = (double)param_4 * 0.5;
    dVar4 = dVar7;
    if (dVar6 <= dVar7) {
      dVar4 = dVar6;
    }
    if (0 < param_4) {
      do {
        iVar3 = 0;
        dVar8 = ABS((double)iVar1 - (dVar6 + -0.5));
        pfVar2 = param_1;
        do {
          dVar5 = ABS((double)iVar3 - (dVar7 + -0.5));
          if (dVar5 <= dVar8) {
            dVar5 = dVar8;
          }
          dVar5 = dVar5 * (0.9999999 / dVar4);
          if (1.0 <= dVar5) {
            dVar5 = 1.0;
          }
          dVar5 = (double)_o_floor((double)param_5 * dVar5);
          iVar3 = iVar3 + 1;
          *pfVar2 = (1.0 - (float)(int)dVar5 * 0.0001) * *pfVar2;
          pfVar2 = pfVar2 + 1;
        } while (iVar3 < param_3);
        param_1 = param_1 + param_2;
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_4);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeDetector__UpdateRedEyeLikelyhoodWithEllipseShape
// Address: 18008139c   Size: 281 bytes
// Mangled: ?UpdateRedEyeLikelyhoodWithEllipseShape@RedEyeDetector@ImagingEngine@@CAXPEAMHHH@Z
// ==========================================================================
/* private: static void __cdecl
   ImagingEngine__RedEyeDetector__UpdateRedEyeLikelyhoodWithEllipseShape(float *
   __ptr64,int,int,int) */

void __cdecl
ImagingEngine__RedEyeDetector__UpdateRedEyeLikelyhoodWithEllipseShape
          (float *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  if ((0 < param_3) && (0 < param_4)) {
    iVar5 = 0;
    fVar6 = (float)param_4 * 0.5;
    fVar2 = (float)param_3 * 0.5;
    do {
      iVar4 = 0;
      fVar1 = (float)iVar5 - (fVar6 + -0.5);
      pfVar3 = param_1;
      do {
        fVar7 = (float)iVar4 - (fVar2 + -0.5);
        fVar7 = fVar7 * fVar7 * (1.0 / (fVar2 * fVar2)) + fVar1 * fVar1 * (1.0 / (fVar6 * fVar6));
        if (fVar7 < 1.2) {
          if (1.1 <= fVar7) {
            fVar7 = *pfVar3 * 0.5;
            goto LAB_18008148f;
          }
          if (1.0 <= fVar7) {
            fVar7 = *pfVar3 * 0.75;
            goto LAB_18008148f;
          }
        }
        else {
          fVar7 = *pfVar3 * 0.3;
LAB_18008148f:
          *pfVar3 = fVar7;
        }
        pfVar3 = pfVar3 + 1;
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_3);
      param_1 = param_1 + param_2;
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_4);
  }
  return;
}

