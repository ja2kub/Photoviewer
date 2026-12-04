// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase>::NativeQueryInterface
// Address: 1003df30   Size: 72 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VUnsharpMaskMiscEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::UnsharpMaskMiscEffect,class Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase>::
NativeQueryInterface
          (NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  CNodeVariable *this_00;
  NativeMapEntry **ppNVar1;
  void *pvVar2;
  NativeMapEntry *pNVar3;
  
  ppNVar1 = &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::ColorExposureEffect::GetMapEntries(void)'
             ::__l2::_mapEntries;
  pNVar3 = (NativeMapEntry *)0x2;
  do {
    if (pNVar3 == (NativeMapEntry *)param_1) {
      pvVar2 = this->pad_0x0 + (int)ppNVar1[1];
      goto LAB_1003df5d;
    }
    pNVar3 = ppNVar1[2];
    ppNVar1 = ppNVar1 + 2;
  } while (pNVar3 != (NativeMapEntry *)0x0);
  pvVar2 = (void *)0x0;
LAB_1003df5d:
  *param_2 = pvVar2;
  this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 10100aa0   Size: 124 bytes
// Mangled: ??_E?$NativeObject@VUnsharpMaskMiscEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::UnsharpMaskMiscEffect,class Base::RefCountBase>::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase> *this,uint param_1)

{
  CNodeVariable *pCVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__UnsharpMaskMiscEffect__;
  *(undefined ***)&this->field_0x18 = &_vftable__for__Base__RefCountBase__;
  if (*(int **)&this->field_0x20 != (int *)0x0) {
    uVar2 = 1;
    pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x20 + 0x40);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(uVar2);
  }
  *(undefined ***)&this->field_0x18 = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this->pad_0x0 = &UnsharpMaskMiscEffect::_vftable_;
  piVar3 = *(int **)(this->pad_0x0 + 0x14);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
    *(undefined4 *)(this->pad_0x0 + 0x14) = 0;
  }
  *(undefined ***)this->pad_0x0 = &Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x24);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase>::QueryInterface
// Address: 10100b30   Size: 120 bytes
// Mangled: ?QueryInterface@?$NativeObject@VUnsharpMaskMiscEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::UnsharpMaskMiscEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const
   &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase>::
     QueryInterface(NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase> *this,
                   _GUID *param_2,void **param_3)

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
  puVar2 = *(undefined4 **)&this->field_0x20;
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
    *(undefined4 **)&this->field_0x20 = puVar2;
  }
  this_00 = *(CNodeVariable **)*puVar2;
  D3DXShader::CNodeVariable::Print(this_00);
  lVar3 = (*(code *)this_00)(puVar2,param_2,param_3,uVar1);
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{24}'
// Address: 10102fc0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VUnsharpMaskMiscEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::UnsharpMaskMiscEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{24}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_24__
          (NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

