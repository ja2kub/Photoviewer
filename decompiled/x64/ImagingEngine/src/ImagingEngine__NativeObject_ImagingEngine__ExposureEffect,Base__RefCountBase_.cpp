// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>::NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>
// Address: 18005b0bc   Size: 92 bytes
// Mangled: ??0?$NativeObject@VExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::NativeObject<class ImagingEngine::ExposureEffect,class
   Base::RefCountBase>::NativeObject<class ImagingEngine::ExposureEffect,class
   Base::RefCountBase>(void) __ptr64 */

NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase> * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>::
NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase> *this)

{
  *(undefined4 *)&this->field_0x8 = 0;
  this->field_0x10 = 0;
  *(undefined ***)this->pad_0x0 =
       &ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>::_vftable_
  ;
  this->field_0x18 = 0;
  *(undefined4 *)&this->field_0x8 = 1;
  ColorExposureEffect::Create((ColorExposureEffect **)&this->field_0x18);
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ExposureEffect__;
  this->field_0x20 = &_vftable__for__Base__RefCountBase__;
  this->field_0x30 = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>
// Address: 18005b120   Size: 97 bytes
// Mangled: ??1?$NativeObject@VExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::ExposureEffect,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::ExposureEffect,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ExposureEffect__;
  this->field_0x20 = &_vftable__for__Base__RefCountBase__;
  if (this->field_0x30 != 0) {
    plVar1 = (longlong *)(this->field_0x30 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  this->field_0x20 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &ExposureEffect::_vftable_;
  HardwareEffectT<ImagingEngine::CurveSourceEffect>::
  ~HardwareEffectT<ImagingEngine::CurveSourceEffect>
            ((HardwareEffectT<ImagingEngine::CurveSourceEffect> *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{32}'
// Address: 18005b220   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ExposureEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{32}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_32__
          (NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase> *)
                      &this[-1].field_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 18005b2a0   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ExposureEffect,class Base::RefCountBase>::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>::QueryInterface
// Address: 18005bab0   Size: 111 bytes
// Mangled: ?QueryInterface@?$NativeObject@VExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ExposureEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::ExposureEffectCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x30;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate::New(0x40,true);
    if (this_00 == (AdaptToComObject<ImagingEngine::ExposureEffectCom> *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject<ImagingEngine::ExposureEffectCom>::
               AdaptToComObject<ImagingEngine::ExposureEffectCom>(this_00,(ExposureEffect *)this);
    }
    this->field_0x30 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

