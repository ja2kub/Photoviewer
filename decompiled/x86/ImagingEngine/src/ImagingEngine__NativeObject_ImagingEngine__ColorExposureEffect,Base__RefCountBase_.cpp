// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::Release
// Address: 100ad900   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::ColorExposureEffect,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)&this->field_0x48 - 1;
  *(ulong *)&this->field_0x48 = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)((int)&this->field_0x40 + 4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::AddRef
// Address: 100ad940   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::ColorExposureEffect,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x48 + 1;
  *(ulong *)&this->field_0x48 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>
// Address: 100ad960   Size: 235 bytes
// Mangled: ??0?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::NativeObject<class ImagingEngine::ColorExposureEffect,class
   Base::RefCountBase>::NativeObject<class ImagingEngine::ColorExposureEffect,class
   Base::RefCountBase>(void) */

NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::
NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *this)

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
       &ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>::_vftable_;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  local_8 = 1;
  *(undefined4 *)(this->pad_0x0 + 4) = 1;
  EffectT<ImagingEngine::CurveEffect>::Create(ppCVar1);
  *(undefined1 *)&this->field_0x40 = 1;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0x3f800000;
  *(undefined4 *)&this->field_0x28 = 0x3f800000;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0x3f800000;
  *(undefined4 *)&this->field_0x30 = 0x3f800000;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0x3f800000;
  *(undefined4 *)&this->field_0x38 = 0x3f800000;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined ***)((int)&this->field_0x40 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ColorExposureEffect__;
  *(undefined ***)((int)&this->field_0x40 + 4) = &_vftable__for__Base__RefCountBase__;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 100adbb0   Size: 126 bytes
// Mangled: ??_G?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::ColorExposureEffect,class Base::RefCountBase>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *this,uint param_1)

{
  int iVar1;
  CNodeVariable *pCVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = *(int *)((int)&this->field_0x48 + 4);
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ColorExposureEffect__;
  *(undefined ***)((int)&this->field_0x40 + 4) = &_vftable__for__Base__RefCountBase__;
  if (iVar1 != 0) {
    uVar3 = 1;
    pCVar2 = *(CNodeVariable **)(*(int *)(iVar1 + 4) + 0x40);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(uVar3);
  }
  *(undefined ***)((int)&this->field_0x40 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this->pad_0x0 = &ColorExposureEffect::_vftable_;
  piVar4 = *(int **)((int)&this->field_0x8 + 4);
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar4);
    *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  }
  *(undefined ***)this->pad_0x0 = &Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x50);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::QueryInterface
// Address: 100adca0   Size: 235 bytes
// Mangled: ?QueryInterface@?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::ColorExposureEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const
   &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::
     QueryInterface(NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *this,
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
  puVar3 = *(undefined4 **)((int)&this->field_0x48 + 4);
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
      *puVar3 = &ColorExposureEffectCom::_vftable_;
      puVar3[1] = &ColorExposureEffectCom::_vftable__for__API__IEffect__;
      puVar3[2] = &ColorExposureEffectCom::_vftable__for__API__IEffectState__;
      puVar3[5] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::ColorExposureEffectCom>::_vftable_;
      puVar3[1] = &AdaptToComObject<ImagingEngine::ColorExposureEffectCom>::
                   _vftable__for__API__IEffect__;
      puVar3[2] = &AdaptToComObject<ImagingEngine::ColorExposureEffectCom>::
                   _vftable__for__API__IEffectState__;
      puVar3[7] = this;
    }
    *(undefined4 **)((int)&this->field_0x48 + 4) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{68}'
// Address: 100adf00   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OEE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::ColorExposureEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{68}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_68__
          (NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *)
                      ((int)&this[-1].field_0x8 + 4),param_1);
  return pvVar1;
}

