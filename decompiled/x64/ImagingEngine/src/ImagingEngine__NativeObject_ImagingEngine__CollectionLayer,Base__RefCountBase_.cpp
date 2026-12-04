// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::Release
// Address: 1800178d0   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::CollectionLayer,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0xc8);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::~NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>
// Address: 180074388   Size: 107 bytes
// Mangled: ??1?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::CollectionLayer,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::CollectionLayer,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::
~NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>
          (NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  this->field_0xc8 = &_vftable_;
  if (this->field_0xd8 != 0) {
    plVar1 = (longlong *)(this->field_0xd8 + 8);
    (**(code **)(*plVar1 + 0x88))(plVar1,1);
  }
  this->field_0xc8 = &Base::RefCountBase::_vftable_;
  CollectionLayer::~CollectionLayer((CollectionLayer *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{200}'
// Address: 1800744b0   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OMI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::CollectionLayer,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{200}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_200__
          (NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase> *)
                      (this[-1].pad_0x10 + 8),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 180074570   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::CollectionLayer,class Base::RefCountBase>::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xe0);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::NativeQueryInterface
// Address: 180074ff0   Size: 41 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::CollectionLayer,class Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::NativeQueryInterface
          (NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  void *pvVar1;
  
  pvVar1 = NativeMapInterface(this,(NativeMapEntry *)
                                   &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::CollectionLayer::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
  *param_2 = pvVar1;
  (**(code **)(*(longlong *)this->pad_0x0 + 8))();
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::QueryInterface
// Address: 180075150   Size: 200 bytes
// Mangled: ?QueryInterface@?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::CollectionLayer,class Base::RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  LayerToCom *this_00;
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0xd8;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate::New(0x38,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      this_00 = (LayerToCom *)(puVar2 + 1);
      LayerToCom::LayerToCom(this_00,(Layer *)this);
      *puVar2 = &CollectionLayerCom::_vftable__for__API__ICollectionLayer__;
      this_00->vftable =
           (LayerToCom_vtbl *)&CollectionLayerCom::_vftable__for__ImagingEngine__LayerToCom__;
      puVar2[4] = this;
      EngineRefCounter::EngineRefCounter((EngineRefCounter *)(puVar2 + 5));
      *puVar2 = &AdaptToComObject<ImagingEngine::CollectionLayerCom>::
                 _vftable__for__API__ICollectionLayer__;
      this_00->vftable =
           (LayerToCom_vtbl *)
           &AdaptToComObject<ImagingEngine::CollectionLayerCom>::
            _vftable__for__ImagingEngine__LayerToCom__;
      puVar2[6] = this;
    }
    this->field_0xd8 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

