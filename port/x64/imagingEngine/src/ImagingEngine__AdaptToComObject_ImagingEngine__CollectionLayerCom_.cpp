// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__CollectionLayerCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__CollectionLayerCom>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180074490   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VCollectionLayerCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__CollectionLayerCom>::Gh_vector_deleting_destructorGh_adjustor_8 (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_CollectionLayerCom___vector_deleting_destructor__adjustor_8__
          (AdaptToComObject__ImagingEngine_CollectionLayerCom *self,uint param_1)

{
  return ImagingEngine__AdaptToComObject__ImagingEngine_CollectionLayerCom___scalar_deleting_destructor_((AdaptToComObject__ImagingEngine_CollectionLayerCom *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__CollectionLayerCom>::GhidraQ_scalar_deleting_destructor
// Address: 1800744e0   Size: 73 bytes
// Mangled: ??_G?$AdaptToComObject@VCollectionLayerCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__CollectionLayerCom>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_CollectionLayerCom___scalar_deleting_destructor_
          (AdaptToComObject__ImagingEngine_CollectionLayerCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_AdaptToComObject_ImagingEngine_CollectionLayerCom___vftable__for__API__ICollectionLayer__;
  self->field_0x8 = &ImagingEngine_AdaptToComObject_ImagingEngine_CollectionLayerCom___vftable__for__ImagingEngine__LayerToCom__;
  CollectionLayerCom__dtor_CollectionLayerCom((CollectionLayerCom *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__CollectionLayerCom>::QueryInterface
// Address: 180075020   Size: 267 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VCollectionLayerCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__CollectionLayerCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_CollectionLayerCom__QueryInterface
          (AdaptToComObject__ImagingEngine_CollectionLayerCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject__ImagingEngine_CollectionLayerCom *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject__ImagingEngine_CollectionLayerCom *)self->field_0x30;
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
            Gh_hcdfee548____l2___thread_safe_static_guard_0__) {
          _Init_thread_header(&Gh_hcdfee548____l2___thread_safe_static_guard_0__);
          if (Gh_hcdfee548____l2___thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4a58 = 0;
            _DAT_1801d4a48 = 8;
            uRam00000001801d4a50 = 0;
            _Init_thread_footer(&Gh_hcdfee548____l2___thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(self,(MapEntry *)
                                   &Gh_hcdfee548____l2___mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject__ImagingEngine_CollectionLayerCom *)0x0) {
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
// ImagingEngine__AdaptToComObject<ImagingEngine__CollectionLayerCom>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 180075140   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VCollectionLayerCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__CollectionLayerCom>::QueryInterfaceGh_adjustor_8 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_CollectionLayerCom__QueryInterface_adjustor_8__
          (AdaptToComObject__ImagingEngine_CollectionLayerCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_CollectionLayerCom__QueryInterface((AdaptToComObject__ImagingEngine_CollectionLayerCom *)&self[-1].field_0x30
                         ,param_1,param_2);
  return lVar1;
}

