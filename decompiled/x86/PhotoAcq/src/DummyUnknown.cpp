// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DummyUnknown
#include "../types.h"

// ==========================================================================
// DummyUnknown::AddRef
// Address: 1005d9d0   Size: 20 bytes
// Mangled: ?AddRef@DummyUnknown@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall DummyUnknown::AddRef(void) */

ulong DummyUnknown::AddRef(void *this)

{
  ulong *puVar1;
  
  puVar1 = (ulong *)((int)this + 4);
  LOCK();
  *puVar1 = *puVar1 + 1;
  UNLOCK();
  return *puVar1;
}

// ==========================================================================
// DummyUnknown::Release
// Address: 1005d9f0   Size: 47 bytes
// Mangled: ?Release@DummyUnknown@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall DummyUnknown::Release(void) */

ulong DummyUnknown::Release(void *this)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)((int)this + 4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((iVar2 - 1U == 0) && (this != (void *)0x0)) {
    *(undefined ***)this = &_vftable_;
    operator_delete(this,8);
  }
  return iVar2 - 1U;
}

// ==========================================================================
// DummyUnknown::QueryInterface
// Address: 1005da30   Size: 75 bytes
// Mangled: ?QueryInterface@DummyUnknown@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall DummyUnknown::QueryInterface(struct _GUID const &,void * *) */

long DummyUnknown::QueryInterface(void *this,_GUID *param_2,void **param_3)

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
  *param_3 = this;
  pcVar1 = *(code **)(*(int *)this + 4);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(this,unaff_EDI);
  (*pcVar1)();
  return 0;
}

