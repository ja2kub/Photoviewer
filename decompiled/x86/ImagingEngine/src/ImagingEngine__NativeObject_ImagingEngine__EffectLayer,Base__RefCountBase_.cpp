// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::Release
// Address: 100bc610   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VEffectLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::EffectLayer,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&this->field_0x58 + 4) - 1;
  *(ulong *)((int)&this->field_0x58 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&this->field_0x58;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::AddRef
// Address: 100bc650   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VEffectLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::EffectLayer,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&this->field_0x58 + 4) + 1;
  *(ulong *)((int)&this->field_0x58 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 100bc670   Size: 98 bytes
// Mangled: ??_E?$NativeObject@VEffectLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::EffectLayer,class Base::RefCountBase>::`vector deleting destructor'(unsigned int)
    */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> *this,uint param_1)

{
  int iVar1;
  CNodeVariable *this_00;
  undefined4 uVar2;
  
  iVar1 = *(int *)&this->field_0x60;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  *(undefined ***)&this->field_0x58 = &_vftable_;
  if (iVar1 != 0) {
    uVar2 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(iVar1 + 4) + 0x44);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
  }
  *(undefined ***)&this->field_0x58 = &Base::RefCountBaseMultiThreaded::_vftable_;
  EffectLayer::~EffectLayer((EffectLayer *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,100);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::QueryInterface
// Address: 100bc730   Size: 138 bytes
// Mangled: ?QueryInterface@?$NativeObject@VEffectLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class ImagingEngine::EffectLayer,class
   Base::RefCountBase>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> *this,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *this_00;
  uint uVar1;
  EffectLayerCom *this_01;
  long lVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bcc80;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  this_01 = *(EffectLayerCom **)&this->field_0x60;
  if (this_01 == (EffectLayerCom *)0x0) {
    this_01 = BasePrivate::New(0x1c,true);
    if (this_01 == (EffectLayerCom *)0x0) {
      this_01 = (EffectLayerCom *)0x0;
    }
    else {
      EffectLayerCom::EffectLayerCom(this_01,(EffectLayer *)this);
      *(undefined ***)this_01->pad_0x0 =
           &AdaptToComObject<ImagingEngine::EffectLayerCom>::_vftable__for__API__IEffectLayer__;
      *(undefined ***)(this_01->pad_0x0 + 4) =
           &AdaptToComObject<ImagingEngine::EffectLayerCom>::
            _vftable__for__ImagingEngine__LayerToCom__;
      *(NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> **)this_01[1].pad_0x0 = this;
    }
    *(EffectLayerCom **)&this->field_0x60 = this_01;
  }
  this_00 = (CNodeVariable *)**(undefined4 **)this_01->pad_0x0;
  D3DXShader::CNodeVariable::Print(this_00);
  lVar2 = (*(code *)this_00)(this_01,param_2,param_3,uVar1);
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::NativeQueryInterface
// Address: 100bc7d0   Size: 172 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VEffectLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::EffectLayer,class Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::NativeQueryInterface
          (NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  NativeMapEntry *pNVar1;
  CNodeVariable *this_00;
  NativeMapEntry **ppNVar2;
  void *pvVar3;
  
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
       `public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::EffectLayer::GetMapEntries(void)'
       ::__l2::_thread_safe_static_guard_0__) &&
     (__Init_thread_header
                (&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::EffectLayer::GetMapEntries(void)'
                  ::__l2::_thread_safe_static_guard_0__),
     `public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::EffectLayer::GetMapEntries(void)'
     ::__l2::_thread_safe_static_guard_0__ == -1)) {
    _DAT_101d4370 = 0;
    DAT_101d4374 = 0;
    DAT_101d4378 = 0;
    __Init_thread_footer
              (&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::EffectLayer::GetMapEntries(void)'
                ::__l2::_thread_safe_static_guard_0__);
  }
  ppNVar2 = &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::EffectLayer::GetMapEntries(void)'
             ::__l2::_mapEntries;
  pNVar1 = `public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::EffectLayer::GetMapEntries(void)'
           ::__l2::_mapEntries;
  do {
    if (pNVar1 == (NativeMapEntry *)0x0) {
      pvVar3 = (void *)0x0;
LAB_100bc815:
      *param_2 = pvVar3;
      this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(this);
      return;
    }
    if (pNVar1 == (NativeMapEntry *)param_1) {
      pvVar3 = this->pad_0x0 + (int)ppNVar2[1];
      goto LAB_100bc815;
    }
    pNVar1 = ppNVar2[2];
    ppNVar2 = ppNVar2 + 2;
  } while( true );
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{88}'
// Address: 100bca80   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VEffectLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OFI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::EffectLayer,class Base::RefCountBase>::`vector deleting destructor'`adjustor{88}'
   (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_88__
          (NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

