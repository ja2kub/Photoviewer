// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 100f0d60   Size: 89 bytes
// Mangled: ??_G?$NativeObject@VImageBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::ImageBuffer,class Base::RefCountBase>::`scalar deleting destructor'(unsigned int)
    */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> *this,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ImageBuffer__;
  *(undefined ***)&this->field_0x28 = &_vftable__for__Base__RefCountBase__;
  if (*(int **)&this->field_0x30 != (int *)0x0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(**(int **)&this->field_0x30 + 0x38);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
  }
  *(undefined ***)&this->field_0x28 = &Base::RefCountBaseMultiThreaded::_vftable_;
  ImageBuffer::~ImageBuffer((ImageBuffer *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x34);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::QueryInterface
// Address: 100f0e00   Size: 160 bytes
// Mangled: ?QueryInterface@?$NativeObject@VImageBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class ImagingEngine::ImageBuffer,class
   Base::RefCountBase>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> *this,_GUID *param_2,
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
  puVar3 = *(undefined4 **)&this->field_0x30;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate::New(0x10,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &ImageBufferCom::_vftable_;
      puVar3[1] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::ImageBufferCom>::_vftable_;
      puVar3[3] = this;
    }
    *(undefined4 **)&this->field_0x30 = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{40}'
// Address: 100f0fe0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VImageBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::ImageBuffer,class Base::RefCountBase>::`vector deleting destructor'`adjustor{40}'
   (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_40__
          (NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

