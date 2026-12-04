// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::Release
// Address: 100c4090   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::RedEyeLayer,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&this->field_0x60 + 4) - 1;
  *(ulong *)((int)&this->field_0x60 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&this->field_0x60;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::AddRef
// Address: 100c40d0   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::RedEyeLayer,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&this->field_0x60 + 4) + 1;
  *(ulong *)((int)&this->field_0x60 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 100c40f0   Size: 98 bytes
// Mangled: ??_G?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::RedEyeLayer,class Base::RefCountBase>::`scalar deleting destructor'(unsigned int)
    */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase> *this,uint param_1)

{
  int iVar1;
  CNodeVariable *this_00;
  undefined4 uVar2;
  
  iVar1 = *(int *)&this->field_0x68;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  *(undefined ***)&this->field_0x60 = &_vftable_;
  if (iVar1 != 0) {
    uVar2 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(iVar1 + 8) + 0x44);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
  }
  *(undefined ***)&this->field_0x60 = &Base::RefCountBaseMultiThreaded::_vftable_;
  RedEyeLayer::~RedEyeLayer((RedEyeLayer *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x6c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::QueryInterface
// Address: 100c41d0   Size: 200 bytes
// Mangled: ?QueryInterface@?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class ImagingEngine::RedEyeLayer,class
   Base::RefCountBase>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase> *this,_GUID *param_2,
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
  puVar3 = *(undefined4 **)&this->field_0x68;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate::New(0x28,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      EffectLayerCom::EffectLayerCom((EffectLayerCom *)(puVar3 + 1),(EffectLayer *)this);
      *puVar3 = &RedEyeLayerCom::_vftable_;
      *(undefined ***)((EffectLayerCom *)(puVar3 + 1))->pad_0x0 =
           &RedEyeLayerCom::_vftable__for__API__IEffectLayer__;
      puVar3[2] = &RedEyeLayerCom::_vftable__for__ImagingEngine__LayerToCom__;
      puVar3[7] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::RedEyeLayerCom>::_vftable_;
      puVar3[1] = &AdaptToComObject<ImagingEngine::RedEyeLayerCom>::
                   _vftable__for__API__IEffectLayer__;
      puVar3[2] = &AdaptToComObject<ImagingEngine::RedEyeLayerCom>::
                   _vftable__for__ImagingEngine__LayerToCom__;
      puVar3[9] = this;
    }
    *(undefined4 **)&this->field_0x68 = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::NativeQueryInterface
// Address: 100c42b0   Size: 172 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::RedEyeLayer,class Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::NativeQueryInterface
          (NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  NativeMapEntry *pNVar1;
  CNodeVariable *this_00;
  NativeMapEntry **ppNVar2;
  void *pvVar3;
  
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
       `public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::RedEyeLayer::GetMapEntries(void)'
       ::__l2::_thread_safe_static_guard_0__) &&
     (__Init_thread_header
                (&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::RedEyeLayer::GetMapEntries(void)'
                  ::__l2::_thread_safe_static_guard_0__),
     `public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::RedEyeLayer::GetMapEntries(void)'
     ::__l2::_thread_safe_static_guard_0__ == -1)) {
    _DAT_101d43b0 = 0;
    DAT_101d43b4 = 0;
    DAT_101d43b8 = 0;
    __Init_thread_footer
              (&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::RedEyeLayer::GetMapEntries(void)'
                ::__l2::_thread_safe_static_guard_0__);
  }
  ppNVar2 = &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::RedEyeLayer::GetMapEntries(void)'
             ::__l2::_mapEntries;
  pNVar1 = `public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::RedEyeLayer::GetMapEntries(void)'
           ::__l2::_mapEntries;
  do {
    if (pNVar1 == (NativeMapEntry *)0x0) {
      pvVar3 = (void *)0x0;
LAB_100c42f5:
      *param_2 = pvVar3;
      this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(this);
      return;
    }
    if (pNVar1 == (NativeMapEntry *)param_1) {
      pvVar3 = this->pad_0x0 + (int)ppNVar2[1];
      goto LAB_100c42f5;
    }
    pNVar1 = ppNVar2[2];
    ppNVar2 = ppNVar2 + 2;
  } while( true );
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{96}'
// Address: 100c4680   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OGA@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::RedEyeLayer,class Base::RefCountBase>::`vector deleting destructor'`adjustor{96}'
   (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_96__
          (NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

