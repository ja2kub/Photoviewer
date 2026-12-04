// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: EngineFactory
#include "../compat.h"

// ==========================================================================
// EngineFactory__GhidraQ_vector_deleting_destructor
// Address: 100381f0   Size: 38 bytes
// Mangled: ??_EEngineFactory@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall EngineFactory__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall EngineFactory___vector_deleting_destructor_(EngineFactory *self,uint param_1)

{
  /* x64: obiekt ma 8-bajtowy vptr + 8-bajtowy licznik referencji. */
  self->vftable = &EngineFactory___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,16);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 10038220   Size: 134 bytes
// Mangled: ?QueryInterface@EngineFactory@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall EngineFactory_QueryInterface(struct _GUID const &,void * *) */

long EngineFactory_QueryInterface(EngineFactory *self,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  _GUID *p_Var1;
  ulong *puVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar2 = (ulong*)&_IID_IClassFactory;
  uVar3 = 0xc;
  p_Var1 = param_2;
  while (p_Var1->Data1 == *puVar2) {
    p_Var1 = (_GUID *)&p_Var1->Data2;
    puVar2 = puVar2 + 1;
    bVar4 = uVar3 < 4;
    uVar3 = uVar3 - 4;
    if (bVar4) goto LAB_10038276;
  }
  puVar2 = (ulong*)&_IID_IUnknown;
  uVar3 = 0xc;
  do {
    if (param_2->Data1 != *puVar2) {
      *param_3 = (void *)0x0;
      return -0x7fffbffe;
    }
    param_2 = (_GUID *)&param_2->Data2;
    puVar2 = puVar2 + 1;
    bVar4 = 3 < uVar3;
    uVar3 = uVar3 - 4;
  } while (bVar4);
LAB_10038276:
  *param_3 = self;
  this_00 = self->vftable->AddRef;
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(self);
  return 0;
}

// ==========================================================================
// AddRef
// Address: 100382b0   Size: 23 bytes
// Mangled: ?AddRef@EngineFactory@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall EngineFactory_AddRef(void) */

ulong EngineFactory_AddRef(EngineFactory *self)

{
  /* x64: licznik referencji (8 bajtów) leży pod self+8; w oryginale x86 pod self+4. */
  return (ulong)__atomic_add_fetch((long *)((char *)self + 8),1,__ATOMIC_SEQ_CST);
}

// ==========================================================================
// Release
// Address: 100382d0   Size: 60 bytes
// Mangled: ?Release@EngineFactory@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall EngineFactory_Release(void) */

ulong EngineFactory_Release(EngineFactory *self)

{
  long n = __atomic_sub_fetch((long *)((char *)self + 8),1,__ATOMIC_SEQ_CST);

  if (n == 0 && self != (EngineFactory *)0x0) {
    (*(void *(*)(EngineFactory *,uint))self->vftable->_vector_deleting_destructor_)(self,1);
  }
  return (ulong)n;
}

// ==========================================================================
// CreateInstance
// Address: 10038320   Size: 103 bytes
// Mangled: ?CreateInstance@EngineFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall EngineFactory_CreateInstance(struct IUnknown *,struct _GUID const
   &,void * *) */

long EngineFactory_CreateInstance
               (EngineFactory *self,IUnknown *param_2,_GUID *param_3,void **param_4)

{
  long lVar1;
  ulong *puVar2;
  void **unaff_EDI;
  uint uVar3;
  bool bVar4;
  
  if (param_4 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_4 = (void *)0x0;
  if (param_2 != (IUnknown *)0x0) {
    return -0x7ffbfef0;
  }
  puVar2 = (ulong*)&__GUID_e87d4e9c_769e_4790_9bbb_9e4eda5f8f40;
  uVar3 = 0xc;
  do {
    if (param_3->Data1 != *puVar2) {
      return -0x7fffbffe;
    }
    param_3 = (_GUID *)&param_3->Data2;
    puVar2 = puVar2 + 1;
    bVar4 = 3 < uVar3;
    uVar3 = uVar3 - 4;
  } while (bVar4);
  /* Ghidra zgubiła argument (rejestr EDI); oryginał przekazuje ppv. */
  lVar1 = ImagingEngine_EngineCom_CreateInstance(param_4);
  return lVar1;
}

// ==========================================================================
// LockServer
// Address: 10038390   Size: 37 bytes
// Mangled: ?LockServer@EngineFactory@@UAGJH@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __stdcall EngineFactory_LockServer(int) */

long EngineFactory_LockServer(EngineFactory *self,int param_2)

{
  if (param_2 == 0) {
    LOCK();
    _DAT_101d7ff4 = _DAT_101d7ff4 + -1;
    UNLOCK();
    return 0;
  }
  LOCK();
  _DAT_101d7ff4 = _DAT_101d7ff4 + 1;
  UNLOCK();
  return 0;
}

// ==========================================================================
// Odtworzona tablica wirtualna EngineFactory
// Oryginał (x86) pod 0x10001034: QueryInterface, AddRef, Release,
// CreateInstance, LockServer, deleting destructor (kolejność zachowana).
// ==========================================================================
EngineFactory_vtbl EngineFactory___vftable_ = {
  (void *)&EngineFactory_QueryInterface,
  (void *)&EngineFactory_AddRef,
  (void *)&EngineFactory_Release,
  (void *)&EngineFactory_CreateInstance,
  (void *)&EngineFactory_LockServer,
  (void *)&EngineFactory___vector_deleting_destructor_,
};
