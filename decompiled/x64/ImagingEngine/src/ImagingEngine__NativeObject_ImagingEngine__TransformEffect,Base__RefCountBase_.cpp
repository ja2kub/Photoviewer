// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>
// Address: 18002c488   Size: 96 bytes
// Mangled: ??1?$NativeObject@VTransformEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::TransformEffect,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::TransformEffect,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__TransformEffect__;
  this->field_0x90 = &_vftable__for__Base__RefCountBase__;
  if (this->field_0xa0 != 0) {
    plVar1 = (longlong *)(this->field_0xa0 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  this->field_0x90 = &Base::RefCountBase::_vftable_;
  TransformEffect::~TransformEffect((TransformEffect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{144}'
// Address: 18002c960   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VTransformEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OJA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::TransformEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{144}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_144__
          (NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 18002c9f0   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VTransformEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::TransformEffect,class Base::RefCountBase>::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xa8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>::QueryInterface
// Address: 18002ec80   Size: 117 bytes
// Mangled: ?QueryInterface@?$NativeObject@VTransformEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::TransformEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::TransformEffectToCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0xa0;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate::New(0x40,true);
    if (this_00 == (AdaptToComObject<ImagingEngine::TransformEffectToCom> *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject<ImagingEngine::TransformEffectToCom>::
               AdaptToComObject<ImagingEngine::TransformEffectToCom>
                         (this_00,(TransformEffect *)this);
    }
    this->field_0xa0 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

