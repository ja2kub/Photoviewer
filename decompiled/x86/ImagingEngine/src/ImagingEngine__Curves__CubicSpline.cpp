// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Curves::CubicSpline
#include "../types.h"

// ==========================================================================
// ImagingEngine::Curves::CubicSpline::GenerateNormalizedMap
// Address: 100ac390   Size: 670 bytes
// Mangled: ?GenerateNormalizedMap@CubicSpline@Curves@ImagingEngine@@QAEXQAN@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::Curves::CubicSpline::GenerateNormalizedMap(double * const)
    */

void __thiscall
ImagingEngine::Curves::CubicSpline::GenerateNormalizedMap(CubicSpline *this,double *param_1)

{
  double dVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  double *pdVar6;
  uint uVar7;
  double *pdVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  uint local_18;
  
  bVar2 = EnsureValidSpline(this);
  if (bVar2) {
    if (*(int *)(this->pad_0x0 + 4) != 0) {
      uVar5 = (uint)ROUND(**(double **)this->pad_0x0 * 255.99999);
      local_18 = uVar5 & 0xff;
      uVar7 = *(uint *)(this->pad_0x0 + 4) - 1;
      if (uVar7 < *(uint *)(this->pad_0x0 + 4)) {
        uVar3 = (int)ROUND(*(double *)(*(int *)this->pad_0x0 + uVar7 * 0x38) * 255.99999) & 0xff;
        uVar7 = *(uint *)(this->pad_0x0 + 4);
        if (uVar7 != 0) {
          if (uVar7 - 1 < uVar7) {
            dVar1 = *(double *)(*(int *)this->pad_0x0 + 8 + (uVar7 - 1) * 0x38);
            *param_1 = *(double *)(*(int *)this->pad_0x0 + 8);
            pdVar6 = param_1;
            pdVar8 = param_1 + 1;
            for (iVar4 = (uVar5 & 0xff) << 1; iVar4 != 0; iVar4 = iVar4 + -1) {
              *(undefined4 *)pdVar8 = *(undefined4 *)pdVar6;
              pdVar6 = (double *)((int)pdVar6 + 4);
              pdVar8 = (double *)((int)pdVar8 + 4);
            }
            uVar7 = 0;
            if (1 < *(uint *)(this->pad_0x0 + 4)) {
              pdVar6 = *(double **)this->pad_0x0;
              dVar11 = pdVar6[7];
              do {
                local_18 = local_18 + 1;
                if (uVar3 <= local_18) {
                  pdVar6 = param_1 + uVar3;
                  *pdVar6 = dVar1;
                  pdVar8 = pdVar6 + 1;
                  for (uVar7 = uVar3 * -8 + 0x7f8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                    *(undefined4 *)pdVar8 = *(undefined4 *)pdVar6;
                    pdVar6 = (double *)((int)pdVar6 + 4);
                    pdVar8 = (double *)((int)pdVar8 + 4);
                  }
                  return;
                }
                dVar10 = (double)(local_18 & 0xff) / 255.0;
                if (dVar11 < dVar10) {
                  uVar5 = uVar7 + 1;
                  iVar4 = (uVar7 + 1) * 0x38;
                  do {
                    uVar5 = uVar5 + 1;
                    iVar4 = iVar4 + 0x38;
                    uVar7 = uVar7 + 1;
                    if (*(uint *)(this->pad_0x0 + 4) <= uVar5) goto LAB_100ac618;
                    dVar11 = *(double *)(iVar4 + *(int *)this->pad_0x0);
                  } while (dVar11 < dVar10);
                  if (*(uint *)(this->pad_0x0 + 4) <= uVar7) break;
                  pdVar6 = (double *)(*(int *)this->pad_0x0 + uVar7 * 0x38);
                }
                if (*(char *)&this->field_0x10 == '\0') goto LAB_100ac623;
                dVar10 = dVar10 - *pdVar6;
                dVar10 = dVar10 * pdVar6[4] + pdVar6[1] + dVar10 * dVar10 * pdVar6[5] +
                         dVar10 * pdVar6[6] * dVar10 * dVar10;
                if (0.0 <= dVar10) {
                  dVar9 = 1.0;
                  if (dVar10 <= 1.0) {
                    dVar9 = dVar10;
                  }
                }
                else {
                  dVar9 = 0.0;
                }
                param_1[local_18] = dVar9;
              } while( true );
            }
          }
        }
      }
    }
LAB_100ac618:
    ATL::BaseAtlThrow(-0x7ff8ffa9);
  }
LAB_100ac623:
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7fffbffb);
}

// ==========================================================================
// ImagingEngine::Curves::CubicSpline::AddPoint
// Address: 100ac640   Size: 306 bytes
// Mangled: ?AddPoint@CubicSpline@Curves@ImagingEngine@@QAEINN@Z
// ==========================================================================
/* public: unsigned int __thiscall ImagingEngine::Curves::CubicSpline::AddPoint(double,double) */

uint __thiscall
ImagingEngine::Curves::CubicSpline::AddPoint(CubicSpline *this,double param_1,double param_2)

