// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>
// Address: 18005a038   Size: 129 bytes
// Mangled: ??0?$NativeObject@VContrastEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::NativeObject<class ImagingEngine::ContrastEffect,class
   Base::RefCountBase>::NativeObject<class ImagingEngine::ContrastEffect,class
   Base::RefCountBase>(void) __ptr64 */

NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::
NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> *this)

{
  longlong lVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)&this->field_0x8 = 0;
  this->field_0x10 = 0;
  *(undefined ***)this->pad_0x0 =
       &ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>::_vftable_;
  this->field_0x18 = 0;
  *(undefined4 *)&this->field_0x8 = 1;
  EffectT<ImagingEngine::CurveEffect>::Create((CurveEffect **)&this->field_0x18);
  *(undefined ***)this->pad_0x0 = &ContrastEffect::_vftable_;
  lVar1 = 0;
  puVar2 = (undefined4 *)&this->field_0x20;
  do {
    *puVar2 = 0;
    this->pad_0x28[lVar1 + 8] = 0;
    lVar1 = lVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (lVar1 < 4);
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ContrastEffect__;
  this->field_0x38 = &_vftable__for__Base__RefCountBase__;
  this->field_0x48 = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>
// Address: 18005a0c0   Size: 97 bytes
// Mangled: ??1?$NativeObject@VContrastEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::ContrastEffect,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::ContrastEffect,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ContrastEffect__;
  this->field_0x38 = &_vftable__for__Base__RefCountBase__;
  if (this->field_0x48 != 0) {
    plVar1 = (longlong *)(this->field_0x48 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  this->field_0x38 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &ContrastEffect::_vftable_;
  HardwareEffectT<ImagingEngine::CurveSourceEffect>::
  ~HardwareEffectT<ImagingEngine::CurveSourceEffect>
            ((HardwareEffectT<ImagingEngine::CurveSourceEffect> *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{56}'
// Address: 18005a1a0   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VContrastEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@ODI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ContrastEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{56}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_56__
          (NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> *)
                      &this[-1].field_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 18005a260   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VContrastEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ContrastEffect,class Base::RefCountBase>::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x50);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::QueryInterface
// Address: 18005ad00   Size: 111 bytes
// Mangled: ?QueryInterface@?$NativeObject@VContrastEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ContrastEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::ContrastEffectCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x48;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate::New(0x40,true);
    if (this_00 == (AdaptToComObject<ImagingEngine::ContrastEffectCom> *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject<ImagingEngine::ContrastEffectCom>::
               AdaptToComObject<ImagingEngine::ContrastEffectCom>(this_00,(ContrastEffect *)this);
    }
    this->field_0x48 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

