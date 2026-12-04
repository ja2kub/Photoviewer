// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EffectT<ImagingEngine::CurveSourceEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine::EffectT<ImagingEngine::CurveSourceEffect>::Clone
// Address: 100c5890   Size: 84 bytes
// Mangled: ?Clone@?$EffectT@VCurveSourceEffect@ImagingEngine@@@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::EffectT<class
   ImagingEngine::CurveSourceEffect>::Clone(struct ImagingEngine::IEffectNative * *)const  */

void __thiscall
ImagingEngine::EffectT<ImagingEngine::CurveSourceEffect>::Clone
          (EffectT<ImagingEngine::CurveSourceEffect> *this,IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Create((CurveSourceEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::EffectT<ImagingEngine::CurveSourceEffect>::Create
// Address: 100c58f0   Size: 164 bytes
// Mangled: ?Create@?$EffectT@VCurveSourceEffect@ImagingEngine@@@ImagingEngine@@SGXPAPAVCurveSourceEffect@2@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::EffectT<class
   ImagingEngine::CurveSourceEffect>::Create(class ImagingEngine::CurveSourceEffect * *) */

void ImagingEngine::EffectT<ImagingEngine::CurveSourceEffect>::Create(CurveSourceEffect **param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  undefined4 *in_ECX;
  int *piVar3;
  
  piVar2 = BasePrivate::New(0x1c,true);
  if (piVar2 == (int *)0x0) {
    *in_ECX = 0;
    return;
  }
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[3] = 0;
  piVar2[1] = 0;
  piVar2[4] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
  piVar2[5] = 0;
  *piVar2 = (int)&NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::
                  _vftable__for__ImagingEngine__CurveSourceEffect__;
  piVar2[4] = (int)&NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::
                    _vftable__for__Base__RefCountBase__;
  piVar2[6] = 0;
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
  return;
}

