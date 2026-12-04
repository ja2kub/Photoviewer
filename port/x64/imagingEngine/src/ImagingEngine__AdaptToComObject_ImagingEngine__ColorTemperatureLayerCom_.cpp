// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__ColorTemperatureLayerCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ColorTemperatureLayerCom>::AddRefGhidraQ_adjustor{8}
// Address: 18000d7e0   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VColorTemperatureLayerCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ColorTemperatureLayerCom>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ColorTemperatureLayerCom__AddRef_adjustor_8__
          (AdaptToComObject__ImagingEngine_ColorTemperatureLayerCom *self)

{
  ulong uVar1;
  
  uVar1 = AdaptToComObject__ImagingEngine_MultiCurveLayerCom__AddRef
                    ((AdaptToComObject__ImagingEngine_MultiCurveLayerCom *)&self[-1].field_0x30);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ColorTemperatureLayerCom>::Release
// Address: 18000e130   Size: 16 bytes
// Mangled: ?Release@?$AdaptToComObject@VColorTemperatureLayerCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ColorTemperatureLayerCom>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ColorTemperatureLayerCom__Release
          (AdaptToComObject__ImagingEngine_ColorTemperatureLayerCom *self)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)self->field_0x30 + 0x10))(self->field_0x30);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ColorTemperatureLayerCom>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180078120   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VColorTemperatureLayerCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ColorTemperatureLayerCom>::Gh_vector_deleting_destructorGh_adjustor_8 (unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ColorTemperatureLayerCom___vector_deleting_destructor__adjustor_8__
          (AdaptToComObject__ImagingEngine_ColorTemperatureLayerCom *self,uint param_1)

{
  return ImagingEngine__AdaptToComObject__ImagingEngine_ColorTemperatureLayerCom___vector_deleting_destructor_((AdaptToComObject__ImagingEngine_ColorTemperatureLayerCom *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ColorTemperatureLayerCom>::GhidraQ_vector_deleting_destructor
// Address: 180078160   Size: 73 bytes
// Mangled: ??_E?$AdaptToComObject@VColorTemperatureLayerCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ColorTemperatureLayerCom>::Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ColorTemperatureLayerCom___vector_deleting_destructor_
          (AdaptToComObject__ImagingEngine_ColorTemperatureLayerCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom___vftable__for__API__IColorTemperatureLayer__;
  self->field_0x8 = &ImagingEngine_AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom___vftable__for__ImagingEngine__LayerToCom__;
  ColorTemperatureLayerCom__dtor_ColorTemperatureLayerCom((ColorTemperatureLayerCom *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ColorTemperatureLayerCom>::QueryInterface
// Address: 180078630   Size: 267 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VColorTemperatureLayerCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ColorTemperatureLayerCom>::QueryInterface(struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ColorTemperatureLayerCom__QueryInterface
          (AdaptToComObject__ImagingEngine_ColorTemperatureLayerCom *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject__ImagingEngine_ColorTemperatureLayerCom *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject__ImagingEngine_ColorTemperatureLayerCom *)self->field_0x30;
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
            Gh_heaedd1d1____l2___thread_safe_static_guard_0__) {
          _Init_thread_header(&Gh_heaedd1d1____l2___thread_safe_static_guard_0__);
          if (Gh_heaedd1d1____l2___thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4b08 = 0;
            _DAT_1801d4af8 = 8;
            uRam00000001801d4b00 = 0;
            _Init_thread_footer(&Gh_heaedd1d1____l2___thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(self,(MapEntry *)
                                   &Gh_heaedd1d1____l2___mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject__ImagingEngine_ColorTemperatureLayerCom *)0x0) {
      lVar1 = -0x7fffbffe;
    }
    else {
      (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ColorTemperatureLayerCom>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 180078750   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VColorTemperatureLayerCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ColorTemperatureLayerCom>::QueryInterfaceGh_adjustor_8 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ColorTemperatureLayerCom__QueryInterface_adjustor_8__
          (AdaptToComObject__ImagingEngine_ColorTemperatureLayerCom *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_ColorTemperatureLayerCom__QueryInterface((AdaptToComObject__ImagingEngine_ColorTemperatureLayerCom *)
                         &self[-1].field_0x30,param_1,param_2);
  return lVar1;
}

