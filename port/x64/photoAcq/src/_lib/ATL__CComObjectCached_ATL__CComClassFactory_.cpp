// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObjectCached<ATL__CComClassFactory>
#include "../../types.h"

// ==========================================================================
// ATL__CComObjectCached<ATL__CComClassFactory>::~CComObjectCached<ATL__CComClassFactory>
// Address: 18000313c   Size: 26 bytes
// Mangled: ??1?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CComObjectCached__classATL_CComClassFactory__dtor_CComObjectCached<class
   ATL__CComClassFactory>(void) __ptr64 */

void __thiscall
ATL__CComObjectCached__ATL_CComClassFactory__dtor_CComObjectCached__ATL_CComClassFactory
          (CComObjectCached__ATL_CComClassFactory *self)

{
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  self->vftable = (CComObjectCached__ATL_CComClassFactory_vtbl *)&CComClassFactory___vftable_;
  CComSafeDeleteCriticalSection__dtor_CComSafeDeleteCriticalSection
            ((CComSafeDeleteCriticalSection *)&self->field_0x10);
  return;
}

// ==========================================================================
// ATL__CComObjectCached<ATL__CComClassFactory>::GhidraQ_scalar_deleting_destructor
// Address: 18000326c   Size: 36 bytes
// Mangled: ??_G?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ATL__CComObjectCached__classATL_CComClassFactory::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObjectCached__ATL_CComClassFactory___scalar_deleting_destructor_
          (CComObjectCached__ATL_CComClassFactory *self,uint param_1)

{
  ATL__CComObjectCached__ATL_CComClassFactory__dtor_CComObjectCached__ATL_CComClassFactory(self);
  operator_delete__(self,0x48);
  return self;
}

// ==========================================================================
// ATL__CComObjectCached<ATL__CComClassFactory>::AddRef
// Address: 1800035b0   Size: 49 bytes
// Mangled: ?AddRef@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObjectCached<class
   ATL__CComClassFactory>::AddRef(void) __ptr64 */

ulong __thiscall
ATL__CComObjectCached__ATL_CComClassFactory__AddRef(CComObjectCached__ATL_CComClassFactory *self)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&self->field_0x8);
  if (uVar1 == 2) {
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObjectCached<ATL__CComClassFactory>::QueryInterface
// Address: 180004a70   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObjectCached<class
   ATL__CComClassFactory>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObjectCached__ATL_CComClassFactory__QueryInterface
          (CComObjectCached__ATL_CComClassFactory *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_hc8831e85____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObjectCached<ATL__CComClassFactory>::Release
// Address: 180005540   Size: 71 bytes
// Mangled: ?Release@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObjectCached<class
   ATL__CComClassFactory>::Release(void) __ptr64 */

ulong __thiscall
ATL__CComObjectCached__ATL_CComClassFactory__Release(CComObjectCached__ATL_CComClassFactory *self)

{
  ulong uVar1;
  uint in_EDX;
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x8);
  if (uVar1 == 0) {
    if (self != (CComObjectCached__ATL_CComClassFactory *)0x0) {
      _scalar_deleting_destructor_(self,in_EDX);
    }
  }
  else if (uVar1 == 1) {
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

