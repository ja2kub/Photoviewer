// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::~NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>
// Address: 180079ca4   Size: 107 bytes
// Mangled: ??1?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::RedEyeLayer,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::RedEyeLayer,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::
~NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>
          (NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  this->field_0xc0 = &_vftable_;
  if (this->field_0xd0 != 0) {
    plVar1 = (longlong *)(this->field_0xd0 + 0x10);
    (**(code **)(*plVar1 + 0x88))(plVar1,1);
  }
  this->field_0xc0 = &Base::RefCountBase::_vftable_;
  RedEyeLayer::~RedEyeLayer((RedEyeLayer *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{192}'
// Address: 180079df0   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OMA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::RedEyeLayer,class Base::RefCountBase>::`vector deleting destructor'`adjustor{192}'
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_192__
          (NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase> *)
                      (this[-1].pad_0x10 + 8),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 180079e80   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::RedEyeLayer,class Base::RefCountBase>::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xd8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::AddRef
// Address: 180079f80   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::RedEyeLayer,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0xc8 + 1;
  *(ulong *)&this->field_0xc8 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::NativeQueryInterface
// Address: 18007a9e0   Size: 162 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __cdecl ImagingEngine::NativeObject<class ImagingEngine::RedEyeLayer,class
   Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::NativeQueryInterface
          (NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  void *pvVar1;
  
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      `public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::RedEyeLayer::GetMapEntries(void)'
      ::__l2::_thread_safe_static_guard_0__) {
    _Init_thread_header(&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::RedEyeLayer::GetMapEntries(void)'
                         ::__l2::_thread_safe_static_guard_0__);
    if (`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::RedEyeLayer::GetMapEntries(void)'
        ::__l2::_thread_safe_static_guard_0__ == -1) {
      _DAT_1801d5ca8 = 0;
      _DAT_1801d5cb0 = 0;
      _DAT_1801d5cb8 = 0;
      _Init_thread_footer(&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::RedEyeLayer::GetMapEntries(void)'
                           ::__l2::_thread_safe_static_guard_0__);
    }
  }
  pvVar1 = NativeMapInterface(this,(NativeMapEntry *)
                                   &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::RedEyeLayer::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
  *param_2 = pvVar1;
  (**(code **)(*(longlong *)this->pad_0x0 + 8))();
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::QueryInterface
// Address: 18007adb0   Size: 117 bytes
// Mangled: ?QueryInterface@?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class ImagingEngine::RedEyeLayer,class
   Base::RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::RedEyeLayerCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0xd0;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate::New(0x50,true);
    if (this_00 == (AdaptToComObject<ImagingEngine::RedEyeLayerCom> *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject<ImagingEngine::RedEyeLayerCom>::
               AdaptToComObject<ImagingEngine::RedEyeLayerCom>(this_00,(RedEyeLayer *)this);
    }
    this->field_0xd0 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::Release
// Address: 18007ae70   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::RedEyeLayer,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0xc0);
  return uVar1;
}

