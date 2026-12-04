// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>
// Address: 100a27c0   Size: 186 bytes
// Mangled: ??0?$NativeObject@VColorTemperatureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::NativeObject<class ImagingEngine::ColorTemperatureEffect,class
   Base::RefCountBase>::NativeObject<class ImagingEngine::ColorTemperatureEffect,class
   Base::RefCountBase>(void) */

NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::
NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> *this)

{
  ColorExposureEffect **ppCVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c0c38;
  local_10 = ExceptionList;
  ppCVar1 = (ColorExposureEffect **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined ***)this->pad_0x0 =
       &ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>::
        _vftable_;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  local_8 = 1;
  *(undefined4 *)(this->pad_0x0 + 4) = 1;
  ColorExposureEffect::Create(ppCVar1);
  *(undefined4 *)&this->field_0x10 = 0x45cb2000;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0x45cb2000;
  *(undefined4 *)&this->field_0x18 = 0x3ca3d70a;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0x3ca3d70a;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined1 *)((int)&this->field_0x20 + 4) = 1;
  *(undefined ***)&this->field_0x28 = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ColorTemperatureEffect__;
  *(undefined ***)&this->field_0x28 = &_vftable__for__Base__RefCountBase__;
  *(undefined4 *)&this->field_0x30 = 0;
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 100a29d0   Size: 154 bytes
// Mangled: ??_G?$NativeObject@VColorTemperatureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::ColorTemperatureEffect,class Base::RefCountBase>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> *this,uint param_1
          )

{
  CNodeVariable *pCVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ColorTemperatureEffect__;
  *(undefined ***)&this->field_0x28 = &_vftable__for__Base__RefCountBase__;
  if (*(int *)&this->field_0x30 != 0) {
    uVar2 = 1;
    pCVar1 = *(CNodeVariable **)(*(int *)(*(int *)&this->field_0x30 + 4) + 0x40);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(uVar2);
  }
  *(undefined ***)&this->field_0x28 = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this->pad_0x0 = &ColorTemperatureEffect::_vftable_;
  if (*(void **)&this->field_0x20 != (void *)0x0) {
    operator_delete(*(void **)&this->field_0x20,0x90);
    *(undefined4 *)&this->field_0x20 = 0;
  }
  piVar3 = *(int **)((int)&this->field_0x8 + 4);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
    *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  }
  *(undefined ***)this->pad_0x0 = &Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x34);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::QueryInterface
// Address: 100a2ad0   Size: 241 bytes
// Mangled: ?QueryInterface@?$NativeObject@VColorTemperatureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::ColorTemperatureEffect,class Base::RefCountBase>::QueryInterface(struct _GUID
   const &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::
     QueryInterface(NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> *this,
                   _GUID *param_2,void **param_3)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  undefined4 *puVar3;
  long lVar4;
  Engine *pEVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bd950;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar3 = *(undefined4 **)&this->field_0x30;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate::New(0x20,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &API::ICurveEffectBase::_vftable_;
      puVar3[1] = &EffectToCom::_vftable__for__API__IEffect__;
      puVar3[2] = &EffectToCom::_vftable__for__API__IEffectState__;
      puVar3[3] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &ColorTemperatureEffectCom::_vftable_;
      puVar3[1] = &ColorTemperatureEffectCom::_vftable__for__API__IEffect__;
      puVar3[2] = &ColorTemperatureEffectCom::_vftable__for__API__IEffectState__;
      puVar3[5] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom>::_vftable_;
      puVar3[1] = &AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom>::
                   _vftable__for__API__IEffect__;
      puVar3[2] = &AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom>::
                   _vftable__for__API__IEffectState__;
      puVar3[7] = this;
    }
    *(undefined4 **)&this->field_0x30 = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{40}'
// Address: 100a2cf0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VColorTemperatureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::ColorTemperatureEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{40}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_40__
          (NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> *this,uint param_1
          )

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> *)
                      &this[-1].field_0x10,param_1);
  return pvVar1;
}

