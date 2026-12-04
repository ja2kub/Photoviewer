// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::~NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>
// Address: 1800735f8   Size: 107 bytes
// Mangled: ??1?$NativeObject@VEffectLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::EffectLayer,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::EffectLayer,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::
~NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>
          (NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  this->field_0xb0 = &_vftable_;
  if (this->field_0xc0 != 0) {
    plVar1 = (longlong *)(this->field_0xc0 + 8);
    (**(code **)(*plVar1 + 0x88))(plVar1,1);
  }
  this->field_0xb0 = &Base::RefCountBase::_vftable_;
  EffectLayer::~EffectLayer((EffectLayer *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{176}'
// Address: 1800737b0   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VEffectLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OLA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::EffectLayer,class Base::RefCountBase>::`vector deleting destructor'`adjustor{176}'
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_176__
          (NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> *)
                      (this[-1].pad_0x10 + 8),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 180073830   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VEffectLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::EffectLayer,class Base::RefCountBase>::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,200);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::AddRef
// Address: 180073980   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VEffectLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::EffectLayer,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0xb8 + 1;
  *(ulong *)&this->field_0xb8 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::NativeQueryInterface
// Address: 180073db0   Size: 162 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VEffectLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __cdecl ImagingEngine::NativeObject<class ImagingEngine::EffectLayer,class
   Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::NativeQueryInterface
          (NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  void *pvVar1;
  
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      `public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::EffectLayer::GetMapEntries(void)'
      ::__l2::_thread_safe_static_guard_0__) {
    _Init_thread_header(&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::EffectLayer::GetMapEntries(void)'
                         ::__l2::_thread_safe_static_guard_0__);
    if (`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::EffectLayer::GetMapEntries(void)'
        ::__l2::_thread_safe_static_guard_0__ == -1) {
      _DAT_1801d5c28 = 0;
      _DAT_1801d5c30 = 0;
      _DAT_1801d5c38 = 0;
      _Init_thread_footer(&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::EffectLayer::GetMapEntries(void)'
                           ::__l2::_thread_safe_static_guard_0__);
    }
  }
  pvVar1 = NativeMapInterface(this,(NativeMapEntry *)
                                   &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::EffectLayer::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
  *param_2 = pvVar1;
  (**(code **)(*(longlong *)this->pad_0x0 + 8))();
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::QueryInterface
// Address: 180073f90   Size: 153 bytes
// Mangled: ?QueryInterface@?$NativeObject@VEffectLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class ImagingEngine::EffectLayer,class
   Base::RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  EffectLayerCom *this_00;
  
  this_00 = (EffectLayerCom *)this->field_0xc0;
  if (this_00 == (EffectLayerCom *)0x0) {
    this_00 = BasePrivate::New(0x38,true);
    if (this_00 == (EffectLayerCom *)0x0) {
      this_00 = (EffectLayerCom *)0x0;
    }
    else {
      EffectLayerCom::EffectLayerCom(this_00,(EffectLayer *)this);
      *(undefined ***)this_00->pad_0x0 =
           &AdaptToComObject<ImagingEngine::EffectLayerCom>::_vftable__for__API__IEffectLayer__;
      this_00->field_0x8 =
           &AdaptToComObject<ImagingEngine::EffectLayerCom>::
            _vftable__for__ImagingEngine__LayerToCom__;
      *(NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> **)this_00[1].pad_0x0 = this;
    }
    this->field_0xc0 = this_00;
  }
  lVar1 = (*(code *)**(undefined8 **)this_00->pad_0x0)(this_00,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::Release
// Address: 180074030   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VEffectLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::EffectLayer,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0xb0);
  return uVar1;
}

