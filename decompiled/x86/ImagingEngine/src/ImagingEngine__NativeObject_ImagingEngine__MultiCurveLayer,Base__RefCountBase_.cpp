// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::Release
// Address: 100c5820   Size: 61 bytes
// Mangled: ?Release@?$NativeObject@VMultiCurveLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::MultiCurveLayer,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)(this + 0x88) - 1;
  *(ulong *)(this + 0x88) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)(this + 0x84);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::AddRef
// Address: 100c5870   Size: 25 bytes
// Mangled: ?AddRef@?$NativeObject@VMultiCurveLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::MultiCurveLayer,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x88);
  *(ulong *)(this + 0x88) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 100c5ab0   Size: 110 bytes
// Mangled: ??_E?$NativeObject@VMultiCurveLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::MultiCurveLayer,class Base::RefCountBase>::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> *this,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)this = &_vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)(this + 4) = &_vftable__for__API__IEffectEventReceiver__;
  *(undefined ***)(this + 0x84) = &_vftable_;
  if (*(int *)(this + 0x8c) != 0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(*(int *)(this + 0x8c) + 4) + 0x44);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
  }
  *(undefined ***)(this + 0x84) = &Base::RefCountBaseMultiThreaded::_vftable_;
  MultiCurveLayer::~MultiCurveLayer((MultiCurveLayer *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x90);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::QueryInterface
// Address: 100c5ca0   Size: 216 bytes
// Mangled: ?QueryInterface@?$NativeObject@VMultiCurveLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::MultiCurveLayer,class Base::RefCountBase>::QueryInterface(struct _GUID const
   &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> *this,_GUID *param_2
               ,void **param_3)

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
  puVar3 = *(undefined4 **)(this + 0x8c);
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
      *puVar3 = &MultiCurveLayerCom::_vftable__for__API__IMultiCurveLayer__;
      puVar3[1] = &MultiCurveLayerCom::_vftable__for__ImagingEngine__LayerToCom__;
      puVar3[4] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::MultiCurveLayerCom>::
                 _vftable__for__API__IMultiCurveLayer__;
      puVar3[1] = &AdaptToComObject<ImagingEngine::MultiCurveLayerCom>::
                   _vftable__for__ImagingEngine__LayerToCom__;
      puVar3[6] = this;
    }
    *(undefined4 **)(this + 0x8c) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::NativeQueryInterface
// Address: 100c5d90   Size: 172 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VMultiCurveLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::MultiCurveLayer,class Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::NativeQueryInterface
          (NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  NativeMapEntry *pNVar1;
  CNodeVariable *this_00;
  NativeMapEntry **ppNVar2;
  NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> *pNVar3;
  
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
       `public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::MultiCurveLayer::GetMapEntries(void)'
       ::__l2::_thread_safe_static_guard_0__) &&
     (__Init_thread_header
                (&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::MultiCurveLayer::GetMapEntries(void)'
                  ::__l2::_thread_safe_static_guard_0__),
     `public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::MultiCurveLayer::GetMapEntries(void)'
     ::__l2::_thread_safe_static_guard_0__ == -1)) {
    _DAT_101d43c0 = 0;
    DAT_101d43c4 = 0;
    DAT_101d43c8 = 0;
    __Init_thread_footer
              (&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::MultiCurveLayer::GetMapEntries(void)'
                ::__l2::_thread_safe_static_guard_0__);
  }
  ppNVar2 = &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::MultiCurveLayer::GetMapEntries(void)'
             ::__l2::_mapEntries;
  pNVar1 = `public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::MultiCurveLayer::GetMapEntries(void)'
           ::__l2::_mapEntries;
  do {
    if (pNVar1 == (NativeMapEntry *)0x0) {
      pNVar3 = (NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> *)0x0;
LAB_100c5dd5:
      *param_2 = pNVar3;
      this_00 = *(CNodeVariable **)(*(int *)this + 4);
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(this);
      return;
    }
    if (pNVar1 == (NativeMapEntry *)param_1) {
      pNVar3 = this + (int)ppNVar2[1];
      goto LAB_100c5dd5;
    }
    pNVar1 = ppNVar2[2];
    ppNVar2 = ppNVar2 + 2;
  } while( true );
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{132}'
// Address: 100c6020   Size: 11 bytes
// Mangled: ??_E?$NativeObject@VMultiCurveLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OIE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::MultiCurveLayer,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{132}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_132__
          (NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(this + -0x84,param_1);
  return pvVar1;
}

