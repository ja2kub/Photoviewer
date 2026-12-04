// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Curves::CubicSpline
#include "../types.h"

// ==========================================================================
// ImagingEngine::Curves::CubicSpline::~CubicSpline
// Address: 180065b44   Size: 5 bytes
// Mangled: ??1CubicSpline@Curves@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::Curves::CubicSpline::~CubicSpline(void) __ptr64 */

void __thiscall ImagingEngine::Curves::CubicSpline::~CubicSpline(CubicSpline *this)

{
  ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
  ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
            ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)this);
  return;
}

// ==========================================================================
// ImagingEngine::Curves::CubicSpline::AddPoint
// Address: 180065b80   Size: 346 bytes
// Mangled: ?AddPoint@CubicSpline@Curves@ImagingEngine@@QEAAINN@Z
// ==========================================================================
/* public: unsigned int __cdecl ImagingEngine::Curves::CubicSpline::AddPoint(double,double) __ptr64
    */

uint __thiscall
ImagingEngine::Curves::CubicSpline::AddPoint(CubicSpline *this,double param_1,double param_2)

{
  ulonglong uVar1;
  double dVar2;
  int iVar3;
  uint uVar4;
  CubicSplinePoint *pCVar5;
  uint uVar6;
  int iVar7;
  __uint64 in_R9;
  double dVar8;
  double local_res10;
  double local_88;
  double local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if ((((0.0 <= param_1) && (param_1 <= 1.0)) && (0.0 <= param_2)) && (param_2 <= 1.0)) {
    uVar6 = 0;
    iVar7 = *(int *)&this->field_0x8 + -1;
    *(undefined2 *)&this->field_0x20 = 0;
    while( true ) {
      if (iVar7 < (int)uVar6) {
        local_58 = 0;
        local_78 = 0;
        uStack_70 = 0;
        local_68 = 0;
        uStack_60 = 0;
        local_88 = param_1;
        local_80 = param_2;
        ATL::
        CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
        ::InsertAt((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                    *)this,(longlong)(int)uVar6,(CubicSplinePoint *)&local_88,in_R9);
        return uVar6;
      }
      uVar1 = (longlong)(int)(iVar7 + uVar6) / 2;
      uVar4 = (uint)uVar1;
      pCVar5 = ATL::
               CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
               ::operator[]((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                             *)this,uVar1 & 0xffffffff);
      dVar8 = *(double *)pCVar5;
      local_res10 = param_1 - dVar8;
      dVar2 = Abs<double>(&local_res10);
      if (dVar2 < 2.220446049250313e-16) break;
      iVar3 = uVar4 - 1;
      if (dVar8 <= param_1) {
        iVar3 = iVar7;
        uVar6 = uVar4 + 1;
      }
      iVar7 = iVar3;
    }
    pCVar5 = ATL::
             CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
             ::operator[]((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                           *)this,(longlong)(int)uVar4);
    *(double *)(pCVar5 + 8) = param_2;
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::Curves::CubicSpline::EnsureValidSpline
// Address: 180065ce8   Size: 827 bytes
// Mangled: ?EnsureValidSpline@CubicSpline@Curves@ImagingEngine@@AEAA_NXZ
// ==========================================================================
/* private: bool __cdecl ImagingEngine::Curves::CubicSpline::EnsureValidSpline(void) __ptr64 */

bool __thiscall ImagingEngine::Curves::CubicSpline::EnsureValidSpline(CubicSpline *this)

{
  double dVar1;
  int iVar2;
  CubicSplinePoint *pCVar3;
  CubicSplinePoint *pCVar4;
  CubicSplinePoint *pCVar5;
  CubicSplinePoint *pCVar6;
  char cVar7;
  uint uVar8;
  ulonglong uVar9;
  __uint64 _Var10;
  int iVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  
  cVar7 = *(char *)&this->field_0x20;
  if (cVar7 == '\0') {
    iVar2 = *(int *)&this->field_0x8;
    if (1 < iVar2) {
      pCVar3 = ATL::
               CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
               ::operator[]((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                             *)this,0);
      pCVar4 = ATL::
               CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
               ::operator[]((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                             *)this,(longlong)iVar2 - 1);
      *(undefined8 *)(pCVar3 + 0x10) = 0;
      *(undefined8 *)(pCVar3 + 0x18) = 0;
      *(undefined8 *)(pCVar4 + 0x10) = 0;
      *(undefined8 *)(pCVar4 + 0x18) = 0;
      *(undefined8 *)(pCVar4 + 0x20) = 0;
      *(undefined8 *)(pCVar4 + 0x28) = 0;
      *(undefined8 *)(pCVar4 + 0x30) = 0;
      cVar7 = '\x01';
      if (iVar2 == 2) {
        iVar11 = 0;
        uVar16 = (undefined4)*(undefined8 *)pCVar3;
        uVar17 = (undefined4)((ulonglong)*(undefined8 *)pCVar3 >> 0x20);
        pCVar6 = pCVar4;
        pCVar5 = pCVar3;
      }
      else {
        pCVar5 = ATL::
                 CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                 ::operator[]((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                               *)this,1);
        pCVar6 = ATL::
                 CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                 ::operator[]((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                               *)this,2);
        dVar12 = *(double *)pCVar5;
        uVar16 = SUB84(dVar12,0);
        uVar17 = (undefined4)((ulonglong)dVar12 >> 0x20);
        dVar15 = dVar12 - *(double *)pCVar3;
        dVar12 = *(double *)pCVar6 - dVar12;
        dVar13 = *(double *)(pCVar6 + 8);
        dVar1 = *(double *)(pCVar3 + 8);
        dVar14 = *(double *)pCVar6 - *(double *)pCVar3;
        dVar14 = (dVar14 + dVar14) - dVar15 * *(double *)(pCVar3 + 0x10);
        *(double *)(pCVar5 + 0x10) = dVar12 / dVar14;
        *(double *)(pCVar5 + 0x18) =
             (((dVar13 - *(double *)(pCVar5 + 8)) * (3.0 / dVar12) -
              (*(double *)(pCVar5 + 8) - dVar1) * (3.0 / dVar15)) -
             dVar15 * *(double *)(pCVar3 + 0x18)) / dVar14;
        iVar11 = iVar2 + -2;
        pCVar3 = pCVar5;
        uVar9 = 1;
        if (1 < iVar11) {
          do {
            pCVar5 = pCVar6;
            uVar8 = (int)uVar9 + 1;
            pCVar6 = ATL::
                     CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                     ::operator[]((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                                   *)this,uVar9 + 2);
            dVar12 = *(double *)pCVar5;
            uVar16 = SUB84(dVar12,0);
            uVar17 = (undefined4)((ulonglong)dVar12 >> 0x20);
            dVar15 = dVar12 - *(double *)pCVar3;
            dVar12 = *(double *)pCVar6 - dVar12;
            dVar13 = *(double *)(pCVar6 + 8);
            dVar1 = *(double *)(pCVar3 + 8);
            dVar14 = *(double *)pCVar6 - *(double *)pCVar3;
            dVar14 = (dVar14 + dVar14) - dVar15 * *(double *)(pCVar3 + 0x10);
            *(double *)(pCVar5 + 0x10) = dVar12 / dVar14;
            *(double *)(pCVar5 + 0x18) =
                 (((dVar13 - *(double *)(pCVar5 + 8)) * (3.0 / dVar12) -
                  (*(double *)(pCVar5 + 8) - dVar1) * (3.0 / dVar15)) -
                 dVar15 * *(double *)(pCVar3 + 0x18)) / dVar14;
            pCVar3 = pCVar5;
            uVar9 = (ulonglong)uVar8;
          } while ((int)uVar8 < iVar11);
        }
      }
      dVar13 = *(double *)pCVar6 - (double)CONCAT44(uVar17,uVar16);
      dVar12 = *(double *)(pCVar5 + 0x18) - *(double *)(pCVar5 + 0x10) * *(double *)(pCVar6 + 0x28);
      *(double *)(pCVar5 + 0x28) = dVar12;
      *(double *)(pCVar5 + 0x20) =
           (*(double *)(pCVar6 + 8) - *(double *)(pCVar5 + 8)) / dVar13 -
           ((dVar12 + dVar12 + *(double *)(pCVar6 + 0x28)) * dVar13) / 3.0;
      *(double *)(pCVar5 + 0x30) = (*(double *)(pCVar6 + 0x28) - dVar12) / (dVar13 * 3.0);
      if (0 < iVar11) {
        _Var10 = (__uint64)iVar11;
        do {
          iVar11 = iVar11 + -1;
          _Var10 = _Var10 - 1;
          pCVar3 = ATL::
                   CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                   ::operator[]((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                                 *)this,_Var10);
          dVar13 = *(double *)pCVar5 - *(double *)pCVar3;
          dVar12 = *(double *)(pCVar3 + 0x18) -
                   *(double *)(pCVar3 + 0x10) * *(double *)(pCVar5 + 0x28);
          *(double *)(pCVar3 + 0x28) = dVar12;
          *(double *)(pCVar3 + 0x20) =
               (*(double *)(pCVar5 + 8) - *(double *)(pCVar3 + 8)) / dVar13 -
               ((dVar12 + dVar12 + *(double *)(pCVar5 + 0x28)) * dVar13) / 3.0;
          *(double *)(pCVar3 + 0x30) = (*(double *)(pCVar5 + 0x28) - dVar12) / (dVar13 * 3.0);
          pCVar5 = pCVar3;
        } while (0 < iVar11);
      }
      pCVar3 = ATL::
               CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
               ::operator[]((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                             *)this,(longlong)iVar2 - 2);
      dVar12 = *(double *)pCVar4 - *(double *)pCVar3;
      *(double *)(pCVar4 + 0x20) =
           (*(double *)(pCVar3 + 0x28) + *(double *)(pCVar3 + 0x28)) * dVar12 +
           *(double *)(pCVar3 + 0x20) + *(double *)(pCVar3 + 0x30) * 3.0 * dVar12 * dVar12;
      *(undefined1 *)&this->field_0x20 = 1;
    }
    *(undefined1 *)((longlong)&this->field_0x20 + 1) = 0;
  }
  return (bool)cVar7;
}

// ==========================================================================
// ImagingEngine::Curves::CubicSpline::GenerateNormalizedMap
// Address: 18006602c   Size: 470 bytes
// Mangled: ?GenerateNormalizedMap@CubicSpline@Curves@ImagingEngine@@QEAAXQEAN@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::Curves::CubicSpline::GenerateNormalizedMap(double * __ptr64
   const) __ptr64 */

void __thiscall
ImagingEngine::Curves::CubicSpline::GenerateNormalizedMap(CubicSpline *this,double *param_1)

{
  bool bVar1;
  CubicSplinePoint *pCVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  double *pdVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  bVar1 = EnsureValidSpline(this);
  if (bVar1) {
    pCVar2 = ATL::
             CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
             ::operator[]((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                           *)this,0);
    dVar9 = (double)_o_floor(*(double *)pCVar2 * 255.99999);
    pCVar2 = ATL::
             CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
             ::operator[]((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                           *)this,(ulonglong)(*(int *)&this->field_0x8 - 1));
    dVar10 = (double)_o_floor(*(double *)pCVar2 * 255.99999);
    uVar8 = (int)dVar10 & 0xff;
    pCVar2 = ATL::
             CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
             ::operator[]((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                           *)this,0);
    dVar10 = *(double *)(pCVar2 + 8);
    pCVar2 = ATL::
             CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
             ::operator[]((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                           *)this,(ulonglong)(*(int *)&this->field_0x8 - 1));
    uVar6 = ((int)dVar9 & 0xffU) + 1;
    uVar5 = 0;
    dVar9 = *(double *)(pCVar2 + 8);
    uVar4 = (ulonglong)uVar6;
    pdVar7 = param_1;
    for (uVar3 = uVar4; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pdVar7 = dVar10;
      pdVar7 = pdVar7 + 1;
    }
    pCVar2 = ATL::
             CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
             ::operator[]((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                           *)this,1);
    uVar12 = (undefined4)*(undefined8 *)pCVar2;
    uVar13 = (undefined4)((ulonglong)*(undefined8 *)pCVar2 >> 0x20);
    pCVar2 = ATL::
             CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
             ::operator[]((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                           *)this,0);
    while( true ) {
      if (uVar8 <= uVar6) {
        pdVar7 = param_1 + uVar8;
        for (uVar4 = (ulonglong)(0x100 - uVar8); uVar4 != 0; uVar4 = uVar4 - 1) {
          *pdVar7 = dVar9;
          pdVar7 = pdVar7 + 1;
        }
        return;
      }
      dVar10 = (double)((uint)uVar4 & 0xff) / 255.0;
      if ((double)CONCAT44(uVar13,uVar12) <= dVar10 && dVar10 != (double)CONCAT44(uVar13,uVar12)) {
        uVar6 = uVar5 + 1;
        do {
          uVar6 = uVar6 + 1;
          uVar5 = uVar5 + 1;
          pCVar2 = ATL::
                   CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                   ::operator[]((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                                 *)this,(ulonglong)uVar6);
          dVar11 = *(double *)pCVar2;
          uVar12 = SUB84(dVar11,0);
          uVar13 = (undefined4)((ulonglong)dVar11 >> 0x20);
        } while (dVar11 < dVar10);
        pCVar2 = ATL::
                 CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                 ::operator[]((CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
                               *)this,(ulonglong)uVar5);
      }
      if (*(char *)&this->field_0x20 == '\0') break;
      dVar10 = dVar10 - *(double *)pCVar2;
      dVar10 = dVar10 * *(double *)(pCVar2 + 0x20) + *(double *)(pCVar2 + 8) +
               dVar10 * dVar10 * *(double *)(pCVar2 + 0x28) +
               dVar10 * *(double *)(pCVar2 + 0x30) * dVar10 * dVar10;
      if (0.0 <= dVar10) {
        dVar11 = 1.0;
        if (dVar10 <= 1.0) {
          dVar11 = dVar10;
        }
      }
      else {
        dVar11 = 0.0;
      }
      param_1[uVar4] = dVar11;
      uVar6 = (uint)uVar4 + 1;
      uVar4 = (ulonglong)uVar6;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7fffbffb);
}

