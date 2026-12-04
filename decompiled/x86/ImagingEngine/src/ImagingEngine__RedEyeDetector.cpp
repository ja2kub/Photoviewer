// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RedEyeDetector
#include "../types.h"

// ==========================================================================
// ImagingEngine::RedEyeDetector::RedEyeInitialLikelyhoodComputation
// Address: 100ca020   Size: 767 bytes
// Mangled: ?RedEyeInitialLikelyhoodComputation@RedEyeDetector@ImagingEngine@@CGXPBEHPAMHHH@Z
// ==========================================================================
/* private: static void __stdcall
   ImagingEngine::RedEyeDetector::RedEyeInitialLikelyhoodComputation(unsigned char const *,int,float
   *,int,int,int) */

void ImagingEngine::RedEyeDetector::RedEyeInitialLikelyhoodComputation
               (uchar *param_1,int param_2,float *param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  byte *in_ECX;
  float *pfVar6;
  int in_EDX;
  float *pfVar7;
  byte *pbVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  byte *local_14;
  
  if (0 < param_4) {
    local_14 = in_ECX;
    do {
      if (0 < (int)param_3) {
        pfVar6 = param_3;
        pfVar7 = (float *)param_1;
        pbVar8 = local_14;
        do {
          bVar4 = *pbVar8;
          pbVar1 = pbVar8 + 1;
          pbVar2 = pbVar8 + 2;
          pbVar8 = pbVar8 + 4;
          fVar10 = (float)*pbVar1 * 0.003921569;
          fVar11 = (float)*pbVar2 * 0.003921569;
          fVar12 = (float)bVar4 * 0.003921569;
          fVar9 = fVar11 + fVar10 + fVar12;
          if (fVar9 == 0.0) {
            fVar9 = 0.001;
          }
          fVar9 = 1.0 / fVar9;
          fVar13 = fVar9 * fVar10;
          if (((((fVar11 <= 0.275) || (fVar11 * 0.96 <= fVar10)) || (fVar11 * 1.15 < fVar12)) ||
              ((fVar9 * fVar11 <= 0.34 || (0.315 <= fVar13)))) || (0.4 <= fVar9 * fVar12)) {
LAB_100ca2c5:
            fVar9 = 0.0;
          }
          else if (((fVar10 < fVar11 * 0.28) || (fVar12 < fVar11 * 0.08)) ||
                  ((0.67 < fVar9 * fVar11 || ((fVar13 < 0.158 || (fVar9 * fVar12 < 0.04)))))) {
            fVar9 = 1.0;
          }
          else if (fVar13 < 0.305) {
            fVar12 = (fVar13 - 0.155) * 200.0 - 0.5;
            iVar5 = (int)ROUND(fVar12);
            fVar10 = (fVar11 - 0.2) * 20.0 - 0.5;
            fVar12 = fVar12 - (float)iVar5;
            iVar3 = (int)ROUND(fVar10);
            iVar5 = iVar3 * 0x1f + iVar5;
            fVar9 = (*(float *)(&DAT_1001d374 + iVar5 * 4) - *(float *)(&DAT_1001d370 + iVar5 * 4))
                    * fVar12 + *(float *)(&DAT_1001d370 + iVar5 * 4);
            fVar9 = (((*(float *)(&DAT_1001d3f0 + iVar5 * 4) - *(float *)(&DAT_1001d3ec + iVar5 * 4)
                      ) * fVar12 + *(float *)(&DAT_1001d3ec + iVar5 * 4)) - fVar9) *
                    (fVar10 - (float)iVar3) + fVar9;
          }
          else {
            if (fVar11 < 1.0) goto LAB_100ca2c5;
            fVar9 = 0.943;
          }
          *pfVar7 = fVar9;
          pfVar7 = pfVar7 + 1;
          pfVar6 = (float *)((int)pfVar6 + -1);
        } while (pfVar6 != (float *)0x0);
      }
      local_14 = local_14 + in_EDX;
      param_1 = param_1 + param_2 * 4;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeDetector::UpdateRedEyeLikelyhoodWithDistanceFromCenter
// Address: 100ca330   Size: 375 bytes
// Mangled: ?UpdateRedEyeLikelyhoodWithDistanceFromCenter@RedEyeDetector@ImagingEngine@@CGXPAMHHHH@Z
// ==========================================================================
/* private: static void __stdcall
   ImagingEngine::RedEyeDetector::UpdateRedEyeLikelyhoodWithDistanceFromCenter(float
   *,int,int,int,int) */

void ImagingEngine::RedEyeDetector::UpdateRedEyeLikelyhoodWithDistanceFromCenter
               (float *param_1,int param_2,int param_3,int param_4,int param_5)

{
  double dVar1;
  float *in_ECX;
  int iVar2;
  int in_EDX;
  float *pfVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  if ((0 < (int)param_1) && ((int)param_1 < param_2 * 2)) {
    iVar4 = 0;
    dVar7 = (double)(int)param_1 * 0.5;
    dVar8 = (double)param_2 * 0.5;
    dVar1 = dVar7;
    if (dVar8 <= dVar7) {
      dVar1 = dVar8;
    }
    if (0 < param_2) {
      do {
        iVar2 = 0;
        dVar6 = ABS((double)iVar4 - (dVar8 - 0.5));
        pfVar3 = in_ECX;
        do {
          dVar5 = ABS((double)iVar2 - (dVar7 - 0.5));
          if (dVar5 <= dVar6) {
            dVar5 = dVar6;
          }
          dVar5 = dVar5 * (0.9999999 / dVar1);
          if (1.0 <= dVar5) {
            dVar5 = 1.0;
          }
          iVar2 = iVar2 + 1;
          *pfVar3 = (1.0 - (float)(int)ROUND((double)param_3 * dVar5) * 0.0001) * *pfVar3;
          pfVar3 = pfVar3 + 1;
        } while (iVar2 < (int)param_1);
        in_ECX = in_ECX + in_EDX;
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_2);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeDetector::UpdateRedEyeLikelyhoodWithEllipseShape
// Address: 100ca4b0   Size: 312 bytes
// Mangled: ?UpdateRedEyeLikelyhoodWithEllipseShape@RedEyeDetector@ImagingEngine@@CGXPAMHHH@Z
// ==========================================================================
/* private: static void __stdcall
   ImagingEngine::RedEyeDetector::UpdateRedEyeLikelyhoodWithEllipseShape(float *,int,int,int) */

void ImagingEngine::RedEyeDetector::UpdateRedEyeLikelyhoodWithEllipseShape
               (float *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *in_ECX;
  int iVar4;
  int in_EDX;
  int iVar5;
  float fVar6;
  float fVar7;
  
  if ((0 < (int)param_1) && (0 < param_2)) {
    iVar5 = 0;
    fVar2 = (float)(int)param_1 * 0.5;
    fVar6 = (float)param_2 * 0.5;
    do {
      iVar4 = 0;
      fVar1 = (float)iVar5 - (fVar6 - 0.5);
      pfVar3 = in_ECX;
      do {
        fVar7 = (float)iVar4 - (fVar2 - 0.5);
        fVar7 = fVar7 * fVar7 * (1.0 / (fVar2 * fVar2)) + fVar1 * fVar1 * (1.0 / (fVar6 * fVar6));
        if (fVar7 < 1.2) {
          if (1.1 <= fVar7) {
            fVar7 = *pfVar3 * 0.5;
            goto LAB_100ca5cb;
          }
          if (1.0 <= fVar7) {
            fVar7 = *pfVar3 * 0.75;
            goto LAB_100ca5cb;
          }
        }
        else {
          fVar7 = *pfVar3 * 0.3;
LAB_100ca5cb:
          *pfVar3 = fVar7;
        }
        iVar4 = iVar4 + 1;
        pfVar3 = pfVar3 + 1;
      } while (iVar4 < (int)param_1);
      in_ECX = in_ECX + in_EDX;
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeDetector::ComputeDifferenceX
// Address: 100ca5f0   Size: 461 bytes
// Mangled: ?ComputeDifferenceX@RedEyeDetector@ImagingEngine@@CGXPBEHPAMHHH@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine::RedEyeDetector::ComputeDifferenceX(unsigned char
   const *,int,float *,int,int,int) */

void ImagingEngine::RedEyeDetector::ComputeDifferenceX
               (uchar *param_1,int param_2,float *param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int in_ECX;
  byte *pbVar4;
  int in_EDX;
  float *pfVar5;
  int iVar6;
  byte *pbVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_10;
  float local_c;
  float local_8;
  
  if (0 < param_4) {
    pbVar7 = (byte *)(in_ECX + 2);
    do {
      if (0 < (int)param_3) {
        pbVar4 = pbVar7 + 2;
        pfVar5 = (float *)param_1;
        if (1 < (int)param_3) {
          iVar6 = (int)param_3 + -1;
          local_10 = (float)*pbVar7 * 0.003921569;
          local_c = (float)pbVar7[-1] * 0.003921569;
          local_8 = (float)pbVar7[-2] * 0.003921569;
          do {
            bVar3 = *pbVar4;
            pbVar1 = pbVar4 + 1;
            fVar8 = local_10 + local_c + local_8;
            pbVar2 = pbVar4 + 2;
            pbVar4 = pbVar4 + 4;
            fVar14 = (float)*pbVar2 * 0.003921569;
            fVar13 = (float)*pbVar1 * 0.003921569;
            fVar12 = (float)bVar3 * 0.003921569;
            fVar9 = fVar14 + fVar13 + fVar12;
            if (fVar8 == 0.0) {
              fVar8 = 0.001;
            }
            fVar8 = 1.0 / fVar8;
            if (fVar9 == 0.0) {
              fVar9 = 0.001;
            }
            fVar9 = 1.0 / fVar9;
            fVar11 = ABS(fVar8 * local_8 - fVar9 * fVar12);
            fVar10 = ABS(fVar8 * local_10 - fVar9 * fVar14);
            fVar8 = ABS(fVar8 * local_c - fVar9 * fVar13);
            if (fVar10 <= fVar8) {
              fVar10 = fVar8;
            }
            if (fVar10 <= fVar11) {
              fVar10 = fVar11;
            }
            *pfVar5 = fVar10;
            pfVar5 = pfVar5 + 1;
            iVar6 = iVar6 + -1;
            local_10 = fVar14;
            local_c = fVar13;
            local_8 = fVar12;
          } while (iVar6 != 0);
        }
        *pfVar5 = 1.0;
      }
      param_1 = param_1 + param_2 * 4;
      pbVar7 = pbVar7 + in_EDX;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeDetector::ComputeDifferenceY
// Address: 100ca7d0   Size: 460 bytes
// Mangled: ?ComputeDifferenceY@RedEyeDetector@ImagingEngine@@CGXPBEHPAMHHH@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine::RedEyeDetector::ComputeDifferenceY(unsigned char
   const *,int,float *,int,int,int) */

void ImagingEngine::RedEyeDetector::ComputeDifferenceY
               (uchar *param_1,int param_2,float *param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int in_ECX;
  float *pfVar4;
  int in_EDX;
  byte *pbVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  byte *local_18;
  float local_10;
  float local_c;
  float local_8;
  
  if (0 < (int)param_3) {
    local_18 = (byte *)(in_ECX + 2);
    do {
      pfVar4 = (float *)(local_18 + (int)(param_1 + (-2 - in_ECX)));
      if (0 < param_4) {
        pbVar5 = local_18 + in_EDX + -2;
        if (1 < param_4) {
          iVar6 = param_4 + -1;
          local_10 = (float)*local_18 * 0.003921569;
          local_c = (float)local_18[-1] * 0.003921569;
          local_8 = (float)local_18[-2] * 0.003921569;
          do {
            bVar3 = *pbVar5;
            pbVar1 = pbVar5 + 1;
            fVar7 = local_10 + local_c + local_8;
            pbVar2 = pbVar5 + 2;
            pbVar5 = pbVar5 + in_EDX;
            fVar13 = (float)*pbVar2 * 0.003921569;
            fVar12 = (float)*pbVar1 * 0.003921569;
            fVar11 = (float)bVar3 * 0.003921569;
            fVar8 = fVar13 + fVar12 + fVar11;
            if (fVar7 == 0.0) {
              fVar7 = 0.001;
            }
            fVar7 = 1.0 / fVar7;
            if (fVar8 == 0.0) {
              fVar8 = 0.001;
            }
            fVar8 = 1.0 / fVar8;
            fVar10 = ABS(fVar7 * local_8 - fVar8 * fVar11);
            fVar9 = ABS(fVar7 * local_10 - fVar8 * fVar13);
            fVar8 = ABS(fVar7 * local_c - fVar8 * fVar12);
            if (fVar9 <= fVar8) {
              fVar9 = fVar8;
            }
            if (fVar9 <= fVar10) {
              fVar9 = fVar10;
            }
            *pfVar4 = fVar9;
            pfVar4 = pfVar4 + param_2;
            iVar6 = iVar6 + -1;
            local_10 = fVar13;
            local_c = fVar12;
            local_8 = fVar11;
          } while (iVar6 != 0);
        }
        *pfVar4 = 1.0;
      }
      local_18 = local_18 + 4;
      param_3 = (float *)((int)param_3 + -1);
    } while (param_3 != (float *)0x0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeDetector::ExtractRedEyeCertainPixels
// Address: 100ca9b0   Size: 242 bytes
// Mangled: ?ExtractRedEyeCertainPixels@RedEyeDetector@ImagingEngine@@CGXPBMH0HPAMHHH1PAHM@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine::RedEyeDetector::ExtractRedEyeCertainPixels(float
   const *,int,float const *,int,float *,int,int,int,float *,int *,float) */

void ImagingEngine::RedEyeDetector::ExtractRedEyeCertainPixels
               (float *param_1,int param_2,float *param_3,int param_4,float *param_5,int param_6,
               int param_7,int param_8,float *param_9,int *param_10,float param_11)

{
  int in_ECX;
  float *pfVar1;
  int in_EDX;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int local_c;
  
  iVar3 = 0;
  fVar5 = 0.0;
  if (0 < param_6) {
    local_c = in_ECX;
    do {
      if (0 < (int)param_5) {
        pfVar1 = param_3;
        pfVar2 = param_5;
        do {
          if (*(float *)(((int)param_1 - (int)param_3) + (int)pfVar1) <= (float)param_9) {
LAB_100caa52:
            fVar4 = 0.0;
          }
          else {
            fVar4 = *(float *)((local_c - (int)param_3) + (int)pfVar1);
            if (fVar4 <= fVar5) {
              if (fVar4 == fVar5) {
                iVar3 = iVar3 + 1;
              }
            }
            else {
              iVar3 = 1;
              fVar5 = fVar4;
            }
            if (fVar4 < 1.0) goto LAB_100caa52;
            fVar4 = 1.0;
          }
          *pfVar1 = fVar4;
          pfVar1 = pfVar1 + 1;
          pfVar2 = (float *)((int)pfVar2 + -1);
        } while (pfVar2 != (float *)0x0);
      }
      param_1 = param_1 + param_2;
      local_c = local_c + in_EDX * 4;
      param_3 = param_3 + param_4;
      param_6 = param_6 + -1;
    } while (param_6 != 0);
  }
  *(float *)param_7 = fVar5;
  *(int *)param_8 = iVar3;
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeDetector::StretchRedEyeProbalities
// Address: 100caab0   Size: 475 bytes
// Mangled: ?StretchRedEyeProbalities@RedEyeDetector@ImagingEngine@@CGXPAMHHHM@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine::RedEyeDetector::StretchRedEyeProbalities(float
   *,int,int,int,float) */

void ImagingEngine::RedEyeDetector::StretchRedEyeProbalities
               (float *param_1,int param_2,int param_3,int param_4,float param_5)

{
  int iVar1;
  float *in_ECX;
  float *pfVar2;
  int in_EDX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  
  fVar9 = 1.0 / (float)param_3;
  if (0 < param_2) {
    do {
      iVar3 = 0;
      if (0 < (int)param_1) {
        pfVar2 = in_ECX;
        if ((float *)0xf < param_1) {
          do {
            iVar3 = iVar3 + 0x10;
            uVar4 = -(uint)((float)param_3 <= *pfVar2);
            uVar5 = -(uint)((float)param_3 <= pfVar2[1]);
            uVar6 = -(uint)((float)param_3 <= pfVar2[2]);
            uVar7 = -(uint)((float)param_3 <= pfVar2[3]);
            *pfVar2 = (float)(~uVar4 & (uint)(*pfVar2 * fVar9) | uVar4 & 0x3f800000);
            pfVar2[1] = (float)(~uVar5 & (uint)(pfVar2[1] * fVar9) | uVar5 & 0x3f800000);
            pfVar2[2] = (float)(~uVar6 & (uint)(pfVar2[2] * fVar9) | uVar6 & 0x3f800000);
            pfVar2[3] = (float)(~uVar7 & (uint)(pfVar2[3] * fVar9) | uVar7 & 0x3f800000);
            uVar4 = -(uint)((float)param_3 <= pfVar2[4]);
            uVar5 = -(uint)((float)param_3 <= pfVar2[5]);
            uVar6 = -(uint)((float)param_3 <= pfVar2[6]);
            uVar7 = -(uint)((float)param_3 <= pfVar2[7]);
            pfVar2[4] = (float)(~uVar4 & (uint)(pfVar2[4] * fVar9) | uVar4 & 0x3f800000);
            pfVar2[5] = (float)(~uVar5 & (uint)(pfVar2[5] * fVar9) | uVar5 & 0x3f800000);
            pfVar2[6] = (float)(~uVar6 & (uint)(pfVar2[6] * fVar9) | uVar6 & 0x3f800000);
            pfVar2[7] = (float)(~uVar7 & (uint)(pfVar2[7] * fVar9) | uVar7 & 0x3f800000);
            uVar4 = -(uint)((float)param_3 <= pfVar2[8]);
            uVar5 = -(uint)((float)param_3 <= pfVar2[9]);
            uVar6 = -(uint)((float)param_3 <= pfVar2[10]);
            uVar7 = -(uint)((float)param_3 <= pfVar2[0xb]);
            pfVar2[8] = (float)(~uVar4 & (uint)(pfVar2[8] * fVar9) | uVar4 & 0x3f800000);
            pfVar2[9] = (float)(~uVar5 & (uint)(pfVar2[9] * fVar9) | uVar5 & 0x3f800000);
            pfVar2[10] = (float)(~uVar6 & (uint)(pfVar2[10] * fVar9) | uVar6 & 0x3f800000);
            pfVar2[0xb] = (float)(~uVar7 & (uint)(pfVar2[0xb] * fVar9) | uVar7 & 0x3f800000);
            uVar4 = -(uint)((float)param_3 <= pfVar2[0xc]);
            uVar5 = -(uint)((float)param_3 <= pfVar2[0xd]);
            uVar6 = -(uint)((float)param_3 <= pfVar2[0xe]);
            uVar7 = -(uint)((float)param_3 <= pfVar2[0xf]);
            pfVar2[0xc] = (float)(~uVar4 & (uint)(pfVar2[0xc] * fVar9) | uVar4 & 0x3f800000);
            pfVar2[0xd] = (float)(~uVar5 & (uint)(pfVar2[0xd] * fVar9) | uVar5 & 0x3f800000);
            pfVar2[0xe] = (float)(~uVar6 & (uint)(pfVar2[0xe] * fVar9) | uVar6 & 0x3f800000);
            pfVar2[0xf] = (float)(~uVar7 & (uint)(pfVar2[0xf] * fVar9) | uVar7 & 0x3f800000);
            pfVar2 = pfVar2 + 0x10;
          } while (iVar3 < (int)((uint)param_1 & 0xfffffff0));
        }
        if (iVar3 < (int)param_1) {
          if (3 < (int)param_1 - iVar3) {
            iVar1 = ((uint)((int)param_1 + (-4 - iVar3)) >> 2) + 1;
            iVar3 = iVar3 + iVar1 * 4;
            do {
              if (*pfVar2 < (float)param_3) {
                fVar8 = *pfVar2 * fVar9;
              }
              else {
                fVar8 = 1.0;
              }
              *pfVar2 = fVar8;
              if (pfVar2[1] < (float)param_3) {
                fVar8 = pfVar2[1] * fVar9;
              }
              else {
                fVar8 = 1.0;
              }
              pfVar2[1] = fVar8;
              if (pfVar2[2] < (float)param_3) {
                fVar8 = pfVar2[2] * fVar9;
              }
              else {
                fVar8 = 1.0;
              }
              pfVar2[2] = fVar8;
              if (pfVar2[3] < (float)param_3) {
                fVar8 = pfVar2[3] * fVar9;
              }
              else {
                fVar8 = 1.0;
              }
              pfVar2[3] = fVar8;
              pfVar2 = pfVar2 + 4;
              iVar1 = iVar1 + -1;
            } while (iVar1 != 0);
            if ((int)param_1 <= iVar3) goto LAB_100cac71;
          }
          iVar3 = (int)param_1 - iVar3;
          do {
            if (*pfVar2 < (float)param_3) {
              fVar8 = *pfVar2 * fVar9;
            }
            else {
              fVar8 = 1.0;
            }
            *pfVar2 = fVar8;
            pfVar2 = pfVar2 + 1;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
      }
LAB_100cac71:
      in_ECX = in_ECX + in_EDX;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeDetector::ConstraintDilationPass
// Address: 100caca0   Size: 1214 bytes
// Mangled: ?ConstraintDilationPass@RedEyeDetector@ImagingEngine@@CG_NPBMH0H0H0HPAMHHHMMMMMMMMMMMM@Z
// ==========================================================================
/* private: static bool __stdcall ImagingEngine::RedEyeDetector::ConstraintDilationPass(float const
   *,int,float const *,int,float const *,int,float const *,int,float
   *,int,int,int,float,float,float,float,float,float,float,float,float,float,float,float) */

bool ImagingEngine::RedEyeDetector::ConstraintDilationPass
               (float *param_1,int param_2,float *param_3,int param_4,float *param_5,int param_6,
               float *param_7,int param_8,float *param_9,int param_10,int param_11,int param_12,
               float param_13,float param_14,float param_15,float param_16,float param_17,
               float param_18,float param_19,float param_20,float param_21,float param_22,
               float param_23,float param_24)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  int in_ECX;
  float *pfVar4;
  float *pfVar5;
  int in_EDX;
  uint uVar6;
  bool bVar7;
  float *pfVar8;
  float fVar9;
  int local_2c;
  int local_24;
  float *local_20;
  int local_1c;
  float *local_14;
  int local_10;
  
  bVar7 = false;
  local_10 = 0;
  if (0 < param_10) {
    local_24 = -param_4;
    local_20 = param_3;
    local_1c = in_ECX;
    do {
      local_2c = 0;
      if (0 < (int)param_9) {
        local_14 = local_20;
        pfVar4 = param_1;
        pfVar8 = param_7;
        do {
          if ((*pfVar8 == 1.0) ||
             (fVar1 = *(float *)((int)pfVar8 + (local_1c - (int)param_7)), fVar1 <= 0.1)) {
LAB_100cb0fe:
            pfVar8 = pfVar8 + 1;
          }
          else {
            pfVar5 = (float *)(((int)param_5 - (int)param_7) + (int)pfVar8);
            fVar2 = *pfVar5;
            if (fVar2 <= param_20) goto LAB_100cb0fe;
            if ((((local_10 == 0) || (param_10 + -1 <= local_10)) || (local_2c == 0)) ||
               ((int)param_9 + -1 <= local_2c)) {
LAB_100cae68:
              bVar3 = false;
              if (local_10 != 0) goto LAB_100cae75;
              bVar3 = false;
LAB_100caf27:
              uVar6 = 0;
LAB_100caf2c:
              if ((local_2c < (int)param_9 + -1) && (pfVar8[1] == 1.0)) {
                uVar6 = uVar6 + 1;
                fVar2 = *pfVar4;
                if ((((fVar1 <= 0.999) && (!bVar3)) &&
                    (((fVar1 <= param_16 || ((float)param_11 <= fVar2)) &&
                     ((fVar1 <= param_17 || ((float)param_12 <= fVar2)))))) &&
                   ((((fVar1 <= param_18 || (param_13 <= fVar2)) &&
                     ((fVar1 <= param_19 || (param_14 <= fVar2)))) && (param_15 <= fVar2))))
                goto LAB_100cafb7;
LAB_100cafa7:
                bVar7 = true;
                *pfVar8 = 1.0;
              }
              else {
LAB_100cafb7:
                if ((local_10 < param_10 + -1) && (pfVar8[param_8] == 1.0)) {
                  uVar6 = uVar6 + 1;
                  fVar2 = *local_14;
                  if ((((0.999 < fVar1) || (bVar3)) ||
                      (((param_16 < fVar1 && (fVar2 < (float)param_11)) ||
                       ((param_17 < fVar1 && (fVar2 < (float)param_12)))))) ||
                     (((param_18 < fVar1 && (fVar2 < param_13)) ||
                      ((param_19 < fVar1 && (fVar2 < param_14)))))) goto LAB_100cafa7;
                  if (fVar2 < param_15) {
                    bVar7 = true;
                    *pfVar8 = 1.0;
                    goto LAB_100cb101;
                  }
                }
                if ((local_2c != 0) && (pfVar8[-1] == 1.0)) {
                  uVar6 = uVar6 + 1;
                  fVar2 = pfVar4[-1];
                  if (((((0.999 < fVar1) || (bVar3)) ||
                       ((param_16 < fVar1 && (fVar2 < (float)param_11)))) ||
                      ((param_17 < fVar1 && (fVar2 < (float)param_12)))) ||
                     (((param_18 < fVar1 && (fVar2 < param_13)) ||
                      ((param_19 < fVar1 && (fVar2 < param_14)))))) goto LAB_100cafa7;
                  if (fVar2 < param_15) {
                    bVar7 = true;
                    *pfVar8 = 1.0;
                    goto LAB_100cb101;
                  }
                }
                if (uVar6 < 3) goto LAB_100cb0fe;
                *pfVar8 = 1.0;
                bVar7 = true;
              }
            }
            else {
              if ((((float)local_2c - param_21 == 0.0) ||
                  (fVar9 = ((float)local_10 - param_22) / ((float)local_2c - param_21),
                  2.4142137 <= fVar9)) || (fVar9 <= -2.4142137)) {
                fVar9 = pfVar5[-param_6] + pfVar5[param_6];
              }
              else if (0.41421357 <= fVar9) {
                fVar9 = pfVar5[-1 - param_6] + pfVar5[param_6 + 1];
              }
              else if (fVar9 < -0.41421357) {
                fVar9 = pfVar5[1 - param_6] + pfVar5[param_6 + -1];
              }
              else {
                fVar9 = *(float *)((int)pfVar8 + ((int)param_5 - (int)param_7) + -4) + pfVar5[1];
              }
              if (fVar2 + fVar2 < fVar9) goto LAB_100cae68;
              bVar3 = true;
LAB_100cae75:
              if (pfVar8[-param_8] != 1.0) goto LAB_100caf27;
              uVar6 = 1;
              fVar2 = param_3[local_24 + local_2c];
              if (((((fVar1 <= 0.999) && (!bVar3)) &&
                   (((fVar1 <= param_16 || ((float)param_11 <= fVar2)) &&
                    ((fVar1 <= param_17 || ((float)param_12 <= fVar2)))))) &&
                  ((fVar1 <= param_18 || (param_13 <= fVar2)))) &&
                 ((fVar1 <= param_19 || (param_14 <= fVar2)))) {
                if (fVar2 < param_15) {
                  bVar7 = true;
                  *pfVar8 = 1.0;
                  goto LAB_100cb101;
                }
                goto LAB_100caf2c;
              }
              bVar7 = true;
              *pfVar8 = 1.0;
            }
          }
LAB_100cb101:
          local_14 = local_14 + 1;
          local_2c = local_2c + 1;
          pfVar4 = pfVar4 + 1;
        } while (local_2c < (int)param_9);
      }
      local_10 = local_10 + 1;
      param_7 = param_7 + param_8;
      param_5 = param_5 + param_6;
      local_1c = local_1c + in_EDX * 4;
      param_1 = param_1 + param_2;
      local_20 = local_20 + param_4;
      local_24 = local_24 + param_4;
    } while (local_10 < param_10);
  }
  return bVar7;
}

// ==========================================================================
// ImagingEngine::RedEyeDetector::Dilation3x1
// Address: 100cb170   Size: 393 bytes
// Mangled: ?Dilation3x1@RedEyeDetector@ImagingEngine@@CGXPBMHPAMHHH@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine::RedEyeDetector::Dilation3x1(float const *,int,float
   *,int,int,int) */

void ImagingEngine::RedEyeDetector::Dilation3x1
               (float *param_1,int param_2,float *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  float *pfVar2;
  float *in_ECX;
  int iVar3;
  int in_EDX;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  int local_14;
  float *local_10;
  float *local_c;
  
  if (0 < param_4) {
    iVar1 = 0;
    pfVar2 = in_ECX;
    pfVar5 = param_1;
    if (3 < (int)param_3) {
      iVar3 = ((uint)(param_3 + -1) >> 2) + 1;
      iVar1 = iVar3 * 4;
      do {
        *pfVar5 = *pfVar2;
        pfVar5[1] = *(float *)((int)in_ECX + (4 - (int)param_1) + (int)pfVar5);
        pfVar5[2] = pfVar2[2];
        pfVar4 = pfVar2 + 3;
        pfVar2 = pfVar2 + 4;
        pfVar5[3] = *pfVar4;
        pfVar5 = pfVar5 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (iVar1 < (int)param_3) {
      iVar1 = (int)param_3 - iVar1;
      pfVar4 = pfVar2;
      do {
        fVar6 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        *(float *)((int)pfVar5 + (-4 - (int)pfVar2) + (int)pfVar4) = fVar6;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  local_c = in_ECX + in_EDX;
  local_10 = param_1 + param_2;
  if (1 < param_4 + -1) {
    local_14 = param_4 + -2;
    do {
      if (0 < (int)param_3) {
        pfVar4 = local_c + -in_EDX;
        pfVar2 = local_c;
        pfVar5 = param_3;
        do {
          fVar6 = *pfVar4;
          if (*pfVar4 <= *pfVar2) {
            fVar6 = *pfVar2;
          }
          if (fVar6 <= pfVar2[in_EDX]) {
            fVar6 = pfVar2[in_EDX];
          }
          *(float *)(((int)local_10 - (int)local_c) + (int)pfVar2) = fVar6;
          pfVar4 = pfVar4 + 1;
          pfVar2 = pfVar2 + 1;
          pfVar5 = (float *)((int)pfVar5 + -1);
        } while (pfVar5 != (float *)0x0);
      }
      local_10 = local_10 + param_2;
      local_c = local_c + in_EDX;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  if (1 < param_4) {
    iVar1 = 0;
    pfVar5 = local_10;
    pfVar2 = local_c;
    if (3 < (int)param_3) {
      iVar3 = ((uint)(param_3 + -1) >> 2) + 1;
      iVar1 = iVar3 * 4;
      do {
        *pfVar5 = *pfVar2;
        pfVar5[1] = *(float *)((int)local_c + (4 - (int)local_10) + (int)pfVar5);
        pfVar5[2] = pfVar2[2];
        pfVar4 = pfVar2 + 3;
        pfVar2 = pfVar2 + 4;
        pfVar5[3] = *pfVar4;
        pfVar5 = pfVar5 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (iVar1 < (int)param_3) {
      iVar1 = (int)param_3 - iVar1;
      do {
        *pfVar5 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        iVar1 = iVar1 + -1;
        pfVar5 = pfVar5 + 1;
      } while (iVar1 != 0);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeDetector::LowPass3x1
// Address: 100cb300   Size: 409 bytes
// Mangled: ?LowPass3x1@RedEyeDetector@ImagingEngine@@CGXPBMHPAMHHH@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine::RedEyeDetector::LowPass3x1(float const *,int,float
   *,int,int,int) */

void ImagingEngine::RedEyeDetector::LowPass3x1
               (float *param_1,int param_2,float *param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *in_ECX;
  int iVar4;
  int in_EDX;
  float *pfVar5;
  float *pfVar6;
  int local_14;
  float *local_10;
  float *local_c;
  
  if (0 < param_4) {
    iVar2 = 0;
    pfVar3 = in_ECX;
    pfVar6 = param_1;
    if (3 < (int)param_3) {
      iVar4 = ((uint)(param_3 + -1) >> 2) + 1;
      iVar2 = iVar4 * 4;
      do {
        *pfVar6 = *pfVar3;
        pfVar6[1] = *(float *)((int)in_ECX + (4 - (int)param_1) + (int)pfVar6);
        pfVar6[2] = pfVar3[2];
        pfVar5 = pfVar3 + 3;
        pfVar3 = pfVar3 + 4;
        pfVar6[3] = *pfVar5;
        pfVar6 = pfVar6 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (iVar2 < (int)param_3) {
      iVar2 = (int)param_3 - iVar2;
      pfVar5 = pfVar3;
      do {
        fVar1 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        *(float *)((int)pfVar6 + (-4 - (int)pfVar3) + (int)pfVar5) = fVar1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  local_c = in_ECX + in_EDX;
  local_10 = param_1 + param_2;
  if (1 < param_4 + -1) {
    local_14 = param_4 + -2;
    do {
      if (0 < (int)param_3) {
        pfVar5 = local_c + -in_EDX;
        pfVar3 = local_c;
        pfVar6 = param_3;
        do {
          fVar1 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          *(float *)(((int)local_10 - (int)local_c) + (int)pfVar3) =
               (*pfVar3 + fVar1 + pfVar3[in_EDX]) * 0.33333334;
          pfVar3 = pfVar3 + 1;
          pfVar6 = (float *)((int)pfVar6 + -1);
        } while (pfVar6 != (float *)0x0);
      }
      local_10 = local_10 + param_2;
      local_c = local_c + in_EDX;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  if (1 < param_4) {
    iVar2 = 0;
    pfVar6 = local_10;
    pfVar3 = local_c;
    if (3 < (int)param_3) {
      iVar4 = ((uint)(param_3 + -1) >> 2) + 1;
      iVar2 = iVar4 * 4;
      do {
        *pfVar6 = *pfVar3;
        pfVar6[1] = *(float *)((int)local_c + (4 - (int)local_10) + (int)pfVar6);
        pfVar6[2] = pfVar3[2];
        pfVar5 = pfVar3 + 3;
        pfVar3 = pfVar3 + 4;
        pfVar6[3] = *pfVar5;
        pfVar6 = pfVar6 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (iVar2 < (int)param_3) {
      iVar2 = (int)param_3 - iVar2;
      do {
        *pfVar6 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        iVar2 = iVar2 + -1;
        pfVar6 = pfVar6 + 1;
      } while (iVar2 != 0);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeDetector::LowPass
// Address: 100cb4a0   Size: 972 bytes
// Mangled: ?LowPass@RedEyeDetector@ImagingEngine@@CGXPBMHPAMHHH@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine::RedEyeDetector::LowPass(float const *,int,float
   *,int,int,int) */

void ImagingEngine::RedEyeDetector::LowPass
               (float *param_1,int param_2,float *param_3,int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float *in_ECX;
  float *pfVar9;
  int in_EDX;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  int local_18;
  float *local_14;
  float *local_10;
  float *local_8;
  
  if (0 < param_4) {
    pfVar9 = in_ECX;
    pfVar12 = param_1;
    if (0 < (int)param_3) {
      pfVar9 = in_ECX + 1;
      *param_1 = *in_ECX;
      pfVar12 = param_1 + 1;
    }
    iVar10 = (int)param_3 + -1;
    iVar7 = 1;
    if (1 < iVar10) {
      if (4 < iVar10) {
        iVar8 = ((int)param_3 - 6U >> 2) + 1;
        iVar7 = iVar8 * 4 + 1;
        do {
          pfVar11 = pfVar9 + 2;
          pfVar1 = pfVar9 + 3;
          *pfVar12 = (pfVar9[-1] + *pfVar9 + pfVar9[1]) * 0.33333334;
          pfVar12[1] = (pfVar9[1] + *pfVar9 + *pfVar11) * 0.33333334;
          pfVar2 = pfVar9 + 1;
          pfVar9 = pfVar9 + 4;
          pfVar12[2] = (*pfVar2 + *pfVar11 + *pfVar1) * 0.33333334;
          pfVar12[3] = (*pfVar1 + *pfVar11 + *pfVar9) * 0.33333334;
          pfVar12 = pfVar12 + 4;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        if (iVar10 <= iVar7) goto LAB_100cb5d8;
      }
      iVar10 = iVar10 - iVar7;
      do {
        pfVar11 = pfVar9 + -1;
        fVar5 = *pfVar9;
        pfVar1 = pfVar9 + 1;
        pfVar9 = pfVar9 + 1;
        *pfVar12 = (*pfVar11 + fVar5 + *pfVar1) * 0.33333334;
        pfVar12 = pfVar12 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
LAB_100cb5d8:
    if (1 < (int)param_3) {
      *pfVar12 = *pfVar9;
    }
  }
  local_14 = param_1 + param_2;
  local_10 = in_ECX + in_EDX;
  if (1 < param_4 + -1) {
    local_18 = param_4 + -2;
    do {
      pfVar9 = local_10;
      local_8 = local_14;
      if (0 < (int)param_3) {
        local_8 = local_14 + 1;
        pfVar9 = local_10 + 1;
        *local_14 = (local_10[-in_EDX] + *local_10 + local_10[in_EDX]) * 0.33333334;
      }
      if (1 < (int)param_3 + -1) {
        pfVar11 = pfVar9 + in_EDX + 1;
        iVar10 = (int)param_3 + -2;
        pfVar12 = pfVar9 + -in_EDX;
        do {
          pfVar1 = pfVar9 + -1;
          fVar5 = *pfVar9;
          pfVar2 = pfVar9 + 1;
          pfVar9 = pfVar9 + 1;
          pfVar3 = pfVar11 + -2;
          pfVar4 = pfVar11 + -1;
          fVar6 = *pfVar11;
          pfVar11 = pfVar11 + 1;
          *local_8 = (pfVar12[-1] + *pfVar12 + pfVar12[1] + *pfVar1 + fVar5 * 4.0 + *pfVar2 +
                      *pfVar3 + *pfVar4 + fVar6) * 0.083333336;
          local_8 = local_8 + 1;
          iVar10 = iVar10 + -1;
          pfVar12 = pfVar12 + 1;
        } while (iVar10 != 0);
      }
      if (1 < (int)param_3) {
        *local_8 = (pfVar9[-in_EDX] + *pfVar9 + pfVar9[in_EDX]) * 0.33333334;
      }
      local_14 = local_14 + param_2;
      local_10 = local_10 + in_EDX;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  if (param_4 < 2) {
    return;
  }
  if (0 < (int)param_3) {
    fVar5 = *local_10;
    local_10 = local_10 + 1;
    *local_14 = fVar5;
    local_14 = local_14 + 1;
  }
  iVar10 = (int)param_3 + -1;
  iVar7 = 1;
  if (1 < iVar10) {
    if (4 < iVar10) {
      iVar8 = ((int)param_3 - 6U >> 2) + 1;
      iVar7 = iVar8 * 4 + 1;
      do {
        pfVar9 = local_10 + 2;
        pfVar12 = local_10 + 3;
        *local_14 = (local_10[-1] + *local_10 + local_10[1]) * 0.33333334;
        local_14[1] = (local_10[1] + *local_10 + *pfVar9) * 0.33333334;
        pfVar11 = local_10 + 1;
        local_10 = local_10 + 4;
        local_14[2] = (*pfVar11 + *pfVar9 + *pfVar12) * 0.33333334;
        local_14[3] = (*pfVar12 + *pfVar9 + *local_10) * 0.33333334;
        local_14 = local_14 + 4;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      if (iVar10 <= iVar7) goto LAB_100cb859;
    }
    iVar10 = iVar10 - iVar7;
    do {
      pfVar9 = local_10 + -1;
      fVar5 = *local_10;
      pfVar12 = local_10 + 1;
      local_10 = local_10 + 1;
      *local_14 = (*pfVar9 + fVar5 + *pfVar12) * 0.33333334;
      local_14 = local_14 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
LAB_100cb859:
  if (1 < (int)param_3) {
    *local_14 = *local_10;
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeDetector::ComputeRedEyeMask
// Address: 100cb880   Size: 2708 bytes
// Mangled: ?ComputeRedEyeMask@RedEyeDetector@ImagingEngine@@CG_NPBEHPAMHHH@Z
// ==========================================================================
/* private: static bool __stdcall ImagingEngine::RedEyeDetector::ComputeRedEyeMask(unsigned char
   const *,int,float *,int,int,int) */

bool ImagingEngine::RedEyeDetector::ComputeRedEyeMask
               (uchar *param_1,int param_2,float *param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  float *pfVar3;
  float *pfVar4;
  bool bVar5;
  int *piVar6;
  long lVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  float *in_EDX;
  byte *pbVar12;
  int iVar13;
  uint *unaff_EDI;
  float *pfVar14;
  int iVar15;
  float *in_XMM0_Da;
  undefined1 auVar16 [16];
  float fVar17;
  double dVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float *local_38;
  float *local_34;
  float *local_30;
  float *local_2c;
  byte *local_28;
  float local_24;
  float *local_20;
  float *local_1c;
  float *local_18;
  float *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c30a5;
  local_10 = ExceptionList;
  piVar6 = (int *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_30 = in_EDX;
  lVar7 = UIntMult((uint)&local_34,(uint)piVar6,unaff_EDI);
  if ((lVar7 < 0) || (local_1c = local_34, local_34 == (float *)0x0)) {
    ExceptionList = local_10;
    return false;
  }
  pfVar8 = BasePrivate::New(-(uint)((int)(ZEXT48(local_34) * 4 >> 0x20) != 0) |
                            (uint)(ZEXT48(local_34) * 4),true);
  local_8 = 0;
  local_14 = pfVar8;
  RedEyeInitialLikelyhoodComputation
            ((uchar *)pfVar8,(int)param_3,param_3,param_4,(int)piVar6,(int)unaff_EDI);
  UpdateRedEyeLikelyhoodWithDistanceFromCenter(param_3,param_4,5,(int)piVar6,(int)unaff_EDI);
  UpdateRedEyeLikelyhoodWithEllipseShape(param_3,param_4,(int)piVar6,(int)unaff_EDI);
  local_38 = BasePrivate::New(-(uint)((int)(ZEXT48(local_1c) * 4 >> 0x20) != 0) |
                              (uint)(ZEXT48(local_1c) * 4),true);
  local_8 = CONCAT31(local_8._1_3_,1);
  local_2c = (float *)local_28;
  if (0 < param_4) {
    pfVar8 = local_38;
    iVar15 = param_4;
    do {
      if (0 < (int)param_3) {
        pfVar10 = pfVar8;
        pbVar12 = (byte *)local_2c;
        pfVar14 = param_3;
        do {
          pbVar1 = pbVar12 + 1;
          fVar22 = (float)*pbVar12;
          pbVar2 = pbVar12 + 2;
          pbVar12 = pbVar12 + 4;
          fVar23 = (float)*pbVar1;
          fVar17 = (float)*pbVar2;
          fVar21 = fVar17 + fVar23 + fVar22;
          if (fVar21 == 0.0) {
            fVar20 = 0.001;
          }
          else {
            fVar20 = fVar21;
          }
          fVar20 = 1.0 / fVar20;
          in_XMM0_Da = (float *)(fVar17 * 1.26);
          if ((((((float)in_XMM0_Da <= fVar23) ||
                (in_XMM0_Da = (float *)(fVar17 * 1.36), (float)in_XMM0_Da <= fVar22)) ||
               (fVar20 * fVar17 <= 0.25)) ||
              ((in_XMM0_Da = (float *)0x3ecccccd, 0.4 <= fVar20 * fVar23 ||
               (in_XMM0_Da = (float *)0x3ee66666, 0.45 <= fVar20 * fVar22)))) ||
             ((fVar17 <= fVar23 && (fVar17 <= fVar22)))) {
            fVar17 = -0.0001;
          }
          else {
            in_XMM0_Da = (float *)(fVar17 * 0.003921569);
            if (0.19 < (float)in_XMM0_Da) {
              if (fVar21 == 0.0) {
                fVar21 = 0.001;
              }
              fVar17 = fVar17 / fVar21;
              if ((float)in_XMM0_Da < 0.24) {
                in_XMM0_Da = (float *)(((float)in_XMM0_Da - 0.19) * 20.0);
                fVar17 = fVar17 * (float)in_XMM0_Da;
              }
            }
            else {
              fVar17 = 0.0;
            }
          }
          *pfVar10 = fVar17;
          pfVar10 = pfVar10 + 1;
          pfVar14 = (float *)((int)pfVar14 + -1);
        } while (pfVar14 != (float *)0x0);
      }
      local_2c = (float *)((int)local_2c + (int)local_30);
      pfVar8 = pfVar8 + (int)param_3;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
    local_24 = 0.0;
    pfVar8 = local_14;
  }
  local_34 = local_38;
  local_20 = local_38;
  local_2c = BasePrivate::New(-(uint)((int)(ZEXT48(local_1c) * 4 >> 0x20) != 0) |
                              (uint)(ZEXT48(local_1c) * 4),true);
  LowPass(local_2c,(int)param_3,param_3,param_4,(int)piVar6,(int)unaff_EDI);
  if (local_38 != local_2c) {
    if (local_38 != (float *)0x0) {
      BasePrivate::Delete(local_38);
    }
    local_38 = local_2c;
    local_20 = local_2c;
  }
  Thresholding(param_3,param_4,(int)piVar6,(int)unaff_EDI);
  local_2c = in_XMM0_Da;
  UpdateRedEyeLikelyhoodWithEllipseShape(param_3,param_4,(int)piVar6,(int)unaff_EDI);
  local_18 = (float *)0x0;
  local_24 = 0.0;
  ExtractRedEyeCertainPixels
            (local_38,(int)param_3,(float *)param_1,param_2,param_3,param_4,(int)&local_18,
             (int)&local_24,local_2c,piVar6,(float)unaff_EDI);
  if ((float)local_18 < 0.01) {
    bVar5 = false;
    goto LAB_100cc2cc;
  }
  if ((float)local_18 < 1.0) {
LAB_100cbbdb:
    fVar17 = 0.01;
    if (0.01 <= (float)local_18 * 0.993) {
      fVar17 = (float)local_18 * 0.993;
    }
    StretchRedEyeProbalities(param_3,param_4,(int)fVar17,(int)piVar6,(float)unaff_EDI);
    UpdateRedEyeLikelyhoodWithDistanceFromCenter(param_3,param_4,2,(int)piVar6,(int)unaff_EDI);
    ExtractRedEyeCertainPixels
              (local_38,(int)param_3,(float *)param_1,param_2,param_3,param_4,(int)&local_18,
               (int)&local_24,local_2c,piVar6,(float)unaff_EDI);
    if ((float)local_18 < 1.0) {
      StretchRedEyeProbalities(param_3,param_4,(int)local_18,(int)piVar6,(float)unaff_EDI);
      ExtractRedEyeCertainPixels
                (local_38,(int)param_3,(float *)param_1,param_2,param_3,param_4,(int)&local_18,
                 (int)&local_24,local_2c,piVar6,(float)unaff_EDI);
    }
  }
  else {
    uVar9 = (uint)local_1c >> 1;
    if (9 < uVar9) {
      uVar9 = 9;
    }
    if (((int)local_24 < (int)uVar9) || ((int)local_24 < (int)((uint)local_1c / 1000)))
    goto LAB_100cbbdb;
  }
  pfVar10 = BasePrivate::New(-(uint)((int)(ZEXT48(local_1c) * 4 >> 0x20) != 0) |
                             (uint)(ZEXT48(local_1c) * 4),true);
  local_8._0_1_ = 2;
  local_18 = pfVar10;
  pfVar8 = BasePrivate::New(-(uint)((int)(ZEXT48(local_1c) * 4 >> 0x20) != 0) |
                            (uint)(ZEXT48(local_1c) * 4),true);
  local_8 = CONCAT31(local_8._1_3_,3);
  local_34 = pfVar8;
  ComputeDifferenceX((uchar *)pfVar10,(int)param_3,param_3,param_4,(int)piVar6,(int)unaff_EDI);
  ComputeDifferenceY((uchar *)pfVar8,(int)param_3,param_3,param_4,(int)piVar6,(int)unaff_EDI);
  local_28 = (byte *)0x0;
  if (param_3 == (float *)0x0) {
LAB_100cbdd0:
    local_24 = (float)param_4 * 0.5;
  }
  else {
    if (param_4 != 0) {
      iVar15 = 0;
      fVar21 = 0.0;
      local_24 = 0.0;
      fVar17 = 0.0;
      if (0 < param_4) {
        pfVar8 = local_14;
        do {
          iVar13 = 0;
          pfVar10 = pfVar8;
          if (0 < (int)param_3) {
            do {
              if (0.9 < *pfVar10) {
                fVar22 = *pfVar10 - 0.9;
                fVar21 = fVar21 + (float)iVar13 * fVar22;
                local_24 = local_24 + (float)iVar15 * fVar22;
                fVar17 = fVar17 + fVar22;
              }
              iVar13 = iVar13 + 1;
              pfVar10 = pfVar10 + 1;
            } while (iVar13 < (int)param_3);
          }
          iVar15 = iVar15 + 1;
          pfVar8 = pfVar8 + (int)param_3;
        } while (iVar15 < param_4);
        pfVar8 = local_34;
        pfVar10 = local_18;
        if (0.0 < fVar17) {
          local_28 = (byte *)(fVar21 / fVar17);
          local_24 = local_24 / fVar17;
          goto LAB_100cbddb;
        }
      }
      local_28 = (byte *)((float)(int)param_3 * 0.5);
      goto LAB_100cbdd0;
    }
    local_24 = 0.0;
    local_28 = (byte *)((float)(int)param_3 * 0.5);
  }
LAB_100cbddb:
  pfVar14 = (float *)0x0;
  do {
    if (0x31 < (int)pfVar14) break;
    local_30 = (float *)((int)pfVar14 + 1);
    bVar5 = ConstraintDilationPass
                      (pfVar10,(int)param_3,pfVar8,(int)param_3,local_20,(int)param_3,
                       (float *)param_1,param_2,param_3,param_4,0x3b83126f,0x3b83126f,0.004,0.004,
                       0.004,0.99,0.9,0.75,0.5,(float)local_2c,(float)local_28,local_24,
                       (float)piVar6,(float)unaff_EDI);
    pfVar14 = local_30;
  } while (bVar5);
  dVar18 = 0.0;
  dVar19 = 0.0;
  local_28 = (byte *)(param_2 * 4);
  iVar15 = param_4;
  pfVar8 = (float *)param_1;
  if (0 < param_4) {
    do {
      iVar13 = 0;
      pfVar10 = pfVar8;
      if (3 < (int)param_3) {
        iVar11 = ((uint)(param_3 + -1) >> 2) + 1;
        iVar13 = iVar11 * 4;
        do {
          if (1.0 <= *pfVar10) {
            dVar18 = dVar18 + 1.0;
          }
          if (1.0 <= pfVar10[1]) {
            dVar18 = dVar18 + 1.0;
          }
          if (1.0 <= pfVar10[2]) {
            dVar18 = dVar18 + 1.0;
          }
          if (1.0 <= pfVar10[3]) {
            dVar18 = dVar18 + 1.0;
          }
          pfVar10 = pfVar10 + 4;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      dVar19 = dVar18;
      if (iVar13 < (int)param_3) {
        iVar13 = (int)param_3 - iVar13;
        do {
          if (1.0 <= *pfVar10) {
            dVar19 = dVar19 + 1.0;
          }
          pfVar10 = pfVar10 + 1;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
      iVar15 = iVar15 + -1;
      pfVar8 = pfVar8 + param_2;
      dVar18 = dVar19;
    } while (iVar15 != 0);
    local_30 = (float *)0x0;
    pfVar10 = local_18;
  }
  auVar16 = ZEXT416((uint)((float)dVar19 / 3.14));
  sqrtf();
  pfVar8 = BasePrivate::New(-(uint)((int)(ZEXT48(local_1c) * 4 >> 0x20) != 0) |
                            (uint)(ZEXT48(local_1c) * 4),true);
  local_2c = (float *)param_1;
  local_30 = pfVar8;
  if (0 < param_4) {
    iVar15 = (int)param_3 + -1;
    local_24 = (float)param_4;
    do {
      pfVar10 = local_2c;
      pfVar14 = local_30;
      if (0 < (int)param_3) {
        pfVar10 = local_2c + 1;
        *local_30 = *local_2c;
        pfVar14 = local_30 + 1;
      }
      iVar13 = 1;
      if (1 < iVar15) {
        if (4 < iVar15) {
          iVar11 = ((int)param_3 - 6U >> 2) + 1;
          iVar13 = iVar11 * 4 + 1;
          do {
            fVar17 = pfVar10[-1];
            if (pfVar10[-1] <= *pfVar10) {
              fVar17 = *pfVar10;
            }
            *pfVar14 = fVar17;
            if (fVar17 <= pfVar10[1]) {
              fVar17 = pfVar10[1];
            }
            *pfVar14 = fVar17;
            fVar17 = *pfVar10;
            if (*pfVar10 <= pfVar10[1]) {
              fVar17 = pfVar10[1];
            }
            pfVar14[1] = fVar17;
            if (fVar17 <= pfVar10[2]) {
              fVar17 = pfVar10[2];
            }
            pfVar14[1] = fVar17;
            fVar17 = pfVar10[1];
            if (pfVar10[1] <= pfVar10[2]) {
              fVar17 = pfVar10[2];
            }
            pfVar14[2] = fVar17;
            if (fVar17 <= pfVar10[3]) {
              fVar17 = pfVar10[3];
            }
            pfVar14[2] = fVar17;
            fVar17 = pfVar10[2];
            if (pfVar10[2] <= pfVar10[3]) {
              fVar17 = pfVar10[3];
            }
            pfVar10 = pfVar10 + 4;
            pfVar14[3] = fVar17;
            if (fVar17 <= *pfVar10) {
              fVar17 = *pfVar10;
            }
            pfVar14[3] = fVar17;
            pfVar14 = pfVar14 + 4;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
          if (iVar15 <= iVar13) goto LAB_100cc093;
        }
        iVar13 = iVar15 - iVar13;
        do {
          fVar17 = pfVar10[-1];
          if (pfVar10[-1] <= *pfVar10) {
            fVar17 = *pfVar10;
          }
          pfVar10 = pfVar10 + 1;
          *pfVar14 = fVar17;
          if (fVar17 <= *pfVar10) {
            fVar17 = *pfVar10;
          }
          *pfVar14 = fVar17;
          pfVar14 = pfVar14 + 1;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
LAB_100cc093:
      if (1 < (int)param_3) {
        *pfVar14 = *pfVar10;
      }
      local_2c = (float *)((int)local_2c + (int)local_28);
      local_30 = local_30 + (int)param_3;
      local_24 = (float)((int)local_24 + -1);
    } while (local_24 != 0.0);
    local_24 = 0.0;
    pfVar10 = local_18;
  }
  local_1c = pfVar8;
  Dilation3x1((float *)param_1,param_2,param_3,param_4,(int)piVar6,(int)unaff_EDI);
  local_24 = 0.0;
  fVar17 = auVar16._0_4_ * 0.3 + 0.5;
  if (0.0 < fVar17) {
    dVar18 = 0.3333333333333333;
    do {
      local_2c = (float *)param_1;
      local_30 = pfVar8;
      if (0 < param_4) {
        local_28 = (byte *)param_4;
        do {
          pfVar8 = local_2c;
          pfVar10 = local_30;
          if (0 < (int)param_3) {
            pfVar8 = local_2c + 1;
            *local_30 = *local_2c;
            pfVar10 = local_30 + 1;
          }
          iVar15 = 1;
          if (1 < (int)param_3 + -1) {
            if (4 < (int)param_3 + -1) {
              iVar13 = ((int)param_3 - 6U >> 2) + 1;
              iVar15 = iVar13 * 4 + 1;
              do {
                pfVar14 = pfVar8 + 2;
                pfVar3 = pfVar8 + 3;
                *pfVar10 = (float)((double)(pfVar8[-1] + *pfVar8 + pfVar8[1]) * dVar18);
                pfVar10[1] = (float)((double)(*pfVar8 + pfVar8[1] + *pfVar14) * dVar18);
                pfVar4 = pfVar8 + 1;
                pfVar8 = pfVar8 + 4;
                pfVar10[2] = (float)((double)(*pfVar14 + *pfVar4 + *pfVar3) * dVar18);
                pfVar10[3] = (float)((double)(*pfVar14 + *pfVar3 + *pfVar8) * dVar18);
                pfVar10 = pfVar10 + 4;
                iVar13 = iVar13 + -1;
              } while (iVar13 != 0);
              if ((int)param_3 + -1 <= iVar15) goto LAB_100cc230;
            }
            do {
              pfVar14 = pfVar8 + -1;
              iVar15 = iVar15 + 1;
              fVar21 = *pfVar8;
              pfVar3 = pfVar8 + 1;
              pfVar8 = pfVar8 + 1;
              *pfVar10 = (float)((double)(*pfVar14 + fVar21 + *pfVar3) * dVar18);
              pfVar10 = pfVar10 + 1;
            } while (iVar15 < (int)param_3 + -1);
          }
LAB_100cc230:
          if (1 < (int)param_3) {
            *pfVar10 = *pfVar8;
          }
          local_2c = local_2c + param_2;
          local_30 = local_30 + (int)param_3;
          local_28 = (byte *)((int)local_28 + -1);
        } while (local_28 != (byte *)0x0);
        local_28 = (byte *)0x0;
        pfVar8 = local_1c;
      }
      LowPass3x1((float *)param_1,param_2,param_3,param_4,(int)piVar6,(int)unaff_EDI);
      local_24 = (float)((int)local_24 + 1);
    } while ((float)(int)local_24 < fVar17);
    pfVar10 = local_18;
  }
  bVar5 = true;
  if (pfVar8 != (float *)0x0) {
    BasePrivate::Delete(pfVar8);
  }
  if (local_34 != (float *)0x0) {
    BasePrivate::Delete(local_34);
  }
  if (pfVar10 != (float *)0x0) {
    BasePrivate::Delete(pfVar10);
  }
  local_38 = local_20;
  pfVar8 = local_14;
LAB_100cc2cc:
  if (local_38 != (float *)0x0) {
    BasePrivate::Delete(local_38);
  }
  if (pfVar8 != (float *)0x0) {
    BasePrivate::Delete(pfVar8);
  }
  ExceptionList = local_10;
  return bVar5;
}

// ==========================================================================
// ImagingEngine::RedEyeDetector::Thresholding
// Address: 100cc320   Size: 545 bytes
// Mangled: ?Thresholding@RedEyeDetector@ImagingEngine@@CGMPBMHHH@Z
// ==========================================================================
/* private: static float __stdcall ImagingEngine::RedEyeDetector::Thresholding(float const
   *,int,int,int) */

float ImagingEngine::RedEyeDetector::Thresholding
                (float *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  int iVar2;
  float *in_ECX;
  int in_EDX;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  int local_c1c [256];
  int local_81c [257];
  int aiStack_418 [260];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(aiStack_418 + 0x105);
  memset(local_c1c,0,0x400);
  if (0 < param_2) {
    do {
      if (0 < (int)param_1) {
        pfVar3 = in_ECX;
        pfVar5 = param_1;
        do {
          fVar1 = *pfVar3;
          if ((0.0 <= fVar1) && (fVar1 <= 1.0)) {
            local_c1c[(int)ROUND(fVar1 * 255.0 + 0.5)] =
                 local_c1c[(int)ROUND(fVar1 * 255.0 + 0.5)] + 1;
          }
          pfVar3 = pfVar3 + 1;
          pfVar5 = (float *)((int)pfVar5 + -1);
        } while (pfVar5 != (float *)0x0);
      }
      in_ECX = in_ECX + in_EDX;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  aiStack_418[1] = 0;
  local_81c[0] = 0;
  iVar4 = 1;
  do {
    iVar2 = local_c1c[iVar4 + -1];
    aiStack_418[iVar4 + 1] = aiStack_418[iVar4] + iVar2;
    local_c1c[iVar4 + 0x100] = (iVar4 + -1) * iVar2 + local_c1c[iVar4 + 0xff];
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x101);
  dVar10 = (double)aiStack_418[0x101];
  if (dVar10 != 0.0) {
    dVar9 = -1.0;
    iVar4 = 1;
    do {
      dVar7 = (double)aiStack_418[iVar4 + 1];
      dVar8 = (dVar10 - dVar7) * dVar7;
      if ((dVar8 != 0.0) &&
         (dVar7 = (double)local_c1c[iVar4 + 0x100] - (dVar7 * (double)local_81c[0x100]) / dVar10,
         dVar8 = (dVar7 * dVar7) / dVar8, dVar9 < dVar8)) {
        dVar9 = dVar8;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x100);
  }
  fVar6 = (float10)__security_check_cookie(local_8 ^ (uint)(aiStack_418 + 0x105));
  return (float)fVar6;
}

