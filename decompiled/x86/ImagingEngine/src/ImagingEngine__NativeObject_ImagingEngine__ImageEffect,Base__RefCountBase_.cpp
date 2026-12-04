// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::Release
// Address: 1005aad0   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::ImageEffect,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&this->field_0x20 + 4) - 1;
  *(ulong *)((int)&this->field_0x20 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&this->field_0x20;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 1005ab30   Size: 98 bytes
// Mangled: ??_E?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::ImageEffect,class Base::RefCountBase>::`vector deleting destructor'(unsigned int)
    */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *this,uint param_1)

{
  int iVar1;
  CNodeVariable *this_00;
  undefined4 uVar2;
  
  iVar1 = *(int *)&this->field_0x28;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__Effect__;
  *(undefined ***)(this->pad_0x0 + 0xc) = &_vftable__for__ImagingEngine__HitTest__;
  *(undefined ***)&this->field_0x20 = &_vftable_;
  if (iVar1 != 0) {
    uVar2 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(iVar1 + 4) + 0x40);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
  }
  *(undefined ***)&this->field_0x20 = &Base::RefCountBaseMultiThreaded::_vftable_;
  ImageEffect::~ImageEffect((ImageEffect *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x2c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::QueryInterface
// Address: 1005ac70   Size: 300 bytes
// Mangled: ?QueryInterface@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class ImagingEngine::ImageEffect,class
   Base::RefCountBase>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *this,_GUID *param_2,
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
  puVar3 = *(undefined4 **)&this->field_0x28;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate::New(0x2c,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = &EffectToCom::_vftable__for__API__IEffect__;
      puVar3[2] = &EffectToCom::_vftable__for__API__IEffectState__;
      puVar3[3] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5,uVar2);
      }
      puVar3[5] = &HitTestToCom::_vftable_;
      puVar3[6] = -(uint)(this != (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *)0x0
                         ) & (uint)(this->pad_0x0 + 0xc);
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5);
      }
      *puVar3 = &ImageEffectToCom::_vftable__for__API__IImageEffect__;
      puVar3[1] = &ImageEffectToCom::_vftable__for__API__IEffect__;
      puVar3[2] = &ImageEffectToCom::_vftable__for__API__IEffectState__;
      puVar3[5] = &ImageEffectToCom::_vftable__for__ImagingEngine__HitTestToCom__;
      puVar3[8] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::ImageEffectToCom>::
                 _vftable__for__API__IImageEffect__;
      puVar3[1] = &AdaptToComObject<ImagingEngine::ImageEffectToCom>::_vftable__for__API__IEffect__;
      puVar3[2] = &AdaptToComObject<ImagingEngine::ImageEffectToCom>::
                   _vftable__for__API__IEffectState__;
      puVar3[5] = &AdaptToComObject<ImagingEngine::ImageEffectToCom>::
                   _vftable__for__ImagingEngine__HitTestToCom__;
      puVar3[10] = this;
    }
    *(undefined4 **)&this->field_0x28 = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::NativeQueryInterface
// Address: 1005adb0   Size: 72 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::ImageEffect,class Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::NativeQueryInterface
          (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  CNodeVariable *this_00;
  NativeMapEntry **ppNVar1;
  void *pvVar2;
  NativeMapEntry *pNVar3;
  
  ppNVar1 = &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___stdcall_ImagingEngine::ImageEffect::GetMapEntries(void)'
             ::__l2::_mapEntries;
  pNVar3 = (NativeMapEntry *)0x2;
  do {
    if (pNVar3 == (NativeMapEntry *)param_1) {
      pvVar2 = this->pad_0x0 + (int)ppNVar1[1];
      goto LAB_1005addd;
    }
    pNVar3 = ppNVar1[2];
    ppNVar1 = ppNVar1 + 2;
  } while (pNVar3 != (NativeMapEntry *)0x0);
  pvVar2 = (void *)0x0;
LAB_1005addd:
  *param_2 = pvVar2;
  this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::Release`adjustor{12}'
// Address: 1005b210   Size: 10 bytes
// Mangled: ?Release@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::ImageEffect,class Base::RefCountBase>::Release`adjustor{12}' (void) */

ulong ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::
      Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *)
                  (in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{32}'
// Address: 1005b220   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCA@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::ImageEffect,class Base::RefCountBase>::`vector deleting destructor'`adjustor{32}'
   (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_32__
          (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::QueryInterface`adjustor{12}'
// Address: 1005b250   Size: 10 bytes
// Mangled: ?QueryInterface@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::ImageEffect,class Base::RefCountBase>::QueryInterface`adjustor{12}' (struct _GUID
   const &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::
     QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *)
                         &param_1[-1].Data2,(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::AddRef`adjustor{12}'
// Address: 1005b280   Size: 10 bytes
// Mangled: ?AddRef@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::ImageEffect,class Base::RefCountBase>::AddRef`adjustor{12}' (void) */

ulong ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::
      AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = NativeObject<ImagingEngine::CropEffect,Base::RefCountBase>::AddRef
                    ((NativeObject<ImagingEngine::CropEffect,Base::RefCountBase> *)
                     (in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::NativeQueryInterface`adjustor{12}'
// Address: 1005b290   Size: 8 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@WM@AEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual void __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::ImageEffect,class Base::RefCountBase>::NativeQueryInterface`adjustor{12}' (enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::
NativeQueryInterface_adjustor_12__
          (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  NativeQueryInterface
            ((NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *)
             ((int)&this[-1].field_0x20 + 4),param_1,param_2);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{12}'
// Address: 1005b2d0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::ImageEffect,class Base::RefCountBase>::`vector deleting destructor'`adjustor{12}'
   (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_12__
          (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *)
                      ((int)&this[-1].field_0x20 + 4),param_1);
  return pvVar1;
}

