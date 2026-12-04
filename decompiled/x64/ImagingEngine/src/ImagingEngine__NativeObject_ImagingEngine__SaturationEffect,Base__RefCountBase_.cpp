// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>
// Address: 180064c24   Size: 96 bytes
// Mangled: ??1?$NativeObject@VSaturationEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::SaturationEffect,class Base::RefCountBase>::~NativeObject<class
   ImagingEngine::SaturationEffect,class Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__SaturationEffect__;
  this->field_0x830 = &_vftable__for__Base__RefCountBase__;
  if (this->field_0x840 != 0) {
    plVar1 = (longlong *)(this->field_0x840 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  this->field_0x830 = &Base::RefCountBase::_vftable_;
  SaturationEffect::~SaturationEffect((SaturationEffect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{2096}'
// Address: 180064d50   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VSaturationEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OIDA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::SaturationEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{2096}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_2096__
          (NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 180064de0   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VSaturationEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::SaturationEffect,class Base::RefCountBase>::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x848);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::AddRef
// Address: 180064ea0   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VSaturationEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::SaturationEffect,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x838 + 1;
  *(ulong *)&this->field_0x838 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::QueryInterface
// Address: 1800657a0   Size: 117 bytes
// Mangled: ?QueryInterface@?$NativeObject@VSaturationEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::SaturationEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::SaturationEffectToCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x840;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate::New(0x40,true);
    if (this_00 == (AdaptToComObject<ImagingEngine::SaturationEffectToCom> *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject<ImagingEngine::SaturationEffectToCom>::
               AdaptToComObject<ImagingEngine::SaturationEffectToCom>
                         (this_00,(SaturationEffect *)this);
    }
    this->field_0x840 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::Release
// Address: 180065820   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VSaturationEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::SaturationEffect,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x830);
  return uVar1;
}

