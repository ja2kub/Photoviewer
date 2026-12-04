// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<PhotoMediaHandler>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__PhotoMediaHandler__~CComObject<PhotoMediaHandler>
// Address: 18005678c   Size: 58 bytes
// Mangled: ??1?$CComObject@VPhotoMediaHandler@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_PhotoMediaHandler__dtor_CComObject<class
   PhotoMediaHandler>(void) __ptr64 */

void __thiscall
ATL__CComObject__PhotoMediaHandler__dtor_CComObject__PhotoMediaHandler
          (CComObject__PhotoMediaHandler *self)

{
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  self->vftable = (CComObject__PhotoMediaHandler_vtbl *)&CComObject__PhotoMediaHandler___vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  PhotoMediaHandler__dtor_PhotoMediaHandler((PhotoMediaHandler *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandler__GhidraQ_vector_deleting_destructor
// Address: 180056940   Size: 52 bytes
// Mangled: ??_E?$CComObject@VPhotoMediaHandler@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_PhotoMediaHandler::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoMediaHandler___vector_deleting_destructor_
          (CComObject__PhotoMediaHandler *self,uint param_1)

{
  CComObject__PhotoMediaHandler__dtor_CComObject__PhotoMediaHandler(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xa0);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandler__QueryInterface
// Address: 180057ad0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandler@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__class_PhotoMediaHandler__QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoMediaHandler__QueryInterface
          (CComObject__PhotoMediaHandler *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h4ee24523____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandler__Release
// Address: 180057af0   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandler@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_PhotoMediaHandler__Release(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__PhotoMediaHandler__Release(CComObject__PhotoMediaHandler *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x8);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__PhotoMediaHandler *)0x0) {
      ((code *)self->vftable->_vector_deleting_destructor_)(self,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

