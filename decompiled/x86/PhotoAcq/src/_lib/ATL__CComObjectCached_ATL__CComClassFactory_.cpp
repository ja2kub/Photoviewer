// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObjectCached<ATL::CComClassFactory>
#include "../../types.h"

// ==========================================================================
// ATL::CComObjectCached<ATL::CComClassFactory>::QueryInterface
// Address: 100119d0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObjectCached<class
   ATL::CComClassFactory>::QueryInterface(struct _GUID const &,void * *) */

long ATL::CComObjectCached<ATL::CComClassFactory>::QueryInterface
               (CComObjectCached<ATL::CComClassFactory> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObjectCached<ATL::CComClassFactory>::Release
// Address: 10011a00   Size: 85 bytes
// Mangled: ?Release@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObjectCached<class
   ATL::CComClassFactory>::Release(void) */

ulong ATL::CComObjectCached<ATL::CComClassFactory>::Release
                (CComObjectCached<ATL::CComClassFactory> *this)

{
  code *pcVar1;
  ulong uVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this + 1));
  if (uVar2 == 0) {
    if (this != (CComObjectCached<ATL::CComClassFactory> *)0x0) {
      ~CComObjectCached<ATL::CComClassFactory>(this);
      operator_delete(this,0x28);
    }
  }
  else if (uVar2 == 1) {
    pcVar1 = *(code **)(*(int *)_pAtlModule->pad_0x0 + 8);
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(unaff_EDI,unaff_ESI);
    (*pcVar1)();
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObjectCached<ATL::CComClassFactory>::AddRef
// Address: 10011a60   Size: 58 bytes
// Mangled: ?AddRef@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObjectCached<class
   ATL::CComClassFactory>::AddRef(void) */

ulong ATL::CComObjectCached<ATL::CComClassFactory>::AddRef
                (CComObjectCached<ATL::CComClassFactory> *this)

{
  code *pcVar1;
  ulong uVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalAddRef
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this + 1));
  if (uVar2 == 2) {
    pcVar1 = *(code **)(*(int *)_pAtlModule->pad_0x0 + 4);
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(unaff_EDI,unaff_ESI);
    (*pcVar1)();
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObjectCached<ATL::CComClassFactory>::~CComObjectCached<ATL::CComClassFactory>
// Address: 10011aa0   Size: 22 bytes
// Mangled: ??1?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CComObjectCached<class ATL::CComClassFactory>::~CComObjectCached<class
   ATL::CComClassFactory>(void) */

void __thiscall
ATL::CComObjectCached<ATL::CComClassFactory>::~CComObjectCached<ATL::CComClassFactory>
          (CComObjectCached<ATL::CComClassFactory> *this)

{
  this->vftable = (CComObjectCached<ATL::CComClassFactory>_vtbl *)&CComClassFactory::_vftable_;
  *(undefined4 *)(this + 1) = 0xc0000001;
  CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this + 1));
  return;
}

