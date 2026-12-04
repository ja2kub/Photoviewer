// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>::Release
// Address: 100c6bf0   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VUnsharpMaskLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::UnsharpMaskLayer,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&this->field_0x68 + 4) - 1;
  *(ulong *)((int)&this->field_0x68 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&this->field_0x68;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>::AddRef
// Address: 100c6c30   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VUnsharpMaskLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::UnsharpMaskLayer,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&this->field_0x68 + 4) + 1;
  *(ulong *)((int)&this->field_0x68 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 100c6c50   Size: 98 bytes
// Mangled: ??_E?$NativeObject@VUnsharpMaskLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::UnsharpMaskLayer,class Base::RefCountBase>::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase> *this,uint param_1)

{
  int iVar1;
  CNodeVariable *this_00;
  undefined4 uVar2;
  
  iVar1 = *(int *)&this->field_0x70;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  *(undefined ***)&this->field_0x68 = &_vftable_;
  if (iVar1 != 0) {
    uVar2 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(iVar1 + 4) + 0x44);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
  }
  *(undefined ***)&this->field_0x68 = &Base::RefCountBaseMultiThreaded::_vftable_;
  UnsharpMaskLayer::~UnsharpMaskLayer((UnsharpMaskLayer *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x74);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>::QueryInterface
// Address: 100c6d10   Size: 210 bytes
// Mangled: ?QueryInterface@?$NativeObject@VUnsharpMaskLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::UnsharpMaskLayer,class Base::RefCountBase>::QueryInterface(struct _GUID const
   &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase> *this,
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
  puVar3 = *(undefined4 **)&this->field_0x70;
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
      *puVar3 = &UnsharpMaskLayerCom::_vftable__for__API__IUnsharpMaskLayer__;
      puVar3[1] = &UnsharpMaskLayerCom::_vftable__for__ImagingEngine__LayerToCom__;
      puVar3[4] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::UnsharpMaskLayerCom>::
                 _vftable__for__API__IUnsharpMaskLayer__;
      puVar3[1] = &AdaptToComObject<ImagingEngine::UnsharpMaskLayerCom>::
                   _vftable__for__ImagingEngine__LayerToCom__;
      puVar3[6] = this;
    }
    *(undefined4 **)&this->field_0x70 = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>::NativeQueryInterface
// Address: 100c6df0   Size: 172 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VUnsharpMaskLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::UnsharpMaskLayer,class Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>::
NativeQueryInterface
          (NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  NativeMapEntry *pNVar1;
  CNodeVariable *this_00;
  NativeMapEntry **ppNVar2;
  void *pvVar3;
  
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
       `public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::UnsharpMaskLayer::GetMapEntries(void)'
       ::__l2::_thread_safe_static_guard_0__) &&
     (__Init_thread_header
                (&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::UnsharpMaskLayer::GetMapEntries(void)'
                  ::__l2::_thread_safe_static_guard_0__),
     `public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::UnsharpMaskLayer::GetMapEntries(void)'
     ::__l2::_thread_safe_static_guard_0__ == -1)) {
    _DAT_101d43d0 = 0;
    DAT_101d43d4 = 0;
    DAT_101d43d8 = 0;
    __Init_thread_footer
              (&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::UnsharpMaskLayer::GetMapEntries(void)'
                ::__l2::_thread_safe_static_guard_0__);
  }
  ppNVar2 = &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::UnsharpMaskLayer::GetMapEntries(void)'
             ::__l2::_mapEntries;
  pNVar1 = `public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::UnsharpMaskLayer::GetMapEntries(void)'
           ::__l2::_mapEntries;
  do {
    if (pNVar1 == (NativeMapEntry *)0x0) {
      pvVar3 = (void *)0x0;
LAB_100c6e35:
      *param_2 = pvVar3;
      this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(this);
      return;
    }
    if (pNVar1 == (NativeMapEntry *)param_1) {
      pvVar3 = this->pad_0x0 + (int)ppNVar2[1];
      goto LAB_100c6e35;
    }
    pNVar1 = ppNVar2[2];
    ppNVar2 = ppNVar2 + 2;
  } while( true );
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{104}'
// Address: 100c6ff0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VUnsharpMaskLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OGI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::UnsharpMaskLayer,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{104}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_104__
          (NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

