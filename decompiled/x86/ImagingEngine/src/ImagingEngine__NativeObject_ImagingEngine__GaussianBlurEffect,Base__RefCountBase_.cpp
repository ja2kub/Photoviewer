// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::Release
// Address: 100b72f0   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VGaussianBlurEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::GaussianBlurEffect,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)(this + 0x68) - 1;
  *(ulong *)(this + 0x68) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)(this + 100);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 100b7350   Size: 91 bytes
// Mangled: ??_E?$NativeObject@VGaussianBlurEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::GaussianBlurEffect,class Base::RefCountBase>::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase> *this,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)this = &_vftable__for__ImagingEngine__GaussianBlurEffect__;
  *(undefined ***)(this + 100) = &_vftable__for__Base__RefCountBase__;
  if (*(int *)(this + 0x6c) != 0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(*(int *)(this + 0x6c) + 4) + 0x40);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
  }
  *(undefined ***)(this + 100) = &Base::RefCountBaseMultiThreaded::_vftable_;
  GaussianBlurEffect::~GaussianBlurEffect((GaussianBlurEffect *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x70);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::QueryInterface
// Address: 100b7580   Size: 235 bytes
// Mangled: ?QueryInterface@?$NativeObject@VGaussianBlurEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::GaussianBlurEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const
   &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::
     QueryInterface(NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase> *this,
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
  puVar3 = *(undefined4 **)(this + 0x6c);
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
      *puVar3 = &GaussianBlurEffectToCom::_vftable_;
      puVar3[1] = &GaussianBlurEffectToCom::_vftable__for__API__IEffect__;
      puVar3[2] = &GaussianBlurEffectToCom::_vftable__for__API__IEffectState__;
      puVar3[5] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>::_vftable_;
      puVar3[1] = &AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>::
                   _vftable__for__API__IEffect__;
      puVar3[2] = &AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>::
                   _vftable__for__API__IEffectState__;
      puVar3[7] = this;
    }
    *(undefined4 **)(this + 0x6c) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{100}'
// Address: 100b77c0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VGaussianBlurEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OGE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::GaussianBlurEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{100}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_100__
          (NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(this + -100,param_1);
  return pvVar1;
}

