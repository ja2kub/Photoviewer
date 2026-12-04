// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EffectT<ImagingEngine::ColorExposureEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine::EffectT<ImagingEngine::ColorExposureEffect>::Clone
// Address: 100adae0   Size: 192 bytes
// Mangled: ?Clone@?$EffectT@VColorExposureEffect@ImagingEngine@@@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::EffectT<class
   ImagingEngine::ColorExposureEffect>::Clone(struct ImagingEngine::IEffectNative * *)const  */

void __thiscall
ImagingEngine::EffectT<ImagingEngine::ColorExposureEffect>::Clone
          (EffectT<ImagingEngine::ColorExposureEffect> *this,IEffectNative **param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *this_00;
  IEffectNative *pIVar3;
  IEffectNative *pIVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c167c;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  this_00 = BasePrivate::New(0x50,true);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (this_00 == (NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *)0x0) {
    *param_1 = (IEffectNative *)0x0;
    ExceptionList = local_10;
    return;
  }
  pIVar3 = (IEffectNative *)
           NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::
           NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>(this_00);
  if (pIVar3 != (IEffectNative *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pIVar3 + 4);
    pIVar4 = pIVar3;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar4,uVar2);
    pCVar1 = *(CNodeVariable **)(*(int *)pIVar3 + 4);
    pIVar4 = pIVar3;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar4);
    pCVar1 = *(CNodeVariable **)(*(int *)pIVar3 + 8);
    pIVar4 = pIVar3;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar4);
  }
  *param_1 = pIVar3;
  ExceptionList = local_10;
  return;
}

