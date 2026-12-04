// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::~CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>
// Address: 180007938   Size: 69 bytes
// Mangled: ??1?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::~CComObject<class PhotoPickerClientCallbackProxy<class AcquisitionWizard>
   >(void) __ptr64 */

void __thiscall
ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::
~CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>
          (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *this)

{
  *(undefined4 *)&this->field_0x20 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoPickerClientCallback__;
  this->field_0x8 = &_vftable__for__IPhotoPickerClientSelectionCallback__;
  this->field_0x10 = &_vftable__for__IPhotoPickerClientEventCallback__;
  this->field_0x18 = &_vftable__for__IPhotoPickerClientReclusterableCallback__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::`vector_deleting_destructor'
// Address: 180007d90   Size: 52 bytes
// Mangled: ??_E?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::`vector deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::_vector_deleting_destructor_
          (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *this,uint param_1)

{
  ~CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x30);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::AddRef
// Address: 180007f10   Size: 19 bytes
// Mangled: ?AddRef@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::AddRef(void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::AddRef
          (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *this)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&this->field_0x20 != 0x7fffffff) {
    uVar1 = *(int *)&this->field_0x20 + 1;
    *(ulong *)&this->field_0x20 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::QueryInterface
// Address: 18000b440   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::QueryInterface
          (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_PhotoPickerClientCallbackProxy<AcquisitionWizard>::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::QueryInterface`adjustor{8}'
// Address: 18000b460   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::QueryInterface_adjustor_8__
          (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)
                         &this[-1].field_0x20,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::QueryInterface`adjustor{16}'
// Address: 18000b470   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::QueryInterface_adjustor_16__
          (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)
                         &this[-1].field_0x18,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::QueryInterface`adjustor{24}'
// Address: 18000b480   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::QueryInterface`adjustor{24}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::QueryInterface_adjustor_24__
          (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)
                         &this[-1].field_0x10,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::Release
// Address: 18000b710   Size: 109 bytes
// Mangled: ?Release@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::Release(void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::Release
          (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&this->field_0x20 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&this->field_0x20 - 1;
    *(ulong *)&this->field_0x20 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper::ModuleLockHelper(local_res8);
      if (this != (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)0x0) {
        (**(code **)(*(longlong *)this->pad_0x0 + 0x130))(this,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::Release`adjustor{8}'
// Address: 18000b790   Size: 9 bytes
// Mangled: ?Release@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> >::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::Release_adjustor_8__
          (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)
                  &this[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::Release`adjustor{16}'
// Address: 18000b7a0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> >::Release`adjustor{16}' (void) __ptr64
    */

ulong __thiscall
ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::Release_adjustor_16__
          (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)
                  &this[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::Release`adjustor{24}'
// Address: 18000b7b0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> >::Release`adjustor{24}' (void) __ptr64
    */

ulong __thiscall
ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::Release_adjustor_24__
          (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)
                  &this[-1].field_0x10);
  return uVar1;
}

