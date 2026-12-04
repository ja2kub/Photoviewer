// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<CAutoplay>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__CAutoplay__~CComObject<CAutoplay>
// Address: 180038794   Size: 58 bytes
// Mangled: ??1?$CComObject@VCAutoplay@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_CAutoplay__dtor_CComObject__class_CAutoplay(void)
   __ptr64 */

void __thiscall ATL__CComObject__CAutoplay__dtor_CComObject__CAutoplay(CComObject__CAutoplay *self)

{
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  self->vftable = (CComObject__CAutoplay_vtbl *)&CComObject__CAutoplay___vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x8);
  return;
}

// ==========================================================================
// ATL__CComObject__CAutoplay__GhidraQ_vector_deleting_destructor
// Address: 180038d20   Size: 52 bytes
// Mangled: ??_E?$CComObject@VCAutoplay@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_CAutoplay::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__CAutoplay___vector_deleting_destructor_(CComObject__CAutoplay *self,uint param_1)

{
  CComObject__CAutoplay__dtor_CComObject__CAutoplay(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x40);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__CAutoplay__QueryInterface
// Address: 18003b080   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VCAutoplay@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__class_CAutoplay__QueryInterface(struct _GUID const
   & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__CAutoplay__QueryInterface
          (CComObject__CAutoplay *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h3a6d5258____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__CAutoplay__Release
// Address: 18003be00   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VCAutoplay@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_CAutoplay__Release(void) __ptr64 */

ulong __thiscall ATL__CComObject__CAutoplay__Release(CComObject__CAutoplay *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x8);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__CAutoplay *)0x0) {
      ((code *)self->vftable->_vector_deleting_destructor_)(self,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

