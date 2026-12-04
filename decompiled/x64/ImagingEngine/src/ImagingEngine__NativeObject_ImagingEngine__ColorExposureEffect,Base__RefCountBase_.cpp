// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::AddRef
// Address: 18000f180   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorExposureEffect,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x60 + 1;
  *(ulong *)&this->field_0x60 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::Release
// Address: 18000fea0   Size: 9 bytes
// Mangled: ?Release@?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorExposureEffect,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x58);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>
// Address: 1800664ec   Size: 141 bytes
// Mangled: ??0?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::NativeObject<class ImagingEngine::ColorExposureEffect,class
   Base::RefCountBase>::NativeObject<class ImagingEngine::ColorExposureEffect,class
   Base::RefCountBase>(void) __ptr64 */

NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::
NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *this)

{
  undefined4 *puVar1;
  longlong lVar2;
  
  *(undefined4 *)&this->field_0x8 = 0;
  this->field_0x10 = 0;
  *(undefined ***)this->pad_0x0 =
       &ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>::_vftable_;
  this->field_0x18 = 0;
  *(undefined4 *)&this->field_0x8 = 1;
  EffectT<ImagingEngine::CurveEffect>::Create((CurveEffect **)&this->field_0x18);
  *(undefined ***)this->pad_0x0 = &ColorExposureEffect::_vftable_;
  *(undefined1 *)&this->field_0x50 = 1;
  puVar1 = (undefined4 *)&this->field_0x38;
  lVar2 = 3;
  do {
    puVar1[1] = 0x3f800000;
    *puVar1 = 0x3f800000;
    puVar1[-5] = 0;
    puVar1[-6] = 0;
    puVar1 = puVar1 + 2;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ColorExposureEffect__;
  this->field_0x58 = &_vftable__for__Base__RefCountBase__;
  this->field_0x68 = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>
// Address: 180066580   Size: 97 bytes
// Mangled: ??1?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorExposureEffect,class Base::RefCountBase>::~NativeObject<class
   ImagingEngine::ColorExposureEffect,class Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ColorExposureEffect__;
  this->field_0x58 = &_vftable__for__Base__RefCountBase__;
  if (this->field_0x68 != 0) {
    plVar1 = (longlong *)(this->field_0x68 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  this->field_0x58 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &ColorExposureEffect::_vftable_;
  HardwareEffectT<ImagingEngine::CurveSourceEffect>::
  ~HardwareEffectT<ImagingEngine::CurveSourceEffect>
            ((HardwareEffectT<ImagingEngine::CurveSourceEffect> *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{88}'
// Address: 180066660   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OFI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorExposureEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{88}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_88__
          (NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *)
                      &this[-1].field_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 1800666e0   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorExposureEffect,class Base::RefCountBase>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x70);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::QueryInterface
// Address: 180066f40   Size: 111 bytes
// Mangled: ?QueryInterface@?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorExposureEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::ColorExposureEffectCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x68;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate::New(0x40,true);
    if (this_00 == (AdaptToComObject<ImagingEngine::ColorExposureEffectCom> *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject<ImagingEngine::ColorExposureEffectCom>::
               AdaptToComObject<ImagingEngine::ColorExposureEffectCom>
                         (this_00,(ColorExposureEffect *)this);
    }
    this->field_0x68 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

