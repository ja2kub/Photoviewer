// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoAcquire>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoAcquire>::~CComObject<PhotoAcquire>
// Address: 18002dc78   Size: 61 bytes
// Mangled: ??1?$CComObject@VPhotoAcquire@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class PhotoAcquire>::~CComObject<class
   PhotoAcquire>(void) __ptr64 */

void __thiscall
ATL::CComObject<PhotoAcquire>::~CComObject<PhotoAcquire>(CComObject<PhotoAcquire> *this)

{
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  this->vftable = (CComObject<PhotoAcquire>_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  this->vftable = (CComObject<PhotoAcquire>_vtbl *)&PhotoAcquire::_vftable_;
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquire>::`vector_deleting_destructor'
// Address: 18002dd00   Size: 52 bytes
// Mangled: ??_E?$CComObject@VPhotoAcquire@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class PhotoAcquire>::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoAcquire>::_vector_deleting_destructor_
          (CComObject<PhotoAcquire> *this,uint param_1)

{
  ~CComObject<PhotoAcquire>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquire>::QueryInterface
// Address: 18002e650   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquire@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class PhotoAcquire>::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoAcquire>::QueryInterface
          (CComObject<PhotoAcquire> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_PhotoAcquire::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

