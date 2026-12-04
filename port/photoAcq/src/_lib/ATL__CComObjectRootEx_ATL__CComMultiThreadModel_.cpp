// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObjectRootEx_ATL_CComMultiThreadModel
#include "../../compat.h"

// ==========================================================================
// ATL__CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
// Address: 10011c6f   Size: 36 bytes
// Mangled: ?InternalRelease@?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QAEKXZ
// ==========================================================================
/* public: unsigned long __thiscall ATL__CComObjectRootEx<class
   ATL__CComMultiThreadModel>InternalRelease(void) */

ulong __thiscall
ATL__CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
          (CComObjectRootEx_ATL_CComMultiThreadModel *self)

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
// ATL__CComObjectRootEx_ATL_CComMultiThreadModel__InternalAddRef
// Address: 10011c99   Size: 42 bytes
// Mangled: ?InternalAddRef@?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QAEKXZ
// ==========================================================================
/* public: unsigned long __thiscall ATL__CComObjectRootEx<class
   ATL__CComMultiThreadModel>InternalAddRef(void) */

ulong __thiscall
ATL__CComObjectRootEx_ATL_CComMultiThreadModel__InternalAddRef
          (CComObjectRootEx_ATL_CComMultiThreadModel *self)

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
// ATL__CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel
// Address: 10011e37   Size: 21 bytes
// Mangled: ??1?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CComObjectRootEx<class
   ATL__CComMultiThreadModel>dtor_CComObjectRootEx<class ATL__CComMultiThreadModel>(void) */

void __thiscall
ATL__CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel
          (CComObjectRootEx_ATL_CComMultiThreadModel *self)

{
  if (self[0x1c] != (CComObjectRootEx_ATL_CComMultiThreadModel)0x0) {
    self[0x1c] = (CComObjectRootEx_ATL_CComMultiThreadModel)0x0;
    DeleteCriticalSection((LPCRITICAL_SECTION)(self + 4));
  }
  return;
}

