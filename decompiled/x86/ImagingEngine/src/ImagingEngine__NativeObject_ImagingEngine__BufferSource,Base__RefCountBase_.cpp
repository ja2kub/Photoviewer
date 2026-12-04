// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::Release
// Address: 10052510   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VBufferSource@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::BufferSource,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::BufferSource,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&this->field_0x18 + 4) - 1;
  *(ulong *)((int)&this->field_0x18 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&this->field_0x18;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 100fc580   Size: 88 bytes
// Mangled: ??_G?$NativeObject@VBufferSource@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::BufferSource,class Base::RefCountBase>::`scalar deleting destructor'(unsigned int)
    */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::BufferSource,Base::RefCountBase> *this,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__BufferSource__;
  *(undefined ***)&this->field_0x18 = &_vftable__for__Base__RefCountBase__;
  if (*(int **)&this->field_0x20 != (int *)0x0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(**(int **)&this->field_0x20 + 0x24);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
  }
  *(undefined ***)&this->field_0x18 = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this->pad_0x0 = &BufferSource::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x24);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::QueryInterface
// Address: 100fc620   Size: 160 bytes
// Mangled: ?QueryInterface@?$NativeObject@VBufferSource@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::BufferSource,class Base::RefCountBase>::QueryInterface(struct _GUID const &,void *
   *) */

long ImagingEngine::NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::BufferSource,Base::RefCountBase> *this,_GUID *param_2,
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
  puVar3 = *(undefined4 **)&this->field_0x20;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate::New(0x10,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &BufferSourceToCom::_vftable_;
      puVar3[1] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::BufferSourceToCom>::_vftable_;
      puVar3[3] = this;
    }
    *(undefined4 **)&this->field_0x20 = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{24}'
// Address: 100fc780   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VBufferSource@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::BufferSource,class Base::RefCountBase>::`vector deleting destructor'`adjustor{24}'
   (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_24__
          (NativeObject<ImagingEngine::BufferSource,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::BufferSource,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

