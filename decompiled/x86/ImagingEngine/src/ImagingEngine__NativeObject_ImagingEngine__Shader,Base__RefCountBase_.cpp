// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::Release
// Address: 100f4aa0   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::Shader,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::Shader,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)&this[1].field_0x8 - 1;
  *(ulong *)&this[1].field_0x8 = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)(this[1].pad_0x0 + 4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::AddRef
// Address: 100f4ae0   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::Shader,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::Shader,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this[1].field_0x8 + 1;
  *(ulong *)&this[1].field_0x8 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 100f4b00   Size: 165 bytes
// Mangled: ??_G?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::Shader,class Base::RefCountBase>::`scalar deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::Shader,Base::RefCountBase> *this,uint param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd7a0;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)((int)&this[1].field_0x8 + 4);
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__Shader__;
  *(undefined ***)(this[1].pad_0x0 + 4) = &_vftable__for__Base__RefCountBase__;
  if (piVar4 != (int *)0x0) {
    uVar3 = 1;
    pCVar1 = *(CNodeVariable **)(*piVar4 + 0x84);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(uVar3,uVar2);
  }
  *(undefined ***)(this[1].pad_0x0 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this->pad_0x0 = &Shader::_vftable_;
  local_8 = 0;
  piVar4 = *(int **)&this->field_0x8;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4);
  }
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x20);
  }
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::QueryInterface
// Address: 100f4bf0   Size: 160 bytes
// Mangled: ?QueryInterface@?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class ImagingEngine::Shader,class
   Base::RefCountBase>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::Shader,Base::RefCountBase> *this,_GUID *param_2,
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
  puVar3 = *(undefined4 **)((int)&this[1].field_0x8 + 4);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate::New(0x10,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &ShaderCom::_vftable_;
      puVar3[1] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::ShaderCom>::_vftable_;
      puVar3[3] = this;
    }
    *(undefined4 **)((int)&this[1].field_0x8 + 4) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{20}'
// Address: 100f4dd0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::Shader,class Base::RefCountBase>::`vector deleting destructor'`adjustor{20}'
   (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_20__
          (NativeObject<ImagingEngine::Shader,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::Shader,Base::RefCountBase> *)
                      ((int)&this[-2].field_0x8 + 4),param_1);
  return pvVar1;
}

