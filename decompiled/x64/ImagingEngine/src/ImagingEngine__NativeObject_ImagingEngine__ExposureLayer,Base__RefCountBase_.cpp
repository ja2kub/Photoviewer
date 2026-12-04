// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::~NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>
// Address: 180078900   Size: 107 bytes
// Mangled: ??1?$NativeObject@VExposureLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::ExposureLayer,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::ExposureLayer,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::
~NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>
          (NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  this->field_0xb8 = &_vftable_;
  if (this->field_0xc8 != 0) {
    plVar1 = (longlong *)(this->field_0xc8 + 8);
    (**(code **)(*plVar1 + 0x88))(plVar1,1);
  }
  this->field_0xb8 = &Base::RefCountBase::_vftable_;
  ExposureLayer::~ExposureLayer((ExposureLayer *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{184}'
// Address: 1800789d0   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VExposureLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OLI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ExposureLayer,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{184}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_184__
          (NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase> *)
                      (this[-1].pad_0x10 + 8),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 180078a50   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VExposureLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ExposureLayer,class Base::RefCountBase>::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xd0);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::NativeQueryInterface
// Address: 180078f50   Size: 162 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VExposureLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __cdecl ImagingEngine::NativeObject<class ImagingEngine::ExposureLayer,class
   Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::NativeQueryInterface
          (NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  void *pvVar1;
  
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      `public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::ExposureLayer::GetMapEntries(void)'
      ::__l2::_thread_safe_static_guard_0__) {
    _Init_thread_header(&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::ExposureLayer::GetMapEntries(void)'
                         ::__l2::_thread_safe_static_guard_0__);
    if (`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::ExposureLayer::GetMapEntries(void)'
        ::__l2::_thread_safe_static_guard_0__ == -1) {
      _DAT_1801d5c68 = 0;
      _DAT_1801d5c70 = 0;
      _DAT_1801d5c78 = 0;
      _Init_thread_footer(&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::ExposureLayer::GetMapEntries(void)'
                           ::__l2::_thread_safe_static_guard_0__);
    }
  }
  pvVar1 = NativeMapInterface(this,(NativeMapEntry *)
                                   &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::ExposureLayer::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
  *param_2 = pvVar1;
  (**(code **)(*(longlong *)this->pad_0x0 + 8))();
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::QueryInterface
// Address: 1800791f0   Size: 200 bytes
// Mangled: ?QueryInterface@?$NativeObject@VExposureLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class ImagingEngine::ExposureLayer,class
   Base::RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  LayerToCom *this_00;
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0xc8;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate::New(0x38,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      this_00 = (LayerToCom *)(puVar2 + 1);
      LayerToCom::LayerToCom(this_00,(Layer *)this);
      *puVar2 = &ExposureLayerCom::_vftable__for__API__IExposureLayer__;
      this_00->vftable =
           (LayerToCom_vtbl *)&ExposureLayerCom::_vftable__for__ImagingEngine__LayerToCom__;
      puVar2[4] = this;
      EngineRefCounter::EngineRefCounter((EngineRefCounter *)(puVar2 + 5));
      *puVar2 = &AdaptToComObject<ImagingEngine::ExposureLayerCom>::
                 _vftable__for__API__IExposureLayer__;
      this_00->vftable =
           (LayerToCom_vtbl *)
           &AdaptToComObject<ImagingEngine::ExposureLayerCom>::
            _vftable__for__ImagingEngine__LayerToCom__;
      puVar2[6] = this;
    }
    this->field_0xc8 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

