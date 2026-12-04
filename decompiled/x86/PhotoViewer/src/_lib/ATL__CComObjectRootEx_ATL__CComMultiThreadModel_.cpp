// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObjectRootEx<ATL::CComMultiThreadModel>
#include "../../types.h"

// ==========================================================================
// ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::InternalAddRef
// Address: 1000d577   Size: 42 bytes
// Mangled: ?InternalAddRef@?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QAEKXZ
// ==========================================================================
/* public: unsigned long __thiscall ATL::CComObjectRootEx<class
   ATL::CComMultiThreadModel>::InternalAddRef(void) */

ulong __thiscall
ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::InternalAddRef
          (CComObjectRootEx<ATL::CComMultiThreadModel> *this)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar1 = *(int *)this;
    if (iVar1 == 0x7fffffff) {
      return 0x7fffffff;
    }
    LOCK();
    if (iVar1 == *(int *)this) {
      *(int *)this = iVar1 + 1;
      iVar2 = iVar1;
    }
    else {
      iVar2 = *(int *)this;
    }
    UNLOCK();
  } while (iVar2 != iVar1);
  return iVar1 + 1;
}

// ==========================================================================
// ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
// Address: 1000d5a7   Size: 36 bytes
// Mangled: ?InternalRelease@?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QAEKXZ
// ==========================================================================
/* public: unsigned long __thiscall ATL::CComObjectRootEx<class
   ATL::CComMultiThreadModel>::InternalRelease(void) */

ulong __thiscall
ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
          (CComObjectRootEx<ATL::CComMultiThreadModel> *this)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar1 = *(int *)this;
    if (iVar1 == 0x7fffffff) break;
    LOCK();
    if (iVar1 == *(int *)this) {
      *(int *)this = iVar1 + -1;
      iVar2 = iVar1;
    }
    else {
      iVar2 = *(int *)this;
    }
    UNLOCK();
  } while (iVar2 != iVar1);
  return iVar1 - 1;
}

// ==========================================================================
// ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::_AtlInitialConstruct
// Address: 1000d5d1   Size: 23 bytes
// Mangled: ?_AtlInitialConstruct@?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QAEJXZ
// ==========================================================================
/* public: long __thiscall ATL::CComObjectRootEx<class
   ATL::CComMultiThreadModel>::_AtlInitialConstruct(void) */

long __thiscall
ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::_AtlInitialConstruct
          (CComObjectRootEx<ATL::CComMultiThreadModel> *this)

{
  long lVar1;
  
  lVar1 = CComCriticalSection::Init((CComCriticalSection *)(this + 4));
  if (-1 < lVar1) {
    this[0x1c] = (CComObjectRootEx<ATL::CComMultiThreadModel>)0x1;
  }
  return lVar1;
}

// ==========================================================================
// ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
// Address: 10010250   Size: 21 bytes
// Mangled: ??1?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CComObjectRootEx<class
   ATL::CComMultiThreadModel>::~CComObjectRootEx<class ATL::CComMultiThreadModel>(void) */

void __thiscall
ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
          (CComObjectRootEx<ATL::CComMultiThreadModel> *this)

{
  if (this[0x1c] != (CComObjectRootEx<ATL::CComMultiThreadModel>)0x0) {
    this[0x1c] = (CComObjectRootEx<ATL::CComMultiThreadModel>)0x0;
    DeleteCriticalSection((LPCRITICAL_SECTION)(this + 4));
  }
  return;
}

