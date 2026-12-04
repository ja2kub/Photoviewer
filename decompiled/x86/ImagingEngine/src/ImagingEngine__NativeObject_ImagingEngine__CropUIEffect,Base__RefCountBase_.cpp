// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::Release
// Address: 100a6a20   Size: 61 bytes
// Mangled: ?Release@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&this->field_0xd0 + 4) - 1;
  *(ulong *)((int)&this->field_0xd0 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&this->field_0xd0;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::AddRef
// Address: 100a6a70   Size: 25 bytes
// Mangled: ?AddRef@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&this->field_0xd0 + 4) + 1;
  *(ulong *)((int)&this->field_0xd0 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 100a6a90   Size: 138 bytes
// Mangled: ??_E?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::`vector deleting destructor'(unsigned int)
    */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this,uint param_1)

{
  int iVar1;
  CNodeVariable *this_00;
  undefined4 uVar2;
  
  iVar1 = *(int *)&this->field_0xd8;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__IUIEffectNative__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ImagingEngine__Effect__;
  *(undefined ***)&this->field_0xd0 = &_vftable_;
  if (iVar1 != 0) {
    uVar2 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(iVar1 + 8) + 0x40);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
  }
  *(undefined ***)(this->pad_0x0 + 4) = &UIEffect::_vftable__for__ImagingEngine__Effect__;
  *(undefined ***)&this->field_0xd0 = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this->pad_0x0 = &UIEffect::_vftable__for__ImagingEngine__IUIEffectNative__;
  *(undefined ***)&this->field_0x10 = &UIElementCollection::_vftable_;
  ATL::
  CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
  ::
  ~CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
            ((CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
              *)((int)&this->field_0x10 + 4));
  *(undefined ***)(this->pad_0x0 + 4) = &Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xdc);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::QueryInterface
// Address: 100a6c80   Size: 220 bytes
// Mangled: ?QueryInterface@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const &,void *
   *) */

long ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this,_GUID *param_2,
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
  puVar3 = *(undefined4 **)&this->field_0xd8;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate::New(0x2c,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      UIEffectToCom::UIEffectToCom((UIEffectToCom *)(puVar3 + 1),(UIEffect *)this);
      *puVar3 = &CropUIEffectToCom::_vftable__for__API__ICropUIEffect__;
      ((UIEffectToCom *)(puVar3 + 1))->vftable =
           (UIEffectToCom_vtbl *)&CropUIEffectToCom::_vftable__for__ImagingEngine__UIEffectToCom__;
      puVar3[2] = &CropUIEffectToCom::_vftable__for__API__IEffect__;
      puVar3[3] = &CropUIEffectToCom::_vftable__for__API__IEffectState__;
      puVar3[8] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::CropUIEffectToCom>::
                 _vftable__for__API__ICropUIEffect__;
      puVar3[1] = &AdaptToComObject<ImagingEngine::CropUIEffectToCom>::
                   _vftable__for__ImagingEngine__UIEffectToCom__;
      puVar3[2] = &AdaptToComObject<ImagingEngine::CropUIEffectToCom>::_vftable__for__API__IEffect__
      ;
      puVar3[3] = &AdaptToComObject<ImagingEngine::CropUIEffectToCom>::
                   _vftable__for__API__IEffectState__;
      puVar3[10] = this;
    }
    *(undefined4 **)&this->field_0xd8 = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::NativeQueryInterface
// Address: 100a6d70   Size: 172 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::NativeQueryInterface
          (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  NativeMapEntry *pNVar1;
  CNodeVariable *this_00;
  NativeMapEntry **ppNVar2;
  void *pvVar3;
  
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
       `public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::CropUIEffect::GetMapEntries(void)'
       ::__l2::_thread_safe_static_guard_0__) &&
     (__Init_thread_header
                (&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::CropUIEffect::GetMapEntries(void)'
                  ::__l2::_thread_safe_static_guard_0__),
     `public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::CropUIEffect::GetMapEntries(void)'
     ::__l2::_thread_safe_static_guard_0__ == -1)) {
    DAT_101d4360 = 4;
    DAT_101d4364 = 0;
    _DAT_101d4368 = 0;
    __Init_thread_footer
              (&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::CropUIEffect::GetMapEntries(void)'
                ::__l2::_thread_safe_static_guard_0__);
  }
  ppNVar2 = &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::CropUIEffect::GetMapEntries(void)'
             ::__l2::_mapEntries;
  pNVar1 = `public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::CropUIEffect::GetMapEntries(void)'
           ::__l2::_mapEntries;
  do {
    if (pNVar1 == (NativeMapEntry *)0x0) {
      pvVar3 = (void *)0x0;
LAB_100a6db5:
      *param_2 = pvVar3;
      this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(this);
      return;
    }
    if (pNVar1 == (NativeMapEntry *)param_1) {
      pvVar3 = this->pad_0x0 + (int)ppNVar2[1];
      goto LAB_100a6db5;
    }
    pNVar1 = ppNVar2[2];
    ppNVar2 = ppNVar2 + 2;
  } while( true );
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::AddRef`adjustor{4}'
// Address: 100a7020   Size: 10 bytes
// Mangled: ?AddRef@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::AddRef`adjustor{4}' (void) */

ulong ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::
      AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *)
                 (in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{4}'
// Address: 100a7090   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::`vector deleting destructor'`adjustor{4}'
   (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_4__
          (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *)
                      ((int)&this[-1].field_0xd8 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::Release`adjustor{4}'
// Address: 100a70c0   Size: 10 bytes
// Mangled: ?Release@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::Release`adjustor{4}' (void) */

ulong ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::
      Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *)
                  (in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::QueryInterface`adjustor{4}'
// Address: 100a7180   Size: 10 bytes
// Mangled: ?QueryInterface@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::QueryInterface`adjustor{4}' (struct _GUID
   const &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::
     QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::NativeQueryInterface`adjustor{4}'
// Address: 100a71f0   Size: 8 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W3AEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual void __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::NativeQueryInterface`adjustor{4}' (enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::
NativeQueryInterface_adjustor_4__
          (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  NativeQueryInterface
            ((NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *)
             ((int)&this[-1].field_0xd8 + 4),param_1,param_2);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{208}'
// Address: 100a7270   Size: 11 bytes
// Mangled: ??_E?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@ONA@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{208}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_208__
          (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *)
                      &this[-1].field_0x10,param_1);
  return pvVar1;
}

