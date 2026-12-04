// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::~NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>
// Address: 18007b334   Size: 107 bytes
// Mangled: ??1?$NativeObject@VMultiCurveLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::MultiCurveLayer,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::MultiCurveLayer,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
~NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>
          (NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  this->field_0x8 = &_vftable__for__API__IEffectEventReceiver__;
  this->field_0x108 = &_vftable_;
  if (this->field_0x118 != 0) {
    plVar1 = (longlong *)(this->field_0x118 + 8);
    (**(code **)(*plVar1 + 0x88))(plVar1,1);
  }
  this->field_0x108 = &Base::RefCountBase::_vftable_;
  MultiCurveLayer::~MultiCurveLayer((MultiCurveLayer *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{264}'
// Address: 18007b4b0   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VMultiCurveLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBAI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MultiCurveLayer,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{264}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_264__
          (NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> *)
                      (this[-1].pad_0x10 + 8),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 18007b5b0   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VMultiCurveLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MultiCurveLayer,class Base::RefCountBase>::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x120);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::AddRef
// Address: 18007b710   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VMultiCurveLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MultiCurveLayer,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x110 + 1;
  *(ulong *)&this->field_0x110 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::NativeQueryInterface
// Address: 18007bdf0   Size: 162 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VMultiCurveLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MultiCurveLayer,class Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::NativeQueryInterface
          (NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  void *pvVar1;
  
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      `public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::MultiCurveLayer::GetMapEntries(void)'
      ::__l2::_thread_safe_static_guard_0__) {
    _Init_thread_header(&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::MultiCurveLayer::GetMapEntries(void)'
                         ::__l2::_thread_safe_static_guard_0__);
    if (`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::MultiCurveLayer::GetMapEntries(void)'
        ::__l2::_thread_safe_static_guard_0__ == -1) {
      _DAT_1801d5cc8 = 0;
      _DAT_1801d5cd0 = 0;
      _DAT_1801d5cd8 = 0;
      _Init_thread_footer(&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::MultiCurveLayer::GetMapEntries(void)'
                           ::__l2::_thread_safe_static_guard_0__);
    }
  }
  pvVar1 = NativeMapInterface(this,(NativeMapEntry *)
                                   &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::MultiCurveLayer::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
  *param_2 = pvVar1;
  (**(code **)(*(longlong *)this->pad_0x0 + 8))();
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::QueryInterface
// Address: 18007c270   Size: 200 bytes
// Mangled: ?QueryInterface@?$NativeObject@VMultiCurveLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MultiCurveLayer,class Base::RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  LayerToCom *this_00;
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x118;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate::New(0x38,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      this_00 = (LayerToCom *)(puVar2 + 1);
      LayerToCom::LayerToCom(this_00,(Layer *)this);
      *puVar2 = &MultiCurveLayerCom::_vftable__for__API__IMultiCurveLayer__;
      this_00->vftable =
           (LayerToCom_vtbl *)&MultiCurveLayerCom::_vftable__for__ImagingEngine__LayerToCom__;
      puVar2[4] = this;
      EngineRefCounter::EngineRefCounter((EngineRefCounter *)(puVar2 + 5));
      *puVar2 = &AdaptToComObject<ImagingEngine::MultiCurveLayerCom>::
                 _vftable__for__API__IMultiCurveLayer__;
      this_00->vftable =
           (LayerToCom_vtbl *)
           &AdaptToComObject<ImagingEngine::MultiCurveLayerCom>::
            _vftable__for__ImagingEngine__LayerToCom__;
      puVar2[6] = this;
    }
    this->field_0x118 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::Release
// Address: 18007c340   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VMultiCurveLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MultiCurveLayer,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x108);
  return uVar1;
}

