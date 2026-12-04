// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase>::Release
// Address: 1003c6f0   Size: 61 bytes
// Mangled: ?Release@?$NativeObject@VCurveEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::CurveEffect,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&this->field_0xc8 + 4) - 1;
  *(ulong *)((int)&this->field_0xc8 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&this->field_0xc8;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase>::AddRef
// Address: 1003c740   Size: 25 bytes
// Mangled: ?AddRef@?$NativeObject@VCurveEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::CurveEffect,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&this->field_0xc8 + 4) + 1;
  *(ulong *)((int)&this->field_0xc8 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 1003c760   Size: 103 bytes
// Mangled: ??_G?$NativeObject@VCurveEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::CurveEffect,class Base::RefCountBase>::`scalar deleting destructor'(unsigned int)
    */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase> *this,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__CurveEffect__;
  *(undefined ***)&this->field_0xc8 = &_vftable__for__Base__RefCountBase__;
  if (*(int *)&this->field_0xd0 != 0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(*(int *)&this->field_0xd0 + 4) + 0x40);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
  }
  *(undefined ***)&this->field_0xc8 = &Base::RefCountBaseMultiThreaded::_vftable_;
  CurveEffect::~CurveEffect((CurveEffect *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xd4);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase>::QueryInterface
// Address: 1003de20   Size: 247 bytes
// Mangled: ?QueryInterface@?$NativeObject@VCurveEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class ImagingEngine::CurveEffect,class
   Base::RefCountBase>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase> *this,_GUID *param_2,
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
  puVar3 = *(undefined4 **)&this->field_0xd0;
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
      *puVar3 = &CurveEffectCom::_vftable_;
      puVar3[1] = &CurveEffectCom::_vftable__for__API__IEffect__;
      puVar3[2] = &CurveEffectCom::_vftable__for__API__IEffectState__;
      puVar3[5] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::CurveEffectCom>::_vftable_;
      puVar3[1] = &AdaptToComObject<ImagingEngine::CurveEffectCom>::_vftable__for__API__IEffect__;
      puVar3[2] = &AdaptToComObject<ImagingEngine::CurveEffectCom>::
                   _vftable__for__API__IEffectState__;
      puVar3[7] = this;
    }
    *(undefined4 **)&this->field_0xd0 = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{200}'
// Address: 1003ebe0   Size: 11 bytes
// Mangled: ??_E?$NativeObject@VCurveEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OMI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::CurveEffect,class Base::RefCountBase>::`vector deleting destructor'`adjustor{200}'
   (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_200__
          (NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

