// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__GaussBlurVector
#include "../types.h"

// ==========================================================================
// GdipUtil__GaussBlurVector__GaussBlurVector
// Address: 18006ba78   Size: 412 bytes
// Mangled: ??0GaussBlurVector@GdipUtil@@QEAA@NN_N@Z
// ==========================================================================
/* public: __cdecl GdipUtil__GaussBlurVector__GaussBlurVector(double,double,bool) __ptr64 */

GaussBlurVector * __thiscall
GdipUtil__GaussBlurVector__GaussBlurVector
          (GaussBlurVector *self,double param_1,double param_2,bool param_3)

{
  __uint64 _Var1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  double dVar11;
  double dVar12;
  
  uVar6 = 0;
  *(undefined8 *)self->pad_0x0 = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  if ((0.0 < param_1) && (1.0 < param_2)) {
    dVar11 = (double)ceil();
    iVar4 = (int)(longlong)dVar11 * 2;
    uVar8 = iVar4 + 1U >> 1;
    dVar11 = (double)_o_log();
    dVar11 = -dVar11 / (param_1 * param_1);
    dVar12 = (double)exp((double)(uVar8 * uVar8) * dVar11);
    iVar3 = (int)(dVar12 * param_2 + 0.5);
    uVar10 = uVar8 - 1;
    if (iVar3 != 0) {
      uVar10 = uVar8;
    }
    iVar9 = -1;
    if (iVar3 != 0) {
      iVar9 = 1;
    }
    uVar8 = iVar9 + iVar4;
    _Var1 = SUB168(ZEXT816(4) * ZEXT416(uVar8),0);
    if (SUB168(ZEXT816(4) * ZEXT416(uVar8),8) != 0) {
      _Var1 = 0xffffffffffffffff;
    }
    pvVar2 = BasePrivate__New(_Var1,true);
    *(void **)self->pad_0x0 = pvVar2;
    if (*(longlong *)self->pad_0x0 != 0) {
      lVar5 = 0;
      uVar7 = uVar10;
      do {
        dVar12 = (double)exp((double)(int)(uVar7 * uVar7) * dVar11);
        iVar4 = (int)(dVar12 * param_2 + 0.5);
        *(int *)(lVar5 + *(longlong *)self->pad_0x0) = iVar4;
        *(int *)(*(longlong *)self->pad_0x0 + (ulonglong)((uVar8 - uVar6) - 1) * 4) = iVar4;
        uVar6 = uVar6 + 1;
        uVar7 = uVar7 - 1;
        lVar5 = lVar5 + 4;
      } while (uVar6 <= uVar10);
      *(uint *)&self->field_0x8 = uVar8;
    }
  }
  return self;
}

