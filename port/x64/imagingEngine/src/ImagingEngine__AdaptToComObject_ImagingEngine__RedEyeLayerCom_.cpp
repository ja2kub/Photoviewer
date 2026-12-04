// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeLayerCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeLayerCom>::AdaptToComObject<ImagingEngine__RedEyeLayerCom>
// Address: 180079b20   Size: 131 bytes
// Mangled: ??0?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVRedEyeLayer@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeLayerCom>::AdaptToComObject__class_ImagingEngine_RedEyeLayerCom(class
   ImagingEngine__RedEyeLayer * __ptr64) __ptr64 */

AdaptToComObject__ImagingEngine_RedEyeLayerCom * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeLayerCom__AdaptToComObject__ImagingEngine_RedEyeLayerCom
          (AdaptToComObject__ImagingEngine_RedEyeLayerCom *self,RedEyeLayer *param_1)

{
  undefined8 *this_00;
  
  this_00 = &self->field_0x8;
  EffectLayerCom__EffectLayerCom((EffectLayerCom *)this_00,(EffectLayer *)param_1);
  self->field_0x38 = param_1;
  self->vftable = (AdaptToComObject__ImagingEngine_RedEyeLayerCom_vtbl *)&RedEyeLayerCom___vftable_
  ;
  *this_00 = &RedEyeLayerCom___vftable__for__API__IEffectLayer__;
  self->field_0x10 = &RedEyeLayerCom___vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter__EngineRefCounter((EngineRefCounter *)&self->field_0x40);
  self->field_0x48 = param_1;
  self->vftable = (AdaptToComObject__ImagingEngine_RedEyeLayerCom_vtbl *)&ImagingEngine_AdaptToComObject_ImagingEngine_RedEyeLayerCom___vftable_;
  *this_00 = &RedEyeLayerCom___vftable__for__API__IEffectLayer__;
  self->field_0x10 = &RedEyeLayerCom___vftable__for__ImagingEngine__LayerToCom__;
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeLayerCom>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{16}
// Address: 180079de0   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeLayerCom>::Gh_vector_deleting_destructorGh_adjustor_16 (unsigned int) __ptr64
    */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeLayerCom___vector_deleting_destructor__adjustor_16__
          (AdaptToComObject__ImagingEngine_RedEyeLayerCom *self,uint param_1)

{
  return ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeLayerCom___scalar_deleting_destructor_((AdaptToComObject__ImagingEngine_RedEyeLayerCom *)((char *)self - 16), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeLayerCom>::GhidraQ_scalar_deleting_destructor
// Address: 180079e20   Size: 84 bytes
// Mangled: ??_G?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeLayerCom>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeLayerCom___scalar_deleting_destructor_
          (AdaptToComObject__ImagingEngine_RedEyeLayerCom *self,uint param_1)

{
  self->vftable = (AdaptToComObject__ImagingEngine_RedEyeLayerCom_vtbl *)&ImagingEngine_AdaptToComObject_ImagingEngine_RedEyeLayerCom___vftable_;
  self->field_0x8 = &ImagingEngine_AdaptToComObject_ImagingEngine_RedEyeLayerCom___vftable__for__API__IEffectLayer__;
  self->field_0x10 = &ImagingEngine_AdaptToComObject_ImagingEngine_RedEyeLayerCom___vftable__for__ImagingEngine__LayerToCom__;
  RedEyeLayerCom__dtor_RedEyeLayerCom((RedEyeLayerCom *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x50);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeLayerCom>::AddRef
// Address: 180079f40   Size: 16 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeLayerCom>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeLayerCom__AddRef
          (AdaptToComObject__ImagingEngine_RedEyeLayerCom *self)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)self->field_0x48 + 8))(self->field_0x48);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeLayerCom>::AddRefGhidraQ_adjustor{8}
// Address: 180079f60   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeLayerCom>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeLayerCom__AddRef_adjustor_8__
          (AdaptToComObject__ImagingEngine_RedEyeLayerCom *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeLayerCom__AddRef((AdaptToComObject__ImagingEngine_RedEyeLayerCom *)&self[-1].field_0x48);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeLayerCom>::AddRefGhidraQ_adjustor{16}
// Address: 180079f70   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeLayerCom>::AddRefGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeLayerCom__AddRef_adjustor_16__
          (AdaptToComObject__ImagingEngine_RedEyeLayerCom *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeLayerCom__AddRef((AdaptToComObject__ImagingEngine_RedEyeLayerCom *)&self[-1].field_0x40);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeLayerCom>::QueryInterface
// Address: 18007ac60   Size: 293 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeLayerCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeLayerCom__QueryInterface
          (AdaptToComObject__ImagingEngine_RedEyeLayerCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject__ImagingEngine_RedEyeLayerCom *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject__ImagingEngine_RedEyeLayerCom *)self->field_0x48;
    }
    else {
      GhidraSub((void *)&(lVar2), 0, 4) = param_1->Data1;
      GhidraSub((void *)&(lVar2), 4, 2) = param_1->Data2;
      GhidraSub((void *)&(lVar2), 6, 2) = param_1->Data3;
      if (lVar2 == 0) {
        lVar2 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
      }
      if (lVar2 == 0) {
        pAVar3 = self;
      }
      else {
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 4) <
            Gh_h81ba8083____l2___thread_safe_static_guard_0__) {
          _Init_thread_header(&Gh_h81ba8083____l2___thread_safe_static_guard_0__);
          if (Gh_h81ba8083____l2___thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4b88 = 8;
            _DAT_1801d4b90 = &_GUID_0af15773_7266_46a8_8c4c_f6aa493b9059;
            _DAT_1801d4ba0 = 0;
            uRam00000001801d4ba8 = 0;
            _DAT_1801d4b98 = 0x10;
            _Init_thread_footer(&Gh_h81ba8083____l2___thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(self,(MapEntry *)
                                   &Gh_h81ba8083____l2___mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject__ImagingEngine_RedEyeLayerCom *)0x0) {
      lVar1 = -0x7fffbffe;
    }
    else {
      (*self->vftable->AddRef)(self);
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeLayerCom>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 18007ad90   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeLayerCom>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeLayerCom__QueryInterface_adjustor_8__
          (AdaptToComObject__ImagingEngine_RedEyeLayerCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeLayerCom__QueryInterface((AdaptToComObject__ImagingEngine_RedEyeLayerCom *)&self[-1].field_0x48,
                         param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeLayerCom>::QueryInterfaceGhidraQ_adjustor{16}
// Address: 18007ada0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeLayerCom>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeLayerCom__QueryInterface_adjustor_16__
          (AdaptToComObject__ImagingEngine_RedEyeLayerCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeLayerCom__QueryInterface((AdaptToComObject__ImagingEngine_RedEyeLayerCom *)&self[-1].field_0x40,
                         param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeLayerCom>::Release
// Address: 18007ae30   Size: 16 bytes
// Mangled: ?Release@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeLayerCom>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeLayerCom__Release
          (AdaptToComObject__ImagingEngine_RedEyeLayerCom *self)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)self->field_0x48 + 0x10))(self->field_0x48);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeLayerCom>::ReleaseGhidraQ_adjustor{8}
// Address: 18007ae50   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeLayerCom>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeLayerCom__Release_adjustor_8__
          (AdaptToComObject__ImagingEngine_RedEyeLayerCom *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeLayerCom__Release((AdaptToComObject__ImagingEngine_RedEyeLayerCom *)&self[-1].field_0x48);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeLayerCom>::ReleaseGhidraQ_adjustor{16}
// Address: 18007ae60   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeLayerCom>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeLayerCom__Release_adjustor_16__
          (AdaptToComObject__ImagingEngine_RedEyeLayerCom *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeLayerCom__Release((AdaptToComObject__ImagingEngine_RedEyeLayerCom *)&self[-1].field_0x40);
  return uVar1;
}

