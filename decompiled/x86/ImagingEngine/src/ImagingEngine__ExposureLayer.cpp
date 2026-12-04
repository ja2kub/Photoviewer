// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ExposureLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine::ExposureLayer::LowAndHighPointsFromHistogram
// Address: 100c1ab0   Size: 170 bytes
// Mangled: ?LowAndHighPointsFromHistogram@ExposureLayer@ImagingEngine@@CG_NQBN_KPAI2@Z
// ==========================================================================
/* private: static bool __stdcall ImagingEngine::ExposureLayer::LowAndHighPointsFromHistogram(double
   const * const,unsigned __int64,unsigned int *,unsigned int *) */

bool ImagingEngine::ExposureLayer::LowAndHighPointsFromHistogram
               (double *param_1,__uint64 param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  int in_ECX;
  uint *in_EDX;
  double dVar2;
  double dVar3;
  double local_10;
  
  dVar2 = 0.0;
  local_10 = 0.0;
  __ultod3((uint)param_1);
  *in_EDX = 0xff;
  uVar1 = 0;
  do {
    local_10 = local_10 + *(double *)(in_ECX + uVar1 * 8);
    if (dVar2 * 0.002 <= local_10) {
      *in_EDX = uVar1;
      break;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x100);
  uVar1 = 0xff;
  dVar3 = 0.0;
  *(uint *)param_2 = 0;
  do {
    dVar3 = dVar3 + *(double *)(in_ECX + uVar1 * 8);
    if (dVar2 * 0.002 <= dVar3) {
      *(uint *)param_2 = uVar1;
      break;
    }
    uVar1 = uVar1 - 1;
  } while (uVar1 != 0);
  if (*in_EDX < *(uint *)param_2) {
    return true;
  }
  *in_EDX = 0;
  *(uint *)param_2 = 0xff;
  return false;
}

// ==========================================================================
// ImagingEngine::ExposureLayer::PrepareAnalysis
// Address: 100c1b60   Size: 96 bytes
// Mangled: ?PrepareAnalysis@ExposureLayer@ImagingEngine@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ImagingEngine::ExposureLayer::PrepareAnalysis(void) */

void __thiscall ImagingEngine::ExposureLayer::PrepareAnalysis(ExposureLayer *this)

{
  CNodeVariable *pCVar1;
  Histogram **unaff_ESI;
  uint *unaff_EDI;
  int *piVar2;
  ExposureLayer *apEStack_c [2];
  
  piVar2 = *(int **)&this->field_0x58;
  apEStack_c[0] = this;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)&this->field_0x58 = 0;
  }
  pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)();
  Histogram::Create((Node *)0x0,0,0x4b000,(RectT<ImagingEngine::IntegerTypes> *)0x0,
                    CONCAT44(&this->field_0x58,apEStack_c),unaff_EDI,unaff_ESI);
  return;
}

// ==========================================================================
// ImagingEngine::ExposureLayer::Analyze
// Address: 100c1bd0   Size: 474 bytes
// Mangled: ?Analyze@ExposureLayer@ImagingEngine@@SGXPAVHistogram@2@PAM1@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::ExposureLayer::Analyze(class
   ImagingEngine::Histogram *,float *,float *) */

void ImagingEngine::ExposureLayer::Analyze(Histogram *param_1,float *param_2,float *param_3)

{
  bool bVar1;
  uint uVar2;
  double *pdVar3;
  uint uVar4;
  Histogram *in_ECX;
  double *pdVar5;
  float *in_EDX;
  uint uVar6;
  uint uVar7;
  uint *unaff_ESI;
  int iVar8;
  uint *unaff_EDI;
  uint uVar9;
  __uint64 local_38;
  uint local_30;
  Histogram *local_2c;
  float *local_28;
  uint local_24;
  double *local_20 [3];
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  double *local_8;
  
  local_8 = (double *)0xffffffff;
  puStack_c = &DAT_101c2478;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_20 + 7);
  ExceptionList = &local_10;
  local_2c = param_1;
  local_14 = uVar2;
  if (in_ECX == (Histogram *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafbfb);
  }
  local_28 = in_EDX;
  _eh_vector_constructor_iterator_
            (local_20,4,3,Base::PtrArray<unsigned_short>::_default_constructor_closure_,
             Base::PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>::
             ~PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>);
  local_8 = (double *)0x0;
  iVar8 = 0;
  do {
    pdVar3 = BasePrivate::New(0x800,true);
    pdVar5 = local_20[iVar8];
    if (pdVar5 != pdVar3) {
      if (pdVar5 != (double *)0x0) {
        BasePrivate::Delete(pdVar5);
      }
      local_20[iVar8] = pdVar3;
      pdVar5 = pdVar3;
    }
    memset(pdVar5,0,0x800);
    iVar8 = iVar8 + 1;
  } while (iVar8 < 3);
  local_24 = 0;
  local_38 = 0;
  Histogram::Calculate
            (in_ECX,local_20[0],local_20[1],local_20[2],(double *)0x0,0x100,&local_24,(float *)0x0,
             (RectT<ImagingEngine::IntegerTypes> *)0x0,0,&local_38);
  iVar8 = 0;
  uVar6 = 0;
  uVar9 = 0xff;
  do {
    bVar1 = LowAndHighPointsFromHistogram
                      ((double *)local_38,CONCAT44(uVar2,&local_30),unaff_EDI,unaff_ESI);
    uVar7 = uVar6;
    uVar4 = uVar9;
    if (bVar1) {
      uVar4 = local_24;
      if (uVar9 < local_24) {
        uVar4 = uVar9;
      }
      uVar7 = local_30;
      if (local_30 < uVar6) {
        uVar7 = uVar6;
      }
    }
    iVar8 = iVar8 + 1;
    uVar6 = uVar7;
    uVar9 = uVar4;
  } while (iVar8 < 3);
  if (uVar7 <= uVar4) {
    local_2c->vftable = (Histogram_vtbl *)0x0;
    *local_28 = 0.0;
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafbfc);
  }
  *local_28 = (float)((double)(int)uVar4 +
                     (double)(&__xmm_41f00000000000000000000000000000)[-((int)uVar4 >> 0x1f)]) *
              0.00390625;
  local_8 = (double *)0xffffffff;
  local_2c->vftable =
       (Histogram_vtbl *)
       (1.0 - (float)((double)(int)(uVar7 + 1) +
                     (double)(&__xmm_41f00000000000000000000000000000)[-((int)(uVar7 + 1) >> 0x1f)])
              * 0.00390625);
  _eh_vector_destructor_iterator_
            (local_20,4,3,
             Base::PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>::
             ~PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_20 + 7));
  return;
}

