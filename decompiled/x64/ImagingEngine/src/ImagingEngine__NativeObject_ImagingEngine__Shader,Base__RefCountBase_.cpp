// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::~NativeObject<ImagingEngine::Shader,Base::RefCountBase>
// Address: 1800a2588   Size: 94 bytes
// Mangled: ??1?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::Shader,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::Shader,class Base::RefCountBase>(void)
   __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::
~NativeObject<ImagingEngine::Shader,Base::RefCountBase>
          (NativeObject<ImagingEngine::Shader,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__Shader__;
  this->field_0x28 = &_vftable__for__Base__RefCountBase__;
  plVar1 = (longlong *)this->field_0x38;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x108))(plVar1,1);
  }
  this->field_0x28 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &Shader::_vftable_;
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&this->field_0x10);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{40}'
// Address: 1800a2670   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::Shader,class Base::RefCountBase>::`vector deleting destructor'`adjustor{40}'
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_40__
          (NativeObject<ImagingEngine::Shader,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::Shader,Base::RefCountBase> *)this[-1].pad_0x18,
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 1800a2720   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::Shader,class Base::RefCountBase>::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::_vector_deleting_destructor_
          (NativeObject<ImagingEngine::Shader,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::Shader,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x40);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::AddRef
// Address: 1800a2800   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::Shader,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::Shader,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x30 + 1;
  *(ulong *)&this->field_0x30 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::QueryInterface
// Address: 1800a3bc0   Size: 148 bytes
// Mangled: ?QueryInterface@?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class ImagingEngine::Shader,class
   Base::RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::Shader,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x38;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate::New(0x20,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      *puVar2 = &ShaderCom::_vftable_;
      puVar2[1] = this;
      EngineRefCounter::EngineRefCounter((EngineRefCounter *)(puVar2 + 2));
      *puVar2 = &AdaptToComObject<ImagingEngine::ShaderCom>::_vftable_;
      puVar2[3] = this;
    }
    this->field_0x38 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::Release
// Address: 1800a3c60   Size: 9 bytes
// Mangled: ?Release@?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::Shader,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::Shader,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::Shader,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x28);
  return uVar1;
}

