// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__CollectionLayer,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CollectionLayer,Base__RefCountBase>::Release
// Address: 1800178d0   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CollectionLayer,class Base__RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_CollectionLayer_Base_RefCountBase__Release
          (NativeObject__ImagingEngine_CollectionLayer_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0xc8);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CollectionLayer,Base__RefCountBase>::~NativeObject<ImagingEngine__CollectionLayer,Base__RefCountBase>
// Address: 180074388   Size: 107 bytes
// Mangled: ??1?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__CollectionLayer,class
   Base__RefCountBase>::~NativeObject<class ImagingEngine__CollectionLayer,class
   Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_CollectionLayer_Base_RefCountBase__dtor_NativeObject__ImagingEngine_CollectionLayer_Base_RefCountBase
          (NativeObject__ImagingEngine_CollectionLayer_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase___vftable__for__ImagingEngine__ILayerNative__;
  self->field_0x8 =
       &ImagingEngine_NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase___vftable__for__API__IEffectEventReceiver__;
  self->field_0xc8 = &ImagingEngine_NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase___vftable_;
  if (self->field_0xd8 != 0) {
    plVar1 = (longlong *)(self->field_0xd8 + 8);
    (**(code **)(*plVar1 + 0x88))(plVar1,1);
  }
  self->field_0xc8 = &Base__RefCountBase___vftable_;
  CollectionLayer__dtor_CollectionLayer((CollectionLayer *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CollectionLayer,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{200}
// Address: 1800744b0   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OMI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CollectionLayer,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_200 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_CollectionLayer_Base_RefCountBase___vector_deleting_destructor__adjustor_200__
          (NativeObject__ImagingEngine_CollectionLayer_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_CollectionLayer_Base_RefCountBase___scalar_deleting_destructor_((NativeObject__ImagingEngine_CollectionLayer_Base_RefCountBase *)((char *)self - 200), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CollectionLayer,Base__RefCountBase>::GhidraQ_scalar_deleting_destructor
// Address: 180074570   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CollectionLayer,class Base__RefCountBase>::Gh_scalar_deleting_destructor(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_CollectionLayer_Base_RefCountBase___scalar_deleting_destructor_
          (NativeObject__ImagingEngine_CollectionLayer_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_CollectionLayer_Base_RefCountBase__dtor_NativeObject__ImagingEngine_CollectionLayer_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xe0);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CollectionLayer,Base__RefCountBase>::NativeQueryInterface
// Address: 180074ff0   Size: 41 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CollectionLayer,class Base__RefCountBase>::NativeQueryInterface(enum
   ImagingEngine__NativeInterfaceIds__NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_CollectionLayer_Base_RefCountBase__NativeQueryInterface
          (NativeObject__ImagingEngine_CollectionLayer_Base_RefCountBase *self,
          NativeInterfaceId param_1,void **param_2)

{
  void *pvVar1;
  
  pvVar1 = NativeMapInterface(self,(NativeMapEntry *)
                                   &Gh_h1c42b29b____l2___mapEntries,param_1);
  *param_2 = pvVar1;
  (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CollectionLayer,Base__RefCountBase>::QueryInterface
// Address: 180075150   Size: 200 bytes
// Mangled: ?QueryInterface@?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CollectionLayer,class Base__RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_CollectionLayer_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_CollectionLayer_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  LayerToCom *this_00;
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0xd8;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate__New(0x38,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      this_00 = (LayerToCom *)(puVar2 + 1);
      LayerToCom__LayerToCom(this_00,(Layer *)self);
      *puVar2 = &CollectionLayerCom___vftable__for__API__ICollectionLayer__;
      this_00->vftable =
           (LayerToCom_vtbl *)&CollectionLayerCom___vftable__for__ImagingEngine__LayerToCom__;
      puVar2[4] = self;
      EngineRefCounter__EngineRefCounter((EngineRefCounter *)(puVar2 + 5));
      *puVar2 = &CollectionLayerCom___vftable__for__API__ICollectionLayer__;
      this_00->vftable =
           (LayerToCom_vtbl *)
           &CollectionLayerCom___vftable__for__ImagingEngine__LayerToCom__;
      puVar2[6] = self;
    }
    self->field_0xd8 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

