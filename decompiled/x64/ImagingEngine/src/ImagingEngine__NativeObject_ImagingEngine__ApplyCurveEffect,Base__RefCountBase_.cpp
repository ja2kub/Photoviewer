// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>::Release
// Address: 18005bb30   Size: 9 bytes
// Mangled: ?Release@?$NativeObject@VApplyCurveEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ApplyCurveEffect,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x20);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>
// Address: 18007b294   Size: 73 bytes
// Mangled: ??1?$NativeObject@VApplyCurveEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ApplyCurveEffect,class Base::RefCountBase>::~NativeObject<class
   ImagingEngine::ApplyCurveEffect,class Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase> *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ApplyCurveEffect__;
  this->field_0x20 = &_vftable__for__Base__RefCountBase__;
  AdaptToComObject<ImagingEngine::EffectToCom>::Delete
            ((AdaptToComObject<class_ImagingEngine::EffectToCom> *)this->field_0x30);
  this->field_0x20 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &ApplyCurveEffect::_vftable_;
  HardwareEffectT<ImagingEngine::CurveSourceEffect>::
  ~HardwareEffectT<ImagingEngine::CurveSourceEffect>
            ((HardwareEffectT<ImagingEngine::CurveSourceEffect> *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{32}'
// Address: 18007b490   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VApplyCurveEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ApplyCurveEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{32}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_32__
          (NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 18007b530   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VApplyCurveEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ApplyCurveEffect,class Base::RefCountBase>::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>::QueryInterface
// Address: 18007c1f0   Size: 111 bytes
// Mangled: ?QueryInterface@?$NativeObject@VApplyCurveEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ApplyCurveEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::EffectToCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x30;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate::New(0x28,true);
    if (this_00 == (AdaptToComObject<ImagingEngine::EffectToCom> *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject<ImagingEngine::EffectToCom>::
               AdaptToComObject<ImagingEngine::EffectToCom>(this_00,(Effect *)this);
    }
    this->field_0x30 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

