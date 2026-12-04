// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase>::Release
// Address: 100bf920   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VRedEyeMaskEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::RedEyeMaskEffect,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)(this + 0x20) - 1;
  *(ulong *)(this + 0x20) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)(this + 0x1c);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase>::AddRef
// Address: 100bf960   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VRedEyeMaskEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::RedEyeMaskEffect,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase> *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x20);
  *(ulong *)(this + 0x20) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 100bf980   Size: 123 bytes
// Mangled: ??_E?$NativeObject@VRedEyeMaskEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::RedEyeMaskEffect,class Base::RefCountBase>::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase> *this,uint param_1)

{
  CNodeVariable *this_00;
  uint unaff_EBX;
  EyeDataInternalNative *unaff_EDI;
  undefined4 uVar1;
  
  *(undefined ***)this = &_vftable__for__ImagingEngine__RedEyeMaskEffect__;
  *(undefined ***)(this + 0x1c) = &_vftable__for__Base__RefCountBase__;
  if (*(int *)(this + 0x24) != 0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(*(int *)(this + 0x24) + 4) + 0x40);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
  }
  *(undefined ***)(this + 0x1c) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this = &RedEyeMaskEffect::_vftable_;
  if (*(int *)(this + 0xc) != 0) {
    ATL::
    CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
    ::CallDestructors(unaff_EDI,unaff_EBX);
    o_free(*(undefined4 *)(this + 0xc));
  }
  *(undefined ***)this = &Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x28);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase>::QueryInterface
// Address: 100bfbd0   Size: 235 bytes
// Mangled: ?QueryInterface@?$NativeObject@VRedEyeMaskEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::RedEyeMaskEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const
   &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase> *this,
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
  puVar3 = *(undefined4 **)(this + 0x24);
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
      *puVar3 = &RedEyeMaskEffectCom::_vftable_;
      puVar3[1] = &RedEyeMaskEffectCom::_vftable__for__API__IEffect__;
      puVar3[2] = &RedEyeMaskEffectCom::_vftable__for__API__IEffectState__;
      puVar3[5] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::RedEyeMaskEffectCom>::_vftable_;
      puVar3[1] = &AdaptToComObject<ImagingEngine::RedEyeMaskEffectCom>::
                   _vftable__for__API__IEffect__;
      puVar3[2] = &AdaptToComObject<ImagingEngine::RedEyeMaskEffectCom>::
                   _vftable__for__API__IEffectState__;
      puVar3[7] = this;
    }
    *(undefined4 **)(this + 0x24) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{28}'
// Address: 100bfe60   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VRedEyeMaskEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::RedEyeMaskEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{28}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_28__
          (NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(this + -0x1c,param_1);
  return pvVar1;
}