{
  double dVar1;
  double dVar2;
  CubicSplinePoint *pCVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 in_XMM1_Da;
  undefined4 in_XMM1_Db;
  double in_XMM2_Qa;
  uint local_50;
  CubicSplinePoint local_40 [16];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 local_10;
  
  if ((((0.0 <= (double)CONCAT44(in_XMM1_Db,in_XMM1_Da)) &&
       ((double)CONCAT44(in_XMM1_Db,in_XMM1_Da) <= 1.0)) && (0.0 <= in_XMM2_Qa)) &&
     (in_XMM2_Qa <= 1.0)) {
    uVar6 = *(uint *)(this->pad_0x0 + 4);
    *(undefined2 *)&this->field_0x10 = 0;
    local_50 = 0;
    iVar5 = uVar6 - 1;
    uVar4 = 0;
    if (-1 < iVar5) {
      do {
        uVar4 = (int)(iVar5 + local_50) / 2;
        if (uVar6 <= uVar4) {
          ATL::BaseAtlThrow(-0x7ff8ffa9);
          goto LAB_100ac767;
        }
        dVar1 = *(double *)(*(int *)this->pad_0x0 + uVar4 * 0x38);
        dVar2 = (double)CONCAT44(in_XMM1_Db,in_XMM1_Da) - dVar1;
        uVar6 = (uint)((ulonglong)dVar2 >> 0x20);
        if (dVar2 < 0.0) {
          uVar6 = uVar6 ^ 0x80000000;
        }
        if ((double)CONCAT44(uVar6,SUB84(dVar2,0)) <= 2.220446049250313e-16 &&
            (double)CONCAT44(uVar6,SUB84(dVar2,0)) != 2.220446049250313e-16) {
          pCVar3 = ATL::
                   CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                   ::operator[]((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                                 *)this,uVar4);
          *(double *)(pCVar3 + 8) = in_XMM2_Qa;
          return uVar4;
        }
        if (dVar1 < (double)CONCAT44(in_XMM1_Db,in_XMM1_Da) ||
            dVar1 == (double)CONCAT44(in_XMM1_Db,in_XMM1_Da)) {
          local_50 = uVar4 + 1;
        }
        else {
          iVar5 = uVar4 - 1;
        }
        uVar6 = *(uint *)(this->pad_0x0 + 4);
        uVar4 = local_50;
      } while ((int)local_50 <= iVar5);
    }
    local_10 = 0;
    local_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    local_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    ATL::
    CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
    ::InsertAt((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                *)this,uVar4,local_40,uVar6);
    return uVar4;
  }
LAB_100ac767:
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::Curves::CubicSpline::EnsureValidSpline
// Address: 100ac780   Size: 862 bytes
// Mangled: ?EnsureValidSpline@CubicSpline@Curves@ImagingEngine@@AAE_NXZ
// ==========================================================================
/* private: bool __thiscall ImagingEngine::Curves::CubicSpline::EnsureValidSpline(void) */

bool __thiscall ImagingEngine::Curves::CubicSpline::EnsureValidSpline(CubicSpline *this)

{
  double *pdVar1;
  code *pcVar2;
  void *pvVar3;
  char cVar4;
  undefined1 uVar5;
  uint uVar6;
  double *pdVar7;
  double *pdVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  double *pdVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double local_2c;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  pvVar3 = ExceptionList;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101c1590;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar4 = *(char *)&this->field_0x10;
  if (cVar4 == '\0') {
    uVar10 = *(uint *)(this->pad_0x0 + 4);
    if (1 < (int)uVar10) {
      if (uVar10 == 0) {
LAB_100acad2:
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        pcVar2 = (code *)swi(3);
        uVar5 = (*pcVar2)();
        return (bool)uVar5;
      }
      pdVar8 = *(double **)this->pad_0x0;
      if (uVar10 <= uVar10 - 1) goto LAB_100acad2;
      pdVar1 = pdVar8 + (uVar10 - 1) * 7;
      *(undefined4 *)(pdVar8 + 2) = 0;
      *(undefined4 *)((int)pdVar8 + 0x14) = 0;
      *(undefined4 *)(pdVar8 + 3) = 0;
      *(undefined4 *)((int)pdVar8 + 0x1c) = 0;
      pdVar1[6] = 0.0;
      *(undefined4 *)(pdVar1 + 2) = 0;
      *(undefined4 *)((int)pdVar1 + 0x14) = 0;
      *(undefined4 *)(pdVar1 + 3) = 0;
      *(undefined4 *)((int)pdVar1 + 0x1c) = 0;
      *(undefined4 *)(pdVar1 + 4) = 0;
      *(undefined4 *)((int)pdVar1 + 0x24) = 0;
      *(undefined4 *)(pdVar1 + 5) = 0;
      *(undefined4 *)((int)pdVar1 + 0x2c) = 0;
      if (uVar10 == 2) {
        uVar6 = 0;
        uVar14 = SUB84(*pdVar8,0);
        uVar15 = (undefined4)((ulonglong)*pdVar8 >> 0x20);
        pdVar7 = pdVar8;
        pdVar12 = pdVar1;
      }
      else {
        if (*(uint *)(this->pad_0x0 + 4) < 2) goto LAB_100acad2;
        iVar13 = *(int *)this->pad_0x0;
        pdVar7 = (double *)(iVar13 + 0x38);
        if (*(uint *)(this->pad_0x0 + 4) < 3) goto LAB_100acad2;
        pdVar12 = (double *)(iVar13 + 0x70);
        local_2c = *pdVar7;
        dVar17 = *(double *)(iVar13 + 0x70) - local_2c;
        dVar19 = local_2c - *pdVar8;
        dVar16 = pdVar8[1];
        dVar18 = *(double *)(iVar13 + 0x70) - *pdVar8;
        dVar18 = (dVar18 + dVar18) - dVar19 * pdVar8[2];
        *(double *)(iVar13 + 0x48) = dVar17 / dVar18;
        uVar6 = uVar10 - 2;
        *(double *)(iVar13 + 0x50) =
             (((*(double *)(iVar13 + 0x78) - *(double *)(iVar13 + 0x40)) * (3.0 / dVar17) -
              (*(double *)(iVar13 + 0x40) - dVar16) * (3.0 / dVar19)) - dVar19 * pdVar8[3]) / dVar18
        ;
        if (1 < (int)uVar6) {
          iVar9 = 0x70;
          pdVar8 = pdVar7;
          iVar13 = 1;
          do {
            pdVar7 = pdVar12;
            iVar11 = iVar13 + 1;
            iVar9 = iVar9 + 0x38;
            if (*(uint *)(this->pad_0x0 + 4) <= iVar13 + 2U) goto LAB_100acad2;
            local_2c = *pdVar7;
            pdVar12 = (double *)(*(int *)this->pad_0x0 + iVar9);
            dVar16 = pdVar12[1];
            dVar18 = *pdVar12 - local_2c;
            dVar20 = local_2c - *pdVar8;
            dVar17 = pdVar8[1];
            dVar19 = *pdVar12 - *pdVar8;
            dVar19 = (dVar19 + dVar19) - dVar20 * pdVar8[2];
            pdVar7[2] = dVar18 / dVar19;
            pdVar7[3] = (((dVar16 - pdVar7[1]) * (3.0 / dVar18) -
                         (pdVar7[1] - dVar17) * (3.0 / dVar20)) - dVar20 * pdVar8[3]) / dVar19;
            pdVar8 = pdVar7;
            iVar13 = iVar11;
          } while (iVar11 < (int)uVar6);
        }
        uVar14 = SUB84(local_2c,0);
        uVar15 = (undefined4)((ulonglong)local_2c >> 0x20);
      }
      dVar17 = *pdVar12 - (double)CONCAT44(uVar15,uVar14);
      dVar16 = pdVar7[3] - pdVar7[2] * pdVar12[5];
      pdVar7[5] = dVar16;
      pdVar7[4] = (pdVar12[1] - pdVar7[1]) / dVar17 -
                  ((dVar16 + dVar16 + pdVar12[5]) * dVar17) / 3.0;
      pdVar7[6] = (pdVar12[5] - dVar16) / (dVar17 * 3.0);
      if (0 < (int)uVar6) {
        iVar13 = uVar6 * 0x38;
        do {
          uVar6 = uVar6 - 1;
          iVar13 = iVar13 + -0x38;
          if (*(uint *)(this->pad_0x0 + 4) <= uVar6) goto LAB_100acad2;
          pdVar8 = (double *)(*(int *)this->pad_0x0 + iVar13);
          dVar17 = *pdVar7 - *pdVar8;
          dVar16 = pdVar8[3] - pdVar8[2] * pdVar7[5];
          pdVar8[5] = dVar16;
          pdVar8[4] = (pdVar7[1] - pdVar8[1]) / dVar17 -
                      ((dVar16 + dVar16 + pdVar7[5]) * dVar17) / 3.0;
          pdVar8[6] = (pdVar7[5] - dVar16) / (dVar17 * 3.0);
          pdVar7 = pdVar8;
        } while (0 < (int)uVar6);
      }
      uVar10 = uVar10 - 2;
      if (*(uint *)(this->pad_0x0 + 4) <= uVar10) goto LAB_100acad2;
      iVar13 = *(int *)this->pad_0x0;
      dVar16 = *(double *)(iVar13 + 0x28 + uVar10 * 0x38);
      dVar17 = *pdVar1 - *(double *)(iVar13 + uVar10 * 0x38);
      cVar4 = '\x01';
      pdVar1[4] = (dVar16 + dVar16) * dVar17 + *(double *)(iVar13 + 0x20 + uVar10 * 0x38) +
                  *(double *)(iVar13 + 0x30 + uVar10 * 0x38) * 3.0 * dVar17 * dVar17;
      *(undefined1 *)&this->field_0x10 = 1;
    }
    *(undefined1 *)((int)&this->field_0x10 + 1) = 0;
  }
  ExceptionList = pvVar3;
  return (bool)cVar4;
}

