// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoDocumentSaveWorker>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoDocumentSaveWorker>::Release
// Address: 18002ef50   Size: 102 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoDocumentSaveWorker>::Release(void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoDocumentSaveWorker>::Release(CComObject<PhotoDocumentSaveWorker> *this)

{
  ulong uVar1;
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x28);
  if (uVar1 == 0) {
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    if (this != (CComObject<PhotoDocumentSaveWorker> *)0x0) {
      (**(code **)this->field_0x10)(&this->field_0x10,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentSaveWorker>::AddRef`adjustor{8}'
// Address: 1800392b0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoDocumentSaveWorker>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoDocumentSaveWorker>::AddRef_adjustor_8__
          (CComObject<PhotoDocumentSaveWorker> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<CVideoVerbs>::AddRef((CComObject<CVideoVerbs> *)&this[-1].field_0x28);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentSaveWorker>::~CComObject<PhotoDocumentSaveWorker>
// Address: 18005d348   Size: 80 bytes
// Mangled: ??1?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class PhotoDocumentSaveWorker>::~CComObject<class
   PhotoDocumentSaveWorker>(void) __ptr64 */

void __thiscall
ATL::CComObject<PhotoDocumentSaveWorker>::~CComObject<PhotoDocumentSaveWorker>
          (CComObject<PhotoDocumentSaveWorker> *this)

{
  *(undefined4 *)&this->field_0x28 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoDocumentSaveWorker__;
  this->field_0x8 = &_vftable__for__IProgressCallback__;
  this->field_0x10 = &_vftable__for__Base__Thread__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  PhotoDocumentSaveWorker::~PhotoDocumentSaveWorker((PhotoDocumentSaveWorker *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentSaveWorker>::`vector_deleting_destructor'`adjustor{16}'
// Address: 18005d560   Size: 9 bytes
// Mangled: ??_E?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@WBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL::CComObject<class
   PhotoDocumentSaveWorker>::`vector deleting destructor'`adjustor{16}' (unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoDocumentSaveWorker>::_vector_deleting_destructor__adjustor_16__
          (CComObject<PhotoDocumentSaveWorker> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CComObject<PhotoDocumentSaveWorker> *)(this[-1].pad_0x18 + 8),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentSaveWorker>::`vector_deleting_destructor'
// Address: 18005d580   Size: 52 bytes
// Mangled: ??_E?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class PhotoDocumentSaveWorker>::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoDocumentSaveWorker>::_vector_deleting_destructor_
          (CComObject<PhotoDocumentSaveWorker> *this,uint param_1)

{
  ~CComObject<PhotoDocumentSaveWorker>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xb0);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentSaveWorker>::QueryInterface
// Address: 18005f0a0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class
   PhotoDocumentSaveWorker>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL::CComObject<PhotoDocumentSaveWorker>::QueryInterface
          (CComObject<PhotoDocumentSaveWorker> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_PhotoDocumentSaveWorker::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentSaveWorker>::QueryInterface`adjustor{8}'
// Address: 18005f0c0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoDocumentSaveWorker>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoDocumentSaveWorker>::QueryInterface_adjustor_8__
          (CComObject<PhotoDocumentSaveWorker> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoDocumentSaveWorker> *)&this[-1].field_0x28,param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentSaveWorker>::Release`adjustor{8}'
// Address: 18005f240   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoDocumentSaveWorker>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoDocumentSaveWorker>::Release_adjustor_8__
          (CComObject<PhotoDocumentSaveWorker> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoDocumentSaveWorker> *)&this[-1].field_0x28);
  return uVar1;
}

