// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObjectCached_ATL_CComClassFactory
#include "../../compat.h"

// ==========================================================================
// ATL__CComObjectCached_ATL_CComClassFactory::QueryInterface
// Address: 1000bc60   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObjectCached<class
   GhidraMethod_QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObjectCached_ATL_CComClassFactory__QueryInterface(CComObjectCached_ATL_CComClassFactory *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObjectCached_ATL_CComClassFactory::Release
// Address: 1000bc90   Size: 85 bytes
// Mangled: ?Release@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObjectCached<class
   GhidraMethod_Release(void) */

ulong ATL__CComObjectCached_ATL_CComClassFactory__Release(CComObjectCached_ATL_CComClassFactory *self)

{
  code *pcVar1;
  ulong uVar2;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 1));
  if (uVar2 == 0) {
    if (self != (CComObjectCached_ATL_CComClassFactory *)0x0) {
      dtor_CComObjectCached_ATL_CComClassFactory(self);
      operator_delete(self,0x28);
    }
  }
  else if (uVar2 == 1) {
    pcVar1 = *(code **)(*(int *)GhidraSub(&_pAtlModule, 0x0, 4) + 8);
    __empty_global_delete();
    (*pcVar1)();
  }
  return uVar2;
}

// ==========================================================================
// ATL__CComObjectCached_ATL_CComClassFactory::AddRef
// Address: 1000bcf0   Size: 58 bytes
// Mangled: ?AddRef@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObjectCached<class
   GhidraMethod_AddRef(void) */

ulong ATL__CComObjectCached_ATL_CComClassFactory__AddRef(CComObjectCached_ATL_CComClassFactory *self)

{
  code *pcVar1;
  ulong uVar2;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalAddRef
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 1));
  if (uVar2 == 2) {
    pcVar1 = *(code **)(*(int *)GhidraSub(&_pAtlModule, 0x0, 4) + 4);
    __empty_global_delete();
    (*pcVar1)();
  }
  return uVar2;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1000bd30   Size: 22 bytes
// Mangled: ??1?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObjectCached(void) */

void __thiscall
ATL__CComObjectCached_ATL_CComClassFactory__dtor_CComObjectCached_ATL_CComClassFactory(CComObjectCached_ATL_CComClassFactory *self)

{
  self->vftable = (CComObjectCached_ATL_CComClassFactory_vtbl *)(undefined **)&GhidraVftable_CComClassFactory;
  *(undefined4 *)(self + 1) = 0xc0000001;
  CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel
            ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 1));
  return;
}


