// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoProgressDialog>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoProgressDialog>::AddRef
// Address: 180028640   Size: 19 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoProgressDialog@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class PhotoProgressDialog>::AddRef(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<PhotoProgressDialog>::AddRef(CComObject<PhotoProgressDialog> *this)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&this->field_0x10 != 0x7fffffff) {
    uVar1 = *(int *)&this->field_0x10 + 1;
    *(ulong *)&this->field_0x10 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoProgressDialog>::~CComObject<PhotoProgressDialog>
// Address: 180053034   Size: 69 bytes
// Mangled: ??1?$CComObject@VPhotoProgressDialog@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class PhotoProgressDialog>::~CComObject<class
   PhotoProgressDialog>(void) __ptr64 */

void __thiscall
ATL::CComObject<PhotoProgressDialog>::~CComObject<PhotoProgressDialog>
          (CComObject<PhotoProgressDialog> *this)

{
  *(undefined4 *)&this->field_0x10 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoProgressDialog__;
  this->field_0x8 = &_vftable__for__IPhotoProgressDialogCancel__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  PhotoProgressDialog::~PhotoProgressDialog((PhotoProgressDialog *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoProgressDialog>::`scalar_deleting_destructor'
// Address: 1800530a0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VPhotoProgressDialog@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class PhotoProgressDialog>::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoProgressDialog>::_scalar_deleting_destructor_
          (CComObject<PhotoProgressDialog> *this,uint param_1)

{
  ~CComObject<PhotoProgressDialog>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x30);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoProgressDialog>::QueryInterface
// Address: 1800535c0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoProgressDialog@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class PhotoProgressDialog>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoProgressDialog>::QueryInterface
          (CComObject<PhotoProgressDialog> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_PhotoProgressDialog::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoProgressDialog>::QueryInterface`adjustor{8}'
// Address: 1800535e0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoProgressDialog@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoProgressDialog>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoProgressDialog>::QueryInterface_adjustor_8__
          (CComObject<PhotoProgressDialog> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoProgressDialog> *)&this[-1].field_0x10,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoProgressDialog>::Release
// Address: 1800535f0   Size: 109 bytes
// Mangled: ?Release@?$CComObject@VPhotoProgressDialog@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class PhotoProgressDialog>::Release(void)
   __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoProgressDialog>::Release(CComObject<PhotoProgressDialog> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&this->field_0x10 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&this->field_0x10 - 1;
    *(ulong *)&this->field_0x10 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper::ModuleLockHelper(local_res8);
      if (this != (CComObject<PhotoProgressDialog> *)0x0) {
        (**(code **)(*(longlong *)this->pad_0x0 + 0xa8))(this,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoProgressDialog>::Release`adjustor{8}'
// Address: 180053670   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoProgressDialog@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoProgressDialog>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoProgressDialog>::Release_adjustor_8__(CComObject<PhotoProgressDialog> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoProgressDialog> *)&this[-1].field_0x10);
  return uVar1;
}

