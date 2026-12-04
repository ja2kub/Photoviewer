// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::Release
// Address: 1003c3f0   Size: 156 bytes
// Mangled: ?Release@?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::Engine,class Base::RefCountBaseSingleton<class ImagingEngine::Engine>
   >::Release(void) */

ulong ImagingEngine::
      NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::
      Release(NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
              *this)

{
  int *piVar1;
  int iVar2;
  CNodeVariable *this_00;
  uint uVar3;
  undefined4 uVar4;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6e0;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  piVar1 = (int *)((int)&this->field_0x70 + 4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 - 1U == 0) {
    local_18 = (LPCRITICAL_SECTION)
               &Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_csSingleton;
    local_14 = '\0';
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
    if (*piVar1 == 0) {
      uVar4 = 1;
      this_00 = (CNodeVariable *)**(undefined4 **)&this->field_0x70;
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(uVar4,uVar3);
      Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton = (Engine *)0x0;
    }
    if (local_14 != '\0') {
      LeaveCriticalSection(local_18);
    }
  }
  ExceptionList = local_10;
  return iVar2 - 1U;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::AddRef
// Address: 1003c4a0   Size: 23 bytes
// Mangled: ?AddRef@?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::Engine,class Base::RefCountBaseSingleton<class ImagingEngine::Engine>
   >::AddRef(void) */

ulong ImagingEngine::
      NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::
      AddRef(NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
             *this)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)((int)&this->field_0x70 + 4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::`vector_deleting_destructor'
// Address: 1003c4c0   Size: 89 bytes
// Mangled: ??_E?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::Engine,class Base::RefCountBaseSingleton<class ImagingEngine::Engine> >::`vector
   deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::
NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
           *this,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__Engine__;
  *(undefined ***)&this->field_0x70 =
       &_vftable__for__Base__RefCountBaseSingleton<ImagingEngine::Engine>__;
  if (*(int **)&this->field_0x78 != (int *)0x0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(**(int **)&this->field_0x78 + 0x50);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
  }
  *(undefined ***)&this->field_0x70 = &Base::RefCountBaseMultiThreaded::_vftable_;
  Engine::~Engine((Engine *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x7c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::QueryInterface
// Address: 1003c900   Size: 131 bytes
// Mangled: ?QueryInterface@?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class ImagingEngine::Engine,class
   Base::RefCountBaseSingleton<class ImagingEngine::Engine> >::QueryInterface(struct _GUID const
   &,void * *) */

long ImagingEngine::
     NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::
     QueryInterface(NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
                    *this,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  uint uVar1;
  undefined4 *puVar2;
  long lVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bce90;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar2 = *(undefined4 **)&this->field_0x78;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = BasePrivate::New(0x14,true);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[2] = this;
      *puVar2 = &AdaptToComObject<ImagingEngine::EngineCom>::_vftable__for__API__IEngine__;
      puVar2[1] = &AdaptToComObject<ImagingEngine::EngineCom>::_vftable__for__API__IEngineTest__;
      puVar2[4] = this;
    }
    *(undefined4 **)&this->field_0x78 = puVar2;
  }
  this_00 = *(CNodeVariable **)*puVar2;
  D3DXShader::CNodeVariable::Print(this_00);
  lVar3 = (*(code *)this_00)(puVar2,param_2,param_3,uVar1);
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::`vector_deleting_destructor'`adjustor{112}'
// Address: 1003ec60   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@OHA@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::Engine,class Base::RefCountBaseSingleton<class ImagingEngine::Engine> >::`vector
   deleting destructor'`adjustor{112}' (unsigned int) */

void * __thiscall
ImagingEngine::
NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::
_vector_deleting_destructor__adjustor_112__
          (NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
           *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
                       *)(this[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

