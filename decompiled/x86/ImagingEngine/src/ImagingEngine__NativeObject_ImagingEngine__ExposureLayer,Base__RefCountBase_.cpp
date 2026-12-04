// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::Release
// Address: 100c1620   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VExposureLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::ExposureLayer,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)this[1].pad_0x0 - 1;
  *(ulong *)this[1].pad_0x0 = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)((int)&this->field_0x58 + 4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 100c2080   Size: 141 bytes
// Mangled: ??_E?$NativeObject@VExposureLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::ExposureLayer,class Base::RefCountBase>::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase> *this,uint param_1)

{
  int iVar1;
  CNodeVariable *pCVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = *(int *)(this[1].pad_0x0 + 4);
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  *(undefined ***)((int)&this->field_0x58 + 4) = &_vftable_;
  if (iVar1 != 0) {
    uVar3 = 1;
    pCVar2 = *(CNodeVariable **)(*(int *)(iVar1 + 4) + 0x44);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(uVar3);
  }
  *(undefined ***)((int)&this->field_0x58 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this->pad_0x0 = &ExposureLayer::_vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  piVar4 = *(int **)&this->field_0x58;
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar4);
    *(undefined4 *)&this->field_0x58 = 0;
  }
  EffectLayer::~EffectLayer((EffectLayer *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x68);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::QueryInterface
// Address: 100c2170   Size: 210 bytes
// Mangled: ?QueryInterface@?$NativeObject@VExposureLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::ExposureLayer,class Base::RefCountBase>::QueryInterface(struct _GUID const &,void
   * *) */

long ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase> *this,_GUID *param_2,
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
  puVar3 = *(undefined4 **)(this[1].pad_0x0 + 4);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate::New(0x1c,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = &LayerToCom::_vftable_;
      puVar3[2] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &ExposureLayerCom::_vftable__for__API__IExposureLayer__;
      puVar3[1] = &ExposureLayerCom::_vftable__for__ImagingEngine__LayerToCom__;
      puVar3[4] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::ExposureLayerCom>::
                 _vftable__for__API__IExposureLayer__;
      puVar3[1] = &AdaptToComObject<ImagingEngine::ExposureLayerCom>::
                   _vftable__for__ImagingEngine__LayerToCom__;
      puVar3[6] = this;
    }
    *(undefined4 **)(this[1].pad_0x0 + 4) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::NativeQueryInterface
// Address: 100c2250   Size: 172 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VExposureLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::ExposureLayer,class Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::NativeQueryInterface
          (NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  NativeMapEntry *pNVar1;
  CNodeVariable *this_00;
  NativeMapEntry **ppNVar2;
  void *pvVar3;
  
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
       `public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::ExposureLayer::GetMapEntries(void)'
       ::__l2::_thread_safe_static_guard_0__) &&
     (__Init_thread_header
                (&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::ExposureLayer::GetMapEntries(void)'
                  ::__l2::_thread_safe_static_guard_0__),
     `public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::ExposureLayer::GetMapEntries(void)'
     ::__l2::_thread_safe_static_guard_0__ == -1)) {
    _DAT_101d4390 = 0;
    DAT_101d4394 = 0;
    DAT_101d4398 = 0;
    __Init_thread_footer
              (&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::ExposureLayer::GetMapEntries(void)'
                ::__l2::_thread_safe_static_guard_0__);
  }
  ppNVar2 = &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::ExposureLayer::GetMapEntries(void)'
             ::__l2::_mapEntries;
  pNVar1 = `public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::ExposureLayer::GetMapEntries(void)'
           ::__l2::_mapEntries;
  do {
    if (pNVar1 == (NativeMapEntry *)0x0) {
      pvVar3 = (void *)0x0;
LAB_100c2295:
      *param_2 = pvVar3;
      this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(this);
      return;
    }
    if (pNVar1 == (NativeMapEntry *)param_1) {
      pvVar3 = this->pad_0x0 + (int)ppNVar2[1];
      goto LAB_100c2295;
    }
    pNVar1 = ppNVar2[2];
    ppNVar2 = ppNVar2 + 2;
  } while( true );
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{92}'
// Address: 100c2440   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VExposureLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OFM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::ExposureLayer,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{92}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_92__
          (NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 4),param_1);
  return pvVar1;
}

