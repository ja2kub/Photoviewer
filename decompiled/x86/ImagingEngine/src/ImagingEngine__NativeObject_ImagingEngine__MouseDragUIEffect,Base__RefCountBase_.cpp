// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::Release
// Address: 100e6dc0   Size: 61 bytes
// Mangled: ?Release@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::MouseDragUIEffect,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)(this + 0xb8) - 1;
  *(ulong *)(this + 0xb8) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)(this + 0xb4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::AddRef
// Address: 100e6e10   Size: 25 bytes
// Mangled: ?AddRef@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::MouseDragUIEffect,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xb8);
  *(ulong *)(this + 0xb8) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 100e6e30   Size: 123 bytes
// Mangled: ??_E?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::MouseDragUIEffect,class Base::RefCountBase>::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *this,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)this = &_vftable__for__ImagingEngine__IUIEffectNative__;
  *(undefined ***)(this + 4) = &_vftable__for__ImagingEngine__Effect__;
  *(undefined ***)(this + 0xb4) = &_vftable_;
  if (*(int *)(this + 0xbc) != 0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(*(int *)(this + 0xbc) + 0xc) + 0x40);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
  }
  *(undefined ***)(this + 0xb4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this = &MouseDragUIEffect::_vftable__for__ImagingEngine__IUIEffectNative__;
  *(undefined ***)(this + 4) = &MouseDragUIEffect::_vftable__for__ImagingEngine__Effect__;
  MouseClickUIEffect::~MouseClickUIEffect((MouseClickUIEffect *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc0);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::QueryInterface
// Address: 100e6f20   Size: 296 bytes
// Mangled: ?QueryInterface@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::MouseDragUIEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const
   &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::
     QueryInterface(NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *this,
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
  puVar3 = *(undefined4 **)(this + 0xbc);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate::New(0x38,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      UIEffectToCom::UIEffectToCom((UIEffectToCom *)(puVar3 + 2),(UIEffect *)this);
      puVar3[1] = &MouseClickUIEffectCom::_vftable__for__API__IMouseClickUIEffect__;
      puVar3[2] = &CropUIEffectToCom::_vftable__for__ImagingEngine__UIEffectToCom__;
      puVar3[3] = &MouseClickUIEffectCom::_vftable__for__API__IEffect__;
      puVar3[4] = &EffectToCom::_vftable__for__API__IEffectState__;
      puVar3[9] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &MouseDragUIEffectCom::_vftable_;
      puVar3[1] = &MouseDragUIEffectCom::_vftable__for__API__IMouseClickUIEffect__;
      puVar3[2] = &MouseDragUIEffectCom::_vftable__for__ImagingEngine__UIEffectToCom__;
      puVar3[3] = &MouseDragUIEffectCom::_vftable__for__API__IEffect__;
      puVar3[4] = &EffectToCom::_vftable__for__API__IEffectState__;
      puVar3[0xb] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::_vftable_;
      puVar3[1] = &AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::
                   _vftable__for__API__IMouseClickUIEffect__;
      puVar3[2] = &AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::
                   _vftable__for__ImagingEngine__UIEffectToCom__;
      puVar3[3] = &AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::
                   _vftable__for__API__IEffect__;
      puVar3[4] = &AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::
                   _vftable__for__API__IEffectState__;
      puVar3[0xd] = this;
    }
    *(undefined4 **)(this + 0xbc) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::AddRef`adjustor{4}'
// Address: 100e73b0   Size: 10 bytes
// Mangled: ?AddRef@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::MouseDragUIEffect,class Base::RefCountBase>::AddRef`adjustor{4}' (void) */

ulong ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::
      AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *)
                 (in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::QueryInterface`adjustor{4}'
// Address: 100e73c0   Size: 10 bytes
// Mangled: ?QueryInterface@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::MouseDragUIEffect,class Base::RefCountBase>::QueryInterface`adjustor{4}' (struct
   _GUID const &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::
     QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{180}'
// Address: 100e74c0   Size: 11 bytes
// Mangled: ??_E?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OLE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::MouseDragUIEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{180}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_180__
          (NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(this + -0xb4,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{4}'
// Address: 100e7650   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::MouseDragUIEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_4__
          (NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(this + -4,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::Release`adjustor{4}'
// Address: 100e76a0   Size: 10 bytes
// Mangled: ?Release@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::MouseDragUIEffect,class Base::RefCountBase>::Release`adjustor{4}' (void) */

ulong ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::
      Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *)
                  (in_stack_00000004 + -4));
  return uVar1;
}

