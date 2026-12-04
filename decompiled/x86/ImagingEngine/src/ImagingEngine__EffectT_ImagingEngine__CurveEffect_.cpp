// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EffectT<ImagingEngine::CurveEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine::EffectT<ImagingEngine::CurveEffect>::Clone
// Address: 1003c390   Size: 84 bytes
// Mangled: ?Clone@?$EffectT@VCurveEffect@ImagingEngine@@@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::EffectT<class
   ImagingEngine::CurveEffect>::Clone(struct ImagingEngine::IEffectNative * *)const  */

void ImagingEngine::EffectT<ImagingEngine::CurveEffect>::Clone(IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Create((CurveEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::EffectT<ImagingEngine::CurveEffect>::Create
// Address: 1003c520   Size: 392 bytes
// Mangled: ?Create@?$EffectT@VCurveEffect@ImagingEngine@@@ImagingEngine@@SGXPAPAVCurveEffect@2@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::EffectT<class
   ImagingEngine::CurveEffect>::Create(class ImagingEngine::CurveEffect * *) */

void ImagingEngine::EffectT<ImagingEngine::CurveEffect>::Create(CurveEffect **param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  undefined4 *in_ECX;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd771;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar2 = BasePrivate::New(0xd4,true);
  if (piVar2 == (int *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[3] = 0;
  local_8 = 1;
  *piVar2 = (int)&CurveEffect::_vftable_;
  _eh_vector_constructor_iterator_
            (piVar2 + 4,0x10,4,
             ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::
             CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>,
             ATL::
             CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
             ::
             ~CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
            );
  local_8._0_1_ = 2;
  _eh_vector_constructor_iterator_
            (piVar2 + 0x15,4,4,Base::PtrArray<unsigned_short>::_default_constructor_closure_,
             Base::PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>::
             ~PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>);
  local_8._0_1_ = 3;
  _eh_vector_constructor_iterator_
            (piVar2 + 0x19,4,4,Base::PtrArray<unsigned_short>::_default_constructor_closure_,
             Base::PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>::
             ~PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>);
  local_8 = CONCAT31(local_8._1_3_,4);
  _eh_vector_constructor_iterator_
            (piVar2 + 0x1d,4,4,Base::PtrArray<unsigned_short>::_default_constructor_closure_,
             Base::PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>::
             ~PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>);
  piVar2[0x31] = 0;
  piVar2[1] = 1;
  piVar2[0x32] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
  piVar2[0x33] = 0;
  *piVar2 = (int)&NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase>::
                  _vftable__for__ImagingEngine__CurveEffect__;
  piVar2[0x32] = (int)&NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase>::
                       _vftable__for__Base__RefCountBase__;
  piVar2[0x34] = 0;
  if (piVar2 == (int *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  piVar3 = piVar2;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  *in_ECX = piVar2;
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  piVar3 = piVar2;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar2);
  ExceptionList = local_10;
  return;
}

