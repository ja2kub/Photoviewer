// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::Release
// Address: 100a2f10   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VNoOpEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::NoOpEffect,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)(this + 0x10) - 1;
  *(ulong *)(this + 0x10) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)(this + 0xc);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::AddRef
// Address: 100a2f50   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VNoOpEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::NoOpEffect,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase> *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x10);
  *(ulong *)(this + 0x10) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 100a2f70   Size: 90 bytes
// Mangled: ??_E?$NativeObject@VNoOpEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::NoOpEffect,class Base::RefCountBase>::`vector deleting destructor'(unsigned int)
    */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase> *this,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)this = &_vftable__for__ImagingEngine__NoOpEffect__;
  *(undefined ***)(this + 0xc) = &_vftable__for__Base__RefCountBase__;
  if (*(int *)(this + 0x14) != 0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(*(int *)(this + 0x14) + 4) + 0x40);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
  }
  *(undefined ***)(this + 0xc) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this = &Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x18);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::QueryInterface
// Address: 100a3030   Size: 235 bytes
// Mangled: ?QueryInterface@?$NativeObject@VNoOpEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class ImagingEngine::NoOpEffect,class
   Base::RefCountBase>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase> *this,_GUID *param_2,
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
  puVar3 = *(undefined4 **)(this + 0x14);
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
      *puVar3 = &NoOpEffectToCom::_vftable_;
      puVar3[1] = &NoOpEffectToCom::_vftable__for__API__IEffect__;
      puVar3[2] = &NoOpEffectToCom::_vftable__for__API__IEffectState__;
      puVar3[5] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::NoOpEffectToCom>::_vftable_;
      puVar3[1] = &AdaptToComObject<ImagingEngine::NoOpEffectToCom>::_vftable__for__API__IEffect__;
      puVar3[2] = &AdaptToComObject<ImagingEngine::NoOpEffectToCom>::
                   _vftable__for__API__IEffectState__;
      puVar3[7] = this;
    }
    *(undefined4 **)(this + 0x14) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{12}'
// Address: 100a3270   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VNoOpEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::NoOpEffect,class Base::RefCountBase>::`vector deleting destructor'`adjustor{12}'
   (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_12__
          (NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(this + -0xc,param_1);
  return pvVar1;
}

