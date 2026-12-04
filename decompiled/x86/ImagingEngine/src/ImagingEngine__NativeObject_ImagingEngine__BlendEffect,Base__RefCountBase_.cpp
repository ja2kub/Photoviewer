// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 10074650   Size: 103 bytes
// Mangled: ??_E?$NativeObject@VBlendEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::BlendEffect,class Base::RefCountBase>::`vector deleting destructor'(unsigned int)
    */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase> *this,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__BlendEffect__;
  *(undefined ***)&this->field_0x80 = &_vftable__for__Base__RefCountBase__;
  if (*(int *)&this->field_0x88 != 0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(*(int *)&this->field_0x88 + 4) + 0x40);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
  }
  *(undefined ***)&this->field_0x80 = &Base::RefCountBaseMultiThreaded::_vftable_;
  BlendEffect::~BlendEffect((BlendEffect *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x8c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::QueryInterface
// Address: 100747b0   Size: 241 bytes
// Mangled: ?QueryInterface@?$NativeObject@VBlendEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class ImagingEngine::BlendEffect,class
   Base::RefCountBase>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase> *this,_GUID *param_2,
               void **param_3)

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
  puVar3 = *(undefined4 **)&this->field_0x88;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate::New(0x20,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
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
      *puVar3 = &BlendEffectToCom::_vftable_;
      puVar3[1] = &BlendEffectToCom::_vftable__for__API__IEffect__;
      puVar3[2] = &BlendEffectToCom::_vftable__for__API__IEffectState__;
      puVar3[5] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::BlendEffectToCom>::_vftable_;
      puVar3[1] = &AdaptToComObject<ImagingEngine::BlendEffectToCom>::_vftable__for__API__IEffect__;
      puVar3[2] = &AdaptToComObject<ImagingEngine::BlendEffectToCom>::
                   _vftable__for__API__IEffectState__;
      puVar3[7] = this;
    }
    *(undefined4 **)&this->field_0x88 = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{128}'
// Address: 1009b650   Size: 11 bytes
// Mangled: ??_E?$NativeObject@VBlendEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OIA@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::BlendEffect,class Base::RefCountBase>::`vector deleting destructor'`adjustor{128}'
   (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_128__
          (NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

