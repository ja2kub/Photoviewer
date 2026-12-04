// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DummyUnknown
#include "../compat.h"

// ==========================================================================
// AddRef
// Address: 1005d9d0   Size: 20 bytes
// Mangled: ?AddRef@DummyUnknown@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall DummyUnknown_AddRef(void) */

ulong DummyUnknown_AddRef(void *self)

{
  ulong *puVar1;
  
  puVar1 = (ulong *)((int)self + 4);
  LOCK();
  *puVar1 = *puVar1 + 1;
  UNLOCK();
  return *puVar1;
}

// ==========================================================================
// Release
// Address: 1005d9f0   Size: 47 bytes
// Mangled: ?Release@DummyUnknown@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall DummyUnknown_Release(void) */

ulong DummyUnknown_Release(void *self)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)((int)self + 4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((iVar2 - 1U == 0) && (self != (void *)0x0)) {
    *(undefined ***)self = &_vftable_;
    operator_delete(self,8);
  }
  return iVar2 - 1U;
}

// ==========================================================================
// QueryInterface
// Address: 1005da30   Size: 75 bytes
// Mangled: ?QueryInterface@DummyUnknown@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall DummyUnknown_QueryInterface(struct _GUID const &,void * *) */

long DummyUnknown_QueryInterface(void *self,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  int iVar2;
  uint unaff_EDI;
  
  *param_3 = (void *)0x0;
  iVar2 = 0;
  do {
    if (*(int *)(param_2->Data4 + iVar2 * 4 + -8) != (&_IID_IUnknown)[iVar2]) {
      return -0x7fffbffe;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  *param_3 = self;
  pcVar1 = *(code **)(*(int *)self + 4);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(self,unaff_EDI);
  (*pcVar1)();
  return 0;
}

