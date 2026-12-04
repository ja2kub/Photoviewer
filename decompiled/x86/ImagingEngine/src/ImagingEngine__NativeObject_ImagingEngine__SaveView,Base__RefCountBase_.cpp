// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::NativeQueryInterface
// Address: 1003c990   Size: 36 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::NativeObject<class ImagingEngine::SaveView,class
   Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::NativeQueryInterface
          (NativeObject<ImagingEngine::SaveView,Base::RefCountBase> *this,NativeInterfaceId param_1,
          void **param_2)

{
  CNodeVariable *this_00;
  
  *param_2 = (void *)0x0;
  this_00 = *(CNodeVariable **)(*(int *)this + 4);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::Release
// Address: 10049ae0   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::SaveView,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::SaveView,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)(this + 0x40) - 1;
  *(ulong *)(this + 0x40) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)(this + 0x3c);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::AddRef
// Address: 10049b20   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::SaveView,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::SaveView,Base::RefCountBase> *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x40);
  *(ulong *)(this + 0x40) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 10049b40   Size: 96 bytes
// Mangled: ??_E?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::SaveView,class Base::RefCountBase>::`vector deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::SaveView,Base::RefCountBase> *this,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)this = &_vftable__for__ImagingEngine__INative__;
  *(undefined ***)(this + 4) = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  *(undefined ***)(this + 0x3c) = &_vftable_;
  if (*(int **)(this + 0x44) != (int *)0x0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(**(int **)(this + 0x44) + 0x4c);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
  }
  *(undefined ***)(this + 0x3c) = &Base::RefCountBaseMultiThreaded::_vftable_;
  SaveView::~SaveView((SaveView *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x48);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::QueryInterface
// Address: 10049c70   Size: 160 bytes
// Mangled: ?QueryInterface@?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class ImagingEngine::SaveView,class
   Base::RefCountBase>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::SaveView,Base::RefCountBase> *this,_GUID *param_2,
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
  puVar3 = *(undefined4 **)(this + 0x44);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate::New(0x10,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &SaveViewToCom::_vftable_;
      puVar3[1] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::SaveViewToCom>::_vftable_;
      puVar3[3] = this;
    }
    *(undefined4 **)(this + 0x44) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{60}'
// Address: 10049de0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@ODM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::SaveView,class Base::RefCountBase>::`vector deleting destructor'`adjustor{60}'
   (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_60__
          (NativeObject<ImagingEngine::SaveView,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(this + -0x3c,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{4}'
// Address: 10049df0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::SaveView,class Base::RefCountBase>::`vector deleting destructor'`adjustor{4}'
   (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_4__
          (NativeObject<ImagingEngine::SaveView,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(this + -4,param_1);
  return pvVar1;
}

