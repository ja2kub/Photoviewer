// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::Release
// Address: 100fa780   Size: 61 bytes
// Mangled: ?Release@?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::Node,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::Node,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)(this + 0x170) - 1;
  *(ulong *)(this + 0x170) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)(this + 0x16c);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::AddRef
// Address: 100fa7d0   Size: 25 bytes
// Mangled: ?AddRef@?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::Node,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::Node,Base::RefCountBase> *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x170);
  *(ulong *)(this + 0x170) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 100fa7f0   Size: 108 bytes
// Mangled: ??_G?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class ImagingEngine::Node,class
   Base::RefCountBase>::`scalar deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::Node,Base::RefCountBase> *this,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)this = &_vftable__for__ImagingEngine__INative__;
  *(undefined ***)(this + 4) = &_vftable__for__API__IEffectEventReceiver__;
  *(undefined ***)(this + 0x16c) = &_vftable_;
  if (*(int **)(this + 0x174) != (int *)0x0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(**(int **)(this + 0x174) + 0x34);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
  }
  *(undefined ***)(this + 0x16c) = &Base::RefCountBaseMultiThreaded::_vftable_;
  Node::~Node((Node *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x178);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::QueryInterface
// Address: 100fac80   Size: 166 bytes
// Mangled: ?QueryInterface@?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class ImagingEngine::Node,class
   Base::RefCountBase>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::Node,Base::RefCountBase> *this,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  undefined4 *puVar3;
  long lVar4;
  Engine *pEVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bd950;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar3 = *(undefined4 **)(this + 0x174);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate::New(0x10,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &NodeToCom::_vftable_;
      puVar3[1] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::NodeToCom>::_vftable_;
      puVar3[3] = this;
    }
    *(undefined4 **)(this + 0x174) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{364}'
// Address: 100fb6e0   Size: 11 bytes
// Mangled: ??_E?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBGM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::Node,class Base::RefCountBase>::`vector deleting destructor'`adjustor{364}'
   (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_364__
          (NativeObject<ImagingEngine::Node,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(this + -0x16c,param_1);
  return pvVar1;
}

