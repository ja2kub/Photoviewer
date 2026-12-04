// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::Release
// Address: 100e5940   Size: 61 bytes
// Mangled: ?Release@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)(this + 0xa8) - 1;
  *(ulong *)(this + 0xa8) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)(this + 0xa4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::AddRef
// Address: 100e5990   Size: 25 bytes
// Mangled: ?AddRef@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xa8);
  *(ulong *)(this + 0xa8) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 100e59b0   Size: 110 bytes
// Mangled: ??_G?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)this = &_vftable__for__ImagingEngine__IUIEffectNative__;
  *(undefined ***)(this + 4) = &_vftable__for__ImagingEngine__Effect__;
  *(undefined ***)(this + 0xa4) = &_vftable_;
  if (*(int *)(this + 0xac) != 0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(*(int *)(this + 0xac) + 8) + 0x40);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
  }
  *(undefined ***)(this + 0xa4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  MouseClickUIEffect::~MouseClickUIEffect((MouseClickUIEffect *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xb0);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::QueryInterface
// Address: 100e5a80   Size: 220 bytes
// Mangled: ?QueryInterface@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const
   &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
     QueryInterface(NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this,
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
  puVar3 = *(undefined4 **)(this + 0xac);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate::New(0x2c,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      UIEffectToCom::UIEffectToCom((UIEffectToCom *)(puVar3 + 1),(UIEffect *)this);
      *puVar3 = &MouseClickUIEffectCom::_vftable__for__API__IMouseClickUIEffect__;
      ((UIEffectToCom *)(puVar3 + 1))->vftable =
           (UIEffectToCom_vtbl *)&CropUIEffectToCom::_vftable__for__ImagingEngine__UIEffectToCom__;
      puVar3[2] = &MouseClickUIEffectCom::_vftable__for__API__IEffect__;
      puVar3[3] = &EffectToCom::_vftable__for__API__IEffectState__;
      puVar3[8] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::
                 _vftable__for__API__IMouseClickUIEffect__;
      puVar3[1] = &AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::
                   _vftable__for__ImagingEngine__UIEffectToCom__;
      puVar3[2] = &AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::
                   _vftable__for__API__IEffect__;
      puVar3[3] = &AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::
                   _vftable__for__API__IEffectState__;
      puVar3[10] = this;
    }
    *(undefined4 **)(this + 0xac) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::NativeQueryInterface
// Address: 100e5b70   Size: 72 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
NativeQueryInterface
          (NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  CNodeVariable *this_00;
  NativeMapEntry **ppNVar1;
  NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *pNVar2;
  NativeMapEntry *pNVar3;
  
  ppNVar1 = &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::MouseClickUIEffect::GetMapEntries(void)'
             ::__l2::_mapEntries;
  pNVar3 = (NativeMapEntry *)0x2;
  do {
    if (pNVar3 == (NativeMapEntry *)param_1) {
      pNVar2 = this + (int)ppNVar1[1];
      goto LAB_100e5b9d;
    }
    pNVar3 = ppNVar1[2];
    ppNVar1 = ppNVar1 + 2;
  } while (pNVar3 != (NativeMapEntry *)0x0);
  pNVar2 = (NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *)0x0;
LAB_100e5b9d:
  *param_2 = pNVar2;
  this_00 = *(CNodeVariable **)(*(int *)this + 4);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::Release`adjustor{4}'
// Address: 100e5e00   Size: 10 bytes
// Mangled: ?Release@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::Release`adjustor{4}' (void) */

ulong ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
      Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *)
                  (in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::AddRef`adjustor{4}'
// Address: 100e5e10   Size: 10 bytes
// Mangled: ?AddRef@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::AddRef`adjustor{4}' (void) */

ulong ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
      AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *)
                 (in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::QueryInterface`adjustor{4}'
// Address: 100e5e30   Size: 10 bytes
// Mangled: ?QueryInterface@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::QueryInterface`adjustor{4}' (struct
   _GUID const &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
     QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::NativeQueryInterface`adjustor{4}'
// Address: 100e5e90   Size: 8 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W3AEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual void __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::NativeQueryInterface`adjustor{4}'
   (enum ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
NativeQueryInterface_adjustor_4__
          (NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  NativeQueryInterface(this + -4,param_1,param_2);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{4}'
// Address: 100e5ea0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_4__
          (NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(this + -4,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{164}'
// Address: 100e5eb0   Size: 11 bytes
// Mangled: ??_E?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OKE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{164}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_164__
          (NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(this + -0xa4,param_1);
  return pvVar1;
}

