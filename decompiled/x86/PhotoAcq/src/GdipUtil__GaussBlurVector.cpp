// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::GaussBlurVector
#include "../types.h"

// ==========================================================================
// GdipUtil::GaussBlurVector::GaussBlurVector
// Address: 1006c480   Size: 328 bytes
// Mangled: ??0GaussBlurVector@GdipUtil@@QAE@NN_N@Z
// ==========================================================================
/* public: __thiscall GdipUtil::GaussBlurVector::GaussBlurVector(double,double,bool) */

GaussBlurVector * __thiscall
GdipUtil::GaussBlurVector::GaussBlurVector
          (GaussBlurVector *this,double param_1,double param_2,bool param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  GaussBlurVector *pGVar5;
  double dVar6;
  double dVar7;
  double in_XMM2_Qa;
  undefined4 in_XMM3_Da;
  undefined4 in_XMM3_Db;
  longlong lVar8;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  pvVar4 = ExceptionList;
  puStack_18 = &DAT_1009404e;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  dVar6 = (double)CONCAT44(in_XMM3_Db,in_XMM3_Da);
  *(undefined4 *)this = 0;
  local_14 = 0;
  *(undefined4 *)(this + 4) = 0;
  if ((0.0 < in_XMM2_Qa) && (1.0 < dVar6)) {
    ceil();
    lVar8 = __dtol3();
    iVar1 = (int)lVar8 * 2;
    uVar2 = iVar1 + 1U >> 1;
    __libm_sse2_log_precise();
    iVar3 = uVar2 * uVar2;
    dVar7 = ((double)iVar3 + (double)(&__xmm_41f00000000000000000000000000000)[-(iVar3 >> 0x1f)]) *
            (-(double)CONCAT44(in_XMM3_Db,in_XMM3_Da) / (in_XMM2_Qa * in_XMM2_Qa));
    __libm_sse2_exp_precise();
    local_14 = CONCAT31(local_14._1_3_,1);
    iVar3 = -1;
    if ((int)(dVar7 * dVar6 + 0.5) != 0) {
      iVar3 = 1;
    }
    lVar8 = (ulonglong)(uint)(iVar3 + iVar1) * 4;
    pvVar4 = BasePrivate::New(-(uint)((int)((ulonglong)lVar8 >> 0x20) != 0) | (uint)lVar8,true);
    *(void **)this = pvVar4;
    pGVar5 = (GaussBlurVector *)FUN_1006c5df();
    return pGVar5;
  }
  ExceptionList = pvVar4;
  return this;
}

