// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoAcquireOptionsDialog>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::~CComObject<PhotoAcquireOptionsDialog>
// Address: 1800350b4   Size: 105 bytes
// Mangled: ??1?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class PhotoAcquireOptionsDialog>::~CComObject<class
   PhotoAcquireOptionsDialog>(void) __ptr64 */

void __thiscall
ATL::CComObject<PhotoAcquireOptionsDialog>::~CComObject<PhotoAcquireOptionsDialog>
          (CComObject<PhotoAcquireOptionsDialog> *this)

{
  *(undefined4 *)&this->field_0x98 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireOptionsDialog__;
  this->field_0x8 = &_vftable__for__IPhotoAcquireOptionsDeviceType__;
  this->field_0x10 = &_vftable__for__IPhotoAcquireFlagsEx__;
  this->field_0x18 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  this->field_0x58 = &_vftable__for__ATL__CDialogImpl<PhotoAcquireOptionsDialog,ATL::CWindow>__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  PhotoAcquireOptionsDialog::~PhotoAcquireOptionsDialog((PhotoAcquireOptionsDialog *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::`vector_deleting_destructor'`adjustor{24}'
// Address: 1800353d0   Size: 9 bytes
// Mangled: ??_E?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@WBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL::CComObject<class
   PhotoAcquireOptionsDialog>::`vector deleting destructor'`adjustor{24}' (unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoAcquireOptionsDialog>::_vector_deleting_destructor__adjustor_24__
          (CComObject<PhotoAcquireOptionsDialog> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject<PhotoAcquireOptionsDialog> *)(this[-1].pad_0x60 + 0x28),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::`vector_deleting_destructor'`adjustor{88}'
// Address: 1800353e0   Size: 9 bytes
// Mangled: ??_E?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@WFI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL::CComObject<class
   PhotoAcquireOptionsDialog>::`vector deleting destructor'`adjustor{88}' (unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoAcquireOptionsDialog>::_vector_deleting_destructor__adjustor_88__
          (CComObject<PhotoAcquireOptionsDialog> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject<PhotoAcquireOptionsDialog> *)(this[-1].pad_0x20 + 0x28),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::`scalar_deleting_destructor'
// Address: 180035410   Size: 52 bytes
// Mangled: ??_G?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class PhotoAcquireOptionsDialog>::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoAcquireOptionsDialog>::_scalar_deleting_destructor_
          (CComObject<PhotoAcquireOptionsDialog> *this,uint param_1)

{
  ~CComObject<PhotoAcquireOptionsDialog>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x1800);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::AddRef
// Address: 1800354e0   Size: 25 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoAcquireOptionsDialog>::AddRef(void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoAcquireOptionsDialog>::AddRef(CComObject<PhotoAcquireOptionsDialog> *this)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&this->field_0x98 != 0x7fffffff) {
    uVar1 = *(int *)&this->field_0x98 + 1;
    *(ulong *)&this->field_0x98 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::AddRef`adjustor{8}'
// Address: 180035500   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoAcquireOptionsDialog>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoAcquireOptionsDialog>::AddRef_adjustor_8__
          (CComObject<PhotoAcquireOptionsDialog> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<PhotoAcquireOptionsDialog> *)&this[-1].field_0x98);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::AddRef`adjustor{16}'
// Address: 180035510   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoAcquireOptionsDialog>::AddRef`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoAcquireOptionsDialog>::AddRef_adjustor_16__
          (CComObject<PhotoAcquireOptionsDialog> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<PhotoAcquireOptionsDialog> *)(this[-1].pad_0x60 + 0x30));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::QueryInterface
// Address: 1800387e0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class
   PhotoAcquireOptionsDialog>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL::CComObject<PhotoAcquireOptionsDialog>::QueryInterface
          (CComObject<PhotoAcquireOptionsDialog> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_PhotoAcquireOptionsDialog::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::QueryInterface`adjustor{8}'
// Address: 180038800   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoAcquireOptionsDialog>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoAcquireOptionsDialog>::QueryInterface_adjustor_8__
          (CComObject<PhotoAcquireOptionsDialog> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoAcquireOptionsDialog> *)&this[-1].field_0x98,param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::QueryInterface`adjustor{16}'
// Address: 180038810   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoAcquireOptionsDialog>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoAcquireOptionsDialog>::QueryInterface_adjustor_16__
          (CComObject<PhotoAcquireOptionsDialog> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoAcquireOptionsDialog> *)(this[-1].pad_0x60 + 0x30),param_1
                         ,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::Release
// Address: 180038db0   Size: 112 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoAcquireOptionsDialog>::Release(void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoAcquireOptionsDialog>::Release(CComObject<PhotoAcquireOptionsDialog> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&this->field_0x98 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&this->field_0x98 - 1;
    *(ulong *)&this->field_0x98 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper::ModuleLockHelper(local_res8);
      if (this != (CComObject<PhotoAcquireOptionsDialog> *)0x0) {
        (**(code **)this->field_0x18)(&this->field_0x18,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::Release`adjustor{8}'
// Address: 180038e30   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoAcquireOptionsDialog>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoAcquireOptionsDialog>::Release_adjustor_8__
          (CComObject<PhotoAcquireOptionsDialog> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoAcquireOptionsDialog> *)&this[-1].field_0x98);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::Release`adjustor{16}'
// Address: 180038e40   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoAcquireOptionsDialog>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoAcquireOptionsDialog>::Release_adjustor_16__
          (CComObject<PhotoAcquireOptionsDialog> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoAcquireOptionsDialog> *)(this[-1].pad_0x60 + 0x30));
  return uVar1;
}

