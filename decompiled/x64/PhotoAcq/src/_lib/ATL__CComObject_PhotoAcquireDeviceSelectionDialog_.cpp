// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoAcquireDeviceSelectionDialog>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoAcquireDeviceSelectionDialog>::~CComObject<PhotoAcquireDeviceSelectionDialog>
// Address: 18002e8d8   Size: 58 bytes
// Mangled: ??1?$CComObject@VPhotoAcquireDeviceSelectionDialog@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class
   PhotoAcquireDeviceSelectionDialog>::~CComObject<class PhotoAcquireDeviceSelectionDialog>(void)
   __ptr64 */

void __thiscall
ATL::CComObject<PhotoAcquireDeviceSelectionDialog>::~CComObject<PhotoAcquireDeviceSelectionDialog>
          (CComObject<PhotoAcquireDeviceSelectionDialog> *this)

{
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  this->vftable = (CComObject<PhotoAcquireDeviceSelectionDialog>_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  PhotoAcquireDeviceSelectionDialog::~PhotoAcquireDeviceSelectionDialog
            ((PhotoAcquireDeviceSelectionDialog *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireDeviceSelectionDialog>::`vector_deleting_destructor'
// Address: 18002e950   Size: 52 bytes
// Mangled: ??_E?$CComObject@VPhotoAcquireDeviceSelectionDialog@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class
   PhotoAcquireDeviceSelectionDialog>::`vector deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoAcquireDeviceSelectionDialog>::_vector_deleting_destructor_
          (CComObject<PhotoAcquireDeviceSelectionDialog> *this,uint param_1)

{
  ~CComObject<PhotoAcquireDeviceSelectionDialog>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireDeviceSelectionDialog>::QueryInterface
// Address: 18002eb60   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireDeviceSelectionDialog@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class
   PhotoAcquireDeviceSelectionDialog>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoAcquireDeviceSelectionDialog>::QueryInterface
          (CComObject<PhotoAcquireDeviceSelectionDialog> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_PhotoAcquireDeviceSelectionDialog::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

