// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase>::AddRef
// Address: 10055eb0   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VSystemImageWriter@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::SystemImageWriter,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this[3].field_0x8 + 1;
  *(ulong *)&this[3].field_0x8 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 100f5c20   Size: 116 bytes
// Mangled: ??_E?$NativeObject@VSystemImageWriter@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::SystemImageWriter,class Base::RefCountBase>::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase> *this,uint param_1)

{
  int *piVar1;
  CNodeVariable *this_00;
  SystemTextureReadLockInternal *this_01;
  undefined4 uVar2;
  
  piVar1 = *(int **)((int)&this[3].field_0x8 + 4);
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__SystemImageWriter__;
  *(undefined ***)(this[3].pad_0x0 + 4) = &_vftable__for__Base__RefCountBase__;
  if (piVar1 != (int *)0x0) {
    uVar2 = 1;
    this_00 = *(CNodeVariable **)(*piVar1 + 0x10);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
  }
  *(undefined ***)(this[3].pad_0x0 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this->pad_0x0 = &SystemImageWriter::_vftable_;
  this_01 = *(SystemTextureReadLockInternal **)&this->field_0x8;
  if (this_01 != (SystemTextureReadLockInternal *)0x0) {
    SystemTextureReadLockInternal::_scalar_deleting_destructor_(this_01,(uint)this_01);
    *(undefined4 *)&this->field_0x8 = 0;
  }
  ImageAccessor::~ImageAccessor((ImageAccessor *)(this->pad_0x0 + 4));
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x40);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase>::QueryInterface
// Address: 100f5ec0   Size: 160 bytes
// Mangled: ?QueryInterface@?$NativeObject@VSystemImageWriter@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::SystemImageWriter,class Base::RefCountBase>::QueryInterface(struct _GUID const
   &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase>::
     QueryInterface(NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase> *this,
                   _GUID *param_2,void **param_3)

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
  puVar3 = *(undefined4 **)((int)&this[3].field_0x8 + 4);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate::New(0x10,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &SystemImageWriterCom::_vftable_;
      puVar3[1] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::SystemImageWriterCom>::_vftable_;
      puVar3[3] = this;
    }
    *(undefined4 **)((int)&this[3].field_0x8 + 4) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{52}'
// Address: 100f60d0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VSystemImageWriter@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@ODE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::SystemImageWriter,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{52}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_52__
          (NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase> *)
                      ((int)&this[-4].field_0x8 + 4),param_1);
  return pvVar1;
}

