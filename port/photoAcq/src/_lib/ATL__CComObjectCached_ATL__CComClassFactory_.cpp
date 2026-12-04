// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObjectCached_ATL_CComClassFactory
#include "../../compat.h"

// ==========================================================================
// QueryInterface
// Address: 100119d0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObjectCached<class
   ATL__CComClassFactory>QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObjectCached_ATL_CComClassFactory__QueryInterface
               (CComObjectCached_ATL_CComClassFactory *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// Release
// Address: 10011a00   Size: 85 bytes
// Mangled: ?Release@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObjectCached<class
   ATL__CComClassFactory>Release(void) */

ulong ATL__CComObjectCached_ATL_CComClassFactory__Release
                (CComObjectCached_ATL_CComClassFactory *self)

{
  code *pcVar1;
  ulong uVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 1));
  if (uVar2 == 0) {
    if (self != (CComObjectCached_ATL_CComClassFactory *)0x0) {
      dtor_CComObjectCached_ATL_CComClassFactory(self);
      operator_delete(self,0x28);
    }
  }
  else if (uVar2 == 1) {
    pcVar1 = *(code **)(*(int *)g_AtlModule.pad_0x0 + 8);
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
    (*pcVar1)();
  }
  return uVar2;
}

// ==========================================================================
// AddRef
// Address: 10011a60   Size: 58 bytes
// Mangled: ?AddRef@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObjectCached<class
   ATL__CComClassFactory>AddRef(void) */

ulong ATL__CComObjectCached_ATL_CComClassFactory__AddRef
                (CComObjectCached_ATL_CComClassFactory *self)

{
  code *pcVar1;
  ulong uVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalAddRef
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 1));
  if (uVar2 == 2) {
    pcVar1 = *(code **)(*(int *)g_AtlModule.pad_0x0 + 4);
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
    (*pcVar1)();
  }
  return uVar2;
}

// ==========================================================================
// dtor_CComObjectCached_ATL_CComClassFactory
// Address: 10011aa0   Size: 22 bytes
// Mangled: ??1?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CComObjectCached<class ATL__CComClassFactory>dtor_CComObjectCached<class
   ATL__CComClassFactory>(void) */

void __thiscall
ATL__CComObjectCached_ATL_CComClassFactory__dtor_CComObjectCached_ATL_CComClassFactory
          (CComObjectCached_ATL_CComClassFactory *self)

{
  self->vftable = (CComObjectCached_ATL_CComClassFactory_vtbl *)&_vftable_;
  *(undefined4 *)(self + 1) = 0xc0000001;
  CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel
            ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 1));
  return;
}

