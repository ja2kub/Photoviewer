// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 10055ed0   Size: 96 bytes
// Mangled: ??_G?$NativeObject@VUIInfoCollection@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::UIInfoCollection,class Base::RefCountBase>::`scalar deleting destructor'(unsigned
   int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase> *this,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)this = &_vftable__for__ImagingEngine__UIInfoCollection__;
  *(undefined ***)(this + 0x34) = &_vftable__for__Base__RefCountBase__;
  if (*(int **)(this + 0x3c) != (int *)0x0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(**(int **)(this + 0x3c) + 0x18);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
  }
  *(undefined ***)(this + 0x34) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this = &UIInfoCollection::_vftable_;
  ATL::
  CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
  ::RemoveAll((CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
               *)(this + 4));
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x40);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>::QueryInterface
// Address: 10056110   Size: 160 bytes
// Mangled: ?QueryInterface@?$NativeObject@VUIInfoCollection@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::UIInfoCollection,class Base::RefCountBase>::QueryInterface(struct _GUID const
   &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase> *this,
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
  puVar3 = *(undefined4 **)(this + 0x3c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate::New(0x10,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &UIInfoCollectionToCom::_vftable_;
      puVar3[1] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::UIInfoCollectionToCom>::_vftable_;
      puVar3[3] = this;
    }
    *(undefined4 **)(this + 0x3c) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{52}'
// Address: 100566f0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VUIInfoCollection@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@ODE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::UIInfoCollection,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{52}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_52__
          (NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(this + -0x34,param_1);
  return pvVar1;
}

