// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::~CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>
// Address: 180007938   Size: 69 bytes
// Mangled: ??1?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::~CComObject<class PhotoPickerClientCallbackProxy__classAcquisitionWizard
   >(void) __ptr64 */

void __thiscall
ATL__CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard__dtor_CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard
          (CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *self)

{
  *(undefined4 *)&self->field_0x20 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoPickerClientCallback__;
  self->field_0x8 = &_vftable__for__IPhotoPickerClientSelectionCallback__;
  self->field_0x10 = &_vftable__for__IPhotoPickerClientEventCallback__;
  self->field_0x18 = &_vftable__for__IPhotoPickerClientReclusterableCallback__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  return;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::GhidraQ_vector_deleting_destructor
// Address: 180007d90   Size: 52 bytes
// Mangled: ??_E?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard___vector_deleting_destructor_
          (CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *self,uint param_1)

{
  ATL__CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard__dtor_CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::AddRef
// Address: 180007f10   Size: 19 bytes
// Mangled: ?AddRef@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::AddRef(void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard__AddRef
          (CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *self)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&self->field_0x20 != 0x7fffffff) {
    uVar1 = *(int *)&self->field_0x20 + 1;
    *(ulong *)&self->field_0x20 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::QueryInterface
// Address: 18000b440   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard__QueryInterface
          (CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_hd7ca3b18____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 18000b460   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard__QueryInterface_adjustor_8__
          (CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *)
                         &self[-1].field_0x20,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::QueryInterfaceGhidraQ_adjustor{16}
// Address: 18000b470   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard__QueryInterface_adjustor_16__
          (CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *)
                         &self[-1].field_0x18,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::QueryInterfaceGhidraQ_adjustor{24}
// Address: 18000b480   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::QueryInterfaceGh_adjustor_24 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard__QueryInterface_adjustor_24__
          (CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *)
                         &self[-1].field_0x10,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::Release
// Address: 18000b710   Size: 109 bytes
// Mangled: ?Release@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::Release(void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard__Release
          (CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&self->field_0x20 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&self->field_0x20 - 1;
    *(ulong *)&self->field_0x20 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper__ModuleLockHelper(local_res8);
      if (self != (CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *)0x0) {
        (**(code **)(*(longlong *)self->pad_0x0 + 0x130))(self,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::ReleaseGhidraQ_adjustor{8}
// Address: 18000b790   Size: 9 bytes
// Mangled: ?Release@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoPickerClientCallbackProxy__classAcquisitionWizard >::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard__Release_adjustor_8__
          (CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *)
                  &self[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::ReleaseGhidraQ_adjustor{16}
// Address: 18000b7a0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoPickerClientCallbackProxy__classAcquisitionWizard >::ReleaseGh_adjustor_16 (void) __ptr64
    */

ulong __thiscall
ATL__CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard__Release_adjustor_16__
          (CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *)
                  &self[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::ReleaseGhidraQ_adjustor{24}
// Address: 18000b7b0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoPickerClientCallbackProxy__classAcquisitionWizard >::ReleaseGh_adjustor_24 (void) __ptr64
    */

ulong __thiscall
ATL__CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard__Release_adjustor_24__
          (CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *)
                  &self[-1].field_0x10);
  return uVar1;
}

