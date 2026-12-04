// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::Release
// Address: 1004d390   Size: 61 bytes
// Mangled: ?Release@?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&this->field_0x1b8 + 4) - 1;
  *(ulong *)((int)&this->field_0x1b8 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&this->field_0x1b8;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::AddRef
// Address: 1004d3e0   Size: 25 bytes
// Mangled: ?AddRef@?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&this->field_0x1b8 + 4) + 1;
  *(ulong *)((int)&this->field_0x1b8 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 1004d4e0   Size: 117 bytes
// Mangled: ??_G?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView,class Base::RefCountBase>::`scalar deleting destructor'(unsigned
   int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> *this,uint param_1)

{
  int iVar1;
  CNodeVariable *this_00;
  undefined4 uVar2;
  
  iVar1 = *(int *)&this->field_0x1c0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ImagingEngine__INodeEventReceiver__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  *(undefined ***)&this->field_0x1b8 = &_vftable_;
  if (iVar1 != 0) {
    uVar2 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(iVar1 + 4) + 0x3c);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
  }
  *(undefined ***)&this->field_0x1b8 = &Base::RefCountBaseMultiThreaded::_vftable_;
  UIDisplayView::~UIDisplayView((UIDisplayView *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1c8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::QueryInterface
// Address: 1004d610   Size: 216 bytes
// Mangled: ?QueryInterface@?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView,class Base::RefCountBase>::QueryInterface(struct _GUID const &,void
   * *) */

long ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> *this,_GUID *param_2,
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
  puVar3 = *(undefined4 **)&this->field_0x1c0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate::New(0x1c,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = &ViewToCom::_vftable_;
      puVar3[2] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &UIDisplayViewToCom::_vftable__for__API__IDisplayView__;
      puVar3[1] = &UIDisplayViewToCom::_vftable__for__ImagingEngine__ViewToCom__;
      puVar3[4] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::UIDisplayViewToCom>::
                 _vftable__for__API__IDisplayView__;
      puVar3[1] = &AdaptToComObject<ImagingEngine::UIDisplayViewToCom>::
                   _vftable__for__ImagingEngine__ViewToCom__;
      puVar3[6] = this;
    }
    *(undefined4 **)&this->field_0x1c0 = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{440}'
// Address: 1004d9c0   Size: 11 bytes
// Mangled: ??_E?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBLI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{440}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_440__
          (NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> *)
                      this[-1].pad_0x10,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{8}'
// Address: 1004d9e0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView,class Base::RefCountBase>::`vector deleting destructor'`adjustor{8}'
   (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_8__
          (NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> *)
                      &this[-1].field_0x1c0,param_1);
  return pvVar1;
}

