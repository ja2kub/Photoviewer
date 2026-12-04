// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::Release
// Address: 1009ff30   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VContrastEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::ContrastEffect,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)&this->field_0x28 - 1;
  *(ulong *)&this->field_0x28 = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)((int)&this->field_0x20 + 4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::AddRef
// Address: 1009ff70   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VContrastEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::ContrastEffect,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x28 + 1;
  *(ulong *)&this->field_0x28 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>
// Address: 1009ff90   Size: 182 bytes
// Mangled: ??0?$NativeObject@VContrastEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::NativeObject<class ImagingEngine::ContrastEffect,class
   Base::RefCountBase>::NativeObject<class ImagingEngine::ContrastEffect,class
   Base::RefCountBase>(void) */

NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::
NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> *this)

{
  CurveEffect **ppCVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c0c38;
  local_10 = ExceptionList;
  ppCVar1 = (CurveEffect **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined ***)this->pad_0x0 =
       &ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>::_vftable_;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  local_8 = 1;
  *(undefined4 *)(this->pad_0x0 + 4) = 1;
  EffectT<ImagingEngine::CurveEffect>::Create(ppCVar1);
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined ***)((int)&this->field_0x20 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ContrastEffect__;
  *(undefined ***)((int)&this->field_0x20 + 4) = &_vftable__for__Base__RefCountBase__;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 100a01d0   Size: 126 bytes
// Mangled: ??_G?$NativeObject@VContrastEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::ContrastEffect,class Base::RefCountBase>::`scalar deleting destructor'(unsigned
   int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> *this,uint param_1)

{
  int iVar1;
  CNodeVariable *pCVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = *(int *)((int)&this->field_0x28 + 4);
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ContrastEffect__;
  *(undefined ***)((int)&this->field_0x20 + 4) = &_vftable__for__Base__RefCountBase__;
  if (iVar1 != 0) {
    uVar3 = 1;
    pCVar2 = *(CNodeVariable **)(*(int *)(iVar1 + 4) + 0x40);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(uVar3);
  }
  *(undefined ***)((int)&this->field_0x20 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this->pad_0x0 = &ContrastEffect::_vftable_;
  piVar4 = *(int **)((int)&this->field_0x8 + 4);
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar4);
    *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  }
  *(undefined ***)this->pad_0x0 = &Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x30);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::QueryInterface
// Address: 100a0310   Size: 241 bytes
// Mangled: ?QueryInterface@?$NativeObject@VContrastEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::ContrastEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const &,void
   * *) */

long ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> *this,_GUID *param_2,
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
  puVar3 = *(undefined4 **)((int)&this->field_0x28 + 4);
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
      *puVar3 = &ContrastEffectCom::_vftable_;
      puVar3[1] = &ContrastEffectCom::_vftable__for__API__IEffect__;
      puVar3[2] = &ContrastEffectCom::_vftable__for__API__IEffectState__;
      puVar3[5] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::ContrastEffectCom>::_vftable_;
      puVar3[1] = &AdaptToComObject<ImagingEngine::ContrastEffectCom>::_vftable__for__API__IEffect__
      ;
      puVar3[2] = &AdaptToComObject<ImagingEngine::ContrastEffectCom>::
                   _vftable__for__API__IEffectState__;
      puVar3[7] = this;
    }
    *(undefined4 **)((int)&this->field_0x28 + 4) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{36}'
// Address: 100a0570   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VContrastEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::ContrastEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{36}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_36__
          (NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> *)
                      ((int)&this[-1].field_0x8 + 4),param_1);
  return pvVar1;
}

