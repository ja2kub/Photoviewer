// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>
// Address: 18005bffc   Size: 123 bytes
// Mangled: ??0?$NativeObject@VColorTemperatureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::NativeObject<class ImagingEngine::ColorTemperatureEffect,class
   Base::RefCountBase>::NativeObject<class ImagingEngine::ColorTemperatureEffect,class
   Base::RefCountBase>(void) __ptr64 */

NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::
NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> *this)

{
  *(undefined4 *)&this->field_0x8 = 0;
  this->field_0x10 = 0;
  *(undefined ***)this->pad_0x0 =
       &ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>::
        _vftable_;
  this->field_0x18 = 0;
  *(undefined4 *)&this->field_0x8 = 1;
  ColorExposureEffect::Create((ColorExposureEffect **)&this->field_0x18);
  *(undefined4 *)&this->field_0x20 = 0x45cb2000;
  *(undefined4 *)((longlong)&this->field_0x20 + 4) = 0x45cb2000;
  *(undefined4 *)&this->field_0x28 = 0x3ca3d70a;
  *(undefined4 *)((longlong)&this->field_0x28 + 4) = 0x3ca3d70a;
  this->field_0x30 = 0;
  *(undefined1 *)&this->field_0x38 = 1;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ColorTemperatureEffect__;
  this->field_0x40 = &_vftable__for__Base__RefCountBase__;
  this->field_0x50 = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>
// Address: 18005c080   Size: 87 bytes
// Mangled: ??1?$NativeObject@VColorTemperatureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorTemperatureEffect,class Base::RefCountBase>::~NativeObject<class
   ImagingEngine::ColorTemperatureEffect,class Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ColorTemperatureEffect__;
  this->field_0x40 = &_vftable__for__Base__RefCountBase__;
  if (this->field_0x50 != 0) {
    plVar1 = (longlong *)(this->field_0x50 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  this->field_0x40 = &Base::RefCountBase::_vftable_;
  ColorTemperatureEffect::~ColorTemperatureEffect((ColorTemperatureEffect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{64}'
// Address: 18005c190   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VColorTemperatureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorTemperatureEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{64}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_64__
          (NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> *this,uint param_1
          )

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> *)
                      &this[-1].field_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 18005c210   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VColorTemperatureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorTemperatureEffect,class Base::RefCountBase>::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> *this,uint param_1
          )

{
  ~NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x58);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::QueryInterface
// Address: 18005cee0   Size: 111 bytes
// Mangled: ?QueryInterface@?$NativeObject@VColorTemperatureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorTemperatureEffect,class Base::RefCountBase>::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::
QueryInterface(NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> *this,
              _GUID *param_1,void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x50;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate::New(0x40,true);
    if (this_00 == (AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom> *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom>::
               AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom>
                         (this_00,(ColorTemperatureEffect *)this);
    }
    this->field_0x50 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

