// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::AddRef
// Address: 18002cae0   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VGaussianBlurEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::GaussianBlurEffect,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x98 + 1;
  *(ulong *)&this->field_0x98 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::Release
// Address: 18002ed00   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VGaussianBlurEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::GaussianBlurEffect,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x90);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>
// Address: 18006f148   Size: 96 bytes
// Mangled: ??1?$NativeObject@VGaussianBlurEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::GaussianBlurEffect,class Base::RefCountBase>::~NativeObject<class
   ImagingEngine::GaussianBlurEffect,class Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__GaussianBlurEffect__;
  this->field_0x90 = &_vftable__for__Base__RefCountBase__;
  if (this->field_0xa0 != 0) {
    plVar1 = (longlong *)(this->field_0xa0 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  this->field_0x90 = &Base::RefCountBase::_vftable_;
  GaussianBlurEffect::~GaussianBlurEffect((GaussianBlurEffect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{144}'
// Address: 18006f2c0   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VGaussianBlurEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OJA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::GaussianBlurEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{144}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_144__
          (NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 18006f350   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VGaussianBlurEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::GaussianBlurEffect,class Base::RefCountBase>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xa8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::QueryInterface
// Address: 18006feb0   Size: 117 bytes
// Mangled: ?QueryInterface@?$NativeObject@VGaussianBlurEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::GaussianBlurEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0xa0;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate::New(0x40,true);
    if (this_00 == (AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom> *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>::
               AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>
                         (this_00,(GaussianBlurEffect *)this);
    }
    this->field_0xa0 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

