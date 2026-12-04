// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoAcquireAutoPlayDropTarget>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoAcquireAutoPlayDropTarget>::~CComObject<PhotoAcquireAutoPlayDropTarget>
// Address: 1800030f8   Size: 61 bytes
// Mangled: ??1?$CComObject@VPhotoAcquireAutoPlayDropTarget@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class PhotoAcquireAutoPlayDropTarget>::~CComObject<class
   PhotoAcquireAutoPlayDropTarget>(void) __ptr64 */

void __thiscall
ATL::CComObject<PhotoAcquireAutoPlayDropTarget>::~CComObject<PhotoAcquireAutoPlayDropTarget>
          (CComObject<PhotoAcquireAutoPlayDropTarget> *this)

{
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  this->vftable = (CComObject<PhotoAcquireAutoPlayDropTarget>_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  this->vftable =
       (CComObject<PhotoAcquireAutoPlayDropTarget>_vtbl *)&PhotoAcquireAutoPlayDropTarget::_vftable_
  ;
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireAutoPlayDropTarget>::`vector_deleting_destructor'
// Address: 180003230   Size: 52 bytes
// Mangled: ??_E?$CComObject@VPhotoAcquireAutoPlayDropTarget@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class
   PhotoAcquireAutoPlayDropTarget>::`vector deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoAcquireAutoPlayDropTarget>::_vector_deleting_destructor_
          (CComObject<PhotoAcquireAutoPlayDropTarget> *this,uint param_1)

{
  ~CComObject<PhotoAcquireAutoPlayDropTarget>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x10);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireAutoPlayDropTarget>::AddRef
// Address: 180003590   Size: 19 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoAcquireAutoPlayDropTarget@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoAcquireAutoPlayDropTarget>::AddRef(void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoAcquireAutoPlayDropTarget>::AddRef
          (CComObject<PhotoAcquireAutoPlayDropTarget> *this)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&this->field_0x8 != 0x7fffffff) {
    uVar1 = *(int *)&this->field_0x8 + 1;
    *(ulong *)&this->field_0x8 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireAutoPlayDropTarget>::QueryInterface
// Address: 180004a50   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireAutoPlayDropTarget@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class
   PhotoAcquireAutoPlayDropTarget>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoAcquireAutoPlayDropTarget>::QueryInterface
          (CComObject<PhotoAcquireAutoPlayDropTarget> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_PhotoAcquireAutoPlayDropTarget::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireAutoPlayDropTarget>::Release
// Address: 1800054c0   Size: 106 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireAutoPlayDropTarget@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoAcquireAutoPlayDropTarget>::Release(void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoAcquireAutoPlayDropTarget>::Release
          (CComObject<PhotoAcquireAutoPlayDropTarget> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&this->field_0x8 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&this->field_0x8 - 1;
    *(ulong *)&this->field_0x8 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper::ModuleLockHelper(local_res8);
      if (this != (CComObject<PhotoAcquireAutoPlayDropTarget> *)0x0) {
        (*this->vftable->_vector_deleting_destructor_)(this,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

