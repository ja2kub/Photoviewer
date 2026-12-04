// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>
// Address: 18005d594   Size: 90 bytes
// Mangled: ??1?$NativeObject@VNoOpEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::NoOpEffect,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::NoOpEffect,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__NoOpEffect__;
  this->field_0x18 = &_vftable__for__Base__RefCountBase__;
  if (this->field_0x28 != 0) {
    plVar1 = (longlong *)(this->field_0x28 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  this->field_0x18 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &Effect::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{24}'
// Address: 18005d670   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VNoOpEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::NoOpEffect,class Base::RefCountBase>::`vector deleting destructor'`adjustor{24}'
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_24__
          (NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase> *)
                      &this[-1].field_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 18005d6f0   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VNoOpEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::NoOpEffect,class Base::RefCountBase>::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x30);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::AddRef
// Address: 18005d770   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VNoOpEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::NoOpEffect,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x20 + 1;
  *(ulong *)&this->field_0x20 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::QueryInterface
// Address: 18005da30   Size: 111 bytes
// Mangled: ?QueryInterface@?$NativeObject@VNoOpEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class ImagingEngine::NoOpEffect,class
   Base::RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::NoOpEffectToCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x28;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate::New(0x40,true);
    if (this_00 == (AdaptToComObject<ImagingEngine::NoOpEffectToCom> *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject<ImagingEngine::NoOpEffectToCom>::
               AdaptToComObject<ImagingEngine::NoOpEffectToCom>(this_00,(NoOpEffect *)this);
    }
    this->field_0x28 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

