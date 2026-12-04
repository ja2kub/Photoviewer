// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DummyUnknown
#include "../types.h"

// ==========================================================================
// DummyUnknown__AddRef
// Address: 18005a310   Size: 8 bytes
// Mangled: ?AddRef@DummyUnknown@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl DummyUnknown__AddRef(void) __ptr64 */

ulong __thiscall DummyUnknown__AddRef(DummyUnknown *self)

{
  LOCK();
  *(int *)&self->field_0x8 = *(int *)&self->field_0x8 + 1;
  UNLOCK();
  return *(ulong *)&self->field_0x8;
}

// ==========================================================================
// DummyUnknown__QueryInterface
// Address: 18005e1b0   Size: 74 bytes
// Mangled: ?QueryInterface@DummyUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DummyUnknown__QueryInterface(struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall DummyUnknown__QueryInterface(DummyUnknown *self,_GUID *param_1,void **param_2)

{
  longlong lVar1;
  long lVar2;
  
  *param_2 = (void *)0x0;
  GhidraSub((void *)&(lVar1), 0, 4) = param_1->Data1;
  GhidraSub((void *)&(lVar1), 4, 2) = param_1->Data2;
  GhidraSub((void *)&(lVar1), 6, 2) = param_1->Data3;
  lVar2 = -0x7fffbffe;
  if (lVar1 == 0) {
    lVar1 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
  }
  if (lVar1 == 0) {
    *param_2 = self;
    lVar2 = 0;
    (*(*(code **)((char *)(self->vftable) + 0)))(self);
  }
  return lVar2;
}

// ==========================================================================
// DummyUnknown__Release
// Address: 18005e3f0   Size: 50 bytes
// Mangled: ?Release@DummyUnknown@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl DummyUnknown__Release(void) __ptr64 */

ulong __thiscall DummyUnknown__Release(DummyUnknown *self)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  
  LOCK();
  puVar1 = &self->field_0x8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  uVar3 = iVar2 - 1;
  if ((uVar3 == 0) && (self != (DummyUnknown *)0x0)) {
    self->vftable = (DummyUnknown_vtbl *)&_vftable_;
    operator_delete__(self,(ulonglong)(iVar2 + 0xf));
  }
  return uVar3;
}

