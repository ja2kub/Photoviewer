// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: EngineFactory
#include "../types.h"

// ==========================================================================
// EngineFactory::`vector_deleting_destructor'
// Address: 100381f0   Size: 38 bytes
// Mangled: ??_EEngineFactory@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall EngineFactory::`vector deleting destructor'(unsigned int) */

void * __thiscall EngineFactory::_vector_deleting_destructor_(EngineFactory *this,uint param_1)

{
  this->vftable = (EngineFactory_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,8);
  }
  return this;
}

// ==========================================================================
// EngineFactory::QueryInterface
// Address: 10038220   Size: 134 bytes
// Mangled: ?QueryInterface@EngineFactory@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall EngineFactory::QueryInterface(struct _GUID const &,void * *) */

long EngineFactory::QueryInterface(EngineFactory *this,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  _GUID *p_Var1;
  ulong *puVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar2 = &_IID_IClassFactory;
  uVar3 = 0xc;
  p_Var1 = param_2;
  while (p_Var1->Data1 == *puVar2) {
    p_Var1 = (_GUID *)&p_Var1->Data2;
    puVar2 = puVar2 + 1;
    bVar4 = uVar3 < 4;
    uVar3 = uVar3 - 4;
    if (bVar4) goto LAB_10038276;
  }
  puVar2 = &_IID_IUnknown;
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
  *param_3 = this;
  this_00 = this->vftable->AddRef;
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return 0;
}

// ==========================================================================
// EngineFactory::AddRef
// Address: 100382b0   Size: 23 bytes
// Mangled: ?AddRef@EngineFactory@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall EngineFactory::AddRef(void) */

ulong EngineFactory::AddRef(EngineFactory *this)

{
  EngineFactory *pEVar1;
  EngineFactory_vtbl *pEVar2;
  
  LOCK();
  pEVar1 = this + 1;
  pEVar2 = pEVar1->vftable;
  pEVar1->vftable = (EngineFactory_vtbl *)((int)&pEVar1->vftable->QueryInterface + 1);
  UNLOCK();
  return (ulong)((int)&pEVar2->QueryInterface + 1);
}

// ==========================================================================
// EngineFactory::Release
// Address: 100382d0   Size: 60 bytes
// Mangled: ?Release@EngineFactory@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall EngineFactory::Release(void) */

ulong EngineFactory::Release(EngineFactory *this)

{
  EngineFactory *pEVar1;
  CNodeVariable *this_00;
  EngineFactory_vtbl *pEVar2;
  undefined4 uVar3;
  
  pEVar1 = this + 1;
  LOCK();
  pEVar2 = (EngineFactory_vtbl *)((int)&pEVar1->vftable[-1]._vector_deleting_destructor_ + 3);
  pEVar1->vftable = pEVar2;
  UNLOCK();
  if (pEVar2 != (EngineFactory_vtbl *)0x0) {
    return (ulong)pEVar1->vftable;
  }
  if (this != (EngineFactory *)0x0) {
    uVar3 = 1;
    this_00 = this->vftable->_vector_deleting_destructor_;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar3);
  }
  return 0;
}

// ==========================================================================
// EngineFactory::CreateInstance
// Address: 10038320   Size: 103 bytes
// Mangled: ?CreateInstance@EngineFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall EngineFactory::CreateInstance(struct IUnknown *,struct _GUID const
   &,void * *) */

long EngineFactory::CreateInstance
               (EngineFactory *this,IUnknown *param_2,_GUID *param_3,void **param_4)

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
  puVar2 = &__GUID_e87d4e9c_769e_4790_9bbb_9e4eda5f8f40;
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
  lVar1 = ImagingEngine::EngineCom::CreateInstance(unaff_EDI);
  return lVar1;
}

// ==========================================================================
// EngineFactory::LockServer
// Address: 10038390   Size: 37 bytes
// Mangled: ?LockServer@EngineFactory@@UAGJH@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __stdcall EngineFactory::LockServer(int) */

long EngineFactory::LockServer(EngineFactory *this,int param_2)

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

