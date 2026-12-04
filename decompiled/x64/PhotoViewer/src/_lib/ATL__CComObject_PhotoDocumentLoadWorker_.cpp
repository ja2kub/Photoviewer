// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoDocumentLoadWorker>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoDocumentLoadWorker>::`vector_deleting_destructor'
// Address: 18001f978   Size: 113 bytes
// Mangled: ??_E?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class PhotoDocumentLoadWorker>::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoDocumentLoadWorker>::_vector_deleting_destructor_
          (CComObject<PhotoDocumentLoadWorker> *this,uint param_1)

{
  *(undefined4 *)&this->field_0x28 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoDocumentLoadWorker__;
  this->field_0x8 = &_vftable__for__IProgressCallback__;
  this->field_0x10 = &_vftable__for__Base__Thread__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  PhotoDocumentLoadWorker::~PhotoDocumentLoadWorker((PhotoDocumentLoadWorker *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x1f0);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentLoadWorker>::Release
// Address: 18002f030   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoDocumentLoadWorker>::Release(void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoDocumentLoadWorker>::Release(CComObject<PhotoDocumentLoadWorker> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x28);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<PhotoDocumentLoadWorker> *)0x0) {
      (**(code **)this->field_0x10)(&this->field_0x10,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentLoadWorker>::`vector_deleting_destructor'`adjustor{16}'
// Address: 18005d550   Size: 9 bytes
// Mangled: ??_E?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@WBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL::CComObject<class
   PhotoDocumentLoadWorker>::`vector deleting destructor'`adjustor{16}' (unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoDocumentLoadWorker>::_vector_deleting_destructor__adjustor_16__
          (CComObject<PhotoDocumentLoadWorker> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CComObject<PhotoDocumentLoadWorker> *)(this[-1].pad_0x18 + 8),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentLoadWorker>::QueryInterface
// Address: 18005f070   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class
   PhotoDocumentLoadWorker>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL::CComObject<PhotoDocumentLoadWorker>::QueryInterface
          (CComObject<PhotoDocumentLoadWorker> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_PhotoDocumentLoadWorker::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentLoadWorker>::QueryInterface`adjustor{8}'
// Address: 18005f090   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoDocumentLoadWorker>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoDocumentLoadWorker>::QueryInterface_adjustor_8__
          (CComObject<PhotoDocumentLoadWorker> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoDocumentLoadWorker> *)&this[-1].field_0x28,param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentLoadWorker>::Release`adjustor{8}'
// Address: 18005f230   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoDocumentLoadWorker>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoDocumentLoadWorker>::Release_adjustor_8__
          (CComObject<PhotoDocumentLoadWorker> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoDocumentLoadWorker> *)&this[-1].field_0x28);
  return uVar1;
}

