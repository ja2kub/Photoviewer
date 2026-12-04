// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::AddRef
// Address: 100b7330   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::CollectionLayer,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)(this[1].pad_0x0 + 0x10) + 1;
  *(ulong *)(this[1].pad_0x0 + 0x10) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 100bdd30   Size: 138 bytes
// Mangled: ??_G?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::CollectionLayer,class Base::RefCountBase>::`scalar deleting destructor'(unsigned
   int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase> *this,uint param_1)

{
  int iVar1;
  CNodeVariable *this_00;
  uint unaff_EBX;
  PtrRef<ImagingEngine::ILayerNative> *unaff_EDI;
  undefined4 uVar2;
  
  iVar1 = *(int *)(this[1].pad_0x0 + 0x14);
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  *(undefined ***)(this[1].pad_0x0 + 0xc) = &_vftable_;
  if (iVar1 != 0) {
    uVar2 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(iVar1 + 4) + 0x44);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
  }
  *(undefined ***)(this[1].pad_0x0 + 0xc) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this->pad_0x0 = &CollectionLayer::_vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  if (*(int *)&this->field_0x50 != 0) {
    ATL::
    CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
    ::CallDestructors(unaff_EDI,unaff_EBX);
    o_free(*(undefined4 *)&this->field_0x50);
  }
  Layer::~Layer((Layer *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x70);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::QueryInterface
// Address: 100bdf90   Size: 210 bytes
// Mangled: ?QueryInterface@?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::CollectionLayer,class Base::RefCountBase>::QueryInterface(struct _GUID const
   &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase> *this,_GUID *param_2
               ,void **param_3)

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
  puVar3 = *(undefined4 **)(this[1].pad_0x0 + 0x14);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate::New(0x1c,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = &LayerToCom::_vftable_;
      puVar3[2] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &CollectionLayerCom::_vftable__for__API__ICollectionLayer__;
      puVar3[1] = &CollectionLayerCom::_vftable__for__ImagingEngine__LayerToCom__;
      puVar3[4] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::CollectionLayerCom>::
                 _vftable__for__API__ICollectionLayer__;
      puVar3[1] = &AdaptToComObject<ImagingEngine::CollectionLayerCom>::
                   _vftable__for__ImagingEngine__LayerToCom__;
      puVar3[6] = this;
    }
    *(undefined4 **)(this[1].pad_0x0 + 0x14) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::NativeQueryInterface
// Address: 100be070   Size: 72 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::CollectionLayer,class Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::NativeQueryInterface
          (NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  CNodeVariable *this_00;
  NativeMapEntry **ppNVar1;
  void *pvVar2;
  NativeMapEntry *pNVar3;
  
  ppNVar1 = &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::CollectionLayer::GetMapEntries(void)'
             ::__l2::_mapEntries;
  pNVar3 = (NativeMapEntry *)0x4;
  do {
    if (pNVar3 == (NativeMapEntry *)param_1) {
      pvVar2 = this->pad_0x0 + (int)ppNVar1[1];
      goto LAB_100be09d;
    }
    pNVar3 = ppNVar1[2];
    ppNVar1 = ppNVar1 + 2;
  } while (pNVar3 != (NativeMapEntry *)0x0);
  pvVar2 = (void *)0x0;
LAB_100be09d:
  *param_2 = pvVar2;
  this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{100}'
// Address: 100be690   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OGE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::CollectionLayer,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{100}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_100__
          (NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase> *)
                      (this[-2].pad_0x0 + 0x4c),param_1);
  return pvVar1;
}

