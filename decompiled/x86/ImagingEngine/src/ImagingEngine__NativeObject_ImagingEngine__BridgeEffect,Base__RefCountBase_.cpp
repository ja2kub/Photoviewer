// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::AddRef
// Address: 10040990   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VBridgeEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::BridgeEffect,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&this->field_0x78 + 4) + 1;
  *(ulong *)((int)&this->field_0x78 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 100525b0   Size: 95 bytes
// Mangled: ??_E?$NativeObject@VBridgeEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::BridgeEffect,class Base::RefCountBase>::`vector deleting destructor'(unsigned int)
    */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase> *this,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__BridgeEffect__;
  *(undefined ***)&this->field_0x78 = &_vftable__for__Base__RefCountBase__;
  if (*(int **)&this->field_0x80 != (int *)0x0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(**(int **)&this->field_0x80 + 0x40);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
  }
  *(undefined ***)&this->field_0x78 = &Base::RefCountBaseMultiThreaded::_vftable_;
  BridgeEffect::~BridgeEffect((BridgeEffect *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x84);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::QueryInterface
// Address: 100527a0   Size: 126 bytes
// Mangled: ?QueryInterface@?$NativeObject@VBridgeEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::BridgeEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const &,void *
   *) */

long ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase> *this,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *this_00;
  uint uVar1;
  AdaptToComObject<ImagingEngine::EffectToCom> *this_01;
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
  puVar2 = *(undefined4 **)&this->field_0x80;
  if (puVar2 == (undefined4 *)0x0) {
    this_01 = BasePrivate::New(0x14,true);
    if (this_01 == (AdaptToComObject<ImagingEngine::EffectToCom> *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)
               AdaptToComObject<ImagingEngine::EffectToCom>::
               AdaptToComObject<ImagingEngine::EffectToCom>(this_01,(Effect *)this);
    }
    *(undefined4 **)&this->field_0x80 = puVar2;
  }
  this_00 = *(CNodeVariable **)*puVar2;
  D3DXShader::CNodeVariable::Print(this_00);
  lVar3 = (*(code *)this_00)(puVar2,param_2,param_3,uVar1);
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{120}'
// Address: 10052be0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VBridgeEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OHI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::BridgeEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{120}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_120__
          (NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

