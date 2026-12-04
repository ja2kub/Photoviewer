// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::Release
// Address: 100aa040   Size: 61 bytes
// Mangled: ?Release@?$NativeObject@VSaturationEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::SaturationEffect,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&this->field_0x818 + 4) - 1;
  *(ulong *)((int)&this->field_0x818 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&this->field_0x818;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::AddRef
// Address: 100aa090   Size: 25 bytes
// Mangled: ?AddRef@?$NativeObject@VSaturationEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::SaturationEffect,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&this->field_0x818 + 4) + 1;
  *(ulong *)((int)&this->field_0x818 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 100aa0b0   Size: 103 bytes
// Mangled: ??_E?$NativeObject@VSaturationEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::SaturationEffect,class Base::RefCountBase>::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase> *this,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__SaturationEffect__;
  *(undefined4 *)&this->field_0x818 = 0x1000369c;
  if (*(int *)&this->field_0x820 != 0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(*(int *)&this->field_0x820 + 4) + 0x40);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
  }
  *(undefined ***)&this->field_0x818 = &Base::RefCountBaseMultiThreaded::_vftable_;
  SaturationEffect::~SaturationEffect((SaturationEffect *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x824);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::QueryInterface
// Address: 100aa180   Size: 241 bytes
// Mangled: ?QueryInterface@?$NativeObject@VSaturationEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::SaturationEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const
   &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase> *this,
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
  puVar3 = *(undefined4 **)&this->field_0x820;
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
      *puVar3 = &SaturationEffectToCom::_vftable_;
      puVar3[1] = &SaturationEffectToCom::_vftable__for__API__IEffect__;
      puVar3[2] = &SaturationEffectToCom::_vftable__for__API__IEffectState__;
      puVar3[5] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::SaturationEffectToCom>::_vftable_;
      puVar3[1] = &AdaptToComObject<ImagingEngine::SaturationEffectToCom>::
                   _vftable__for__API__IEffect__;
      puVar3[2] = &AdaptToComObject<ImagingEngine::SaturationEffectToCom>::
                   _vftable__for__API__IEffectState__;
      puVar3[7] = this;
    }
    *(undefined4 **)&this->field_0x820 = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{2072}'
// Address: 100ac350   Size: 11 bytes
// Mangled: ??_E?$NativeObject@VSaturationEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OIBI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::SaturationEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{2072}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_2072__
          (NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

