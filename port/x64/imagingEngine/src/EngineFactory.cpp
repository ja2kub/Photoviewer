// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: EngineFactory
#include "../types.h"

// ==========================================================================
// EngineFactory__EngineFactory
// Address: 1800031f0   Size: 18 bytes
// Mangled: ??0EngineFactory@@QEAA@XZ
// ==========================================================================
/* public: __cdecl EngineFactory__EngineFactory(void) __ptr64 */

EngineFactory * __thiscall EngineFactory__EngineFactory(EngineFactory *self)

{
  *(undefined4 *)&self->field_0x8 = 0;
  self->vftable = (EngineFactory_vtbl *)&EngineFactory___vftable_;
  return self;
}

// ==========================================================================
// EngineFactory::GhidraQ_vector_deleting_destructor
// Address: 180003210   Size: 43 bytes
// Mangled: ??_EEngineFactory@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl EngineFactory::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall EngineFactory___vector_deleting_destructor_(EngineFactory *self,uint param_1)

{
  self->vftable = (EngineFactory_vtbl *)&EngineFactory___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x10);
  }
  return self;
}

// ==========================================================================
// EngineFactory__AddRef
// Address: 180003250   Size: 13 bytes
// Mangled: ?AddRef@EngineFactory@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl EngineFactory__AddRef(void) __ptr64 */

ulong __thiscall EngineFactory__AddRef(EngineFactory *self)

{
  undefined8 *puVar1;
  int iVar2;
  
  LOCK();
  puVar1 = &self->field_0x8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// ==========================================================================
// EngineFactory__CreateInstance
// Address: 180003270   Size: 70 bytes
// Mangled: ?CreateInstance@EngineFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl EngineFactory__CreateInstance(struct IUnknown * __ptr64,struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
EngineFactory__CreateInstance(EngineFactory *self,IUnknown *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  longlong lVar2;
  
  if (param_3 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    if (param_1 == (IUnknown *)0x0) {
      lVar2 = *(longlong *)param_2 + -0x4790769ee87d4e9c;
      if (lVar2 == 0) {
        lVar2 = *(longlong *)param_2->Data4 + -0x408f5fda4e9ebb9b;
      }
      if (lVar2 == 0) {
        lVar1 = ImagingEngine__EngineCom__CreateInstance(param_3);
        return lVar1;
      }
      lVar1 = -0x7fffbffe;
    }
    else {
      lVar1 = -0x7ffbfef0;
    }
  }
  return lVar1;
}

// ==========================================================================
// EngineFactory__LockServer
// Address: 1800032c0   Size: 23 bytes
// Mangled: ?LockServer@EngineFactory@@UEAAJH@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl EngineFactory__LockServer(int) __ptr64 */

long __thiscall EngineFactory__LockServer(EngineFactory *self,int param_1)

{
  if (param_1 == 0) {
    LOCK();
    _DAT_1801d8d68 = _DAT_1801d8d68 + -1;
    UNLOCK();
  }
  else {
    LOCK();
    _DAT_1801d8d68 = _DAT_1801d8d68 + 1;
    UNLOCK();
  }
  return 0;
}

// ==========================================================================
// EngineFactory__QueryInterface
// Address: 1800032e0   Size: 105 bytes
// Mangled: ?QueryInterface@EngineFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl EngineFactory__QueryInterface(struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall EngineFactory__QueryInterface(EngineFactory *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -1;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
    }
    if (lVar2 != 0) {
      GhidraSub((void *)&(lVar2), 0, 4) = param_1->Data1;
      GhidraSub((void *)&(lVar2), 4, 2) = param_1->Data2;
      GhidraSub((void *)&(lVar2), 6, 2) = param_1->Data3;
      if (lVar2 == 0) {
        lVar2 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
      }
      if (lVar2 != 0) {
        *param_2 = (void *)0x0;
        return -0x7fffbffe;
      }
    }
    *param_2 = self;
    (*self->vftable->AddRef)(self);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// EngineFactory__Release
// Address: 180003350   Size: 51 bytes
// Mangled: ?Release@EngineFactory@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl EngineFactory__Release(void) __ptr64 */

ulong __thiscall EngineFactory__Release(EngineFactory *self)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  
  LOCK();
  puVar1 = &self->field_0x8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  if (iVar2 == 1) {
    if (self != (EngineFactory *)0x0) {
      (*self->vftable->_vector_deleting_destructor_)(self,1);
    }
    uVar3 = 0;
  }
  else {
    uVar3 = *(ulong *)&self->field_0x8;
  }
  return uVar3;
}

