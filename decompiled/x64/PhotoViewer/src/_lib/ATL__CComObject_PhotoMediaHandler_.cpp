// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoMediaHandler>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoMediaHandler>::~CComObject<PhotoMediaHandler>
// Address: 18005678c   Size: 58 bytes
// Mangled: ??1?$CComObject@VPhotoMediaHandler@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class PhotoMediaHandler>::~CComObject<class
   PhotoMediaHandler>(void) __ptr64 */

void __thiscall
ATL::CComObject<PhotoMediaHandler>::~CComObject<PhotoMediaHandler>
          (CComObject<PhotoMediaHandler> *this)

{
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  this->vftable = (CComObject<PhotoMediaHandler>_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  PhotoMediaHandler::~PhotoMediaHandler((PhotoMediaHandler *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandler>::`vector_deleting_destructor'
// Address: 180056940   Size: 52 bytes
// Mangled: ??_E?$CComObject@VPhotoMediaHandler@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class PhotoMediaHandler>::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoMediaHandler>::_vector_deleting_destructor_
          (CComObject<PhotoMediaHandler> *this,uint param_1)

{
  ~CComObject<PhotoMediaHandler>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xa0);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandler>::QueryInterface
// Address: 180057ad0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandler@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class PhotoMediaHandler>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoMediaHandler>::QueryInterface
          (CComObject<PhotoMediaHandler> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_PhotoMediaHandler::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandler>::Release
// Address: 180057af0   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandler@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class PhotoMediaHandler>::Release(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<PhotoMediaHandler>::Release(CComObject<PhotoMediaHandler> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x8);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<PhotoMediaHandler> *)0x0) {
      (*this->vftable->_vector_deleting_destructor_)(this,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

