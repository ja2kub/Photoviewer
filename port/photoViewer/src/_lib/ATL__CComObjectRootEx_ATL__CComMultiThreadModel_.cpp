// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObjectRootEx_ATL_CComMultiThreadModel
#include "../../compat.h"

// ==========================================================================
// ATL__CComObjectRootEx_ATL_CComMultiThreadModel::InternalAddRef
// Address: 1000d577   Size: 42 bytes
// Mangled: ?InternalAddRef@?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QAEKXZ
// ==========================================================================
/* public: unsigned long __thiscall ATL__CComObjectRootEx<class
   GhidraMethod_InternalAddRef(void) */

ulong __thiscall
ATL__CComObjectRootEx_ATL_CComMultiThreadModel__InternalAddRef(CComObjectRootEx_ATL_CComMultiThreadModel *self)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar1 = *(int *)self;
    if (iVar1 == 0x7fffffff) {
      return 0x7fffffff;
    }
    LOCK();
    if (iVar1 == *(int *)self) {
      *(int *)self = iVar1 + 1;
      iVar2 = iVar1;
    }
    else {
      iVar2 = *(int *)self;
    }
    UNLOCK();
  } while (iVar2 != iVar1);
  return iVar1 + 1;
}

// ==========================================================================
// ATL__CComObjectRootEx_ATL_CComMultiThreadModel::InternalRelease
// Address: 1000d5a7   Size: 36 bytes
// Mangled: ?InternalRelease@?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QAEKXZ
// ==========================================================================
/* public: unsigned long __thiscall ATL__CComObjectRootEx<class
   GhidraMethod_InternalRelease(void) */

ulong __thiscall
ATL__CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease(CComObjectRootEx_ATL_CComMultiThreadModel *self)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar1 = *(int *)self;
    if (iVar1 == 0x7fffffff) break;
    LOCK();
    if (iVar1 == *(int *)self) {
      *(int *)self = iVar1 + -1;
      iVar2 = iVar1;
    }
    else {
      iVar2 = *(int *)self;
    }
    UNLOCK();
  } while (iVar2 != iVar1);
  return iVar1 - 1;
}

// ==========================================================================
// ATL__CComObjectRootEx_ATL_CComMultiThreadModel::_AtlInitialConstruct
// Address: 1000d5d1   Size: 23 bytes
// Mangled: ?_AtlInitialConstruct@?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QAEJXZ
// ==========================================================================
/* public: long __thiscall ATL__CComObjectRootEx<class
   GhidraMethod__AtlInitialConstruct(void) */

long __thiscall
ATL__CComObjectRootEx_ATL_CComMultiThreadModel___AtlInitialConstruct(CComObjectRootEx_ATL_CComMultiThreadModel *self)

{
  long lVar1;
  
  lVar1 = CComCriticalSection__Init((CComCriticalSection *)(self + 4));
  if (-1 < lVar1) {
    self[0x1c] = CComObjectRootEx_ATL_CComMultiThreadModel();
  }
  return lVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10010250   Size: 21 bytes
// Mangled: ??1?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CComObjectRootEx<class
   GhidraMethod_dtor_CComObjectRootEx(void) */

void __thiscall
ATL__CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel(CComObjectRootEx_ATL_CComMultiThreadModel *self)

{
  if (self[0x1c] != GhidraCall_CComObjectRootEx_ATL_CComMultiThreadModel()) {
    self[0x1c] = GhidraCall_CComObjectRootEx_ATL_CComMultiThreadModel();
    DeleteCriticalSection((LPCRITICAL_SECTION)(self + 4));
  }
  return;
}


