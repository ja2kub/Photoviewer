// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DummyUnknown
#include "../types.h"

// ==========================================================================
// DummyUnknown::AddRef
// Address: 18005a310   Size: 8 bytes
// Mangled: ?AddRef@DummyUnknown@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl DummyUnknown::AddRef(void) __ptr64 */

ulong __thiscall DummyUnknown::AddRef(DummyUnknown *this)

{
  LOCK();
  *(int *)&this->field_0x8 = *(int *)&this->field_0x8 + 1;
  UNLOCK();
  return *(ulong *)&this->field_0x8;
}

// ==========================================================================
// DummyUnknown::QueryInterface
// Address: 18005e1b0   Size: 74 bytes
// Mangled: ?QueryInterface@DummyUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DummyUnknown::QueryInterface(struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall DummyUnknown::QueryInterface(DummyUnknown *this,_GUID *param_1,void **param_2)

{
  longlong lVar1;
  long lVar2;
  
  *param_2 = (void *)0x0;
  lVar1._0_4_ = param_1->Data1;
  lVar1._4_2_ = param_1->Data2;
  lVar1._6_2_ = param_1->Data3;
  lVar2 = -0x7fffbffe;
  if (lVar1 == 0) {
    lVar1 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
  }
  if (lVar1 == 0) {
    *param_2 = this;
    lVar2 = 0;
    (*this->vftable->AddRef)(this);
  }
  return lVar2;
}

// ==========================================================================
// DummyUnknown::Release
// Address: 18005e3f0   Size: 50 bytes
// Mangled: ?Release@DummyUnknown@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl DummyUnknown::Release(void) __ptr64 */

ulong __thiscall DummyUnknown::Release(DummyUnknown *this)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  
  LOCK();
  puVar1 = &this->field_0x8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  uVar3 = iVar2 - 1;
  if ((uVar3 == 0) && (this != (DummyUnknown *)0x0)) {
    this->vftable = (DummyUnknown_vtbl *)&_vftable_;
    operator_delete__(this,(ulonglong)(iVar2 + 0xf));
  }
  return uVar3;
}

