// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::Release
// Address: 1004d310   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VDisplayColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::DisplayColorManagementEffect,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::
      Release(NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&this->field_0x28 + 4) - 1;
  *(ulong *)((int)&this->field_0x28 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&this->field_0x28;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 10053290   Size: 132 bytes
// Mangled: ??_G?$NativeObject@VDisplayColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::DisplayColorManagementEffect,class Base::RefCountBase>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase> *this,
          uint param_1)

{
  CNodeVariable *pCVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__DisplayColorManagementEffect__;
  *(undefined ***)&this->field_0x28 = &_vftable__for__Base__RefCountBase__;
  if (*(int **)&this->field_0x30 != (int *)0x0) {
    uVar2 = 1;
    pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x30 + 0x40);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(uVar2);
  }
  *(undefined ***)&this->field_0x28 = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this->pad_0x0 = &DisplayColorManagementEffect::_vftable_;
  piVar3 = *(int **)(this->pad_0x0 + 0x24);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
    *(undefined4 *)(this->pad_0x0 + 0x24) = 0;
  }
  ATL::
  CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
  ::
  ~CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
            ((CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
              *)(this->pad_0x0 + 0xc));
  *(undefined ***)this->pad_0x0 = &Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x34);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::QueryInterface
// Address: 10053380   Size: 120 bytes
// Mangled: ?QueryInterface@?$NativeObject@VDisplayColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::DisplayColorManagementEffect,class Base::RefCountBase>::QueryInterface(struct
   _GUID const &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::
     QueryInterface(NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>
                    *this,_GUID *param_2,void **param_3)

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
  puVar2 = *(undefined4 **)&this->field_0x30;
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
    *(undefined4 **)&this->field_0x30 = puVar2;
  }
  this_00 = *(CNodeVariable **)*puVar2;
  D3DXShader::CNodeVariable::Print(this_00);
  lVar3 = (*(code *)this_00)(puVar2,param_2,param_3,uVar1);
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{40}'
// Address: 10053410   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VDisplayColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::DisplayColorManagementEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{40}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_40__
          (NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase> *this,
          uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>
                       *)(this[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

